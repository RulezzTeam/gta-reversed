/*
 * Decompiled function
 * Entry address: 0x701320
 * Signature: undefined FUN_00701320(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00735e70 @ 0x735e70 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: int | int
 */

void FUN_00701320(int param_1)

{
  float fVar1;
  undefined4 uVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uStack_4;
  
  uVar4 = DAT_008d50c8;
  fVar3 = DAT_008d50c4;
  uVar2 = DAT_008d50c0;
  fVar1 = DAT_008d50bc;
  if ((DAT_00c402b9 != '\0') && (DAT_00c402b7 == '\0')) {
    if (*(int *)(param_1 + 0x530) == 0x37) {
      uStack_4 = DAT_00b7cb84 - *(int *)(param_1 + 0x750);
      if (uStack_4 < 0) {
        uStack_4 = -uStack_4;
      }
      DAT_008d50bc = DAT_008d50bc - (float)uStack_4 * 0.0001;
      if (DAT_008d50bc < 0.0) {
        DAT_008d50bc = 0.0;
      }
      DAT_008d50c0 = 0;
      DAT_008d50c4 = DAT_008d50c4 + (float)uStack_4 * 0.0001;
      if (1.0 < DAT_008d50c4) {
        DAT_008d50c4 = 1.0;
      }
    }
    FUN_00735e70();
  }
  DAT_008d50bc = fVar1;
  DAT_008d50c0 = uVar2;
  DAT_008d50c4 = fVar3;
  DAT_008d50c8 = uVar4;
  return;
}

