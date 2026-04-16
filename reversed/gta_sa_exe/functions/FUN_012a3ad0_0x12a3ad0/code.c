/*
 * Decompiled function
 * Entry address: 0x12a3ad0
 * Signature: undefined FUN_012a3ad0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_012a3840 @ 0x12a3840 | (global)
 * CALLEE: FUN_012a3bc0 @ 0x12a3bc0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: ushort * | ushort
 */

undefined4 FUN_012a3ad0(ushort *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iStack_18;
  int iStack_10;
  
  piVar2 = (int *)param_1;
  iVar3 = FUN_012a3840((int *)((int)param_1 + 4),*(int *)((int)param_1 + 4) + -4);
  if (iVar3 == *(int *)param_1) {
    param_1 = (ushort *)((int)param_1 + 0x10);
    for (iStack_10 = 0; iStack_10 < piVar2[2]; iStack_10 = iStack_10 + 1) {
      piVar5 = (int *)FUN_012a3bc0();
      for (iStack_18 = 0; iStack_18 < piVar2[3]; iStack_18 = iStack_18 + 1) {
        puVar1 = (undefined4 *)((int)param_1 + *param_1 + 2);
        (**(code **)(*piVar5 + 4))
                  (iStack_18,param_1 + 1,CONCAT22((short)((uint)puVar1 >> 0x10),*param_1),*puVar1);
        param_1 = (ushort *)((int)param_1 + *param_1 + 6);
      }
    }
    uVar4 = 0;
  }
  else {
    uVar4 = 8;
  }
  return uVar4;
}

