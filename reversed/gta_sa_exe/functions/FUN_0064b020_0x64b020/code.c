/*
 * Decompiled function
 * Entry address: 0x64b020
 * Signature: undefined FUN_0064b020(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00646600 @ 0x646600 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_0064b020(undefined4 param_1,int param_2)

{
  int in_ECX;
  int iStack_4;
  
  if (param_2 == 2) {
    if (*(int *)(in_ECX + 0xc) != 0) {
      *(undefined4 *)(*(int *)(in_ECX + 0xc) + 0x1c) = 0xc47a0000;
    }
    if (*(int *)(in_ECX + 0x10) != 0) {
      iStack_4 = in_ECX;
      FUN_00646600(&iStack_4,&param_2);
      (**(code **)(**(int **)(in_ECX + 0x10) + 0x70))
                (param_1,*(undefined4 *)(in_ECX + 0x14),iStack_4,param_2,0x3f800000);
    }
    return 1;
  }
  return 0;
}

