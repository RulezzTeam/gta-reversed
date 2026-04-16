/*
 * Decompiled function
 * Entry address: 0x56e400
 * Signature: undefined FUN_0056e400(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e250 @ 0x56e250 | (global)
 * CALLEE: thunk_FUN_01566880 @ 0x43f150 | (global)
 * TYPE: undefined4 | undefined4
 */

void FUN_0056e400(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  puVar1 = (undefined4 *)FUN_0056e250(param_2);
  uStack_c = *puVar1;
  uStack_8 = puVar1[1];
  uStack_4 = puVar1[2];
  thunk_FUN_01566880(&uStack_c);
  *param_1 = uStack_c;
  param_1[1] = uStack_8;
  param_1[2] = uStack_4;
  return;
}

