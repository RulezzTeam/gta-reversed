/*
 * Decompiled function
 * Entry address: 0x741367
 * Signature: undefined FUN_00741367(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0054f560 @ 0x54f560 | (global)
 * CALLEE: FUN_0054f1b0 @ 0x54f1b0 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_00742bd0 @ 0x742bd0 | (global)
 * CALLEE: FUN_00411990 @ 0x411990 | (global)
 * CALLEE: FUN_0073f910 @ 0x73f910 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_0056a490 @ 0x56a490 | (global)
 * CALLEE: FUN_00737c00 @ 0x737c00 | (global)
 * CALLEE: FUN_00569e20 @ 0x569e20 | (global)
 * CALLEE: FUN_00737c80 @ 0x737c80 | (global)
 * CALLEE: FUN_00532010 @ 0x532010 | (global)
 * CALLEE: FUN_00602590 @ 0x602590 | (global)
 * CALLEE: FUN_004ac610 @ 0x4ac610 | (global)
 * CALLEE: FUN_004aba50 @ 0x4aba50 | (global)
 * CALLEE: FUN_004ab420 @ 0x4ab420 | (global)
 * CALLEE: FUN_004ac720 @ 0x4ac720 | (global)
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: short | short
 * TYPE: byte | byte
 * TYPE: char | char
 */

undefined4
FUN_00741367(undefined4 param_1,undefined4 param_2,int param_3,float *param_4,int param_5,
            float *param_6,undefined4 param_7)

{
  short sVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  float fVar7;
  uint *in_ECX;
  uint uVar8;
  undefined4 *puVar9;
  float fVar10;
  uint uVar11;
  float fVar12;
  undefined1 *puVar13;
  undefined4 uVar14;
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
  float fStack_3c;
  undefined1 auStack_38 [52];
  void *pvStack_4;
  
  pvStack_4 = ExceptionList;
  uVar11 = *in_ECX;
  if ((uVar11 == 0x23) || (uVar11 == 0x24)) {
    fStack_68 = *param_4;
    fStack_64 = param_4[1];
    fStack_60 = param_4[2];
    uVar11 = (uVar11 == 0x24) + 0x13;
    ExceptionList = &pvStack_4;
    if (((*(byte *)(param_3 + 0x36) & 7) == 3) &&
       (ExceptionList = &pvStack_4, cVar2 = FUN_005df8f0(), cVar2 != '\0')) {
      uVar8 = (uint)DAT_00b6f081;
      sVar1 = (&DAT_00b6f1a8)[uVar8 * 0x11c];
      if (((((sVar1 != 0x22) && (sVar1 != 7)) && (sVar1 != 8)) &&
          ((sVar1 != 0x33 && (sVar1 != 0x2a)))) &&
         ((sVar1 != 0x27 && ((sVar1 != 0x28 && (sVar1 != 0x34)))))) {
        ExceptionList = pvStack_4;
        return 0;
      }
      *param_4 = *param_4 + (float)(&DAT_00b6f32c)[uVar8 * 0x8e];
      param_4[1] = (float)(&DAT_00b6f330)[uVar8 * 0x8e] + param_4[1];
      fVar7 = (float)(&DAT_00b6f334)[uVar8 * 0x8e];
    }
    else {
      if (*(int *)(param_3 + 0x14) == 0) {
        FUN_0054f560();
        FUN_0054f1b0(*(undefined4 *)(param_3 + 0x14));
      }
      iVar5 = *(int *)(param_3 + 0x14);
      *param_4 = *param_4 + *(float *)(iVar5 + 0x10);
      param_4[1] = *(float *)(iVar5 + 0x14) + param_4[1];
      fVar7 = *(float *)(iVar5 + 0x18);
    }
    param_4[2] = fVar7 + param_4[2];
    if ((*(byte *)(param_3 + 0x36) & 7) == 3) {
      cVar2 = FUN_005df8f0();
      if (cVar2 == '\0') {
        if (param_5 == 0) {
          pfVar6 = param_6;
          if (param_6 == (float *)0x0) goto LAB_007418c1;
        }
        else if (*(int *)(param_5 + 0x14) == 0) {
          pfVar6 = (float *)(param_5 + 4);
        }
        else {
          pfVar6 = (float *)(*(int *)(param_5 + 0x14) + 0x30);
        }
        fStack_54 = pfVar6[2] - fStack_60;
        fStack_58 = pfVar6[1] - fStack_64;
        fStack_5c = *pfVar6 - fStack_68;
        fStack_44 = fStack_5c;
        fStack_40 = fStack_58;
        fStack_3c = fStack_54;
        FUN_0059c910();
        fStack_5c = fStack_68 + fStack_5c * 8.0;
        DAT_00b7cd68 = param_3;
        fStack_58 = fStack_58 * 8.0 + fStack_64;
        fStack_54 = fStack_54 * 8.0 + fStack_60;
        cVar2 = FUN_0056a490(&fStack_68,&fStack_5c,1,0,0,0,0,0,0);
        if (cVar2 == '\0') {
          DAT_00b7cd68 = 0;
          ExceptionList = pvStack_4;
          return 0;
        }
      }
      else {
        iVar5 = *(int *)(param_3 + 0x480);
        if (((*in_ECX == 0x24) && (cVar2 = FUN_00742bd0(0), cVar2 != '\0')) &&
           (*(int *)(iVar5 + 0x94) != 0)) {
          iVar4 = FUN_00411990();
          if (*(int *)(param_3 + 0x14) == 0) {
            puVar9 = (undefined4 *)(param_3 + 4);
          }
          else {
            puVar9 = (undefined4 *)(*(int *)(param_3 + 0x14) + 0x30);
          }
          param_5 = FUN_0073f910(*puVar9,puVar9[1],puVar9[2],*(undefined4 *)(iVar4 + 0x10),
                                 *(undefined4 *)(iVar4 + 0x14),*(undefined4 *)(iVar4 + 0x18),
                                 0x3f99999a,param_3,0,*(undefined4 *)(iVar5 + 0x98));
          if (((param_5 != 0) && (param_5 == *(int *)(iVar5 + 0x98))) &&
             (0x5dc < (uint)(DAT_00b7cb84 - *(int *)(iVar5 + 0x94)))) {
            DAT_00c8a84c = 0xff;
            DAT_00c8a84d = 0;
            DAT_00c8a84e = 0;
            DAT_00c8a85c = 0x3f800000;
            DAT_00c8a83c = 0;
            goto LAB_007418c1;
          }
        }
        uVar11 = 0x13;
        param_5 = 0;
      }
    }
LAB_007418c1:
    fStack_50 = *param_4;
    fStack_4c = param_4[1];
    fStack_48 = param_4[2];
  }
  else {
    ExceptionList = &pvStack_4;
    if (*(int *)(param_3 + 0x14) == 0) {
      ExceptionList = &pvStack_4;
      FUN_0054f560();
      FUN_0054f1b0(*(undefined4 *)(param_3 + 0x14));
    }
    iVar5 = *(int *)(param_3 + 0x14);
    pfVar6 = (float *)(iVar5 + 0x30);
    if (iVar5 == 0) {
      pfVar6 = (float *)(param_3 + 4);
    }
    fVar7 = (*param_4 - *pfVar6) * *(float *)(iVar5 + 0x10) +
            (param_4[2] - pfVar6[2]) * *(float *)(iVar5 + 0x18) +
            (param_4[1] - pfVar6[1]) * *(float *)(iVar5 + 0x14);
    if (fVar7 < 0.3) {
      if (iVar5 == 0) {
        FUN_0054f560();
        FUN_0054f1b0(*(undefined4 *)(param_3 + 0x14));
      }
      iVar5 = *(int *)(param_3 + 0x14);
      fVar7 = 0.3 - fVar7;
      fVar10 = *(float *)(iVar5 + 0x18);
      fVar12 = *(float *)(iVar5 + 0x14);
      *param_4 = fVar7 * *(float *)(iVar5 + 0x10) + *param_4;
      param_4[1] = fVar7 * fVar12 + param_4[1];
      param_4[2] = fVar7 * fVar10 + param_4[2];
    }
    fStack_50 = *param_4;
    fStack_4c = param_4[1];
    fStack_48 = param_4[2];
    iVar4 = *(int *)(param_3 + 0x14);
    iVar5 = iVar4 + 0x30;
    if (iVar4 == 0) {
      iVar5 = param_3 + 4;
    }
    if (0.0 < param_4[2] - *(float *)(iVar5 + 8)) {
      if (iVar4 == 0) {
        FUN_0054f560();
        FUN_0054f1b0(*(undefined4 *)(param_3 + 0x14));
      }
      iVar4 = *(int *)(param_3 + 0x14);
      fStack_50 = *(float *)(iVar4 + 0x10) * 0.6 + fStack_50;
      fStack_4c = fStack_4c + *(float *)(iVar4 + 0x14) * 0.6;
      fStack_48 = fStack_48 + *(float *)(iVar4 + 0x18) * 0.6;
    }
    pfVar6 = (float *)(iVar4 + 0x30);
    if (iVar4 == 0) {
      pfVar6 = (float *)(param_3 + 4);
    }
    fStack_60 = param_4[2] - pfVar6[2];
    fStack_64 = param_4[1] - pfVar6[1];
    fStack_68 = *param_4 - *pfVar6;
    fStack_44 = fStack_68;
    fStack_40 = fStack_64;
    fStack_3c = fStack_60;
    if (iVar4 == 0) {
      FUN_0054f560();
      FUN_0054f1b0(*(undefined4 *)(param_3 + 0x14));
    }
    iVar5 = *(int *)(param_3 + 0x14);
    fVar7 = fStack_68 * *(float *)(iVar5 + 0x10) +
            fStack_64 * *(float *)(iVar5 + 0x14) + fStack_60 * *(float *)(iVar5 + 0x18);
    if (iVar5 == 0) {
      FUN_0054f560();
      FUN_0054f1b0(*(undefined4 *)(param_3 + 0x14));
    }
    iVar5 = *(int *)(param_3 + 0x14);
    fStack_60 = param_4[2] - fVar7 * *(float *)(iVar5 + 0x18);
    fStack_64 = param_4[1] - fVar7 * *(float *)(iVar5 + 0x14);
    fStack_68 = *param_4 - fVar7 * *(float *)(iVar5 + 0x10);
    fStack_44 = fStack_68;
    fStack_40 = fStack_64;
    fStack_3c = fStack_60;
  }
  DAT_00b7cd68 = param_3;
  cVar2 = FUN_0056a490(&fStack_68,&fStack_50,1,1,0,1,0,0,0);
  if (cVar2 == '\0') {
    if ((uVar11 == 0x10) || (uVar11 == 0x27)) {
      if ((*(byte *)(param_3 + 0x36) & 7) == 3) {
        if (*(int *)(param_3 + 0x14) == 0) {
          FUN_0054f560();
          FUN_0054f1b0(*(undefined4 *)(param_3 + 0x14));
        }
        iVar5 = *(int *)(param_3 + 0x14);
        pfVar6 = (float *)(iVar5 + 0x30);
        if (iVar5 == 0) {
          pfVar6 = (float *)(param_3 + 4);
        }
        fStack_54 = pfVar6[2] - *(float *)(iVar5 + 0x18);
        fStack_64 = pfVar6[1] - *(float *)(iVar5 + 0x14);
        fStack_68 = *pfVar6 - *(float *)(iVar5 + 0x10);
        fStack_60 = fStack_54 - 0.4;
        fStack_5c = fStack_68;
        fStack_58 = fStack_64;
        iVar5 = FUN_00569e20(fStack_68,fStack_64,fStack_60,0x3e99999a,0,0,0,1,0,0,0);
        if (iVar5 == 0) {
          param_7 = 0;
          fVar7 = fStack_68;
          fVar10 = fStack_64;
          fVar12 = fStack_60;
          goto LAB_00741a51;
        }
        FUN_00737c00(param_3,uVar11,*param_4,param_4[1],param_4[2]);
      }
    }
    else {
      FUN_00737c00(param_3,uVar11,*param_4,param_4[1],param_4[2]);
    }
  }
  else {
    if (uVar11 == 0x13) {
      if (param_5 == 0) {
        pfVar6 = param_6;
        if (param_6 == (float *)0x0) goto LAB_00741a2f;
      }
      else if (*(int *)(param_5 + 0x14) == 0) {
        pfVar6 = (float *)(param_5 + 4);
      }
      else {
        pfVar6 = (float *)(*(int *)(param_5 + 0x14) + 0x30);
      }
      fStack_54 = pfVar6[2] - fStack_60;
      fStack_58 = pfVar6[1] - fStack_64;
      fStack_5c = *pfVar6 - fStack_68;
      fStack_44 = fStack_5c;
      fStack_40 = fStack_58;
      fStack_3c = fStack_54;
      FUN_0059c910();
      pfVar6 = &fStack_44;
      fVar7 = *param_4;
      fVar10 = param_4[1];
      fVar12 = param_4[2];
      uVar11 = 0x13;
    }
    else {
LAB_00741a2f:
      fVar7 = *param_4;
      fVar10 = param_4[1];
      fVar12 = param_4[2];
LAB_00741a51:
      pfVar6 = (float *)0x0;
    }
    FUN_00737c80(param_3,uVar11,fVar7,fVar10,fVar12,param_7,pfVar6,param_5);
  }
  DAT_00b7cd68 = 0;
  bVar3 = *(byte *)(param_3 + 0x36) & 7;
  if (bVar3 == 3) {
    FUN_00532010(0x11,param_3,param_3);
    iVar5 = param_3;
  }
  else {
    if ((bVar3 != 2) || (*(int *)(param_3 + 0x460) == 0)) goto LAB_00741b2b;
    FUN_00532010(1,param_3,*(int *)(param_3 + 0x460));
    iVar5 = *(int *)(param_3 + 0x460);
  }
  FUN_00602590(0x16,iVar5);
LAB_00741b2b:
  if (param_5 == 0) {
    if (param_6 == (float *)0x0) {
      fVar7 = *param_4;
      fVar10 = param_4[1];
      param_6 = param_4;
    }
    else {
      fVar7 = *param_6;
      fVar10 = param_6[1];
    }
  }
  else {
    iVar5 = *(int *)(param_5 + 0x14);
    if (iVar5 == 0) {
      fVar7 = *(float *)(param_5 + 4);
      fVar10 = *(float *)(param_5 + 8);
      param_6 = (float *)(param_5 + 4);
    }
    else {
      fVar7 = *(float *)(iVar5 + 0x30);
      fVar10 = *(float *)(iVar5 + 0x34);
      param_6 = (float *)(iVar5 + 0x30);
    }
  }
  uVar11 = *in_ECX;
  if ((uVar11 == 0x17) || (uVar11 == 0x11)) {
    uVar11 = 1;
  }
  else {
    uVar11 = uVar11 & 0xffffff00;
  }
  FUN_004ac610(param_3,*param_4,param_4[1],param_4[2],fVar7,fVar10,param_6[2],uVar11);
  puVar13 = auStack_38;
  uVar14 = 0;
  FUN_004aba50(puVar13,0);
  FUN_004ab420(puVar13,uVar14);
  FUN_004ac720();
  ExceptionList = pvStack_4;
  return 1;
}

