/*
 * Decompiled function
 * Entry address: 0x5c6c08
 * Signature: undefined FUN_005c6c08(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_005c6bb0 @ 0x5c6bb0 | (global)
 * TYPE: char | char
 * TYPE: int | int
 */

void FUN_005c6c08(void)

{
  int iVar1;
  int iVar2;
  int *unaff_EBP;
  int *piVar3;
  int in_stack_00000018;
  int in_stack_0000001c;
  int in_stack_00000020;
  char in_stack_00000024;
  
  *(int *)(*unaff_EBP + 0x18) = unaff_EBP[5];
  (**(code **)*unaff_EBP)();
  if ((in_stack_00000018 < 0) || (3 < in_stack_00000018)) {
    *(undefined4 *)(*unaff_EBP + 0x14) = 0x1f;
    *(int *)(*unaff_EBP + 0x18) = in_stack_00000018;
    (**(code **)*unaff_EBP)();
  }
  if (unaff_EBP[in_stack_00000018 + 0x12] == 0) {
    iVar1 = FUN_005c6bb0();
    unaff_EBP[in_stack_00000018 + 0x12] = iVar1;
  }
  iVar1 = 6;
  piVar3 = (int *)(in_stack_0000001c + 8);
  do {
    iVar2 = (piVar3[-2] * in_stack_00000020 + 0x32) / 100;
    if (iVar2 < 1) {
      iVar2 = 1;
    }
    else if (0x7fff < iVar2) {
      iVar2 = 0x7fff;
    }
    if ((in_stack_00000024 != '\0') && (0xff < iVar2)) {
      iVar2 = 0xff;
    }
    *(short *)(iVar1 + -6 + unaff_EBP[in_stack_00000018 + 0x12]) = (short)iVar2;
    iVar2 = (piVar3[-1] * in_stack_00000020 + 0x32) / 100;
    if (iVar2 < 1) {
      iVar2 = 1;
    }
    else if (0x7fff < iVar2) {
      iVar2 = 0x7fff;
    }
    if ((in_stack_00000024 != '\0') && (0xff < iVar2)) {
      iVar2 = 0xff;
    }
    *(short *)(unaff_EBP[in_stack_00000018 + 0x12] + -4 + iVar1) = (short)iVar2;
    iVar2 = (*piVar3 * in_stack_00000020 + 0x32) / 100;
    if (iVar2 < 1) {
      iVar2 = 1;
    }
    else if (0x7fff < iVar2) {
      iVar2 = 0x7fff;
    }
    if ((in_stack_00000024 != '\0') && (0xff < iVar2)) {
      iVar2 = 0xff;
    }
    *(short *)(unaff_EBP[in_stack_00000018 + 0x12] + -2 + iVar1) = (short)iVar2;
    iVar2 = (piVar3[1] * in_stack_00000020 + 0x32) / 100;
    if (iVar2 < 1) {
      iVar2 = 1;
    }
    else if (0x7fff < iVar2) {
      iVar2 = 0x7fff;
    }
    if ((in_stack_00000024 != '\0') && (0xff < iVar2)) {
      iVar2 = 0xff;
    }
    *(short *)(iVar1 + unaff_EBP[in_stack_00000018 + 0x12]) = (short)iVar2;
    iVar2 = (piVar3[2] * in_stack_00000020 + 0x32) / 100;
    if (iVar2 < 1) {
      iVar2 = 1;
    }
    else if (0x7fff < iVar2) {
      iVar2 = 0x7fff;
    }
    if ((in_stack_00000024 != '\0') && (0xff < iVar2)) {
      iVar2 = 0xff;
    }
    *(short *)(unaff_EBP[in_stack_00000018 + 0x12] + 2 + iVar1) = (short)iVar2;
    iVar2 = (piVar3[3] * in_stack_00000020 + 0x32) / 100;
    if (iVar2 < 1) {
      iVar2 = 1;
    }
    else if (0x7fff < iVar2) {
      iVar2 = 0x7fff;
    }
    if ((in_stack_00000024 != '\0') && (0xff < iVar2)) {
      iVar2 = 0xff;
    }
    *(short *)(unaff_EBP[in_stack_00000018 + 0x12] + 4 + iVar1) = (short)iVar2;
    iVar2 = (piVar3[4] * in_stack_00000020 + 0x32) / 100;
    if (iVar2 < 1) {
      iVar2 = 1;
    }
    else if (0x7fff < iVar2) {
      iVar2 = 0x7fff;
    }
    if ((in_stack_00000024 != '\0') && (0xff < iVar2)) {
      iVar2 = 0xff;
    }
    *(short *)(unaff_EBP[in_stack_00000018 + 0x12] + 6 + iVar1) = (short)iVar2;
    iVar2 = (piVar3[5] * in_stack_00000020 + 0x32) / 100;
    if (iVar2 < 1) {
      iVar2 = 1;
    }
    else if (0x7fff < iVar2) {
      iVar2 = 0x7fff;
    }
    if ((in_stack_00000024 != '\0') && (0xff < iVar2)) {
      iVar2 = 0xff;
    }
    *(short *)(unaff_EBP[in_stack_00000018 + 0x12] + 8 + iVar1) = (short)iVar2;
    iVar1 = iVar1 + 0x10;
    piVar3 = piVar3 + 8;
  } while (iVar1 < 0x86);
  *(undefined1 *)(unaff_EBP[in_stack_00000018 + 0x12] + 0x80) = 0;
  return;
}

