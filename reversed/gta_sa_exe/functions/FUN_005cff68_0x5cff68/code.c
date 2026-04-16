/*
 * Decompiled function
 * Entry address: 0x5cff68
 * Signature: undefined FUN_005cff68(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 | undefined1
 * TYPE: int | int
 */

void FUN_005cff68(void)

{
  undefined4 in_EAX;
  undefined1 uVar1;
  undefined4 unaff_EBX;
  int unaff_ESI;
  
  *(undefined4 *)(unaff_ESI + 0x38) = unaff_EBX;
  uVar1 = (undefined1)unaff_EBX;
  *(undefined1 *)(unaff_ESI + 0x40) = uVar1;
  *(undefined1 *)(unaff_ESI + 0x41) = uVar1;
  *(undefined4 *)(unaff_ESI + 0x44) = unaff_EBX;
  *(undefined1 *)(unaff_ESI + 0x4a) = uVar1;
  *(undefined1 *)(unaff_ESI + 0x50) = uVar1;
  *(undefined4 *)(unaff_ESI + 0x74) = unaff_EBX;
  *(undefined1 *)(unaff_ESI + 0x58) = uVar1;
  *(undefined1 *)(unaff_ESI + 0x59) = uVar1;
  *(undefined1 *)(unaff_ESI + 0x5a) = uVar1;
  *(undefined4 *)(unaff_ESI + 0x30) = in_EAX;
  *(undefined4 *)(unaff_ESI + 0x34) = in_EAX;
  *(undefined4 *)(unaff_ESI + 0x3c) = 0x3ff00000;
  *(char *)(unaff_ESI + 0x48) = (char)in_EAX;
  *(char *)(unaff_ESI + 0x49) = (char)in_EAX;
  *(undefined4 *)(unaff_ESI + 0x4c) = 2;
  *(undefined4 *)(unaff_ESI + 0x54) = 0x100;
  return;
}

