/*
 * Decompiled function
 * Entry address: 0x51e566
 * Signature: undefined FUN_0051e566(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_0059c790 @ 0x59c790 | (global)
 * CALLEE: FUN_00411a00 @ 0x411a00 | (global)
 * CALLEE: FUN_0056a490 @ 0x56a490 | (global)
 * CALLEE: FUN_0050c7c0 @ 0x50c7c0 | (global)
 * CALLEE: FUN_0056e010 @ 0x56e010 | (global)
 * CALLEE: FUN_0056e090 @ 0x56e090 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_005696c0 @ 0x5696c0 | (global)
 * CALLEE: FUN_00569750 @ 0x569750 | (global)
 * CALLEE: FUN_0040fe60 @ 0x40fe60 | (global)
 * CALLEE: FUN_004082c0 @ 0x4082c0 | (global)
 * CALLEE: FUN_0050bec0 @ 0x50bec0 | (global)
 * CALLEE: FUN_0056e120 @ 0x56e120 | (global)
 * CALLEE: FUN_007ee1d0 @ 0x7ee1d0 | (global)
 * CALLEE: FUN_0050b830 @ 0x50b830 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: thunk_FUN_0156d300 @ 0x41be60 | (global)
 * CALLEE: thunk_FUN_015638f0 @ 0x41cc10 | (global)
 * CALLEE: FUN_0053cc70 @ 0x53cc70 | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: FUN_006e8580 @ 0x6e8580 | (global)
 * CALLEE: thunk_FUN_00409b4b @ 0x51a740 | (global)
 * CALLEE: FUN_0040188b @ 0x40188b | (global)
 * CALLEE: thunk_FUN_00401279 @ 0x51b120 | (global)
 * CALLEE: FUN_0051b850 @ 0x51b850 | (global)
 * CALLEE: thunk_FUN_00401dc0 @ 0x51c250 | (global)
 * CALLEE: FUN_0051c760 @ 0x51c760 | (global)
 * CALLEE: thunk_FUN_0040801d @ 0x51cc30 | (global)
 * CALLEE: FUN_0051d100 @ 0x51d100 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: float10 | float10
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: char | char
 */

/* WARNING: Removing unreachable block (ram,0x0051f6a9) */
/* WARNING: Removing unreachable block (ram,0x0051f8f8) */
/* WARNING: Removing unreachable block (ram,0x0051ea63) */
/* WARNING: Removing unreachable block (ram,0x0051e7e9) */
/* WARNING: Removing unreachable block (ram,0x0051ee3f) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char FUN_0051e566(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  float *pfVar11;
  int iVar12;
  int in_ECX;
  byte bVar13;
  float10 fVar14;
  undefined4 in_stack_00000294;
  
  switch(in_stack_00000294) {
  case 0:
    iVar12 = FUN_0056e0d0();
    if (iVar12 == 0) {
      return '\0';
    }
    if ((*(int *)(iVar12 + 0x590) == 5) && (*(short *)(*(int *)(in_ECX + 0x958) + 0x22) != 0x1cc)) {
      return '\0';
    }
    if (*(short *)(iVar12 + 0x22) == 0x1b0) {
      return '\0';
    }
    FUN_0056e0d0();
    FUN_0059c790();
    FUN_0056e0d0();
    FUN_00411a00();
    FUN_0056e0d0();
    cVar5 = FUN_0056a490();
    if (cVar5 == '\0') {
      return '\0';
    }
    FUN_0050c7c0();
    return '\x01';
  case 1:
    FUN_0056e010();
    FUN_0056e090();
    FUN_0059c910();
    iVar12 = FUN_0056e0d0();
    if (((iVar12 != 0) && (iVar12 = FUN_0056e0d0(), *(int *)(iVar12 + 0x590) == 5)) &&
       (*(short *)(*(int *)(in_ECX + 0x958) + 0x22) != 0x1cc)) {
      return '\0';
    }
    FUN_005696c0();
    if (param_3._3_1_ == '\0') {
      FUN_00569750();
    }
    FUN_0056e010();
    cVar5 = FUN_0056a490();
    if (cVar5 == '\0') {
      return '\0';
    }
    FUN_0056e010();
    pfVar11 = (float *)FUN_0040fe60();
    fVar3 = *pfVar11;
    fVar4 = pfVar11[1];
    fVar14 = (float10)FUN_004082c0();
    if (((float10)40.0 < fVar14) &&
       (pfVar11 = (float *)FUN_0056e090(),
       0.0 < pfVar11[2] * 0.0 + fVar3 * *pfVar11 + fVar4 * pfVar11[1])) {
      return '\0';
    }
    fVar14 = (float10)FUN_004082c0();
    bVar13 = fVar14 < (float10)4.5 |
             (byte)((ushort)((ushort)(NAN(fVar14) || NAN((float10)4.5)) << 10) >> 8);
    goto LAB_0051e8cb;
  case 2:
    iVar12 = FUN_0056e0d0();
    if (((iVar12 != 0) && (iVar12 = FUN_0056e0d0(), *(int *)(iVar12 + 0x590) == 5)) &&
       (*(short *)(*(int *)(in_ECX + 0x958) + 0x22) != 0x1cc)) {
      return '\0';
    }
    FUN_0056e010();
    FUN_0056e090();
    FUN_0059c910();
    FUN_005696c0();
    if (param_3._3_1_ == '\0') {
      FUN_00569750();
    }
    FUN_0056e010();
    cVar5 = FUN_0056a490();
    if (cVar5 == '\0') {
      return '\0';
    }
    FUN_0056e010();
    pfVar11 = (float *)FUN_0040fe60();
    fVar3 = *pfVar11;
    fVar4 = pfVar11[1];
    fVar14 = (float10)FUN_004082c0();
    if (((float10)29.0 < fVar14) &&
       (pfVar11 = (float *)FUN_0056e090(),
       0.0 < fVar3 * *pfVar11 + pfVar11[2] * 0.0 + fVar4 * pfVar11[1])) {
      return '\0';
    }
    fVar14 = (float10)FUN_004082c0();
    if (fVar14 < (float10)_FUN_00858ca0) {
      return '\0';
    }
    FUN_0050bec0();
    FUN_0056e120();
    FUN_0050c7c0();
    FUN_007ee1d0();
    cVar5 = FUN_0050b830();
    return '\x01' - (cVar5 != '\0');
  case 3:
    FUN_0056e010();
    FUN_0056e090();
    FUN_0059c910();
    FUN_0056e010();
    cVar5 = FUN_0056a490();
    if (cVar5 == '\0') {
      return '\0';
    }
    FUN_0050bec0();
    FUN_0056e120();
    FUN_0050c7c0();
    cVar5 = FUN_0050b830();
    if (cVar5 != '\0') {
      return '\0';
    }
    FUN_007ee1d0();
    return '\x01';
  default:
    goto switchD_0051e580_caseD_4;
  case 5:
    FUN_0056e010();
    FUN_0056e090();
    FUN_0059c910();
    FUN_005696c0();
    if (param_3._3_1_ == '\0') {
      FUN_00569750();
    }
    FUN_0056e010();
    cVar5 = FUN_0056a490();
    if (cVar5 == '\0') {
      return '\0';
    }
    FUN_0050bec0();
    goto LAB_0051ffad;
  case 6:
    FUN_0056e120();
    FUN_0050c7c0();
    return '\x01';
  case 7:
    FUN_0056e210();
    iVar12 = thunk_FUN_0156d300();
    if (iVar12 < 1) {
      return '\0';
    }
    iVar12 = FUN_0056e0d0();
    if (iVar12 == 0) {
      return '\0';
    }
    iVar12 = FUN_0056e0d0();
    if (((iVar12 != 0) && (iVar12 = FUN_0056e0d0(), *(int *)(iVar12 + 0x590) == 5)) &&
       (*(short *)(*(int *)(in_ECX + 0x958) + 0x22) != 0x1cc)) {
      return '\0';
    }
    iVar12 = *(int *)(DAT_00b74494 + 8);
    do {
      do {
        do {
          do {
            do {
              if (iVar12 == 0) {
                return '\0';
              }
              iVar12 = iVar12 + -1;
              iVar6 = thunk_FUN_015638f0();
            } while ((((iVar6 == 0) || (*(int *)(iVar6 + 0x590) != 0)) ||
                     (iVar7 = FUN_0056e0d0(), iVar6 == iVar7)) ||
                    (((*(byte *)(iVar6 + 0x428) & 1) == 0 ||
                     ((*(byte *)(iVar6 + 0x36) & 0xf8) != 0x18))));
            pfVar11 = (float *)(*(int *)(iVar6 + 0x14) + 0x30);
            if (*(int *)(iVar6 + 0x14) == 0) {
              pfVar11 = (float *)(iVar6 + 4);
            }
            pfVar8 = (float *)FUN_0056e010();
            fVar3 = *pfVar11;
            fVar4 = *pfVar8;
            iVar7 = *(int *)(iVar6 + 0x14) + 0x30;
            if (*(int *)(iVar6 + 0x14) == 0) {
              iVar7 = iVar6 + 4;
            }
            iVar9 = FUN_0056e010();
            fVar1 = *(float *)(iVar7 + 4);
            fVar2 = *(float *)(iVar9 + 4);
            FUN_0056e010();
            FUN_0040fe60();
            fVar14 = (float10)FUN_004082c0();
          } while ((float10)30.0 <= fVar14);
          iVar7 = FUN_0056e0d0();
          iVar7 = *(int *)(iVar7 + 0x14);
          iVar9 = FUN_0056e0d0();
        } while (0.0 <= (fVar3 - fVar4) * *(float *)(iVar7 + 0x10) +
                        (fVar1 - fVar2) * *(float *)(*(int *)(iVar9 + 0x14) + 0x14));
        iVar7 = *(int *)(iVar6 + 0x14);
        iVar9 = FUN_0056e0d0();
        iVar9 = *(int *)(iVar9 + 0x14);
        iVar6 = *(int *)(iVar6 + 0x14);
        iVar10 = FUN_0056e0d0();
      } while (*(float *)(iVar9 + 0x10) * *(float *)(iVar7 + 0x10) +
               *(float *)(*(int *)(iVar10 + 0x14) + 0x14) * *(float *)(iVar6 + 0x14) <= 0.8);
      FUN_0050c7c0();
      cVar5 = FUN_0050b830();
    } while (cVar5 != '\0');
    return '\x01';
  case 8:
    FUN_0056e210();
    iVar12 = thunk_FUN_0156d300();
    if (iVar12 < 1) {
      return '\0';
    }
    iVar12 = FUN_0056e0d0();
    if (iVar12 == 0) {
      return '\0';
    }
    iVar12 = *(int *)(DAT_00b74494 + 8);
    iVar6 = FUN_0056e0d0();
    if (((iVar6 != 0) && (iVar6 = FUN_0056e0d0(), *(int *)(iVar6 + 0x590) == 5)) &&
       (*(short *)(*(int *)(in_ECX + 0x958) + 0x22) != 0x1cc)) {
      return '\0';
    }
    if (iVar12 == 0) {
      return '\0';
    }
    do {
      iVar12 = iVar12 + -1;
      iVar6 = thunk_FUN_015638f0();
      if (((iVar6 != 0) && (*(int *)(iVar6 + 0x590) == 0)) &&
         ((iVar7 = FUN_0056e0d0(), iVar6 != iVar7 && ((*(byte *)(iVar6 + 0x428) & 1) != 0)))) {
        pfVar11 = (float *)(*(int *)(iVar6 + 0x14) + 0x30);
        if (*(int *)(iVar6 + 0x14) == 0) {
          pfVar11 = (float *)(iVar6 + 4);
        }
        pfVar8 = (float *)FUN_0056e010();
        fVar3 = *pfVar11;
        fVar4 = *pfVar8;
        iVar7 = *(int *)(iVar6 + 0x14) + 0x30;
        if (*(int *)(iVar6 + 0x14) == 0) {
          iVar7 = iVar6 + 4;
        }
        iVar9 = FUN_0056e010();
        fVar1 = *(float *)(iVar7 + 4);
        fVar2 = *(float *)(iVar9 + 4);
        FUN_0056e010();
        FUN_0040fe60();
        fVar14 = (float10)FUN_004082c0();
        if (fVar14 < (float10)30.0) {
          iVar7 = FUN_0056e0d0();
          iVar7 = *(int *)(iVar7 + 0x14);
          iVar9 = FUN_0056e0d0();
          if ((fVar3 - fVar4) * *(float *)(iVar7 + 0x10) +
              (fVar1 - fVar2) * *(float *)(*(int *)(iVar9 + 0x14) + 0x14) < 0.0) {
            iVar7 = *(int *)(iVar6 + 0x14);
            iVar9 = FUN_0056e0d0();
            iVar9 = *(int *)(iVar9 + 0x14);
            iVar6 = *(int *)(iVar6 + 0x14);
            iVar10 = FUN_0056e0d0();
            if (0.8 < *(float *)(iVar9 + 0x10) * *(float *)(iVar7 + 0x10) +
                      *(float *)(*(int *)(iVar10 + 0x14) + 0x14) * *(float *)(iVar6 + 0x14)) {
              FUN_0059c790();
              FUN_00411a00();
              cVar5 = FUN_0056a490();
              if (cVar5 == '\0') {
                return '\0';
              }
              FUN_0050c7c0();
              cVar5 = FUN_0050b830();
              if (cVar5 == '\0') {
                return '\x01';
              }
            }
          }
        }
      }
      if (iVar12 == 0) {
        return '\0';
      }
    } while( true );
  case 0xf:
    iVar12 = FUN_0056e0d0();
    if (iVar12 == 0) {
      return '\0';
    }
    FUN_0056e010();
    FUN_0056e090();
    FUN_0059c910();
    FUN_0056e010();
    FUN_0056e0d0();
    FUN_0056e010();
    cVar5 = FUN_0056a490();
    if (cVar5 == '\0') {
      return '\0';
    }
    FUN_0056e010();
    FUN_0040fe60();
    FUN_0056e010();
    pfVar11 = (float *)FUN_0040fe60();
    fVar3 = *pfVar11;
    fVar4 = pfVar11[1];
    fVar14 = (float10)FUN_004082c0();
    if (((float10)44.0 < fVar14) &&
       (pfVar11 = (float *)FUN_0056e090(),
       0.0 < fVar3 * *pfVar11 + pfVar11[2] * 0.0 + fVar4 * pfVar11[1])) {
      return '\0';
    }
    fVar14 = (float10)FUN_004082c0();
    bVar13 = fVar14 < (float10)3.0 |
             (byte)((ushort)((ushort)(NAN(fVar14) || NAN((float10)3.0)) << 10) >> 8);
    goto LAB_0051e8cb;
  case 0x10:
    iVar12 = FUN_0056e0d0();
    if (iVar12 == 0) {
      return '\0';
    }
    FUN_0056e010();
    FUN_0056e090();
    FUN_0059c910();
    fVar14 = (float10)FUN_0053cc70();
    fcos(fVar14 + (float10)1.0471976);
    fsin(fVar14 + (float10)1.0471976);
    FUN_0059c910();
    FUN_0056e010();
    FUN_00569750();
    cVar5 = FUN_006e8580();
    if ((cVar5 != '\0') && (iVar12 = FUN_0056e0d0(), iVar12 != 0)) {
      FUN_0056e0d0();
    }
    FUN_0056e010();
    cVar5 = FUN_0056a490();
    if (cVar5 == '\0') {
      return '\0';
    }
    FUN_0056e010();
    FUN_0040fe60();
    fVar14 = (float10)FUN_004082c0();
    if ((float10)50.0 < fVar14) {
      return '\0';
    }
    fVar14 = (float10)FUN_004082c0();
    bVar13 = fVar14 < (float10)3.0 |
             (byte)((ushort)((ushort)(NAN(fVar14) || NAN((float10)3.0)) << 10) >> 8);
    goto LAB_0051e8cb;
  case 0x11:
    iVar12 = FUN_0056e0d0();
    if (iVar12 == 0) {
      return '\0';
    }
    FUN_0056e010();
    FUN_0056e090();
    FUN_0059c910();
    fVar14 = (float10)FUN_0053cc70();
    fcos(fVar14 + (float10)3.3161256);
    fsin(fVar14 + (float10)3.3161256);
    FUN_0059c910();
    FUN_0056e010();
    FUN_00569750();
    cVar5 = FUN_006e8580();
    if ((cVar5 != '\0') && (iVar12 = FUN_0056e0d0(), iVar12 != 0)) {
      FUN_0056e0d0();
    }
    FUN_0056e010();
    cVar5 = FUN_0056a490();
    if (cVar5 == '\0') {
      return '\0';
    }
    FUN_0056e010();
    FUN_0040fe60();
    FUN_0056e010();
    pfVar11 = (float *)FUN_0040fe60();
    fVar3 = *pfVar11;
    fVar4 = pfVar11[1];
    fVar14 = (float10)FUN_004082c0();
    if (((float10)50.0 < fVar14) &&
       (pfVar11 = (float *)FUN_0056e090(),
       0.0 < fVar3 * *pfVar11 + pfVar11[2] * 0.0 + fVar4 * pfVar11[1])) {
      return '\0';
    }
    fVar14 = (float10)FUN_004082c0();
    bVar13 = fVar14 < (float10)_FUN_00858ca0 |
             (byte)((ushort)((ushort)(NAN(fVar14) || NAN((float10)_FUN_00858ca0)) << 10) >> 8);
    goto LAB_0051e8cb;
  case 0x12:
    FUN_0056e010();
    iVar12 = FUN_0056e0d0();
    if (iVar12 != 0) {
      FUN_0056e0d0();
    }
    FUN_0056e090();
    fVar14 = (float10)FUN_0053cc70();
    fcos(fVar14 + (float10)2.5307274);
    fsin(fVar14 + (float10)2.5307274);
    FUN_0059c910();
    fVar14 = (float10)FUN_005696c0();
    if (((fVar14 != (float10)1.0) && (cVar5 = FUN_006e8580(), cVar5 != '\0')) &&
       (iVar12 = FUN_0056e0d0(), iVar12 != 0)) {
      FUN_0056e0d0();
    }
    FUN_0056e010();
    cVar5 = FUN_0056a490();
    if (cVar5 == '\0') {
      return '\0';
    }
    FUN_0056e010();
    FUN_0040fe60();
    fVar14 = (float10)FUN_004082c0();
    if ((float10)57.0 < fVar14) {
      return '\0';
    }
    fVar14 = (float10)FUN_004082c0();
    if (fVar14 < (float10)1.0) {
      return '\0';
    }
    goto LAB_0051e8e0;
  case 0x13:
    FUN_0056e010();
    iVar12 = FUN_0056e0d0();
    if (iVar12 != 0) {
      FUN_0056e0d0();
    }
    FUN_0056e090();
    fVar14 = (float10)FUN_0053cc70();
    fcos(fVar14 + (float10)0.4886922);
    fsin(fVar14 + (float10)0.4886922);
    FUN_0059c910();
    fVar14 = (float10)FUN_005696c0();
    if (((fVar14 != (float10)1.0) && (cVar5 = FUN_006e8580(), cVar5 != '\0')) &&
       (iVar12 = FUN_0056e0d0(), iVar12 != 0)) {
      FUN_0056e0d0();
    }
    FUN_0056e010();
    cVar5 = FUN_0056a490();
    if (cVar5 == '\0') {
      return '\0';
    }
    FUN_0056e010();
    FUN_0040fe60();
    fVar14 = (float10)FUN_004082c0();
    if ((float10)36.0 < fVar14) {
      return '\0';
    }
    fVar14 = (float10)FUN_004082c0();
    bVar13 = fVar14 < (float10)_FUN_00858ca0 |
             (byte)((ushort)((ushort)(NAN(fVar14) || NAN((float10)_FUN_00858ca0)) << 10) >> 8);
LAB_0051e8cb:
    if ((POPCOUNT(bVar13) & 1U) != 0) {
      return '\0';
    }
LAB_0051e8e0:
    FUN_0050bec0();
    goto LAB_0051ffad;
  case 0x14:
    cVar5 = thunk_FUN_00409b4b();
    break;
  case 0x15:
    cVar5 = thunk_FUN_00401279();
    break;
  case 0x16:
    cVar5 = FUN_0051b850();
    break;
  case 0x17:
    cVar5 = thunk_FUN_00401dc0();
    break;
  case 0x18:
  case 0x19:
    DAT_00b6f059 = 0;
    return '\0';
  case 0x1a:
    cVar5 = FUN_0051c760();
    break;
  case 0x1b:
    cVar5 = thunk_FUN_0040801d();
    break;
  case 0x1c:
    cVar5 = FUN_0051d100();
    break;
  case 0x1d:
    FUN_0056e120();
    FUN_0050c7c0();
    return '\x01';
  }
  if (cVar5 == '\0') {
switchD_0051e580_caseD_4:
    return '\0';
  }
LAB_0051ffad:
  FUN_0056e120();
  FUN_0050c7c0();
  FUN_0050b830();
  cVar5 = FUN_0040188b();
  return cVar5;
}

