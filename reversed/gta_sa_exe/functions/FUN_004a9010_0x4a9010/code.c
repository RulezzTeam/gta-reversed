/*
 * Decompiled function
 * Entry address: 0x4a9010
 * Signature: undefined FUN_004a9010(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined4 * | undefined4
 */

undefined4 * FUN_004a9010(char param_1,int param_2)

{
  undefined4 *puVar1;
  int *in_ECX;
  int iVar2;
  
  if (param_1 == '\0') {
    puVar1 = (undefined4 *)in_ECX[1];
    iVar2 = 0;
    if (param_2 < 1) {
      return puVar1;
    }
    while (puVar1 != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)*puVar1;
      iVar2 = iVar2 + 1;
      if (param_2 <= iVar2) {
        return puVar1;
      }
    }
  }
  else {
    puVar1 = (undefined4 *)*in_ECX;
    iVar2 = 0;
    if (param_2 < 1) {
      return puVar1;
    }
    while (puVar1 != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)puVar1[1];
      iVar2 = iVar2 + 1;
      if (param_2 <= iVar2) {
        return puVar1;
      }
    }
  }
  return (undefined4 *)0x0;
}

