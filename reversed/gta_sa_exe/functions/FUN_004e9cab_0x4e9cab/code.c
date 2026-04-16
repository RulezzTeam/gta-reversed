/*
 * Decompiled function
 * Entry address: 0x4e9cab
 * Signature: undefined FUN_004e9cab(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00506ea0 @ 0x506ea0 | (global)
 * CALLEE: FUN_004d9c10 @ 0x4d9c10 | (global)
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_004e9cab(void)

{
  char in_AL;
  char cVar1;
  undefined4 unaff_EBX;
  int unaff_EBP;
  char *unaff_ESI;
  int in_stack_00000014;
  char in_stack_00000018;
  
  if (((in_AL != '\0') || (DAT_00b7cb48 != '\0')) && (in_stack_00000018 == '\0')) {
    *(undefined4 *)(unaff_ESI + 0x78) = unaff_EBX;
    *(int *)(unaff_ESI + 0x5c) = unaff_EBP;
  }
  if (in_stack_00000014 == unaff_EBP) {
    if (in_stack_00000018 != '\0') {
      *(int *)(unaff_ESI + 0x6c) = unaff_EBP;
      *(int *)(unaff_ESI + 0x70) = unaff_EBP;
      unaff_ESI[6] = '\0';
    }
  }
  else {
    *(int *)(unaff_ESI + 0x6c) = unaff_EBP;
    *(int *)(unaff_ESI + 0x70) = unaff_EBP;
    *(undefined4 *)(unaff_ESI + 0x7c) = unaff_EBX;
    unaff_ESI[1] = '\0';
    unaff_ESI[6] = '\0';
    FUN_00506ea0(0x23);
    if (unaff_ESI[0xe9] == (char)unaff_EBX) {
      unaff_ESI[0xe9] = '\r';
    }
    *(char *)(in_stack_00000014 + 0x1a) = unaff_ESI[0xe9];
    *(char *)(in_stack_00000014 + 6) = unaff_ESI[0xea];
    if (((*(int *)(unaff_ESI + 0x68) != 7) || (*unaff_ESI != '\0')) ||
       ((*(int *)(unaff_ESI + 0x6c) != unaff_EBP || (*(int *)(unaff_ESI + 0x70) != unaff_EBP)))) {
      *(undefined4 *)(unaff_ESI + 0x58) = DAT_00b7cb84;
      unaff_ESI[0x16] = DAT_00b70154;
      unaff_ESI[0x17] = DAT_00b70153;
      *(int *)(unaff_ESI + 0x74) = (int)unaff_ESI[0xe9];
    }
    if (unaff_ESI[0xe9] == '\0') {
      cVar1 = FUN_004d9c10(1,0xd);
      unaff_ESI[0xe9] = cVar1;
      return;
    }
  }
  return;
}

