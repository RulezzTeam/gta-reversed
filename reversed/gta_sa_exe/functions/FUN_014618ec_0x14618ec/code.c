/*
 * Decompiled function
 * Entry address: 0x14618ec
 * Signature: undefined FUN_014618ec(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01461b9c @ 0x1461b9c | (global)
 * CALLEE: FUN_0146197c @ 0x146197c | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char * | char
 */

void FUN_014618ec(char *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int in_ECX;
  undefined4 uStack_8;
  
  if (*param_1 != -1) {
    for (uStack_8 = 0; uStack_8 < param_2; uStack_8 = uStack_8 + 1) {
    }
  }
  if (*(int *)(in_ECX + 0x134) == 2) {
    FUN_01461b9c(param_1,param_2,param_3,param_4);
  }
  else {
    FUN_0146197c(param_1,param_2,param_3,param_4);
  }
  return;
}

