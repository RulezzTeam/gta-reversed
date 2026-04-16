/*
 * Decompiled function
 * Entry address: 0x146f8ff
 * Signature: undefined _CPtoLCID(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

/* Library Function - Single Match
    _CPtoLCID
   
   Library: Visual Studio 2003 Release */

undefined4 _CPtoLCID(void)

{
  int in_EAX;
  
  if (in_EAX == 0x3a4) {
    return 0x411;
  }
  if (in_EAX == 0x3a8) {
    return 0x804;
  }
  if (in_EAX == 0x3b5) {
    return 0x412;
  }
  if (in_EAX != 0x3b6) {
    return 0;
  }
  return 0x404;
}

