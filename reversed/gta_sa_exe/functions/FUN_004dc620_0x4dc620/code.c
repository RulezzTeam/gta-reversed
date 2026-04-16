/*
 * Decompiled function
 * Entry address: 0x4dc620
 * Signature: undefined FUN_004dc620(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 | undefined1
 */

void FUN_004dc620(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 param_5)

{
  undefined4 *in_ECX;
  
  in_ECX[2] = param_2;
  *(undefined1 *)(in_ECX + 3) = 0;
  in_ECX[4] = 0;
  in_ECX[5] = param_3;
  in_ECX[6] = param_4;
  *in_ECX = &PTR_LAB_0085f0bc;
  in_ECX[7] = param_1;
  *(undefined1 *)(in_ECX + 8) = param_5;
  in_ECX[9] = 1;
  return;
}

