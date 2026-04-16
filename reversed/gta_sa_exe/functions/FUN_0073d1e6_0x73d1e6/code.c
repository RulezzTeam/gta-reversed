/*
 * Decompiled function
 * Entry address: 0x73d1e6
 * Signature: undefined FUN_0073d1e6(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00564a20 @ 0x564a20 | (global)
 * CALLEE: FUN_0054f560 @ 0x54f560 | (global)
 * CALLEE: FUN_0054f1b0 @ 0x54f1b0 | (global)
 * CALLEE: FUN_00417610 @ 0x417610 | (global)
 * TYPE: int | int
 * TYPE: float * | float
 * TYPE: undefined4 | undefined4
 * TYPE: short | short
 * TYPE: float10 | float10
 * TYPE: byte | byte
 */

void FUN_0073d1e6(undefined4 param_1,undefined4 param_2,short param_3,undefined4 param_4,int param_5
                 )

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  byte bVar8;
  float *pfVar9;
  int iVar10;
  int iVar11;
  float *pfVar12;
  float *pfVar13;
  float *pfVar14;
  float10 fVar15;
  float fStack00000018;
  float fStack0000001c;
  float fStack00000020;
  float fStack00000024;
  float in_stack_00000028;
  undefined4 in_stack_0000002c;
  int in_stack_00000030;
  int in_stack_00000034;
  int in_stack_00000038;
  float in_stack_0000003c;
  float in_stack_00000040;
  short sStack00000044;
  float fStack00000048;
  float fStack0000004c;
  undefined4 uStack00000050;
  float fStack00000054;
  float fStack00000058;
  undefined4 uStack0000005c;
  int in_stack_000000a4;
  int in_stack_000000a8;
  float *in_stack_000000ac;
  float *in_stack_000000b0;
  
  pfVar13 = in_stack_000000b0;
  pfVar9 = in_stack_000000ac;
  fStack00000018 = *in_stack_000000b0 - *in_stack_000000ac;
  fStack00000054 = *in_stack_000000ac;
  fStack0000001c = in_stack_000000b0[1] - in_stack_000000ac[1];
  fStack00000058 = in_stack_000000ac[1];
  param_4 = in_stack_000000b0[2] - in_stack_000000ac[2];
  fStack00000048 = *in_stack_000000b0;
  fStack0000004c = in_stack_000000b0[1];
  uStack0000005c = 0;
  uStack00000050 = 0;
  fStack00000020 = param_4;
  fStack00000024 = fStack00000018;
  FUN_00564a20(in_stack_000000ac,
               SQRT(fStack00000018 * fStack00000018 +
                    fStack0000001c * fStack0000001c + param_4 * param_4),1,&param_3,0xf,
               &stack0x00000060,0,1,0,0,0);
  iVar7 = in_stack_000000a4;
  param_4 = 10000.0;
  in_stack_00000040 =
       (pfVar13[2] - pfVar9[2]) /
       SQRT(fStack00000018 * fStack00000018 +
            fStack0000001c * fStack0000001c + fStack00000020 * fStack00000020);
  param_5 = 0;
  if (0 < param_3) {
    do {
      iVar11 = *(int *)(&stack0x00000060 + (short)param_5 * 4);
      piVar1 = (int *)(&stack0x00000060 + (short)param_5 * 4);
      if ((iVar7 != iVar11) && (in_stack_000000a8 != iVar11)) {
        bVar8 = *(byte *)(iVar11 + 0x36) >> 3;
        if (((bVar8 != 6) && (bVar8 != 7)) &&
           (((*(byte *)(iVar11 + 0x36) & 7) != 2 || ((*(uint *)(iVar11 + 0x40) & 0x20000000) == 0)))
           ) {
          if (*(int *)(iVar7 + 0x14) == 0) {
            FUN_0054f560();
            FUN_0054f1b0(*(undefined4 *)(iVar7 + 0x14));
          }
          iVar11 = *piVar1;
          in_stack_00000038 = *(int *)(iVar7 + 0x14);
          if (*(int *)(iVar11 + 0x14) == 0) {
            FUN_0054f560();
            FUN_0054f1b0(*(undefined4 *)(iVar11 + 0x14));
          }
          in_stack_00000034 = *(int *)(iVar11 + 0x14);
          if (*(int *)(iVar7 + 0x14) == 0) {
            FUN_0054f560();
            FUN_0054f1b0(*(undefined4 *)(iVar7 + 0x14));
          }
          iVar11 = *(int *)(iVar7 + 0x14);
          iVar10 = *piVar1;
          if (*(int *)(iVar10 + 0x14) == 0) {
            FUN_0054f560();
            FUN_0054f1b0(*(undefined4 *)(iVar10 + 0x14));
          }
          iVar10 = *(int *)(iVar10 + 0x14);
          if (*(int *)(iVar7 + 0x14) == 0) {
            FUN_0054f560();
            FUN_0054f1b0(*(undefined4 *)(iVar7 + 0x14));
          }
          iVar2 = *piVar1;
          in_stack_00000030 = *(int *)(iVar7 + 0x14);
          if (*(int *)(iVar2 + 0x14) == 0) {
            FUN_0054f560();
            FUN_0054f1b0(*(undefined4 *)(iVar2 + 0x14));
          }
          iVar2 = *(int *)(iVar2 + 0x14);
          if (*(int *)(iVar7 + 0x14) == 0) {
            FUN_0054f560();
            FUN_0054f1b0(*(undefined4 *)(iVar7 + 0x14));
          }
          iVar3 = *piVar1;
          iVar4 = *(int *)(iVar7 + 0x14);
          if (*(int *)(iVar3 + 0x14) == 0) {
            FUN_0054f560();
            FUN_0054f1b0(*(undefined4 *)(iVar3 + 0x14));
          }
          fVar5 = SQRT((*(float *)(iVar4 + 0x34) - *(float *)(*(int *)(iVar3 + 0x14) + 0x34)) *
                       (*(float *)(in_stack_00000030 + 0x34) - *(float *)(iVar2 + 0x34)) +
                       (*(float *)(in_stack_00000038 + 0x30) - *(float *)(in_stack_00000034 + 0x30))
                       * (*(float *)(iVar11 + 0x30) - *(float *)(iVar10 + 0x30)));
          if (*(int *)(iVar7 + 0x14) == 0) {
            FUN_0054f560();
            FUN_0054f1b0(*(undefined4 *)(iVar7 + 0x14));
          }
          iVar11 = *piVar1;
          iVar10 = *(int *)(iVar7 + 0x14);
          if (*(int *)(iVar11 + 0x14) == 0) {
            FUN_0054f560();
            FUN_0054f1b0(*(undefined4 *)(iVar11 + 0x14));
          }
          fVar6 = fVar5 * in_stack_00000040;
          if (0.0 <= *(float *)(iVar10 + 0x38) -
                     (fVar6 + *(float *)(*(int *)(iVar11 + 0x14) + 0x38))) {
            if (*(int *)(iVar7 + 0x14) == 0) {
              FUN_0054f560();
              FUN_0054f1b0(*(undefined4 *)(iVar7 + 0x14));
            }
            iVar11 = *piVar1;
            iVar10 = *(int *)(iVar7 + 0x14);
            if (*(int *)(iVar11 + 0x14) == 0) {
              FUN_0054f560();
              FUN_0054f1b0(*(undefined4 *)(iVar11 + 0x14));
            }
            fVar6 = *(float *)(iVar10 + 0x38) - (fVar6 + *(float *)(*(int *)(iVar11 + 0x14) + 0x38))
            ;
          }
          else {
            if (*(int *)(iVar7 + 0x14) == 0) {
              FUN_0054f560();
              FUN_0054f1b0(*(undefined4 *)(iVar7 + 0x14));
            }
            iVar11 = *piVar1;
            iVar10 = *(int *)(iVar7 + 0x14);
            if (*(int *)(iVar11 + 0x14) == 0) {
              FUN_0054f560();
              FUN_0054f1b0(*(undefined4 *)(iVar11 + 0x14));
            }
            fVar6 = -(*(float *)(iVar10 + 0x38) -
                     (fVar6 + *(float *)(*(int *)(iVar11 + 0x14) + 0x38)));
          }
          pfVar13 = in_stack_000000b0;
          pfVar9 = in_stack_000000ac;
          if (fVar6 * 3.0 < fVar5) {
            iVar11 = *piVar1;
            if (*(int *)(iVar11 + 0x14) == 0) {
              pfVar9 = (float *)(iVar11 + 4);
            }
            else {
              pfVar9 = (float *)(*(int *)(iVar11 + 0x14) + 0x30);
            }
            fStack00000024 = *pfVar9;
            in_stack_00000028 = pfVar9[1];
            in_stack_0000002c = 0;
            in_stack_0000003c =
                 *(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)(iVar11 + 0x22)] + 0x14) + 0x24);
            fVar15 = (float10)FUN_00417610(&stack0x00000054,&stack0x00000048,&stack0x00000024);
            pfVar13 = in_stack_000000b0;
            pfVar9 = in_stack_000000ac;
            if ((fVar15 < (float10)in_stack_0000003c * (float10)3.0) &&
               (fVar5 = SQRT(fVar5 * fVar5 + fVar6 * fVar6), fVar5 < param_4)) {
              _sStack00000044 = param_5;
              param_4 = fVar5;
            }
          }
        }
      }
      param_5 = param_5 + 1;
    } while ((short)param_5 < param_3);
    if (param_4 < 9000.0) {
      iVar7 = *(int *)(&stack0x00000060 + sStack00000044 * 4);
      pfVar12 = (float *)(*(int *)(iVar7 + 0x14) + 0x30);
      if (*(int *)(iVar7 + 0x14) == 0) {
        pfVar12 = (float *)(iVar7 + 4);
      }
      pfVar14 = (float *)(*(int *)(iVar7 + 0x14) + 0x30);
      if (*(int *)(iVar7 + 0x14) == 0) {
        pfVar14 = (float *)(iVar7 + 4);
      }
      iVar11 = *(int *)(iVar7 + 0x14) + 0x30;
      if (*(int *)(iVar7 + 0x14) == 0) {
        iVar11 = iVar7 + 4;
      }
      if (*(int *)(iVar7 + 0x14) == 0) {
        iVar10 = iVar7 + 4;
      }
      else {
        iVar10 = *(int *)(iVar7 + 0x14) + 0x30;
      }
      if (*(int *)(iVar7 + 0x14) == 0) {
        iVar7 = iVar7 + 4;
      }
      else {
        iVar7 = *(int *)(iVar7 + 0x14) + 0x30;
      }
      pfVar13[2] = (SQRT((pfVar13[1] - pfVar9[1]) * (pfVar13[1] - pfVar9[1]) +
                         (*pfVar13 - *pfVar9) * (*pfVar13 - *pfVar9)) /
                   SQRT((*pfVar12 - *pfVar9) * (*pfVar14 - *pfVar9) +
                        (*(float *)(iVar11 + 4) - pfVar9[1]) * (*(float *)(iVar10 + 4) - pfVar9[1]))
                   ) * ((*(float *)(iVar7 + 8) + 0.3) - pfVar9[2]) + pfVar9[2];
    }
  }
  return;
}

