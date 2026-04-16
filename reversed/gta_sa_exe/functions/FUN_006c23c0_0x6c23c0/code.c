/*
 * Decompiled function
 * Entry address: 0x6c23c0
 * Signature: undefined FUN_006c23c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _rand @ 0x821b1e | (global)
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: uint | uint
 */

undefined4 FUN_006c23c0(char param_1)

{
  uint uVar1;
  byte bVar2;
  int in_ECX;
  byte bVar3;
  
  bVar2 = param_1 << 2;
  bVar3 = (byte)(*(uint *)(in_ECX + 0x14) >> (bVar2 & 0x1f)) & 0xf;
  if (bVar3 == 2) {
    if (param_1 == '\x04') {
      uVar1 = _rand();
      if ((uVar1 & 1) != 0) {
        return 0;
      }
    }
    else {
      uVar1 = _rand();
      if ((uVar1 & 7) != 0) {
        return 0;
      }
    }
  }
  else if (bVar3 == 3) {
    return 0;
  }
  *(uint *)(in_ECX + 0x14) =
       (uint)(byte)(bVar3 + 1) << (bVar2 & 0x1f) |
       ~(0xf << (bVar2 & 0x1f)) & *(uint *)(in_ECX + 0x14);
  return 1;
}

