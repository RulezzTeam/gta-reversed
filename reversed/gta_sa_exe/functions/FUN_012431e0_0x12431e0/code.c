/*
 * Decompiled function
 * Entry address: 0x12431e0
 * Signature: undefined FUN_012431e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined4 * | undefined4
 */

void FUN_012431e0(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_0154cb68;
  if ((in_ECX[3] != 0) && (in_ECX[2] != 0)) {
    (**(code **)(*(int *)in_ECX[2] + 4))(in_ECX[3]);
  }
  return;
}

