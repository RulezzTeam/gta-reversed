/*
 * Decompiled function
 * Entry address: 0x61ac90
 * Signature: undefined FUN_0061ac90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: byte | byte
 */

void FUN_0061ac90(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,byte param_7)

{
  undefined4 *in_ECX;
  
  FUN_0061a390();
  *(byte *)(in_ECX + 3) = (param_7 & 1) << 2 | *(byte *)(in_ECX + 3) & 0xf8;
  in_ECX[4] = param_1;
  in_ECX[5] = param_2;
  in_ECX[2] = 0;
  in_ECX[0x12] = param_3;
  *in_ECX = &PTR_FUN_0086d594;
  in_ECX[0x18] = 0;
  in_ECX[0x19] = 0;
  *(undefined1 *)(in_ECX + 0x1a) = 0;
  *(undefined1 *)((int)in_ECX + 0x69) = 0;
  in_ECX[0x13] = param_4;
  in_ECX[0x11] = 0;
  in_ECX[6] = 0;
  *(undefined2 *)(in_ECX + 0x1b) = 0x1a8;
  in_ECX[0x14] = param_5;
  in_ECX[0x17] = param_6;
  return;
}

