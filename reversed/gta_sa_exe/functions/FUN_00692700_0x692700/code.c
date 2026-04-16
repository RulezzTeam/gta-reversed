/*
 * Decompiled function
 * Entry address: 0x692700
 * Signature: undefined FUN_00692700(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00692100 @ 0x692100 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004cebe0 @ 0x4cebe0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_00692700(int param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  
  if (param_2 == 2) {
    uVar1 = FUN_00692100(param_1,2,param_3);
    return uVar1;
  }
  if (param_3 != (int *)0x0) {
    iVar2 = (**(code **)(*param_3 + 4))();
    if (iVar2 == 0x31) {
      if (*(int *)(in_ECX + 0x10) != 0) {
        FUN_004cebe0(&LAB_004d1390,0);
        *(undefined4 *)(in_ECX + 0x10) = 0;
        if (*(int *)(in_ECX + 0x14) != 0) {
          FUN_004cebe0(&LAB_004d1390,0);
          *(undefined4 *)(in_ECX + 0x14) = 0;
        }
        *(uint *)(param_1 + 0x46c) = *(uint *)(param_1 + 0x46c) & 0xfbffffff;
        return 1;
      }
      return 0;
    }
  }
  uVar1 = FUN_00692100(param_1,param_2,param_3);
  return uVar1;
}

