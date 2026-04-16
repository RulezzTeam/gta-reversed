/*
 * Decompiled function
 * Entry address: 0x809850
 * Signature: undefined FUN_00809850(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f18b0 @ 0x7f18b0 | (global)
 * CALLEE: FUN_00809850 @ 0x809850 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 */

void FUN_00809850(int param_1,uint param_2)

{
  uint uVar1;
  
  for (; param_1 != 0; param_1 = *(int *)(param_1 + 0x9c)) {
    uVar1 = *(byte *)(param_1 + 3) | param_2;
    if ((uVar1 & 4) != 0) {
      FUN_007f18b0(param_1 + 0x50,param_1 + 0x10,*(int *)(param_1 + 4) + 0x50);
      *(byte *)(param_1 + 3) = *(byte *)(param_1 + 3) & 0xfb;
    }
    FUN_00809850(*(undefined4 *)(param_1 + 0x98),uVar1);
  }
  return;
}

