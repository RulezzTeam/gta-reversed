/*
 * Decompiled function
 * Entry address: 0x650bbf
 * Signature: undefined FUN_00650bbf(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006504c0 @ 0x6504c0 | (global)
 * CALLEE: FUN_0064e740 @ 0x64e740 | (global)
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: float * | float
 * TYPE: undefined1 | undefined1
 * TYPE: undefined4 * | undefined4
 */

undefined1 FUN_00650bbf(void)

{
  int iVar1;
  char cVar2;
  float *pfVar3;
  int iVar4;
  int in_ECX;
  undefined1 uVar5;
  int unaff_ESI;
  float fStack00000008;
  float fStack0000000c;
  float fStack00000010;
  float fStack00000014;
  float fStack00000018;
  float fStack0000001c;
  float in_stack_00000020;
  float in_stack_00000024;
  float in_stack_00000028;
  float in_stack_0000002c;
  float in_stack_00000030;
  float in_stack_00000034;
  float in_stack_00000038;
  float in_stack_0000003c;
  float in_stack_00000040;
  int in_stack_00000054;
  float *in_stack_0000005c;
  undefined4 *in_stack_00000060;
  char in_stack_00000064;
  char in_stack_00000068;
  char in_stack_0000006c;
  
  iVar1 = in_stack_00000054;
  uVar5 = 0;
  fStack00000010 = 999.0;
  fStack00000014 = 999.0;
  fStack00000008 = 999.0;
  fStack0000000c = 999.0;
  fStack00000018 = 999.0;
  fStack0000001c = 999.0;
  if ((*(char *)(in_ECX + 0xde) == '\x0f') || (*(char *)(in_ECX + 0xde) == '\x10')) {
    if ((in_stack_00000068 != '\0') && ((*(byte *)(unaff_ESI + 0x486) & 4) != 0)) {
      return 0;
    }
    if ((in_stack_0000006c != '\0') && (cVar2 = FUN_006504c0(), cVar2 == '\0')) {
      return 0;
    }
    pfVar3 = (float *)FUN_0064e740(&stack0x00000044);
    *in_stack_0000005c = *pfVar3;
    in_stack_0000005c[1] = pfVar3[1];
    in_stack_0000005c[2] = pfVar3[2];
    *in_stack_00000060 = 8;
    return 1;
  }
  if ((*(int *)(unaff_ESI + 0x590) == 9) || ((*(uint *)(in_ECX + 0xcc) >> 9 & 1) != 0)) {
    if ((in_stack_00000064 == '\0') || (*(int *)(unaff_ESI + 0x464) == 0)) {
      if (((in_stack_00000068 == '\0') || ((*(byte *)(unaff_ESI + 0x486) & 2) == 0)) &&
         ((in_stack_0000006c == '\0' || (cVar2 = FUN_006504c0(), cVar2 != '\0')))) {
        pfVar3 = (float *)FUN_0064e740(&stack0x00000038);
        in_stack_00000020 = *pfVar3;
        in_stack_00000024 = pfVar3[1];
        in_stack_00000028 = pfVar3[2];
        iVar4 = *(int *)(iVar1 + 0x14);
        pfVar3 = (float *)(iVar4 + 0x30);
        if (iVar4 == 0) {
          pfVar3 = (float *)(iVar1 + 4);
        }
        fStack00000008 = in_stack_00000020 - *pfVar3;
        if (iVar4 == 0) {
          iVar4 = iVar1 + 4;
        }
        else {
          iVar4 = iVar4 + 0x30;
        }
        uVar5 = 1;
        fStack0000000c = in_stack_00000024 - *(float *)(iVar4 + 4);
      }
      if ((in_stack_00000064 != '\0') && (*(int *)(unaff_ESI + 0x464) != 0)) goto LAB_00650d83;
    }
    else {
LAB_00650d83:
      if (in_stack_00000064 != '\0') goto LAB_00650e05;
    }
    if (((in_stack_00000068 != '\0') && ((*(byte *)(unaff_ESI + 0x486) & 8) != 0)) ||
       ((in_stack_0000006c != '\0' && (cVar2 = FUN_006504c0(), cVar2 == '\0')))) goto LAB_00650e05;
    pfVar3 = (float *)FUN_0064e740(&stack0x00000038);
    in_stack_0000002c = *pfVar3;
    in_stack_00000030 = pfVar3[1];
    in_stack_00000034 = pfVar3[2];
    iVar4 = *(int *)(iVar1 + 0x14);
    pfVar3 = (float *)(iVar4 + 0x30);
    if (iVar4 == 0) {
      pfVar3 = (float *)(iVar1 + 4);
    }
    fStack00000018 = in_stack_0000002c - *pfVar3;
    if (iVar4 == 0) {
      iVar4 = iVar1 + 4;
    }
    else {
      iVar4 = iVar4 + 0x30;
    }
    fStack0000001c = in_stack_00000030 - *(float *)(iVar4 + 4);
  }
  else {
    if (((in_stack_00000064 != '\0') && (*(int *)(unaff_ESI + 0x464) != 0)) ||
       (((in_stack_00000068 != '\0' && ((*(byte *)(unaff_ESI + 0x486) & 4) != 0)) ||
        ((in_stack_0000006c != '\0' && (cVar2 = FUN_006504c0(), cVar2 == '\0'))))))
    goto LAB_00650e05;
    pfVar3 = (float *)FUN_0064e740(&stack0x0000002c);
    in_stack_00000038 = *pfVar3;
    in_stack_0000003c = pfVar3[1];
    in_stack_00000040 = pfVar3[2];
    iVar4 = *(int *)(iVar1 + 0x14);
    pfVar3 = (float *)(iVar4 + 0x30);
    if (iVar4 == 0) {
      pfVar3 = (float *)(iVar1 + 4);
    }
    fStack00000010 = in_stack_00000038 - *pfVar3;
    if (iVar4 == 0) {
      fStack00000014 = in_stack_0000003c - *(float *)(iVar1 + 8);
    }
    else {
      fStack00000014 = in_stack_0000003c - *(float *)(iVar4 + 0x34);
    }
  }
  uVar5 = 1;
LAB_00650e05:
  if ('\x02' < *(char *)((&DAT_00a9b0c8)[*(short *)(unaff_ESI + 0x22)] + 0x4c)) {
    if ((((-1 < (char)((uint)*(undefined4 *)(*(int *)(unaff_ESI + 900) + 0xcc) >> 8)) ||
         ((*(int *)(unaff_ESI + 0x590) == 0 && (*(int *)(unaff_ESI + 0x674) != 0)))) &&
        ((in_stack_00000064 == '\0' || (*(int *)(unaff_ESI + 0x468) == 0)))) &&
       (((in_stack_00000068 == '\0' || ((*(byte *)(unaff_ESI + 0x486) & 2) == 0)) &&
        ((in_stack_0000006c == '\0' || (cVar2 = FUN_006504c0(), cVar2 != '\0')))))) {
      pfVar3 = (float *)FUN_0064e740(&stack0x00000044);
      in_stack_00000020 = *pfVar3;
      in_stack_00000024 = pfVar3[1];
      in_stack_00000028 = pfVar3[2];
      iVar4 = *(int *)(iVar1 + 0x14);
      pfVar3 = (float *)(iVar4 + 0x30);
      if (iVar4 == 0) {
        pfVar3 = (float *)(iVar1 + 4);
      }
      fStack00000008 = in_stack_00000020 - *pfVar3;
      if (iVar4 == 0) {
        iVar4 = iVar1 + 4;
      }
      else {
        iVar4 = iVar4 + 0x30;
      }
      uVar5 = 1;
      fStack0000000c = in_stack_00000024 - *(float *)(iVar4 + 4);
    }
    if ((((-1 < (char)((uint)*(undefined4 *)(*(int *)(unaff_ESI + 900) + 0xcc) >> 8)) ||
         ((*(int *)(unaff_ESI + 0x590) == 0 && (*(int *)(unaff_ESI + 0x66c) != 0)))) &&
        (((in_stack_00000064 == '\0' || (*(int *)(unaff_ESI + 0x46c) == 0)) &&
         ((in_stack_00000068 == '\0' || ((*(byte *)(unaff_ESI + 0x486) & 8) == 0)))))) &&
       ((in_stack_0000006c == '\0' || (cVar2 = FUN_006504c0(), cVar2 != '\0')))) {
      pfVar3 = (float *)FUN_0064e740(&stack0x00000044);
      in_stack_0000002c = *pfVar3;
      in_stack_00000030 = pfVar3[1];
      in_stack_00000034 = pfVar3[2];
      iVar4 = *(int *)(iVar1 + 0x14);
      pfVar3 = (float *)(iVar4 + 0x30);
      if (iVar4 == 0) {
        pfVar3 = (float *)(iVar1 + 4);
      }
      fStack00000018 = in_stack_0000002c - *pfVar3;
      if (iVar4 == 0) {
        iVar4 = iVar1 + 4;
      }
      else {
        iVar4 = iVar4 + 0x30;
      }
      uVar5 = 1;
      fStack0000001c = in_stack_00000030 - *(float *)(iVar4 + 4);
    }
  }
  *in_stack_0000005c = in_stack_00000038;
  in_stack_0000005c[1] = in_stack_0000003c;
  in_stack_0000005c[2] = in_stack_00000040;
  *in_stack_00000060 = 8;
  if (fStack00000008 * fStack00000008 + fStack0000000c * fStack0000000c <
      fStack00000010 * fStack00000010 + fStack00000014 * fStack00000014) {
    *in_stack_00000060 = 0xb;
    *in_stack_0000005c = in_stack_00000020;
    in_stack_0000005c[1] = in_stack_00000024;
    in_stack_0000005c[2] = in_stack_00000028;
    fStack00000010 = fStack00000008;
    fStack00000014 = fStack0000000c;
  }
  if (fStack00000018 * fStack00000018 + fStack0000001c * fStack0000001c <
      fStack00000014 * fStack00000014 + fStack00000010 * fStack00000010) {
    *in_stack_00000060 = 9;
    *in_stack_0000005c = in_stack_0000002c;
    in_stack_0000005c[1] = in_stack_00000030;
    in_stack_0000005c[2] = in_stack_00000034;
  }
  return uVar5;
}

