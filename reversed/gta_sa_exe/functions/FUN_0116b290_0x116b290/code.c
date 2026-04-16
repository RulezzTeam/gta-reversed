/*
 * Decompiled function
 * Entry address: 0x116b290
 * Signature: undefined FUN_0116b290(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _memcpy @ 0x115b060 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: typedef size_t uint | typedef size_t uint
 */

undefined4 FUN_0116b290(int param_1,void *param_2,size_t param_3)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x18) == 0) {
    uVar1 = 0;
  }
  else if (*(uint *)(in_ECX + 0x1c) < param_1 + param_3) {
    uVar1 = 0;
  }
  else {
    _memcpy((void *)(*(int *)(in_ECX + 0x18) + param_1),param_2,param_3);
    uVar1 = 1;
  }
  return uVar1;
}

