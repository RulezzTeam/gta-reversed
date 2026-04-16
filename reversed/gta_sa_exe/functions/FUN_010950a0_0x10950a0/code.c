/*
 * Decompiled function
 * Entry address: 0x10950a0
 * Signature: undefined FUN_010950a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01095350 @ 0x1095350 | (global)
 * CALLEE: FUN_01095130 @ 0x1095130 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char * | char
 */

void FUN_010950a0(char *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int in_ECX;
  undefined4 uStack_8;
  
  if (*param_1 != -1) {
    for (uStack_8 = 0; uStack_8 < param_2; uStack_8 = uStack_8 + 1) {
    }
  }
  if (*(int *)(in_ECX + 0x134) == 2) {
    FUN_01095350(param_1,param_2,param_3,param_4);
  }
  else {
    FUN_01095130(param_1,param_2,param_3,param_4);
  }
  return;
}

