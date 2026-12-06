/*Server.py

import socket
s = socket.socket()
s.bind(('127.0.0.1', 8506))
s.listen()
while True:
    c, a = s.accept()
    d = c.recv(1024).decode()
    print("text received is: " + d)
    print("text received in Upper-case is: " + d.upper())
    c.send(d.upper().encode())
    c.close()
*/

/*Client

import socket
s = socket.socket()
s.connect(('127.0.0.1', 8506))
print("Sending data com, hello")
s.send("server client com, hello".encode())
print("Reply from server:", s.recv(1024).decode())
s.close()

*/

Client–Server
TCP vs UDP? TCP is connection-oriented and reliable. UDP is connectionless and faster.
Server call order? socket, bind, listen, accept, recv, send, close.
Client call order? socket, connect, send, recv, close.
What does bind() do? It attaches the socket to an IP and port.
What does listen() do? It puts the socket in passive mode to wait for clients.
What does accept() return? A new socket for that client, plus the client's address.
Why encode() and decode()? Sockets carry bytes, not strings.
What is 127.0.0.1? The loopback (localhost) address.
Why is the server in a while True loop? To keep serving one client after another.
How does TCP connect? The three-way handshake: SYN, SYN-ACK, ACK.
What is a port? A number that identifies an application endpoint.