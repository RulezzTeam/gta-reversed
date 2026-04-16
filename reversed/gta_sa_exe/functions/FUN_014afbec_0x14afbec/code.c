/*
 * Decompiled function
 * Entry address: 0x14afbec
 * Signature: undefined FUN_014afbec(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_014afb2c @ 0x14afb2c | (global)
 * CALLEE: _memset @ 0x14b025c | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

undefined4 FUN_014afbec(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 == (undefined4 *)0x0) {
    uVar1 = 0;
  }
  else {
    iVar2 = FUN_014afb2c(param_1 + 9);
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

