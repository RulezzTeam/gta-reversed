/*
 * Decompiled function
 * Entry address: 0x14881ec
 * Signature: undefined FUN_014881ec(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0148971c @ 0x148971c | (global)
 * CALLEE: FUN_01486efc @ 0x1486efc | (global)
 * CALLEE: FUN_0148771c @ 0x148771c | (global)
 * CALLEE: FUN_01486e0c @ 0x1486e0c | (global)
 * TYPE: undefined4 | undefined4
 */

int FUN_014881ec(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_c;
  
  FUN_0148971c();
  uStack_c = FUN_01486efc(param_1,param_2,0,0,0x2001f,0,0);
  if (uStack_c == 0) {
    uStack_c = FUN_0148771c(param_4,param_3,1);
  }
  FUN_01486e0c();
  return uStack_c;
}

