/*
 * Decompiled function
 * Entry address: 0x6493f2
 * Signature: undefined FUN_006493f2(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_006493f2(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_ECX;
  int unaff_ESI;
  
  *(undefined4 *)(unaff_ESI + 8) = *in_ECX;
  *(undefined4 *)(unaff_ESI + 0xc) = in_ECX[1];
  *(undefined4 *)(unaff_ESI + 0x10) = in_ECX[2];
  *(undefined4 *)(unaff_ESI + 0x18) = 0;
  *(undefined4 *)(unaff_ESI + 0x14) = param_3;
  *(undefined4 *)(unaff_ESI + 0x28) = 0;
  *(undefined4 *)(unaff_ESI + 0x2c) = 0;
  *(undefined1 *)(unaff_ESI + 0x30) = 0;
  *(undefined1 *)(unaff_ESI + 0x31) = 0;
  return;
}

