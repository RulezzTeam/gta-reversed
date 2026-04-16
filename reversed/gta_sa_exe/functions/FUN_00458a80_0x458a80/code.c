/*
 * Decompiled function
 * Entry address: 0x458a80
 * Signature: undefined FUN_00458a80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: FUN_005696c0 @ 0x5696c0 | (global)
 * CALLEE: FUN_0056e010 @ 0x56e010 | (global)
 * CALLEE: FUN_00456450 @ 0x456450 | (global)
 * CALLEE: FUN_0056a490 @ 0x56a490 | (global)
 * CALLEE: FUN_00569e20 @ 0x569e20 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: float10 | float10
 * TYPE: uint | uint
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00458a80(float param_1,float param_2,float param_3,float *param_4,float *param_5,
                 float *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  uint uVar6;
  float *pfVar7;
  float *pfVar8;
  int iVar9;
  float10 fVar10;
  char cStack_a5;
  int iStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_38;
  float fStack_34;
  undefined1 auStack_30 [12];
  undefined1 auStack_24 [12];
  undefined1 auStack_18 [12];
  undefined1 auStack_c [12];
  
  fStack_78 = param_1;
  fStack_74 = param_2;
  fStack_70 = param_3;
  iStack_a4 = 0;
  do {
    fVar3 = fStack_70;
    fVar4 = fStack_74;
    fStack_a0 = fStack_78;
    fStack_9c = fStack_74;
    uVar6 = _rand();
    fStack_94 = (float)(uVar6 & 0xff);
    fVar10 = (float10)fsin((float10)(int)fStack_94 * (float10)0.024543693);
    fVar1 = (float)(fVar10 * (float10)1.5 + (float10)param_1);
    fVar10 = (float10)fcos((float10)(int)fStack_94 * (float10)0.024543693);
    fVar2 = (float)(fVar10 * (float10)1.5 + (float10)fStack_9c);
    fStack_a0 = fVar1;
    fStack_9c = fVar2;
    fVar10 = (float10)FUN_005696c0(fVar1,fVar2,fVar3,&cStack_a5,0);
    fStack_98 = (float)(fVar10 + (float10)0.5);
    if (cStack_a5 != '\0') {
      fStack_88 = param_3 + 0.3;
      fStack_90 = fStack_78;
      fStack_8c = fVar4;
      fStack_84 = fStack_a0 - fStack_78;
      fStack_80 = fStack_9c - fVar4;
      fStack_94 = fStack_98 - fStack_88;
      fVar3 = (SQRT(fStack_84 * fStack_84 + fStack_80 * fStack_80 + fStack_94 * fStack_94) + 0.4) /
              SQRT(fStack_84 * fStack_84 + fStack_80 * fStack_80 + fStack_94 * fStack_94);
      fStack_38 = fStack_80 * fVar3;
      fStack_34 = fStack_94 * fVar3;
      fStack_54 = fStack_84 * fVar3 + fStack_78;
      fStack_50 = fStack_38 + fVar4;
      fStack_4c = fStack_34 + fStack_88;
      fStack_7c = fStack_94;
      fStack_68 = fStack_80;
      fStack_64 = fStack_94;
      fStack_60 = fStack_84;
      fStack_5c = fStack_80;
      fStack_58 = fStack_94;
      fStack_48 = fStack_54;
      fStack_44 = fStack_50;
      fStack_40 = fStack_4c;
      pfVar7 = (float *)FUN_0056e010(auStack_18,0xffffffff);
      pfVar8 = (float *)FUN_0056e010(auStack_30,0xffffffff);
      iVar9 = FUN_0056e010(auStack_24,0xffffffff);
      fStack_94 = fStack_9c - *(float *)(iVar9 + 4);
      iVar9 = FUN_0056e010(auStack_c,0xffffffff);
      fVar4 = fStack_98;
      if (_FUN_00858ca0 <
          SQRT((fStack_a0 - *pfVar7) * (fStack_a0 - *pfVar8) +
               (fStack_9c - *(float *)(iVar9 + 4)) * fStack_94)) {
        if ((0x10 < iStack_a4) ||
           (cVar5 = FUN_00456450(fVar1,fVar2,fStack_98,0x3fa66666), cVar5 == '\0'))
        goto LAB_00458cf8;
      }
      else if (0x10 < iStack_a4) {
LAB_00458cf8:
        cVar5 = FUN_0056a490(&fStack_48,&fStack_90,1,iStack_a4 < 0x10,0,iStack_a4 < 0x10,0,0,0);
        if ((cVar5 != '\0') &&
           ((0x10 < iStack_a4 ||
            (iVar9 = FUN_00569e20(fVar1,fVar2,fVar4,0x3f99999a,0,0,1,0,0,0,0), iVar9 == 0)))) {
          *param_4 = fStack_a0;
          *param_5 = fStack_9c;
          *param_6 = fStack_98;
          return;
        }
      }
    }
    iStack_a4 = iStack_a4 + 1;
    if (0x1f < iStack_a4) {
      *param_4 = param_1;
      *param_5 = param_2;
      *param_6 = param_3 + 0.4;
      return;
    }
  } while( true );
}

