/*
 * Decompiled function
 * Entry address: 0x5e7e60
 * Signature: undefined FUN_005e7e60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005e7cb0 @ 0x5e7cb0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4
FUN_005e7e60(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  int in_ECX;
  undefined4 unaff_retaddr;
  
  iVar1 = FUN_005e7cb0(param_1,param_2,param_3,param_4,param_5,param_6,param_8);
  if (iVar1 == 0) {
    return 0;
  }
  *(undefined4 *)(in_ECX + 0x780) = unaff_retaddr;
  return param_1;
}

