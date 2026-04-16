/*
 * Decompiled function
 * Entry address: 0x691fe2
 * Signature: undefined FUN_00691fe2(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined2 | undefined2
 * TYPE: undefined1 | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_00691fe2(undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined4 in_EAX;
  undefined1 in_CL;
  int unaff_ESI;
  
  *(undefined4 *)(unaff_ESI + 0x1c) = in_EAX;
  *(undefined4 *)(unaff_ESI + 0x20) = in_EAX;
  *(undefined1 *)(unaff_ESI + 0x24) = in_CL;
  *(undefined1 *)(unaff_ESI + 0x25) = 0xff;
  *(undefined4 *)(unaff_ESI + 8) = DAT_00b7cb84;
  *(undefined4 *)(unaff_ESI + 0x10) = in_EAX;
  *(undefined4 *)(unaff_ESI + 0x14) = in_EAX;
  *(undefined2 *)(unaff_ESI + 0xc) = param_3;
  *(undefined2 *)(unaff_ESI + 0xe) = param_4;
  return;
}

