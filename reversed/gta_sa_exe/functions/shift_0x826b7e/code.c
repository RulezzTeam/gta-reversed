/*
 * Decompiled function
 * Entry address: 0x826b7e
 * Signature: undefined __shift(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _strlen @ 0x826330 | (global)
 * CALLEE: _memmove @ 0x822a20 | (global)
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: typedef size_t uint | typedef size_t uint
 */

/* Library Function - Single Match
    __shift
   
   Library: Visual Studio 2003 Release */

void __shift(void)

{
  char *in_EAX;
  size_t sVar1;
  int unaff_EDI;
  
  if (unaff_EDI != 0) {
    sVar1 = _strlen(in_EAX);
    _memmove(in_EAX + unaff_EDI,in_EAX,sVar1 + 1);
  }
  return;
}

