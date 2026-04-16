/*
 * Decompiled function
 * Entry address: 0x4b1290
 * Signature: undefined FUN_004b1290(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 */

void FUN_004b1290(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = 0;
  *(undefined1 *)(in_ECX + 2) = 0;
  *in_ECX = &PTR_LAB_0085b488;
  in_ECX[3] = *param_1;
  in_ECX[4] = param_1[1];
  in_ECX[5] = param_1[2];
  in_ECX[6] = *param_2;
  in_ECX[7] = param_2[1];
  in_ECX[8] = param_2[2];
  return;
}

