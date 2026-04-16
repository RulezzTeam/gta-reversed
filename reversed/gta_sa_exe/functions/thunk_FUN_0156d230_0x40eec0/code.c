/*
 * Decompiled function
 * Entry address: 0x40eec0
 * Signature: undefined thunk_FUN_0156d230(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 */

void thunk_FUN_0156d230(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[3] = param_1[3];
  in_ECX[4] = param_1[4];
  in_ECX[5] = param_1[5];
  *(undefined2 *)(in_ECX + 6) = *(undefined2 *)(param_1 + 6);
  *(undefined1 *)((int)in_ECX + 0x1a) = *(undefined1 *)((int)param_1 + 0x1a);
  return;
}

