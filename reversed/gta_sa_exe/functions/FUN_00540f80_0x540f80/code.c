/*
 * Decompiled function
 * Entry address: 0x540f80
 * Signature: undefined FUN_00540f80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0050a850 @ 0x50a850 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: uint | uint
 * TYPE: short | short
 * TYPE: int | int
 */

uint FUN_00540f80(void)

{
  short sVar1;
  uint uVar2;
  int in_ECX;
  uint uVar3;
  
  sVar1 = DAT_00b7345e;
  if (DAT_00b73402 != '\0') {
    sVar1 = -DAT_00b7345e;
  }
  uVar3 = (uint)sVar1;
  uVar2 = uVar3;
  if (sVar1 < 0) {
    uVar2 = -uVar3;
  }
  if ((100 < (int)uVar2) && ((*(short *)(in_ECX + 0x10e) != 0 || (*(short *)(in_ECX + 0x26) == 0))))
  {
    if (0 < sVar1) {
      return uVar3 - 0x32;
    }
    return uVar3 + 0x32;
  }
  uVar2 = FUN_0050a850();
  if ((char)uVar2 != '\0') {
    if (sVar1 < 0) {
      uVar3 = -uVar3;
    }
    uVar2 = uVar3;
    if (0x32 < (int)uVar3) {
      if (0 < sVar1) {
        uVar2 = FUN_00821b40();
        return uVar2;
      }
      uVar2 = FUN_00821b40();
      return uVar2;
    }
  }
  return uVar2 & 0xffff0000;
}

