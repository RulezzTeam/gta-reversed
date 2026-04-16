/*
 * Decompiled function
 * Entry address: 0x808ab0
 * Signature: undefined FUN_00808ab0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 */

uint FUN_00808ab0(uint param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 0x10);
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      return 0;
    }
    if (puVar1[2] == param_2) break;
    puVar1 = (undefined4 *)puVar1[0xc];
  }
  if ((code *)puVar1[7] == (code *)0x0) {
    return 0;
  }
  iVar2 = (*(code *)puVar1[7])(param_3,*puVar1,puVar1[1],param_4);
  return -(uint)(iVar2 != 0) & param_1;
}

