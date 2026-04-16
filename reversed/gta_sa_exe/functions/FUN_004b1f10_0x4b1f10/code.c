/*
 * Decompiled function
 * Entry address: 0x4b1f10
 * Signature: undefined FUN_004b1f10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 */

void FUN_004b1f10(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = 0;
  *(undefined1 *)(in_ECX + 2) = 0;
  *(undefined1 *)(in_ECX + 3) = 1;
  *(undefined2 *)((int)in_ECX + 0xe) = 200;
  *(undefined2 *)(in_ECX + 4) = 0xffff;
  *in_ECX = &PTR_LAB_0085b6e8;
  in_ECX[5] = *param_1;
  in_ECX[6] = param_1[1];
  in_ECX[7] = param_1[2];
  return;
}

