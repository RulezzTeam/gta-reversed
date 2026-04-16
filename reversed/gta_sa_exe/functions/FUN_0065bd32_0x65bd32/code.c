/*
 * Decompiled function
 * Entry address: 0x65bd32
 * Signature: undefined FUN_0065bd32(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined1 | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_0065bd32(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 *in_ECX;
  int unaff_ESI;
  
  *(undefined4 *)(unaff_ESI + 0x18) = *in_ECX;
  *(undefined4 *)(unaff_ESI + 0x1c) = in_ECX[1];
  *(undefined4 *)(unaff_ESI + 0x20) = in_ECX[2];
  *(undefined4 *)(unaff_ESI + 0x28) = param_5;
  *(undefined1 *)(unaff_ESI + 0x24) = param_3;
  *(undefined4 *)(unaff_ESI + 0x2c) = param_4;
  *(undefined4 *)(unaff_ESI + 0x30) = 7;
  *(undefined4 *)(unaff_ESI + 0x34) = 0;
  *(undefined4 *)(unaff_ESI + 0x38) = 0;
  *(undefined1 *)(unaff_ESI + 0x3c) = 0;
  *(undefined1 *)(unaff_ESI + 0x3d) = 0;
  *(undefined1 *)(unaff_ESI + 0x40) = 0;
  *(undefined1 *)(unaff_ESI + 0x41) = 0;
  if (*(int *)(unaff_ESI + 0x28) != -1) {
    *(undefined4 *)(unaff_ESI + 0x34) = DAT_00b7cb84;
    *(int *)(unaff_ESI + 0x38) = *(int *)(unaff_ESI + 0x28);
    *(undefined1 *)(unaff_ESI + 0x3c) = 1;
  }
  return;
}

