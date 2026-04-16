/*
 * Decompiled function
 * Entry address: 0x5a82c0
 * Signature: undefined FUN_005a82c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d6be0 @ 0x4d6be0 | (global)
 * CALLEE: FUN_00681810 @ 0x681810 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00563280 @ 0x563280 | (global)
 * CALLEE: FUN_00558e40 @ 0x558e40 | (global)
 * CALLEE: FUN_005a81e0 @ 0x5a81e0 | (global)
 * CALLEE: FUN_005e0130 @ 0x5e0130 | (global)
 * CALLEE: FUN_004d6c30 @ 0x4d6c30 | (global)
 * TYPE: int * | int
 * TYPE: undefined4 * | undefined4
 * TYPE: char | char
 * TYPE: float10 | float10
 */

void FUN_005a82c0(int *param_1,char param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  float10 fVar6;
  
  uVar1 = FUN_004d6be0(param_1[6]);
  piVar2 = (int *)FUN_00681810(5);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x18))(param_1,2,0);
  }
  (**(code **)(*param_1 + 0x20))();
  FUN_00563280(param_1);
  if (param_2 == '\0') {
    iVar3 = param_1[0x120];
    fVar6 = (float10)FUN_00558e40(0x15);
    *(float *)(*(int *)(iVar3 + 4) + 0x70) = (float)fVar6;
    iVar3 = param_1[0x120];
    fVar6 = (float10)FUN_00558e40(0x17);
    *(float *)(*(int *)(iVar3 + 4) + 0x74) = (float)fVar6;
  }
  FUN_005a81e0((int)*(short *)((int)param_1 + 0x22),*(undefined4 *)(param_1[0x120] + 4),
               &DAT_00bc1c78,0);
  FUN_005e0130();
  FUN_004d6c30(param_1[6],uVar1);
  puVar4 = *(undefined4 **)(param_1[0x120] + 4);
  puVar5 = &DAT_00bc1c78;
  for (iVar3 = 0x1e; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  return;
}

