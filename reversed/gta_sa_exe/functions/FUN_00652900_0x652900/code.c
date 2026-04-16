/*
 * Decompiled function
 * Entry address: 0x652900
 * Signature: undefined FUN_00652900(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0064e740 @ 0x64e740 | (global)
 * CALLEE: FUN_00681720 @ 0x681720 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_006504c0 @ 0x6504c0 | (global)
 * CALLEE: FUN_00651210 @ 0x651210 | (global)
 * CALLEE: FUN_005f7f40 @ 0x5f7f40 | (global)
 * TYPE: float10 | float10
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: char | char
 */

undefined4 FUN_00652900(void)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  int unaff_ESI;
  float10 fVar8;
  float10 fVar9;
  float fStack0000000c;
  float fStack00000010;
  float in_stack_00000014;
  float in_stack_00000018;
  float in_stack_00000020;
  float in_stack_00000024;
  float in_stack_00000028;
  float in_stack_0000002c;
  float in_stack_00000030;
  float in_stack_00000034;
  int in_stack_0000003c;
  float *in_stack_00000044;
  int *in_stack_00000048;
  
  FUN_0064e740(&stack0x00000020);
  FUN_0064e740(&stack0x0000002c);
  iVar1 = in_stack_0000003c;
  if (((*(int *)(unaff_ESI + 0x590) == 9) && (*(int *)(unaff_ESI + 0x594) != 10)) ||
     (*(int *)(unaff_ESI + 0x594) == 2)) {
    piVar3 = (int *)FUN_00681720();
    iVar4 = (**(code **)(*piVar3 + 0x10))();
    if ((iVar4 != 700) && (iVar4 = *(int *)(unaff_ESI + 0x14), ABS(*(float *)(iVar4 + 8)) < 0.1)) {
      pfVar6 = (float *)(iVar4 + 0x30);
      if (iVar4 == 0) {
        pfVar6 = (float *)(unaff_ESI + 4);
      }
      if (*(int *)(iVar1 + 0x14) == 0) {
        pfVar5 = (float *)(iVar1 + 4);
      }
      else {
        pfVar5 = (float *)(*(int *)(iVar1 + 0x14) + 0x30);
      }
      fVar8 = (float10)fpatan(-((float10)*pfVar5 - (float10)*pfVar6),
                              (float10)pfVar5[1] - (float10)pfVar6[1]);
      if (iVar4 == 0) {
        fVar9 = (float10)*(float *)(unaff_ESI + 0x10);
      }
      else {
        fVar9 = (float10)fpatan(-(float10)*(float *)(iVar4 + 0x10),(float10)*(float *)(iVar4 + 0x14)
                               );
      }
      fVar8 = fVar8 - fVar9;
      if (fVar8 <= (float10)3.1415927) {
        if (fVar8 < (float10)-3.1415927) {
          fVar8 = fVar8 + (float10)6.2831855;
        }
      }
      else {
        fVar8 = fVar8 - (float10)6.2831855;
      }
      if ((ABS(fVar8) < (float10)0.5235988) &&
         ((((((cVar2 = FUN_005df8f0(), cVar2 != '\0' &&
              (1.5 < *(float *)(*(int *)(iVar1 + 0x480) + 0x14))) && (*in_stack_00000048 == 0)) ||
            ((((cVar2 = FUN_005df8f0(), cVar2 == '\0' && (*(int *)(iVar1 + 0x598) != 6)) &&
              (*(int *)(iVar1 + 0x534) == 6)) &&
             (('A' < *(char *)(*(int *)(iVar1 + 0x59c) + 0x25) && (*in_stack_00000048 == 0)))))) ||
           (*in_stack_00000048 == 0x12)) && (cVar2 = FUN_006504c0(), cVar2 != '\0')))) {
        *in_stack_00000048 = 0x12;
        pfVar6 = (float *)FUN_0064e740(&stack0x00000014);
        *in_stack_00000044 = *pfVar6;
        in_stack_00000044[1] = pfVar6[1];
        in_stack_00000044[2] = pfVar6[2];
        return 1;
      }
    }
  }
  iVar4 = *(int *)(iVar1 + 0x14);
  pfVar6 = (float *)(iVar4 + 0x30);
  if (iVar4 == 0) {
    pfVar6 = (float *)(iVar1 + 4);
  }
  fStack0000000c = in_stack_00000020 - *pfVar6;
  iVar7 = iVar4 + 0x30;
  if (iVar4 == 0) {
    iVar7 = iVar1 + 4;
  }
  fStack00000010 = in_stack_00000024 - *(float *)(iVar7 + 4);
  pfVar6 = (float *)(iVar4 + 0x30);
  if (iVar4 == 0) {
    pfVar6 = (float *)(iVar1 + 4);
  }
  in_stack_00000014 = in_stack_0000002c - *pfVar6;
  if (iVar4 == 0) {
    iVar4 = iVar1 + 4;
  }
  else {
    iVar4 = iVar4 + 0x30;
  }
  iVar7 = *(int *)(unaff_ESI + 0x4c8);
  in_stack_00000018 = in_stack_00000030 - *(float *)(iVar4 + 4);
  if (iVar7 != 0) {
    if (in_stack_00000014 * in_stack_00000014 + in_stack_00000018 * in_stack_00000018 <=
        fStack0000000c * fStack0000000c + fStack00000010 * fStack00000010) {
      cVar2 = FUN_00651210(iVar1,iVar7,&stack0x0000002c);
      if (cVar2 != '\0') {
        in_stack_00000014 = 999.9;
        in_stack_00000018 = 999.9;
      }
    }
    else {
      cVar2 = FUN_00651210(iVar1,iVar7,&stack0x00000020);
      if (cVar2 != '\0') {
        fStack0000000c = 999.9;
        fStack00000010 = 999.9;
      }
    }
  }
  if (((char)((uint)*(undefined4 *)(*(int *)(unaff_ESI + 900) + 0xcc) >> 8) < '\0') &&
     (*(int *)(unaff_ESI + 0x590) == 0)) {
    if (*(int *)(unaff_ESI + 0x670) != 0) {
      if (*(int *)(unaff_ESI + 0x668) != 0) goto LAB_00652c73;
      if ((*(int *)(unaff_ESI + 0x670) != 0) && (cVar2 = FUN_006504c0(), cVar2 != '\0')) {
        *in_stack_00000048 = 10;
        *in_stack_00000044 = in_stack_00000020;
        in_stack_00000044[1] = in_stack_00000024;
        in_stack_00000044[2] = in_stack_00000028;
        return 1;
      }
    }
    if ((*(int *)(unaff_ESI + 0x668) != 0) && (cVar2 = FUN_006504c0(), cVar2 != '\0')) {
      *in_stack_00000048 = 8;
      *in_stack_00000044 = in_stack_00000020;
      in_stack_00000044[1] = in_stack_00000024;
      in_stack_00000044[2] = in_stack_00000028;
      return 1;
    }
  }
  else {
LAB_00652c73:
    if ((*in_stack_00000048 == 0) || (cVar2 = FUN_006504c0(), cVar2 == '\0')) {
      if ((*(int *)(unaff_ESI + 0x460) == 0) ||
         ((cVar2 = FUN_005f7f40(*(int *)(unaff_ESI + 0x460),iVar1), cVar2 == '\0' &&
          ((*(uint *)(*(int *)(unaff_ESI + 0x460) + 0x46c) & 0x20000000) == 0)))) {
        if (((*(byte *)(unaff_ESI + 0x429) & 2) != 0) ||
           (fStack0000000c * fStack0000000c + fStack00000010 * fStack00000010 <
            in_stack_00000014 * in_stack_00000014 + in_stack_00000018 * in_stack_00000018)) {
          cVar2 = FUN_006504c0();
          if (cVar2 != '\0') goto LAB_00652de1;
          cVar2 = FUN_006504c0();
          if (cVar2 != '\0') {
            *in_stack_00000048 = 8;
            *in_stack_00000044 = in_stack_0000002c;
            in_stack_00000044[1] = in_stack_00000030;
            in_stack_00000044[2] = in_stack_00000034;
            return 1;
          }
        }
        else {
          cVar2 = FUN_006504c0();
          if (cVar2 != '\0') {
            if ((((((*(int *)(unaff_ESI + 0x464) == 0) || (*(int *)(unaff_ESI + 0x590) == 9)) ||
                  ((*(uint *)(*(int *)(unaff_ESI + 900) + 0xcc) >> 9 & 1) != 0)) ||
                 (((cVar2 = FUN_005f7f40(*(int *)(unaff_ESI + 0x464),iVar1), cVar2 == '\0' &&
                   ((*(uint *)(*(int *)(unaff_ESI + 0x464) + 0x46c) & 0x20000000) == 0)) &&
                  (*(char *)(unaff_ESI + 0x4a4) != '\x02')))) ||
                (cVar2 = FUN_006504c0(), cVar2 == '\0')) &&
               (((*(byte *)(unaff_ESI + 0x486) & 4) == 0 || (cVar2 = FUN_006504c0(), cVar2 == '\0'))
               )) {
              *in_stack_00000048 = 8;
              *in_stack_00000044 = in_stack_0000002c;
              in_stack_00000044[1] = in_stack_00000030;
              in_stack_00000044[2] = in_stack_00000034;
              return 1;
            }
LAB_00652de1:
            *in_stack_00000048 = 10;
            *in_stack_00000044 = in_stack_00000020;
            in_stack_00000044[1] = in_stack_00000024;
            in_stack_00000044[2] = in_stack_00000028;
            return 1;
          }
          cVar2 = FUN_006504c0();
          if (cVar2 != '\0') {
            *in_stack_00000048 = 10;
            *in_stack_00000044 = in_stack_00000020;
            in_stack_00000044[1] = in_stack_00000024;
            in_stack_00000044[2] = in_stack_00000028;
            return 1;
          }
        }
      }
    }
    else {
      if (*in_stack_00000048 == 10) {
        *in_stack_00000044 = in_stack_00000020;
        in_stack_00000044[1] = in_stack_00000024;
        in_stack_00000044[2] = in_stack_00000028;
        return 1;
      }
      if (*in_stack_00000048 == 8) {
        *in_stack_00000044 = in_stack_0000002c;
        in_stack_00000044[1] = in_stack_00000030;
        in_stack_00000044[2] = in_stack_00000034;
        return 1;
      }
    }
  }
  return 0;
}

