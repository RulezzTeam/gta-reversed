/*
 * Decompiled function
 * Entry address: 0x808b40
 * Signature: undefined FUN_00808b40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007ed270 @ 0x7ed270 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

int FUN_00808b40(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  for (puVar1 = *(undefined4 **)(param_1 + 0x10); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)puVar1[0xc]) {
    if (((code *)puVar1[5] != (code *)0x0) &&
       (iVar2 = (*(code *)puVar1[5])(param_3,*puVar1,puVar1[1]), 0 < iVar2)) {
      iVar3 = iVar3 + 0xc + iVar2;
    }
  }
  iVar3 = FUN_007ed270(param_2,3,iVar3,0x36003,0xffff);
  if (iVar3 != 0) {
    puVar1 = *(undefined4 **)(param_1 + 0x10);
    while( true ) {
      if (puVar1 == (undefined4 *)0x0) {
        return param_1;
      }
      if (((((code *)puVar1[5] != (code *)0x0) && (puVar1[4] != 0)) &&
          (iVar3 = (*(code *)puVar1[5])(param_3,*puVar1,puVar1[1]), 0 < iVar3)) &&
         ((iVar2 = FUN_007ed270(param_2,puVar1[2],iVar3,0x36003,0xffff), iVar2 == 0 ||
          (iVar3 = (*(code *)puVar1[4])(param_2,iVar3,param_3,*puVar1,puVar1[1]), iVar3 == 0))))
      break;
      puVar1 = (undefined4 *)puVar1[0xc];
    }
  }
  return 0;
}

