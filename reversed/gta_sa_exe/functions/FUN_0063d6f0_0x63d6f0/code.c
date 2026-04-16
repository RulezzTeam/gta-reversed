/*
 * Decompiled function
 * Entry address: 0x63d6f0
 * Signature: undefined FUN_0063d6f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0063c340 @ 0x63c340 | (global)
 * TYPE: undefined4 | undefined4
 */

void FUN_0063d6f0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_ECX;
  
  FUN_0063c340(param_1,0,0);
  *in_ECX = &PTR_FUN_0086ea6c;
  in_ECX[0x18] = param_2;
  in_ECX[0x19] = param_3;
  return;
}

