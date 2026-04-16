/*
 * Decompiled function
 * Entry address: 0x4ad3f0
 * Signature: undefined FUN_004ad3f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 | undefined1
 */

void FUN_004ad3f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 param_5)

{
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[1] = param_2;
  in_ECX[2] = param_4;
  in_ECX[3] = param_3;
  *(undefined1 *)(in_ECX + 4) = param_5;
  return;
}

