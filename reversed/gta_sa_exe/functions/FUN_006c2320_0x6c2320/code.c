/*
 * Decompiled function
 * Entry address: 0x6c2320
 * Signature: undefined FUN_006c2320(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006f4790 @ 0x6f4790 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: byte | byte
 * TYPE: char | char
 */

undefined4 FUN_006c2320(byte param_1)

{
  uint uVar1;
  int in_ECX;
  char cVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  if ((uVar3 < 6) && (cVar2 = *(char *)(uVar3 + 9 + in_ECX), cVar2 != '\x04')) {
    switch(cVar2) {
    case '\0':
    case '\x01':
      cVar2 = '\x02';
      FUN_006f4790(0);
      break;
    case '\x02':
      cVar2 = '\x03';
      break;
    case '\x03':
      uVar1 = _rand();
      if ((uVar1 & 7) != 0) {
        return 0;
      }
      cVar2 = '\x04';
    }
    if (uVar3 < 6) {
      *(char *)(uVar3 + 9 + in_ECX) = cVar2;
    }
    return 1;
  }
  return 0;
}

