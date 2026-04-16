/*
 * Decompiled function
 * Entry address: 0x545999
 * Signature: undefined FUN_00545999(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005430a0 @ 0x5430a0 | (global)
 * CALLEE: FUN_00542ce0 @ 0x542ce0 | (global)
 * CALLEE: FUN_0059c790 @ 0x59c790 | (global)
 * CALLEE: FUN_0059c730 @ 0x59c730 | (global)
 * CALLEE: FUN_00543220 @ 0x543220 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: bool | bool
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00545999(void)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int in_EAX;
  float *pfVar9;
  int unaff_ESI;
  int unaff_EDI;
  bool in_ZF;
  float fStack00000010;
  float in_stack_0000002c;
  float in_stack_00000030;
  float in_stack_00000034;
  float in_stack_00000038;
  float in_stack_0000003c;
  float in_stack_00000040;
  float in_stack_00000044;
  float in_stack_00000048;
  float in_stack_0000004c;
  float in_stack_00000050;
  float in_stack_00000054;
  float in_stack_00000058;
  float in_stack_0000005c;
  float in_stack_00000060;
  float in_stack_00000064;
  float in_stack_00000068;
  float in_stack_0000006c;
  float in_stack_00000070;
  float in_stack_00000074;
  float in_stack_00000078;
  float in_stack_0000007c;
  float in_stack_00000088;
  float in_stack_00000094;
  float *in_stack_00000098;
  
  pfVar9 = in_stack_00000098;
  if ((in_ZF) || ((*(byte *)(unaff_EDI + 0x40) & 0x10) == 0)) {
    if (in_EAX == 0) {
      if ((*(byte *)(unaff_EDI + 0x40) & 0x10) == 0) {
        iVar1 = *(int *)(unaff_ESI + 0x14);
        fVar2 = *in_stack_00000098 - *(float *)(iVar1 + 0x30);
        in_stack_0000003c = in_stack_00000098[1] - *(float *)(iVar1 + 0x34);
        in_stack_00000040 = in_stack_00000098[2] - *(float *)(iVar1 + 0x38);
        iVar1 = *(int *)(unaff_EDI + 0x14);
        fVar3 = *in_stack_00000098 - *(float *)(iVar1 + 0x30);
        fVar4 = in_stack_00000098[1] - *(float *)(iVar1 + 0x34);
        fVar5 = in_stack_00000098[2] - *(float *)(iVar1 + 0x38);
        in_stack_00000038 = fVar2;
        FUN_00542ce0(&stack0x00000044,fVar2,in_stack_0000003c,in_stack_00000040);
        FUN_00542ce0(&stack0x00000050,fVar3,fVar4,fVar5);
        fVar7 = in_stack_00000044 * pfVar9[4] +
                in_stack_0000004c * pfVar9[6] + in_stack_00000048 * pfVar9[5];
        fVar6 = in_stack_00000050 * pfVar9[4] +
                in_stack_00000058 * pfVar9[6] + in_stack_00000054 * pfVar9[5];
        if (ABS(fVar7) < _DAT_008cd7cc * _DAT_008cd7c8) {
          in_stack_00000094 = _DAT_008cd7c4 * in_stack_00000094;
        }
        in_stack_00000068 = in_stack_00000044 - fVar7 * pfVar9[4];
        in_stack_00000030 = in_stack_00000048 - fVar7 * pfVar9[5];
        in_stack_00000034 = in_stack_0000004c - fVar7 * pfVar9[6];
        in_stack_00000088 = fVar6 * pfVar9[6];
        in_stack_00000044 = in_stack_00000050 - fVar6 * pfVar9[4];
        fVar6 = in_stack_00000054 - fVar6 * pfVar9[5];
        fVar8 = SQRT(in_stack_00000030 * in_stack_00000030 +
                     in_stack_00000034 * in_stack_00000034 + in_stack_00000068 * in_stack_00000068);
        fVar6 = SQRT(fVar6 * fVar6 +
                     (in_stack_00000058 - in_stack_00000088) *
                     (in_stack_00000058 - in_stack_00000088) + in_stack_00000044 * in_stack_00000044
                    );
        fVar7 = 1.0 / fVar8;
        in_stack_0000002c = in_stack_00000068 * fVar7;
        in_stack_00000030 = in_stack_00000030 * fVar7;
        in_stack_00000034 = in_stack_00000034 * fVar7;
        FUN_0059c790(&stack0x0000005c,*(undefined4 *)(unaff_ESI + 0x14),unaff_ESI + 0xa4);
        in_stack_00000068 = in_stack_00000038 - in_stack_0000005c;
        in_stack_0000006c = in_stack_0000003c - in_stack_00000060;
        in_stack_00000070 = in_stack_00000040 - in_stack_00000064;
        pfVar9 = (float *)FUN_0059c730(&stack0x00000080,&stack0x00000068,&stack0x0000002c);
        fStack00000010 =
             1.0 / (1.0 / *(float *)(unaff_ESI + 0x8c) +
                   (pfVar9[2] * pfVar9[2] + pfVar9[1] * pfVar9[1] + *pfVar9 * *pfVar9) /
                   *(float *)(unaff_ESI + 0x90));
        FUN_0059c790(&stack0x00000074,*(undefined4 *)(unaff_EDI + 0x14),unaff_EDI + 0xa4);
        in_stack_00000068 = fVar3 - in_stack_00000074;
        in_stack_0000006c = fVar4 - in_stack_00000078;
        in_stack_00000070 = fVar5 - in_stack_0000007c;
        pfVar9 = (float *)FUN_0059c730(&stack0x00000080,&stack0x00000068,&stack0x0000002c);
        in_stack_0000004c =
             1.0 / (1.0 / *(float *)(unaff_EDI + 0x8c) +
                   (pfVar9[2] * pfVar9[2] + pfVar9[1] * pfVar9[1] + *pfVar9 * *pfVar9) /
                   *(float *)(unaff_EDI + 0x90));
        fVar7 = (fStack00000010 * fVar8 + fVar6 * in_stack_0000004c) /
                (in_stack_0000004c + fStack00000010);
        if (0.0 < fVar8 - fVar7) {
          fStack00000010 = (fVar7 - fVar8) * fStack00000010;
          in_stack_0000004c = (fVar7 - fVar6) * in_stack_0000004c;
          if (fStack00000010 < -in_stack_00000094) {
            fStack00000010 = -in_stack_00000094;
          }
          if (in_stack_00000094 < in_stack_0000004c) {
            in_stack_0000004c = in_stack_00000094;
          }
          in_stack_00000050 = in_stack_0000002c * fStack00000010;
          in_stack_00000054 = in_stack_00000030 * fStack00000010;
          in_stack_00000058 = in_stack_00000034 * fStack00000010;
          in_stack_00000044 = in_stack_0000002c * in_stack_0000004c;
          in_stack_00000048 = in_stack_00000030 * in_stack_0000004c;
          in_stack_0000004c = in_stack_00000034 * in_stack_0000004c;
          if ((*(byte *)(unaff_ESI + 0x40) & 4) == 0) {
            FUN_00543220(in_stack_00000050,in_stack_00000054,in_stack_00000058,fVar2,
                         in_stack_0000003c,in_stack_00000040);
          }
          if ((*(byte *)(unaff_EDI + 0x40) & 4) == 0) {
            FUN_00543220(in_stack_00000044,in_stack_00000048,in_stack_0000004c,fVar3,fVar4,fVar5);
          }
          return 1;
        }
      }
      else if ((*(byte *)(unaff_ESI + 0x36) & 7) != 2) {
        iVar1 = *(int *)(unaff_ESI + 0x14);
        fVar2 = *in_stack_00000098 - *(float *)(iVar1 + 0x30);
        in_stack_00000030 = in_stack_00000098[1] - *(float *)(iVar1 + 0x34);
        in_stack_00000034 = in_stack_00000098[2] - *(float *)(iVar1 + 0x38);
        in_stack_0000002c = fVar2;
        FUN_00542ce0(&stack0x00000044,fVar2,in_stack_00000030,in_stack_00000034);
        fVar3 = in_stack_00000044 * pfVar9[4] +
                in_stack_0000004c * pfVar9[6] + in_stack_00000048 * pfVar9[5];
        fVar4 = pfVar9[4] * *(float *)(unaff_EDI + 0x44) +
                *(float *)(unaff_EDI + 0x48) * pfVar9[5] + *(float *)(unaff_EDI + 0x4c) * pfVar9[6];
        in_stack_0000007c = fVar3 * pfVar9[6];
        in_stack_00000038 = in_stack_00000044 - fVar3 * pfVar9[4];
        in_stack_0000003c = in_stack_00000048 - fVar3 * pfVar9[5];
        in_stack_00000040 = in_stack_0000004c - in_stack_0000007c;
        in_stack_0000005c = fVar4 * pfVar9[4];
        in_stack_00000060 = fVar4 * pfVar9[5];
        fVar6 = *(float *)(unaff_EDI + 0x44) - in_stack_0000005c;
        fVar5 = *(float *)(unaff_EDI + 0x48) - in_stack_00000060;
        fVar3 = *(float *)(unaff_EDI + 0x4c) - fVar4 * pfVar9[6];
        fVar4 = SQRT(in_stack_0000003c * in_stack_0000003c +
                     in_stack_00000040 * in_stack_00000040 + in_stack_00000038 * in_stack_00000038);
        fVar3 = SQRT(fVar5 * fVar5 + fVar3 * fVar3 + fVar6 * fVar6);
        fVar5 = 1.0 / fVar4;
        in_stack_00000038 = in_stack_00000038 * fVar5;
        in_stack_0000003c = in_stack_0000003c * fVar5;
        in_stack_00000040 = in_stack_00000040 * fVar5;
        FUN_0059c790(&stack0x00000068,*(undefined4 *)(unaff_ESI + 0x14),unaff_ESI + 0xa4);
        in_stack_0000005c = in_stack_0000002c - in_stack_00000068;
        in_stack_00000060 = in_stack_00000030 - in_stack_0000006c;
        in_stack_00000064 = in_stack_00000034 - in_stack_00000070;
        pfVar9 = (float *)FUN_0059c730(&stack0x00000080,&stack0x0000005c,&stack0x00000038);
        in_stack_0000004c = *(float *)(unaff_EDI + 0x8c);
        fStack00000010 =
             1.0 / (1.0 / *(float *)(unaff_ESI + 0x8c) +
                   (pfVar9[2] * pfVar9[2] + pfVar9[1] * pfVar9[1] + *pfVar9 * *pfVar9) /
                   *(float *)(unaff_ESI + 0x90));
        fVar5 = (fStack00000010 * fVar4 + in_stack_0000004c * fVar3) /
                (in_stack_0000004c + fStack00000010);
        if (0.0 < fVar4 - fVar5) {
          fStack00000010 = (fVar5 - fVar4) * fStack00000010;
          in_stack_0000004c = (fVar5 - fVar3) * in_stack_0000004c;
          in_stack_00000094 = DAT_00b7cb5c * in_stack_00000094;
          if (fStack00000010 < -in_stack_00000094) {
            fStack00000010 = -in_stack_00000094;
          }
          if (in_stack_00000094 < in_stack_0000004c) {
            in_stack_0000004c = in_stack_00000094;
          }
          in_stack_00000050 = in_stack_00000038 * fStack00000010;
          in_stack_00000054 = in_stack_0000003c * fStack00000010;
          in_stack_00000058 = in_stack_00000040 * fStack00000010;
          in_stack_00000044 = in_stack_00000038 * in_stack_0000004c;
          in_stack_00000048 = in_stack_0000003c * in_stack_0000004c;
          in_stack_0000004c = in_stack_00000040 * in_stack_0000004c;
          if ((*(byte *)(unaff_ESI + 0x40) & 4) == 0) {
            FUN_00543220(in_stack_00000050,in_stack_00000054,in_stack_00000058,fVar2,
                         in_stack_00000030,in_stack_00000034);
          }
          FUN_005430a0(in_stack_00000044,in_stack_00000048,in_stack_0000004c);
          return 1;
        }
      }
    }
    else if ((*(byte *)(unaff_EDI + 0x36) & 7) != 2) {
      iVar1 = *(int *)(unaff_EDI + 0x14);
      fVar2 = *in_stack_00000098 - *(float *)(iVar1 + 0x30);
      in_stack_00000030 = in_stack_00000098[1] - *(float *)(iVar1 + 0x34);
      in_stack_00000034 = in_stack_00000098[2] - *(float *)(iVar1 + 0x38);
      in_stack_0000002c = fVar2;
      FUN_00542ce0(&stack0x00000044,fVar2,in_stack_00000030,in_stack_00000034);
      fVar3 = *(float *)(unaff_ESI + 0x44) * pfVar9[4] +
              pfVar9[5] * *(float *)(unaff_ESI + 0x48) + pfVar9[6] * *(float *)(unaff_ESI + 0x4c);
      fVar4 = in_stack_00000044 * pfVar9[4] +
              in_stack_0000004c * pfVar9[6] + in_stack_00000048 * pfVar9[5];
      in_stack_0000007c = fVar3 * pfVar9[6];
      in_stack_00000038 = *(float *)(unaff_ESI + 0x44) - fVar3 * pfVar9[4];
      in_stack_0000003c = *(float *)(unaff_ESI + 0x48) - fVar3 * pfVar9[5];
      in_stack_00000040 = *(float *)(unaff_ESI + 0x4c) - in_stack_0000007c;
      in_stack_00000050 = fVar4 * pfVar9[4];
      in_stack_00000054 = fVar4 * pfVar9[5];
      fVar3 = in_stack_0000004c - fVar4 * pfVar9[6];
      fStack00000010 = *(float *)(unaff_ESI + 0x8c);
      fVar4 = SQRT(in_stack_00000038 * in_stack_00000038 +
                   in_stack_0000003c * in_stack_0000003c + in_stack_00000040 * in_stack_00000040);
      fVar3 = SQRT((in_stack_00000044 - in_stack_00000050) * (in_stack_00000044 - in_stack_00000050)
                   + (in_stack_00000048 - in_stack_00000054) *
                     (in_stack_00000048 - in_stack_00000054) + fVar3 * fVar3);
      fVar5 = 1.0 / fVar4;
      in_stack_00000038 = in_stack_00000038 * fVar5;
      in_stack_0000003c = in_stack_0000003c * fVar5;
      in_stack_00000040 = in_stack_00000040 * fVar5;
      FUN_0059c790(&stack0x0000005c,*(undefined4 *)(unaff_EDI + 0x14),unaff_EDI + 0xa4);
      in_stack_00000050 = in_stack_0000002c - in_stack_0000005c;
      in_stack_00000054 = in_stack_00000030 - in_stack_00000060;
      in_stack_00000058 = in_stack_00000034 - in_stack_00000064;
      pfVar9 = (float *)FUN_0059c730(&stack0x00000080,&stack0x00000050,&stack0x00000038);
      in_stack_0000004c =
           1.0 / (1.0 / *(float *)(unaff_EDI + 0x8c) +
                 (pfVar9[2] * pfVar9[2] + pfVar9[1] * pfVar9[1] + *pfVar9 * *pfVar9) /
                 *(float *)(unaff_EDI + 0x90));
      fVar5 = (fStack00000010 * fVar4 + fVar3 * in_stack_0000004c) /
              (in_stack_0000004c + fStack00000010);
      if (0.0 < fVar4 - fVar5) {
        fStack00000010 = (fVar5 - fVar4) * fStack00000010;
        in_stack_0000004c = (fVar5 - fVar3) * in_stack_0000004c;
        in_stack_00000094 = DAT_00b7cb5c * in_stack_00000094;
        if (fStack00000010 < -in_stack_00000094) {
          fStack00000010 = -in_stack_00000094;
        }
        if (in_stack_00000094 < in_stack_0000004c) {
          in_stack_0000004c = in_stack_00000094;
        }
        in_stack_00000050 = in_stack_00000038 * fStack00000010;
        in_stack_00000054 = in_stack_0000003c * fStack00000010;
        in_stack_00000058 = in_stack_00000040 * fStack00000010;
        in_stack_00000044 = in_stack_00000038 * in_stack_0000004c;
        in_stack_00000048 = in_stack_0000003c * in_stack_0000004c;
        in_stack_0000004c = in_stack_00000040 * in_stack_0000004c;
        FUN_005430a0(in_stack_00000050,in_stack_00000054,in_stack_00000058);
        if ((*(byte *)(unaff_EDI + 0x40) & 4) != 0) {
          return 1;
        }
        FUN_00543220(in_stack_00000044,in_stack_00000048,in_stack_0000004c,fVar2,in_stack_00000030,
                     in_stack_00000034);
        return 1;
      }
    }
  }
  else {
    fVar2 = *(float *)(unaff_ESI + 0x44) * in_stack_00000098[4] +
            *(float *)(unaff_ESI + 0x48) * in_stack_00000098[5] +
            *(float *)(unaff_ESI + 0x4c) * in_stack_00000098[6];
    fVar3 = *(float *)(unaff_EDI + 0x44) * in_stack_00000098[4] +
            *(float *)(unaff_EDI + 0x48) * in_stack_00000098[5] +
            *(float *)(unaff_EDI + 0x4c) * in_stack_00000098[6];
    in_stack_0000007c = fVar2 * in_stack_00000098[6];
    in_stack_00000050 = *(float *)(unaff_ESI + 0x44) - fVar2 * in_stack_00000098[4];
    in_stack_00000054 = *(float *)(unaff_ESI + 0x48) - fVar2 * in_stack_00000098[5];
    fVar6 = *(float *)(unaff_ESI + 0x4c) - in_stack_0000007c;
    fVar5 = *(float *)(unaff_EDI + 0x44) - fVar3 * in_stack_00000098[4];
    fVar4 = *(float *)(unaff_EDI + 0x48) - fVar3 * in_stack_00000098[5];
    fVar2 = *(float *)(unaff_EDI + 0x4c) - fVar3 * in_stack_00000098[6];
    fVar3 = SQRT(in_stack_00000054 * in_stack_00000054 +
                 fVar6 * fVar6 + in_stack_00000050 * in_stack_00000050);
    fVar2 = SQRT(fVar4 * fVar4 + fVar2 * fVar2 + fVar5 * fVar5);
    in_stack_00000040 = *(float *)(unaff_EDI + 0x8c);
    fVar4 = 1.0 / fVar3;
    in_stack_00000050 = in_stack_00000050 * fVar4;
    in_stack_00000054 = in_stack_00000054 * fVar4;
    in_stack_0000004c = *(float *)(unaff_ESI + 0x8c);
    fVar5 = (in_stack_0000004c * fVar3 + in_stack_00000040 * fVar2) /
            (in_stack_00000040 + in_stack_0000004c);
    if (0.0 < fVar3 - fVar5) {
      in_stack_0000004c = (fVar5 - fVar3) * in_stack_0000004c;
      in_stack_00000040 = (fVar5 - fVar2) * in_stack_00000040;
      fVar2 = -(DAT_00b7cb5c * in_stack_00000094);
      if (in_stack_0000004c < fVar2) {
        in_stack_0000004c = fVar2;
      }
      if (in_stack_0000004c < fVar2) {
        in_stack_0000004c = fVar2;
      }
      in_stack_00000044 = in_stack_00000050 * in_stack_0000004c;
      in_stack_00000048 = in_stack_00000054 * in_stack_0000004c;
      in_stack_0000004c = fVar4 * fVar6 * in_stack_0000004c;
      in_stack_00000038 = in_stack_00000050 * in_stack_00000040;
      in_stack_0000003c = in_stack_00000054 * in_stack_00000040;
      in_stack_00000040 = fVar4 * fVar6 * in_stack_00000040;
      FUN_005430a0(in_stack_00000044,in_stack_00000048,in_stack_0000004c);
      FUN_005430a0(in_stack_00000038,in_stack_0000003c,in_stack_00000040);
      return 1;
    }
  }
  return 0;
}

