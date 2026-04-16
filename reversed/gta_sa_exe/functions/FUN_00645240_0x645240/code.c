/*
 * Decompiled function
 * Entry address: 0x645240
 * Signature: undefined FUN_00645240(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * CALLEE: FUN_00642fa0 @ 0x642fa0 | (global)
 * TYPE: int | int
 */

int * FUN_00645240(int param_1)

{
  int iVar1;
  int *piVar2;
  int *in_ECX;
  
  piVar2 = (int *)in_ECX[2];
  if ((*(int *)(param_1 + 0x58c) != 0) && ((*(uint *)(param_1 + 0x46c) & 0x100) != 0)) {
    iVar1 = (**(code **)(*piVar2 + 0x10))();
    if (iVar1 == 0x2c5) {
      piVar2 = (int *)(**(code **)(*in_ECX + 0x34))(param_1);
    }
    else if (((iVar1 == 0x396) && (*(int *)(param_1 + 0x58c) != 0)) &&
            ((*(uint *)(param_1 + 0x46c) & 0x100) != 0)) {
      in_ECX[3] = *(int *)(param_1 + 0x58c);
      FUN_00571b70(in_ECX + 3);
      piVar2 = (int *)FUN_00642fa0(0x2c5,param_1);
      return piVar2;
    }
  }
  return piVar2;
}

