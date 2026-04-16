/*
 * Decompiled function
 * Entry address: 0x61a900
 * Signature: undefined FUN_0061a900(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: byte | byte
 * TYPE: undefined2 | undefined2
 */

void FUN_0061a900(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4,
                 undefined4 param_5,byte param_6)

{
  undefined4 *in_ECX;
  
  FUN_0061a390();
  *(byte *)(in_ECX + 3) = (param_6 & 1) << 2 | *(byte *)(in_ECX + 3) & 0xf8;
  in_ECX[4] = param_1;
  in_ECX[5] = param_2;
  in_ECX[2] = 0;
  *in_ECX = &PTR_FUN_0086d528;
  in_ECX[6] = param_3;
  *(undefined2 *)(in_ECX + 7) = param_4;
  return;
}

