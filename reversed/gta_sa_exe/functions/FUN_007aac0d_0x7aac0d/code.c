/*
 * Decompiled function
 * Entry address: 0x7aac0d
 * Signature: undefined FUN_007aac0d(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007b3f4b @ 0x7b3f4b | (global)
 * CALLEE: FUN_00821bb5 @ 0x821bb5 | (global)
 * CALLEE: FUN_00771648 @ 0x771648 | (global)
 * CALLEE: FUN_0076fa94 @ 0x76fa94 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

int FUN_007aac0d(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int in_ECX;
  undefined1 auStack_24 [32];
  
  if (*(int *)(in_ECX + 0xec) == 0) {
    iVar1 = FUN_007b3f4b(param_1,param_2);
  }
  else {
    FUN_00821bb5(auStack_24,"c_$zz%d",param_1);
    iVar1 = FUN_00771648(auStack_24,param_1,1);
    if (-1 < iVar1) {
      iVar1 = FUN_0076fa94(auStack_24);
      *(undefined4 *)(iVar1 + 0xc) = 1;
      *(undefined4 *)(iVar1 + 0x10) = *param_2;
      *(undefined4 *)(iVar1 + 0x14) = param_2[1];
      *(undefined4 *)(iVar1 + 0x18) = param_2[2];
      *(undefined4 *)(iVar1 + 0x1c) = param_2[3];
      *(int *)(in_ECX + 0x14c) = *(int *)(in_ECX + 0x14c) + 1;
      iVar1 = 0;
    }
  }
  return iVar1;
}

