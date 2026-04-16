/*
 * Decompiled function
 * Entry address: 0x40fd50
 * Signature: undefined thunk_FUN_0156ce20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 | undefined1
 */

void thunk_FUN_0156ce20(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,
                       undefined4 param_4,undefined1 param_5,undefined1 param_6,undefined1 param_7)

{
  undefined4 *in_ECX;
  
  in_ECX[3] = param_1;
  *in_ECX = *param_2;
  in_ECX[1] = param_2[1];
  in_ECX[2] = param_2[2];
  in_ECX[5] = *param_3;
  in_ECX[6] = param_3[1];
  in_ECX[7] = param_3[2];
  in_ECX[8] = param_4;
  *(undefined1 *)(in_ECX + 4) = param_5;
  *(undefined1 *)((int)in_ECX + 0x11) = param_6;
  *(undefined1 *)((int)in_ECX + 0x12) = param_7;
  return;
}

