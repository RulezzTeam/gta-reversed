/*
 * Decompiled function
 * Entry address: 0x65b3a2
 * Signature: undefined FUN_0065b3a2(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined1 | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_0065b3a2(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 *in_ECX;
  int unaff_ESI;
  
  *(undefined4 *)(unaff_ESI + 0xc) = *in_ECX;
  *(undefined4 *)(unaff_ESI + 0x10) = in_ECX[1];
  *(undefined4 *)(unaff_ESI + 0x14) = in_ECX[2];
  *(undefined4 *)(unaff_ESI + 0x24) = param_5;
  *(undefined4 *)(unaff_ESI + 0x28) = 0;
  *(undefined4 *)(unaff_ESI + 0x2c) = 0;
  *(undefined1 *)(unaff_ESI + 0x30) = 0;
  *(undefined1 *)(unaff_ESI + 0x31) = 0;
  *(undefined1 *)(unaff_ESI + 0x39) = 0;
  *(undefined4 *)(unaff_ESI + 0x34) = param_4;
  *(undefined1 *)(unaff_ESI + 0x38) = param_3;
  if (*(int *)(unaff_ESI + 0x24) != -1) {
    *(undefined4 *)(unaff_ESI + 0x28) = DAT_00b7cb84;
    *(int *)(unaff_ESI + 0x2c) = *(int *)(unaff_ESI + 0x24);
    *(undefined1 *)(unaff_ESI + 0x30) = 1;
  }
  return;
}

