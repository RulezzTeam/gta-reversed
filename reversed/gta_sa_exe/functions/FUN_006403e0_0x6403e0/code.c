/*
 * Decompiled function
 * Entry address: 0x6403e0
 * Signature: undefined FUN_006403e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0063a220 @ 0x63a220 | (global)
 * TYPE: undefined4 * | undefined4
 */

void FUN_006403e0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  FUN_0063a220(param_1,0,1,0,0);
  *in_ECX = &PTR_FUN_0086eb3c;
  in_ECX[7] = param_2;
  return;
}

