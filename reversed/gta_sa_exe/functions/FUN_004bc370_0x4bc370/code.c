/*
 * Decompiled function
 * Entry address: 0x4bc370
 * Signature: undefined FUN_004bc370(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 */

undefined4 FUN_004bc370(int *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 4))();
  if (((((((iVar1 != 1) && (iVar1 != 2)) && (iVar1 != 3)) && ((iVar1 != 4 && (iVar1 != 5)))) &&
       ((iVar1 != 6 && ((iVar1 != 0x21 && (iVar1 != 0x38)))))) && (iVar1 != 0x3c)) &&
     ((((iVar1 != 0x2c && (iVar1 != 0xd)) && (iVar1 != 0x2e)) &&
      (((iVar1 != 0x43 && (iVar1 != 0x5d)) &&
       ((iVar1 != 0xc && ((iVar1 != 0x4a && (iVar1 != 0x3b)))))))))) {
    return 0;
  }
  return 1;
}

