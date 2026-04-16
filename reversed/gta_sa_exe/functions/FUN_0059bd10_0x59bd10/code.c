/*
 * Decompiled function
 * Entry address: 0x59bd10
 * Signature: undefined FUN_0059bd10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f2a20 @ 0x7f2a20 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: byte | byte
 */

void FUN_0059bd10(undefined4 *param_1,byte param_2)

{
  undefined4 *in_ECX;
  
  if ((in_ECX[0x10] != 0) && (in_ECX[0x11] != 0)) {
    FUN_007f2a20(in_ECX[0x10]);
  }
  in_ECX[0x10] = param_1;
  in_ECX[0x11] = (uint)param_2;
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[4] = param_1[4];
  in_ECX[5] = param_1[5];
  in_ECX[6] = param_1[6];
  in_ECX[8] = param_1[8];
  in_ECX[9] = param_1[9];
  in_ECX[10] = param_1[10];
  in_ECX[0xc] = param_1[0xc];
  in_ECX[0xd] = param_1[0xd];
  in_ECX[0xe] = param_1[0xe];
  return;
}

