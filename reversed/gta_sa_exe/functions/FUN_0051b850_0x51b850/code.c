/*
 * Decompiled function
 * Entry address: 0x51b850
 * Signature: undefined FUN_0051b850(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_00407e04 @ 0x517130 | (global)
 * CALLEE: FUN_00403d60 @ 0x403d60 | (global)
 * CALLEE: FUN_0050d860 @ 0x50d860 | (global)
 * CALLEE: FUN_00564a20 @ 0x564a20 | (global)
 * CALLEE: FUN_0054f560 @ 0x54f560 | (global)
 * CALLEE: FUN_0054f1b0 @ 0x54f1b0 | (global)
 * CALLEE: thunk_FUN_004058ee @ 0x509a30 | (global)
 * CALLEE: FUN_00535300 @ 0x535300 | (global)
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_0056a490 @ 0x56a490 | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: FUN_00517400 @ 0x517400 | (global)
 * CALLEE: FUN_0056ba00 @ 0x56ba00 | (global)
 * CALLEE: FUN_0050dd70 @ 0x50dd70 | (global)
 * TYPE: short | short
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 * TYPE: float * | float
 * TYPE: float10 | float10
 * TYPE: bool | bool
 * TYPE: void * | void
 * TYPE: float[3] | float[3
 * TYPE: short[2] | short[2
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0051b850(void)

{
  char cVar1;
  short sVar2;
  int iVar3;
  float *pfVar4;
  int in_ECX;
  short sVar5;
  float fVar6;
  int iVar7;
  bool bVar8;
  float10 fVar9;
  float10 fVar10;
  int aiStackY_2040c [32426];
  float fStack_8fc;
  float fStack_8f8;
  float fStack_8f4;
  float fStack_8f0;
  short asStack_8ec [2];
  float fStack_8e8;
  float fStack_8e4;
  float fStack_8e0;
  float fStack_8dc;
  float fStack_8d8;
  float fStack_8d4;
  float fStack_8d0;
  short asStack_8cc [2];
  float fStack_8c8;
  float fStack_8c4;
  float fStack_8c0;
  float fStack_8bc;
  int iStack_8b8;
  float fStack_8b4;
  float fStack_8b0;
  float fStack_8ac;
  float fStack_8a8;
  float fStack_8a4;
  float fStack_8a0;
  float fStack_89c;
  float fStack_898;
  float fStack_894;
  float fStack_890;
  int iStack_88c;
  float afStack_888 [3];
  float fStack_87c;
  float fStack_878;
  float fStack_874;
  float fStack_870;
  float fStack_86c;
  float fStack_868;
  undefined4 uStack_860;
  undefined1 auStack_85c [4];
  undefined1 auStack_858 [12];
  undefined1 auStack_84c [20];
  undefined1 auStack_838 [44];
  int aiStack_80c [128];
  int aiStack_60c [128];
  int aiStack_40c [128];
  int aiStack_20c [128];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083c87e;
  pvStack_c = ExceptionList;
  DAT_00b6f059 = 0;
  if (*(int *)(in_ECX + 0x21c) == 0) {
    DAT_00b6f059 = 0;
    return 0;
  }
  if ((*(byte *)(*(int *)(in_ECX + 0x21c) + 0x36) & 7) != 2) {
    DAT_00b6f059 = 0;
    return 0;
  }
  ExceptionList = &pvStack_c;
  thunk_FUN_00407e04(&uStack_860,&fStack_8bc,&fStack_8c8,&fStack_898,&fStack_8e8,&fStack_87c,
                     &fStack_8dc,&fStack_8a4,&iStack_88c,afStack_888,&fStack_8f0,auStack_84c);
  fVar6 = DAT_00b7cb84;
  fStack_8f0 = DAT_00b7cb84;
  if ((DAT_00b70098 & 1) == 0) {
    DAT_00b70098 = DAT_00b70098 | 1;
    uStack_4 = 0;
    FUN_00403d60(&DAT_00b70080,0xc,2,FUN_00404350);
    uStack_4 = 0xffffffff;
  }
  if ((DAT_00b70098 & 2) == 0) {
    DAT_00b70098 = DAT_00b70098 | 2;
    DAT_00b7007c = DAT_008ccd74;
  }
  if ((DAT_008cc488 != 0x3a) || (DAT_008ccb9c < DAT_00b7cb4c - 1U)) {
    DAT_008cc488 = 0x3a;
    DAT_008ccba4 = DAT_008ccbb0 + (int)fVar6;
    DAT_00b6ec72 = '\0';
    DAT_008ccba0 = fVar6;
    DAT_00b7007c = DAT_008ccd74;
    FUN_0050d860();
    fStack_89c = fStack_8d4 * DAT_008ccd70;
    fStack_87c = fStack_8dc * DAT_008ccd70 * _DAT_008ccd6c + fStack_8c8;
    fStack_878 = fStack_8c4 + fStack_8d8 * DAT_008ccd70 * _DAT_008ccd6c;
    fStack_874 = fStack_8c0 + fStack_89c * _DAT_008ccd6c;
    FUN_00564a20(&fStack_87c,DAT_008ccd70,1,asStack_8ec,0x7f,aiStack_80c,0,0,0,1,1);
    fStack_8d4 = fStack_8d4 * DAT_008ccd68;
    afStack_888[0] = fStack_8dc * DAT_008ccd68 * _DAT_008ccd64;
    fStack_8a4 = fStack_8c8 - afStack_888[0];
    fStack_8a0 = fStack_8c4 - fStack_8d8 * DAT_008ccd68 * _DAT_008ccd64;
    fStack_89c = fStack_8c0 - fStack_8d4 * _DAT_008ccd64;
    FUN_00564a20(&fStack_8a4,DAT_008ccd68,1,asStack_8cc,0x7f,aiStack_60c,0,0,0,1,1);
    sVar5 = 0;
    iVar7 = 0;
    if (0 < asStack_8ec[0]) {
      do {
        iVar3 = aiStack_80c[iVar7];
        if (((*(uint *)(iVar3 + 0x1c) & 4) != 0) || ((*(uint *)(iVar3 + 0x1c) & 0x40000) != 0)) {
          if (*(int *)(iVar3 + 0x14) == 0) {
            FUN_0054f560();
            FUN_0054f1b0(*(undefined4 *)(iVar3 + 0x14));
          }
          if (0.9 < *(float *)(*(int *)(iVar3 + 0x14) + 0x28)) {
            iVar3 = aiStack_80c[iVar7];
            cVar1 = thunk_FUN_004058ee((int)*(short *)(iVar3 + 0x22));
            if (cVar1 != '\0') {
              aiStack_40c[sVar5] = iVar3;
              sVar5 = sVar5 + 1;
            }
          }
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < asStack_8ec[0]);
    }
    iVar7 = 0;
    iStack_8b8 = 0;
    if (0 < asStack_8cc[0]) {
      do {
        iVar3 = aiStack_60c[iVar7];
        if (((*(uint *)(iVar3 + 0x1c) & 4) != 0) || ((*(uint *)(iVar3 + 0x1c) & 0x40000) != 0)) {
          if (*(int *)(iVar3 + 0x14) == 0) {
            FUN_0054f560();
            FUN_0054f1b0(*(undefined4 *)(iVar3 + 0x14));
          }
          if (0.9 < *(float *)(*(int *)(iVar3 + 0x14) + 0x28)) {
            iVar3 = aiStack_60c[iVar7];
            cVar1 = thunk_FUN_004058ee((int)*(short *)(iVar3 + 0x22));
            if (cVar1 != '\0') {
              sVar2 = (short)iStack_8b8;
              iStack_8b8 = iStack_8b8 + 1;
              aiStack_20c[sVar2] = iVar3;
            }
          }
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < asStack_8cc[0]);
    }
    iStack_88c = (int)sVar5;
    bVar8 = false;
    fStack_8d0 = 0.0;
    if (iStack_88c < 1) {
      DAT_00b6ec72 = 1;
      ExceptionList = pvStack_c;
      return 0;
    }
    do {
      fVar6 = fStack_8f0;
      if (bVar8) goto LAB_0051bf9c;
      iVar7 = aiStack_40c[(int)fStack_8d0];
      if (((*(uint *)(iVar7 + 0x1c) & 4) != 0) || ((*(uint *)(iVar7 + 0x1c) & 0x40000) != 0)) {
        if (*(int *)(iVar7 + 0x14) == 0) {
          FUN_0054f560();
          FUN_0054f1b0(*(undefined4 *)(iVar7 + 0x14));
        }
        if ((0.9 < *(float *)(*(int *)(iVar7 + 0x14) + 0x28)) &&
           (cVar1 = thunk_FUN_004058ee((int)*(short *)(iVar7 + 0x22)), cVar1 != '\0')) {
          iVar3 = FUN_00535300();
          fStack_8fc = *(float *)(iVar3 + 0xc);
          fStack_8f8 = *(float *)(iVar3 + 0x10);
          fStack_8f4 = *(float *)(iVar3 + 0x14);
          if (*(int *)(iVar7 + 0x14) == 0) {
            FUN_0054f560();
            FUN_0054f1b0(*(undefined4 *)(iVar7 + 0x14));
          }
          pfVar4 = (float *)FUN_0059c890(afStack_888,*(undefined4 *)(iVar7 + 0x14),&fStack_8fc);
          fStack_8fc = *pfVar4;
          fStack_8f8 = pfVar4[1];
          fStack_8f4 = pfVar4[2];
          iVar7 = FUN_00535300();
          iVar3 = FUN_00535300();
          fStack_8bc = *(float *)(iVar7 + 0x14) - *(float *)(iVar3 + 8) * 0.5;
          fStack_8a8 = (float)_rand();
          fStack_8f4 = fStack_8f4 -
                       ((fStack_8bc - 1.0) * (float)(int)fStack_8a8 * 3.051851e-05 + 1.0);
          fStack_8e8 = fStack_8fc - fStack_8c8;
          fStack_8e4 = fStack_8f8 - fStack_8c4;
          fStack_8e0 = fStack_8f4 - fStack_8c0;
          fStack_8dc = fStack_8e8;
          fStack_8d8 = fStack_8e4;
          fStack_8d4 = fStack_8e0;
          FUN_0059c910();
          fStack_8e8 = fStack_8e8 + fStack_8c8;
          fStack_8e4 = fStack_8e4 + fStack_8c4;
          fStack_8e0 = fStack_8c0 + fStack_8e0;
          if ((0.0 < _DAT_008ccd60) &&
             (fVar6 = fStack_8d0, (int)fStack_8d0 < (int)(short)iStack_8b8)) {
            do {
              if (bVar8) break;
              iVar7 = aiStack_20c[(int)fVar6];
              if (((*(uint *)(iVar7 + 0x1c) & 4) != 0) || ((*(uint *)(iVar7 + 0x1c) & 0x40000) != 0)
                 ) {
                if (*(int *)(iVar7 + 0x14) == 0) {
                  FUN_0054f560();
                  FUN_0054f1b0(*(undefined4 *)(iVar7 + 0x14));
                }
                if ((0.9 < *(float *)(*(int *)(iVar7 + 0x14) + 0x28)) &&
                   (cVar1 = thunk_FUN_004058ee((int)*(short *)(iVar7 + 0x22)), cVar1 != '\0')) {
                  iVar3 = FUN_00535300();
                  fStack_8b4 = *(float *)(iVar3 + 0xc);
                  fStack_8b0 = *(float *)(iVar3 + 0x10);
                  fStack_8ac = *(float *)(iVar3 + 0x14);
                  if (*(int *)(iVar7 + 0x14) == 0) {
                    FUN_0054f560();
                    FUN_0054f1b0(*(undefined4 *)(iVar7 + 0x14));
                  }
                  pfVar4 = (float *)FUN_0059c890(auStack_858,*(undefined4 *)(iVar7 + 0x14),
                                                 &fStack_8b4);
                  fStack_8b4 = *pfVar4;
                  fStack_8b0 = pfVar4[1];
                  fStack_8ac = pfVar4[2];
                  iVar7 = FUN_00535300();
                  iVar3 = FUN_00535300();
                  fStack_8a8 = *(float *)(iVar7 + 0x14) - *(float *)(iVar3 + 8) * 0.5;
                  fStack_8bc = (float)_rand();
                  fStack_8ac = fStack_8ac -
                               ((fStack_8a8 - 1.0) * (float)(int)fStack_8bc * 3.051851e-05 + 1.0);
                  cVar1 = FUN_0056a490(&fStack_8fc,&fStack_8b4,1,0,0,0,0,1,1);
                  if ((cVar1 != '\0') &&
                     (cVar1 = FUN_0056a490(&fStack_8b4,&fStack_8e8,1,0,0,0,0,1,1), cVar1 != '\0')) {
                    fStack_898 = fStack_8fc;
                    fStack_894 = fStack_8f8;
                    fStack_890 = fStack_8f4;
                    DAT_00b70080 = fStack_8fc;
                    DAT_00b70084 = fStack_8f8;
                    DAT_00b70088 = fStack_8f4;
                    DAT_00b7008c = fStack_8b4;
                    DAT_00b70090 = fStack_8b0;
                    DAT_00b70094 = fStack_8ac;
                    bVar8 = true;
                  }
                }
              }
              fVar6 = (float)((int)fVar6 + 1);
            } while ((int)fVar6 < (int)(short)iStack_8b8);
          }
        }
      }
      fStack_8d0 = (float)((int)fStack_8d0 + 1);
    } while ((int)fStack_8d0 < iStack_88c);
    fVar6 = fStack_8f0;
    if (!bVar8) {
      DAT_00b6ec72 = 1;
      ExceptionList = pvStack_c;
      return 0;
    }
  }
LAB_0051bf9c:
  fStack_8f0 = (float)(DAT_008ccba4 - (int)DAT_008ccba0);
  fStack_8d0 = (float)((int)fVar6 - (int)DAT_008ccba0) / (float)(int)fStack_8f0;
  fStack_8f8 = DAT_00b70090;
  fStack_8fc = DAT_00b7008c;
  fStack_8f4 = DAT_00b70094;
  fStack_8e4 = DAT_00b70084;
  fStack_8e8 = DAT_00b70080;
  fStack_8e0 = DAT_00b70088;
  fStack_870 = DAT_00b7008c - DAT_00b70080;
  fStack_86c = DAT_00b70090 - DAT_00b70084;
  fStack_868 = DAT_00b70094 - DAT_00b70088;
  FUN_0059c910();
  afStack_888[0] = fStack_870 * _DAT_008ccd5c;
  fStack_8a0 = fStack_86c * _DAT_008ccd5c;
  fStack_8f0 = fStack_868 * _DAT_008ccd5c;
  fStack_8fc = fStack_8fc - afStack_888[0];
  fStack_8f8 = fStack_8f8 - fStack_8a0;
  fStack_8f4 = fStack_8f4 - fStack_8f0;
  fStack_8a4 = afStack_888[0] + afStack_888[0];
  fStack_8a0 = fStack_8a0 + fStack_8a0;
  fStack_8e8 = fStack_8a4 + fStack_8e8;
  fStack_8e4 = fStack_8a0 + fStack_8e4;
  if (DAT_00b6ec72 == '\0') {
    fVar9 = (float10)fsin(((float10)270.0 - (float10)fStack_8d0 * (float10)180.0) *
                          (float10)0.017453292);
    fVar10 = ((float10)1.0 + fVar9) * (float10)0.5;
    fStack_8dc = (float)(((float10)fStack_8e8 - (float10)fStack_8fc) * fVar10 + (float10)fStack_8fc)
    ;
    fStack_8d8 = (float)(((float10)fStack_8e4 - (float10)fStack_8f8) * fVar10 + (float10)fStack_8f8)
    ;
    fStack_8d4 = (float)((((float10)fStack_8f0 + (float10)fStack_8f0 + (float10)fStack_8e0) -
                         (float10)fStack_8f4) * (fVar9 + (float10)1.0) * (float10)0.5 +
                        (float10)fStack_8f4);
    fStack_898 = fStack_8dc;
    fStack_894 = fStack_8d8;
    fStack_890 = fStack_8d4;
  }
  cVar1 = FUN_00517400(0x16,&fStack_898,&fStack_8c8,fStack_8d0,0);
  if (cVar1 == '\0') {
    DAT_00b7cd68 = uStack_860;
    cVar1 = FUN_0056ba00(&fStack_8c8,&fStack_898,auStack_838,auStack_85c,1,1,0,0,0,0,0,0);
    cVar1 = '\x01' - (cVar1 != '\0');
    asStack_8ec[0] = CONCAT11(asStack_8ec[0]._1_1_,cVar1);
    DAT_00b7cd68 = 0;
    if (cVar1 == '\0') {
      iVar7 = DAT_00b7007c + -1;
      bVar8 = DAT_00b7007c == 0;
      DAT_00b7007c = iVar7;
      if (bVar8) {
        DAT_00b6ec72 = 1;
        DAT_00b7cd68 = 0;
        ExceptionList = pvStack_c;
        return 0;
      }
    }
    else {
      bVar8 = DAT_008ccd74 < DAT_00b7007c;
      DAT_00b7007c = DAT_00b7007c + 1;
      if (bVar8) {
        DAT_00b7007c = DAT_008ccd74;
      }
    }
    FUN_0050dd70(&fStack_898,&fStack_8c8,0,0x428c0000,0x3e99999a,0);
    ExceptionList = pvStack_c;
    return 1;
  }
  DAT_00b6ec72 = 1;
  ExceptionList = pvStack_c;
  return 0;
}

