/*
 * Decompiled function
 * Entry address: 0x146148c
 * Signature: undefined FUN_0146148c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0146319c @ 0x146319c | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

undefined4 FUN_0146148c(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 == (undefined4 *)0x0) {
    uVar1 = 1;
  }
  else {
    *param_1 = 0;
    iVar2 = FUN_0146319c(0x40adc0);
    if (iVar2 == 0) {
      *param_1 = 1;
    }
    uVar1 = 0;
  }
  return uVar1;
}

