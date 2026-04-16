/*
 * Decompiled function
 * Entry address: 0x51d3e0
 * Signature: undefined FUN_0051d3e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00517870 @ 0x517870 | (global)
 * CALLEE: FUN_005179e0 @ 0x5179e0 | (global)
 * CALLEE: FUN_00517bf0 @ 0x517bf0 | (global)
 * CALLEE: FUN_0050e760 @ 0x50e760 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: float10 | float10
 * TYPE: int | int
 */

void FUN_0051d3e0(void)

{
  float fVar1;
  int in_ECX;
  float10 fVar2;
  float fStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  fVar1 = (float)DAT_00b7cb84;
  if (DAT_00b7cb84 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  FUN_00517870();
  fVar1 = fVar1 - *(float *)(in_ECX + 0x2c);
  fStack_10 = 1.0;
  if (fVar1 < *(float *)(in_ECX + 0x8c)) {
    fStack_10 = fVar1 / *(float *)(in_ECX + 0x8c);
  }
  fVar2 = (float10)FUN_005179e0(&uStack_4,&uStack_8);
  *(float *)(in_ECX + 0x24) = (float)fVar2;
  FUN_00517bf0((float)fVar2);
  FUN_0050e760(uStack_4,uStack_8,fStack_10);
  return;
}

