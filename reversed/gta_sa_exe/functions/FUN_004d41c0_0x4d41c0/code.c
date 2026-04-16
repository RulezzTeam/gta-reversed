/*
 * Decompiled function
 * Entry address: 0x4d41c0
 * Signature: undefined FUN_004d41c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004cf3e0 @ 0x4cf3e0 | (global)
 * CALLEE: FUN_004d40c0 @ 0x4d40c0 | (global)
 * CALLEE: FUN_004cf760 @ 0x4cf760 | (global)
 * CALLEE: FUN_004cf5f0 @ 0x4cf5f0 | (global)
 * TYPE: int | int
 */

void FUN_004d41c0(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = param_1;
  if (*(char *)(param_1 + 0xb) == '\0') {
    if (*(char *)(param_1 + 10) != '\0') {
      iVar3 = FUN_004d40c0(&param_1);
      piVar2 = DAT_00b5eb30;
      if (iVar3 == 0) {
        FUN_004cf760();
        *(int *)(piVar2[2] + 4) = piVar2[1];
        *(int *)(piVar2[1] + 8) = piVar2[2];
        piVar2[2] = (int)DAT_00b5eb40;
        DAT_00b5eb40[1] = (int)piVar2;
        piVar2[1] = (int)&DAT_00b5eb38;
        DAT_00b5eb40 = piVar2;
        *(undefined4 *)(*piVar2 + 0x14) = 0;
        iVar3 = FUN_004d40c0(&param_1);
      }
      *(int *)(iVar1 + 0x14) = iVar3;
      FUN_004cf5f0();
      return;
    }
    iVar1 = *(int *)(param_1 + 0x14);
    if (iVar1 != 0) {
      *(undefined4 *)(*(int *)(iVar1 + 8) + 4) = *(undefined4 *)(iVar1 + 4);
      *(undefined4 *)(*(int *)(iVar1 + 4) + 8) = *(undefined4 *)(iVar1 + 8);
      *(int *)(iVar1 + 8) = DAT_00b5eb28;
      *(int *)(DAT_00b5eb28 + 4) = iVar1;
      *(undefined **)(iVar1 + 4) = &DAT_00b5eb20;
      DAT_00b5eb28 = iVar1;
    }
  }
  else if (*(float *)(param_1 + 0x10) == 0.0) {
    FUN_004cf3e0();
    return;
  }
  return;
}

