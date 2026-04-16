/*
 * Decompiled function
 * Entry address: 0x40fd10
 * Signature: undefined FUN_0040fd10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined1 | undefined1
 */

void FUN_0040fd10(undefined4 param_1,undefined4 *param_2,undefined1 param_3,undefined1 param_4,
                 undefined1 param_5)

{
  undefined4 *in_ECX;
  
  in_ECX[3] = param_1;
  *in_ECX = *param_2;
  in_ECX[1] = param_2[1];
  in_ECX[2] = param_2[2];
  *(undefined1 *)(in_ECX + 4) = param_3;
  *(undefined1 *)((int)in_ECX + 0x11) = param_4;
  *(undefined1 *)((int)in_ECX + 0x12) = param_5;
  return;
}

