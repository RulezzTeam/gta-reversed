/*
 * Decompiled function
 * Entry address: 0x668cd0
 * Signature: undefined FUN_00668cd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a3b0 @ 0x61a3b0 | (global)
 * TYPE: undefined4 * | undefined4
 */

void FUN_00668cd0(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  FUN_0061a3b0();
  in_ECX[3] = param_1;
  *in_ECX = &PTR_FUN_0086fe58;
  in_ECX[4] = *param_2;
  in_ECX[5] = param_2[1];
  uVar1 = param_2[2];
  in_ECX[7] = param_4;
  in_ECX[10] = param_6;
  in_ECX[6] = uVar1;
  *(byte *)(in_ECX + 0xb) = *(byte *)(in_ECX + 0xb) | 1;
  in_ECX[8] = param_3;
  in_ECX[9] = param_5;
  return;
}

