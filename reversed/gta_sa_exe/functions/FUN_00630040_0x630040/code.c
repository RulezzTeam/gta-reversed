/*
 * Decompiled function
 * Entry address: 0x630040
 * Signature: undefined FUN_00630040(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a3b0 @ 0x61a3b0 | (global)
 * TYPE: byte | byte
 * TYPE: undefined4 | undefined4
 */

void FUN_00630040(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,byte param_6,byte param_7,undefined4 param_8,byte param_9)

{
  undefined4 *in_ECX;
  
  FUN_0061a3b0();
  in_ECX[3] = param_1;
  in_ECX[5] = param_3;
  in_ECX[6] = param_4;
  in_ECX[4] = param_2;
  in_ECX[7] = param_5;
  *in_ECX = &PTR_FUN_0086de78;
  in_ECX[8] = ((param_9 & 1) << 1 | param_7 & 1) << 1 | param_6 & 1 | in_ECX[8] & 0xfffffff8;
  in_ECX[9] = param_8;
  return;
}

