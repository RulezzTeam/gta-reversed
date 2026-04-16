/*
 * Decompiled function
 * Entry address: 0x6239f0
 * Signature: undefined FUN_006239f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004cebc0 @ 0x4cebc0 | (global)
 * CALLEE: FUN_004d4610 @ 0x4d4610 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_0061c9b0 @ 0x61c9b0 | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_006239f0(int param_1,int param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if ((param_2 != 1) && (param_2 != 2)) {
    *(undefined1 *)(in_ECX + 0x26) = 1;
    return 0;
  }
  if (param_3 != (int *)0x0) {
    iVar2 = (**(code **)(*param_3 + 8))();
    if (0x1f < iVar2) {
      iVar2 = (**(code **)(*param_3 + 8))();
      if (iVar2 != 0x3c) goto LAB_00623a36;
    }
    return 0;
  }
LAB_00623a36:
  if (*(int *)(in_ECX + 0x1c) != 0) {
    if (param_2 == 2) {
      *(undefined4 *)(*(int *)(in_ECX + 0x1c) + 0x1c) = 0xc47a0000;
    }
    FUN_004cebc0(&LAB_004d1390,0);
    *(undefined4 *)(in_ECX + 0x1c) = 0;
  }
  if (*(int *)(in_ECX + 0x20) != 0) {
    FUN_004cebc0(&LAB_004d1390,0);
    if (0.0 < *(float *)(*(int *)(in_ECX + 0x20) + 0x18)) {
      if (0.0 <= *(float *)(*(int *)(in_ECX + 0x20) + 0x1c)) {
        if (param_2 == 2) {
          uVar4 = *(undefined4 *)(param_1 + 0x4d4);
          uVar3 = *(undefined4 *)(param_1 + 0x18);
          uVar5 = 0x447a0000;
        }
        else {
          uVar4 = *(undefined4 *)(param_1 + 0x4d4);
          uVar3 = *(undefined4 *)(param_1 + 0x18);
          uVar5 = 0x41800000;
        }
        FUN_004d4610(uVar3,uVar4,3,uVar5);
      }
    }
    *(undefined4 *)(in_ECX + 0x20) = 0;
  }
  if (param_1 != 0) {
    cVar1 = FUN_005df8f0();
    if (cVar1 != '\0') {
      iVar2 = *(int *)(param_1 + 0x480);
      *(undefined4 *)(iVar2 + 0xc) = 0;
      *(undefined4 *)(iVar2 + 0x10) = 0;
      FUN_0061c9b0(param_1);
    }
  }
  *(undefined1 *)(in_ECX + 8) = 1;
  return 1;
}

