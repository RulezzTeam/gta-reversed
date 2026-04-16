/*
 * Decompiled function
 * Entry address: 0x462aab
 * Signature: undefined FUN_00462aab(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00402033 @ 0x402033 | (global)
 * CALLEE: FUN_0056e010 @ 0x56e010 | (global)
 * CALLEE: FUN_0056e230 @ 0x56e230 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00460ee0 @ 0x460ee0 | (global)
 * CALLEE: FUN_0040fe90 @ 0x40fe90 | (global)
 * CALLEE: FUN_00420a10 @ 0x420a10 | (global)
 * CALLEE: FUN_0040fe30 @ 0x40fe30 | (global)
 * CALLEE: FUN_004619c0 @ 0x4619c0 | (global)
 * CALLEE: FUN_0040fe60 @ 0x40fe60 | (global)
 * CALLEE: FUN_0056ba00 @ 0x56ba00 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: ushort | ushort
 * TYPE: short | short
 * TYPE: uint | uint
 * TYPE: void * | void
 */

void FUN_00462aab(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  short sVar7;
  ushort uVar8;
  char cVar9;
  int in_EAX;
  float *pfVar10;
  int iVar11;
  uint uVar12;
  float *pfVar13;
  int iVar14;
  int in_ECX;
  int unaff_EBP;
  int unaff_ESI;
  int iVar15;
  float in_stack_0000001c;
  float in_stack_00000020;
  float in_stack_00000024;
  float in_stack_00000028;
  float in_stack_00000030;
  float in_stack_00000064;
  float in_stack_00000068;
  float in_stack_0000006c;
  void *in_stack_00000304;
  
  if (in_ECX <= in_EAX) {
    in_EAX = in_ECX;
  }
  if (in_EAX <= unaff_EBP) {
    iVar11 = (DAT_00b7cb4c & 0xf) * 0x1c;
    if ((&DAT_00a43ad0)[iVar11] != '\0') {
      fVar1 = *(float *)(&DAT_00a43ac0 + iVar11);
      fVar2 = *(float *)(&DAT_00a43acc + iVar11);
      fVar3 = *(float *)(&DAT_00a43abc + iVar11);
      fVar4 = *(float *)(&DAT_00a43ac8 + iVar11);
      fVar5 = *(float *)(&DAT_00a43ac4 + iVar11);
      fVar6 = *(float *)(&DAT_00a43ab8 + iVar11);
      pfVar10 = (float *)FUN_0056e010();
      fVar1 = (fVar1 + fVar2) * 0.5 - pfVar10[2];
      fVar3 = (fVar3 + fVar4) * 0.5 - pfVar10[1];
      fVar2 = (fVar5 + fVar6) * 0.5 - *pfVar10;
      if (90.0 <= SQRT(fVar1 * fVar1 + fVar3 * fVar3 + fVar2 * fVar2)) {
        (&DAT_00a43ad1)[iVar11] = 1;
      }
      else if ((&DAT_00a43ad1)[iVar11] != '\0') {
        FUN_004619c0();
        (&DAT_00a43ad1)[iVar11] = 0;
      }
    }
    FUN_0059acd0();
    FUN_0059acd0();
    ExceptionList = in_stack_00000304;
    return;
  }
  iVar11 = *(int *)(&DAT_0096f854 + (*(uint *)(&DAT_00a435a0 + unaff_EBP * 2) & 0xffff) * 4);
  if (iVar11 != unaff_ESI) {
    iVar15 = (*(uint *)(&DAT_00a435a0 + unaff_EBP * 2) >> 0x10) * 0x1c;
    sVar7 = *(short *)(iVar15 + 8 + iVar11);
    iVar15 = iVar15 + iVar11;
    pfVar10 = (float *)FUN_0056e010();
    fVar1 = *pfVar10 - (float)(int)sVar7 * 0.125;
    if ((-90.0 < fVar1) && (fVar1 < 90.0)) {
      sVar7 = *(short *)(iVar15 + 10);
      iVar11 = FUN_0056e010();
      fVar2 = *(float *)(iVar11 + 4) - (float)(int)sVar7 * 0.125;
      if ((-90.0 < fVar2) && ((fVar2 < 90.0 && (SQRT(fVar1 * fVar1 + fVar2 * fVar2) < 90.0)))) {
        if (*(char *)((int)&DAT_00a43438 + unaff_EBP) == '\0') {
          *(undefined1 *)((int)&DAT_00a43438 + unaff_EBP) = 1;
          iVar11 = FUN_0056e230();
          uVar8 = *(ushort *)(iVar11 + 0x1c);
          uVar12 = _rand();
          if (((uVar12 & 0x7f) < (uint)uVar8) && (cVar9 = FUN_00460ee0(), cVar9 != '\0')) {
            if (*(char *)(iVar15 + 0x16) == '\0') {
              iVar11 = 0;
              if (0 < DAT_00a43580) {
                do {
                  if (((unaff_EBP != iVar11) && (*(char *)((int)&DAT_00a43438 + iVar11) == '\0')) &&
                     (*(int *)(&DAT_0096f854 + (*(uint *)(&DAT_00a435a0 + iVar11 * 2) & 0xffff) * 4)
                      != 0)) {
                    pfVar10 = (float *)FUN_00420a10();
                    pfVar13 = (float *)FUN_00420a10();
                    if ((-30.0 < *pfVar10 - *pfVar13) && (*pfVar10 - *pfVar13 < 30.0)) {
                      iVar15 = FUN_00420a10();
                      iVar14 = FUN_00420a10();
                      fVar1 = *(float *)(iVar15 + 4) - *(float *)(iVar14 + 4);
                      if ((((-30.0 < fVar1) &&
                           ((fVar1 < 30.0 && (cVar9 = FUN_00460ee0(), cVar9 != '\0')))) &&
                          (in_stack_00000028 == in_stack_00000030)) &&
                         (0.7 < ABS(in_stack_00000068 * in_stack_00000020 +
                                    in_stack_0000006c * in_stack_00000024 +
                                    in_stack_00000064 * in_stack_0000001c))) {
                        FUN_00420a10();
                        FUN_0040fe30();
                        FUN_00420a10();
                        FUN_0040fe30();
                        cVar9 = FUN_0056ba00();
                        if (cVar9 == '\0') {
                          FUN_00420a10();
                          FUN_00420a10();
                          FUN_0040fe60();
                          FUN_0059c910();
                          FUN_0040fe90();
                          FUN_00420a10();
                          FUN_0040fe60();
                          FUN_0040fe90();
                          FUN_00420a10();
                          FUN_0040fe30();
                          FUN_004619c0();
                          *(undefined1 *)((int)&DAT_00a43438 + iVar11) = 1;
                          break;
                        }
                      }
                    }
                  }
                  iVar11 = iVar11 + 1;
                } while (iVar11 < DAT_00a43580);
              }
              if (iVar11 == DAT_00a43580) {
                FUN_0040fe90();
                FUN_00420a10();
                FUN_0040fe60();
                FUN_0040fe90();
                FUN_00420a10();
                FUN_0040fe30();
                FUN_004619c0();
              }
            }
            else {
              FUN_0040fe90();
              FUN_00420a10();
              FUN_0040fe30();
              FUN_0040fe90();
              FUN_00420a10();
              FUN_0040fe30();
              FUN_004619c0();
              FUN_0040fe90();
              FUN_00420a10();
              FUN_0040fe60();
              FUN_0040fe90();
              FUN_00420a10();
              FUN_0040fe60();
              FUN_004619c0();
            }
          }
        }
        goto LAB_00462aa6;
      }
    }
    *(undefined1 *)((int)&DAT_00a43438 + unaff_EBP) = 0;
  }
LAB_00462aa6:
  FUN_00402033();
  return;
}

