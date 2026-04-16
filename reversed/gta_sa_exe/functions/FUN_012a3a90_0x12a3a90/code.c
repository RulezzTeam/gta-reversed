/*
 * Decompiled function
 * Entry address: 0x12a3a90
 * Signature: undefined FUN_012a3a90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _strlen @ 0x115b620 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: undefined4 | undefined4
 * TYPE: int * | int
 * TYPE: char * | char
 */

void FUN_012a3a90(undefined4 param_1,char *param_2,undefined4 param_3)

{
  size_t sVar1;
  int *in_ECX;
  
  sVar1 = _strlen(param_2);
  (**(code **)(*in_ECX + 4))(param_1,param_2,sVar1 + 1,param_3);
  return;
}

