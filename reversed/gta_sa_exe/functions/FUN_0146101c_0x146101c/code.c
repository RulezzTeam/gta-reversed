/*
 * Decompiled function
 * Entry address: 0x146101c
 * Signature: undefined FUN_0146101c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0146347c @ 0x146347c | (global)
 * CALLEE: FUN_014633bc @ 0x14633bc | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_0146101c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_ECX;
  
  if (DAT_00427390 == 0) {
    iVar1 = FUN_0146347c(0x40adc0);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      iVar1 = FUN_014633bc(0x40adc0,in_ECX,param_1,param_2,param_3,param_4);
      if (iVar1 == 0) {
        DAT_00427390 = 1;
        uVar2 = 0;
      }
      else {
        DAT_00427390 = 0;
        uVar2 = 1;
      }
    }
  }
  else {
    iVar1 = FUN_014633bc(0x40adc0);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      DAT_00427390 = 0;
      uVar2 = 1;
    }
  }
  return uVar2;
}

