/*
 * Decompiled function
 * Entry address: 0x1134ad0
 * Signature: undefined FUN_01134ad0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x15577be, 4) | (global)
 * CALLEE: ? @ (ram, 0x155784a, 4) | (global)
 * CALLEE: ? @ (ram, 0x1557846, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

int FUN_01134ad0(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = (*DAT_015577be)();
  iVar2 = (*DAT_0155784a)(uVar1);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar3 = (*DAT_01557846)(uVar1,param_1);
    if (iVar3 == 0) {
      iVar2 = 0;
    }
    else {
      iVar3 = (*DAT_0155784a)(uVar1);
      if (iVar3 == 0) {
        iVar2 = 0;
      }
    }
  }
  return iVar2;
}

