/*
 * Decompiled function
 * Entry address: 0x40fc80
 * Signature: undefined thunk_FUN_015637e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 */

void thunk_FUN_015637e0(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[4] = param_1[4];
  in_ECX[5] = param_1[5];
  in_ECX[6] = param_1[6];
  *(undefined2 *)(in_ECX + 8) = *(undefined2 *)(param_1 + 8);
  *(undefined1 *)((int)in_ECX + 0x22) = *(undefined1 *)((int)param_1 + 0x22);
  *(undefined2 *)((int)in_ECX + 0x23) = *(undefined2 *)((int)param_1 + 0x23);
  *(undefined1 *)((int)in_ECX + 0x25) = *(undefined1 *)((int)param_1 + 0x25);
  in_ECX[10] = param_1[10];
  return;
}

