/*
 * Decompiled function
 * Entry address: 0x148afec
 * Signature: undefined FUN_0148afec(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x100111b4, 4) | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0148afec(undefined4 *param_1)

{
  int in_ECX;
  undefined4 uStack_8;
  
  if (param_1 == (undefined4 *)0x0) {
    uStack_8 = -0x7fffbffd;
  }
  else {
    uStack_8 = 0;
    if (*(int *)(in_ECX + 0x28) == 0) {
      uStack_8 = (*_DAT_100111b4)(0x10011354,0,1,0x100116cc,in_ECX + 0x28);
    }
    if (-1 < uStack_8) {
      *param_1 = *(undefined4 *)(in_ECX + 0x28);
      (**(code **)(**(int **)(in_ECX + 0x28) + 4))(*(undefined4 *)(in_ECX + 0x28));
    }
  }
  return uStack_8;
}

