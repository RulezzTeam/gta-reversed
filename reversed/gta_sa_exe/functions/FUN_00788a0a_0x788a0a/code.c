/*
 * Decompiled function
 * Entry address: 0x788a0a
 * Signature: undefined FUN_00788a0a(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00784f26 @ 0x784f26 | (global)
 * TYPE: int | int
 */

int FUN_00788a0a(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  
  piVar1 = (int *)(param_1 + (param_3 + param_2 * 4) * 4);
  if (*piVar1 == -1) {
    iVar2 = *(int *)(param_4 * 4 + *(int *)(in_ECX + 0x14));
    if (*(int *)(iVar2 + 8) == -1) {
      *(int *)(iVar2 + 8) = param_2;
      *(int *)(*(int *)(param_4 * 4 + *(int *)(in_ECX + 0x14)) + 0xc) = param_3;
    }
    else {
      param_4 = FUN_00784f26(*(undefined4 *)(in_ECX + 0x50),param_2,param_3,
                             *(undefined8 *)(iVar2 + 0x10));
    }
    *piVar1 = param_4;
  }
  return *piVar1;
}

