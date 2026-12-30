unsigned gcd(unsigned a, unsigned b) {
  unsigned c = a;


  do {
    a = b;
    b = c;
  } while((c = a % b) != 0);


  return b;
}
