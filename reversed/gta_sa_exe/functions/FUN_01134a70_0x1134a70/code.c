/*
 * Decompiled function
 * Entry address: 0x1134a70
 * Signature: undefined FUN_01134a70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x155766a, 4) | (global)
 * CALLEE: ? @ (ram, 0x1557666, 4) | (global)
 * CALLEE: ? @ (ram, 0x1557846, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

int FUN_01134a70(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = (*DAT_0155766a)();
  iVar2 = (*DAT_01557666)(uVar1);
  if (iVar2 == 0x7fffffff) {
    iVar2 = 0;
  }
  else {
    iVar3 = (*DAT_01557846)(uVar1,param_1);
    if (iVar3 == 0) {
      iVar2 = 0;
    }
    else {
      (*DAT_01557666)(uVar1);
      if (iVar2 == 0x7fffffff) {
        iVar2 = 0;
      }
    }
  }
  return iVar2;
}

