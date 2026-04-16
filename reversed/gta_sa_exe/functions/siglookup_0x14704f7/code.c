/*
 * Decompiled function
 * Entry address: 0x14704f7
 * Signature: undefined siglookup(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: uint | uint
 */

/* Library Function - Single Match
    _siglookup
   
   Library: Visual Studio 2003 Release */

uint __cdecl siglookup(void)

{
  uint uVar1;
  int in_EDX;
  
  uVar1 = 0x425818;
  do {
    if (*(int *)(uVar1 + 4) == in_EDX) break;
    uVar1 = uVar1 + 0xc;
  } while (uVar1 < 0x46705b1c);
  if ((0x46705b1b < uVar1) || (*(int *)(uVar1 + 4) != in_EDX)) {
    uVar1 = 0;
  }
  return uVar1;
}

