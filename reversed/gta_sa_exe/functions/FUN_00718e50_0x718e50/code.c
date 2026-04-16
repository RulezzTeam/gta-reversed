/*
 * Decompiled function
 * Entry address: 0x718e50
 * Signature: undefined FUN_00718e50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 */

void FUN_00718e50(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[3] = param_1[3];
  in_ECX[4] = param_1[4];
  *(undefined1 *)(in_ECX + 5) = *(undefined1 *)(param_1 + 5);
  *(undefined1 *)((int)in_ECX + 0x15) = *(undefined1 *)((int)param_1 + 0x15);
  *(undefined1 *)((int)in_ECX + 0x16) = *(undefined1 *)((int)param_1 + 0x16);
  *(undefined1 *)((int)in_ECX + 0x17) = *(undefined1 *)((int)param_1 + 0x17);
  in_ECX[6] = param_1[6];
  in_ECX[7] = param_1[7];
  in_ECX[8] = param_1[8];
  in_ECX[9] = param_1[9];
  *(undefined1 *)(in_ECX + 10) = *(undefined1 *)(param_1 + 10);
  *(undefined1 *)((int)in_ECX + 0x29) = *(undefined1 *)((int)param_1 + 0x29);
  *(undefined1 *)((int)in_ECX + 0x2a) = *(undefined1 *)((int)param_1 + 0x2a);
  *(undefined2 *)(in_ECX + 0xb) = *(undefined2 *)(param_1 + 0xb);
  *(undefined1 *)((int)in_ECX + 0x2e) = *(undefined1 *)((int)param_1 + 0x2e);
  return;
}

