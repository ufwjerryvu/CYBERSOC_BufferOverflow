
FROM ubuntu:20.04
RUN apt-get update && apt-get install -y g++ wget
RUN wget https://github.com/tsl0922/ttyd/releases/download/1.7.3/ttyd.x86_64 -O /usr/bin/ttyd && chmod +x /usr/bin/ttyd
WORKDIR /app
COPY vulnerable.cpp /app/challenge.cpp
RUN g++ -o /app/challenge /app/challenge.cpp -fno-stack-protector -z execstack -no-pie -w
# RUN echo "NexusCTF{what_are_y0u_w@it1ng_f0r}" > /flag.txt
EXPOSE 5055
CMD ["ttyd", "-p", "5055", "-t", "titleFixed=Ancient Language", "/app/challenge"]