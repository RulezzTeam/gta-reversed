/*
 * Decompiled function
 * Entry address: 0x145796c
 * Signature: undefined FUN_0145796c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_014578fc @ 0x14578fc | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_0145796c(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_014578fc(param_1);
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  else {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = param_1;
    }
    uVar2 = 0;
  }
  return uVar2;
}

