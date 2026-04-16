/*
 * Decompiled function
 * Entry address: 0x470620
 * Signature: undefined thunk_FUN_0156f2a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int * | int
 * TYPE: uint | uint
 */

undefined4 thunk_FUN_0156f2a0(int param_1,uint param_2)

{
  int *in_ECX;
  uint uVar1;
  
  uVar1 = 0;
  while ((*in_ECX != param_1 || (*(ushort *)(in_ECX + 2) != param_2))) {
    uVar1 = uVar1 + 1;
    in_ECX = in_ECX + 3;
    if (0x4a < uVar1) {
      return 0;
    }
  }
  return 1;
}

