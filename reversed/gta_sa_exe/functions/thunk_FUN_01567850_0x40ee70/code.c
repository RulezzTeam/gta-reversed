/*
 * Decompiled function
 * Entry address: 0x40ee70
 * Signature: undefined thunk_FUN_01567850(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined1 | undefined1
 * TYPE: undefined4 * | undefined4
 */

void thunk_FUN_01567850(undefined4 *param_1,undefined4 *param_2,undefined1 param_3,
                       undefined1 param_4,undefined1 param_5)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[3] = *param_2;
  in_ECX[4] = param_2[1];
  in_ECX[5] = param_2[2];
  *(undefined1 *)(in_ECX + 6) = param_3;
  *(undefined1 *)((int)in_ECX + 0x19) = param_4;
  *(undefined1 *)((int)in_ECX + 0x1a) = param_5;
  return;
}

