/*
 * Decompiled function
 * Entry address: 0x12a6280
 * Signature: undefined FUN_012a6280(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _memset @ 0x115ae00 | (global)
 * CALLEE: FUN_0113fc50 @ 0x113fc50 | (global)
 * CALLEE: FUN_01140790 @ 0x1140790 | (global)
 * CALLEE: FUN_01140800 @ 0x1140800 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_012a6280(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 4) = 0;
  if (param_1 != 0) {
    *(undefined4 *)(in_ECX + 8) = param_2;
    _memset((void *)(in_ECX + 0x1c),0,0x20);
    *(undefined4 *)(in_ECX + 0x1c) = 0x20;
    iVar1 = FUN_0113fc50(param_1,0,in_ECX + 0x1c);
    if (iVar1 != 0) {
      return 2;
    }
    uVar2 = FUN_01140790(*(undefined4 *)(in_ECX + 0x28),*(undefined2 *)(*(int *)(in_ECX + 0x24) + 6)
                        );
    *(undefined4 *)(in_ECX + 0x4c) = uVar2;
    uVar2 = FUN_01140800(*(undefined4 *)(in_ECX + 0x28),*(undefined2 *)(*(int *)(in_ECX + 0x24) + 6)
                        );
    *(undefined4 *)(in_ECX + 0x50) = uVar2;
    *(int *)(in_ECX + 4) = param_1;
  }
  return 0;
}

