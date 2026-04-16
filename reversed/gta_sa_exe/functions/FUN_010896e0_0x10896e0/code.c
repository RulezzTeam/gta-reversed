/*
 * Decompiled function
 * Entry address: 0x10896e0
 * Signature: undefined FUN_010896e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01089620 @ 0x1089620 | (global)
 * CALLEE: _memset @ 0x115ae00 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

undefined4 FUN_010896e0(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 == (undefined4 *)0x0) {
    uVar1 = 0;
  }
  else {
    iVar2 = FUN_01089620(param_1 + 9);
    if (iVar2 == 0) {
      uVar1 = 0;
    }
    else {
      *param_1 = 0xaabbccdd;
      param_1[1] = 0;
      _memset(param_1 + 2,0,0x1c);
      param_1[2] = 0x1c;
      uVar1 = 1;
    }
  }
  return uVar1;
}

