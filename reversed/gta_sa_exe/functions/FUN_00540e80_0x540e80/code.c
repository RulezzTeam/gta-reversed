/*
 * Decompiled function
 * Entry address: 0x540e80
 * Signature: undefined FUN_00540e80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_0050a850 @ 0x50a850 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: float | float
 */

uint FUN_00540e80(void)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  int in_ECX;
  
  fVar1 = (float)(int)DAT_00b7345c;
  fVar2 = fVar1;
  if (fVar1 < 0.0) {
    fVar2 = -fVar1;
  }
  if ((100.0 < fVar2) && ((*(short *)(in_ECX + 0x10e) != 0 || (*(short *)(in_ECX + 0x26) == 0)))) {
    if (0.0 < fVar1) {
      uVar3 = FUN_00821b40();
      return uVar3;
    }
    uVar3 = FUN_00821b40();
    return uVar3;
  }
  uVar3 = FUN_0050a850();
  if ((char)uVar3 != '\0') {
    fVar2 = fVar1;
    if (fVar1 < 0.0) {
      fVar2 = -fVar1;
    }
    uVar3 = uVar3 & 0xffff0000;
    if (50.0 < fVar2) {
      if (0.0 < fVar1) {
        uVar3 = FUN_00821b40();
        return uVar3;
      }
      uVar3 = FUN_00821b40();
      return uVar3;
    }
  }
  return uVar3 & 0xffff0000;
}

