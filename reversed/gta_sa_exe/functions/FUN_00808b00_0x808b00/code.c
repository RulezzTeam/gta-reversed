/*
 * Decompiled function
 * Entry address: 0x808b00
 * Signature: undefined FUN_00808b00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

int FUN_00808b00(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  for (puVar1 = *(undefined4 **)(param_1 + 0x10); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)puVar1[0xc]) {
    if (((code *)puVar1[5] != (code *)0x0) &&
       (iVar2 = (*(code *)puVar1[5])(param_2,*puVar1,puVar1[1]), 0 < iVar2)) {
      iVar3 = iVar3 + 0xc + iVar2;
    }
  }
  return iVar3;
}

