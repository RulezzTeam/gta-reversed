/*
 * Decompiled function
 * Entry address: 0x7ccd40
 * Signature: undefined FUN_007ccd40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_008088d0 @ 0x8088d0 | (global)
 * CALLEE: FUN_00808820 @ 0x808820 | (global)
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_007ccd40(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (0xf < DAT_00c97900) {
    uStack_8 = 0x1b7;
    uStack_4 = FUN_008088d0(1);
    FUN_00808820(&uStack_8);
    return 0;
  }
  iVar1 = 0;
  if (0 < DAT_00c97900) {
    piVar2 = &DAT_00c9b920;
    do {
      if (*piVar2 == *param_1) {
        uStack_8 = 0x1b7;
        uStack_4 = FUN_008088d0(0);
        FUN_00808820(&uStack_8);
        return 0;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 0xc;
    } while (iVar1 < DAT_00c97900);
  }
  piVar2 = &DAT_00c9b920 + DAT_00c97900 * 0xc;
  for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar2 = *param_1;
    param_1 = param_1 + 1;
    piVar2 = piVar2 + 1;
  }
  DAT_00c97900 = DAT_00c97900 + 1;
  return 1;
}

