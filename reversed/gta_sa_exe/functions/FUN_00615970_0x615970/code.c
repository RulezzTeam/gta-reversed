/*
 * Decompiled function
 * Entry address: 0x615970
 * Signature: undefined FUN_00615970(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00564a20 @ 0x564a20 | (global)
 * CALLEE: FUN_00533410 @ 0x533410 | (global)
 * CALLEE: FUN_0054f560 @ 0x54f560 | (global)
 * CALLEE: FUN_0054f1b0 @ 0x54f1b0 | (global)
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: FUN_00420d40 @ 0x420d40 | (global)
 * CALLEE: FUN_00407180 @ 0x407180 | (global)
 * CALLEE: thunk_FUN_0156c9e0 @ 0x407c00 | (global)
 * CALLEE: FUN_006110e0 @ 0x6110e0 | (global)
 * CALLEE: FUN_00612f90 @ 0x612f90 | (global)
 * CALLEE: FUN_00614210 @ 0x614210 | (global)
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 */

int FUN_00615970(float param_1,float param_2,float param_3,float param_4,float param_5,float param_6
                ,float param_7,int param_8,int param_9)

{
  float fVar1;
  char cVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iStack_82c;
  float fStack_828;
  float fStack_824;
  float fStack_820;
  undefined4 uStack_81c;
  float fStack_818;
  float fStack_814;
  int iStack_810;
  undefined1 auStack_80c [12];
  int aiStack_800 [512];
  
  iVar5 = param_9;
  iStack_82c = 0;
  if (param_9 == 0) {
    return 0;
  }
  uStack_81c = 0xffffffff;
  FUN_00564a20(&param_1,param_5,0,&uStack_81c,0x200,aiStack_800,1,0,0,1,0);
  if (0 < iVar5) {
    iStack_810 = 0;
    iVar7 = param_8;
    while (iStack_810 < 0xc) {
      iStack_810 = iStack_810 + 1;
      iVar8 = 0;
      if (0 < (short)uStack_81c) {
        do {
          if (iVar5 == 0) {
            return iStack_82c;
          }
          if (((((*(int *)(aiStack_800[iVar8] + 0x18) != 0) &&
                (DAT_00b72914 == *(byte *)(aiStack_800[iVar8] + 0x2f))) &&
               (pfVar3 = (float *)FUN_00533410(3,1), pfVar3 != (float *)0x0)) &&
              ((((cVar2 = *(char *)(pfVar3 + 0xd), cVar2 != '\0' && (cVar2 != '\x01')) &&
                ((cVar2 != '\x02' && (cVar2 != '\b')))) ||
               ((8 < DAT_00b70153 && (DAT_00b70153 < 0x14)))))) &&
             (((*(byte *)((int)pfVar3 + 0x37) & 1) == 0 ||
              (((*(byte *)(aiStack_800[iVar8] + 0x36) & 7) == 4 &&
               ((*(byte *)(aiStack_800[iVar8] + 0x143) & 1) != 0)))))) {
            iVar5 = aiStack_800[iVar8];
            fStack_828 = *pfVar3;
            fStack_824 = pfVar3[1];
            fStack_820 = pfVar3[2];
            if (*(int *)(iVar5 + 0x14) == 0) {
              FUN_0054f560();
              FUN_0054f1b0(*(undefined4 *)(iVar5 + 0x14));
            }
            pfVar4 = (float *)FUN_0059c890(auStack_80c,*(undefined4 *)(iVar5 + 0x14),&fStack_828);
            fStack_828 = *pfVar4;
            fStack_824 = pfVar4[1];
            fStack_820 = pfVar4[2];
            fStack_814 = SQRT((param_1 - fStack_828) * (param_1 - fStack_828) +
                              (param_2 - fStack_824) * (param_2 - fStack_824) +
                              (param_3 - fStack_820) * (param_3 - fStack_820));
            cVar2 = FUN_00420d40(&fStack_828,0x40000000);
            if (cVar2 == '\0') {
              fStack_818 = param_7;
              fVar1 = param_6;
            }
            else {
              fStack_818 = param_5;
              fVar1 = param_4;
            }
            if ((fVar1 < fStack_814) && (fStack_814 < fStack_818)) {
              if ((DAT_00c0fcb6 == '\0') || (iVar5 = FUN_00407180(0,100), 0x46 < iVar5)) {
LAB_00615bc7:
                iVar5 = FUN_00612f90(0,0,0xffffffff,0xffffffff,0xffffffff,1,1,1,pfVar3 + 0xe);
              }
              else {
                uVar6 = thunk_FUN_0156c9e0(pfVar3 + 0xe);
                cVar2 = FUN_006110e0(uVar6);
                if (cVar2 == '\0') goto LAB_00615bc7;
                iVar5 = thunk_FUN_0156c9e0();
                iVar7 = 1;
              }
              if (((0 < iVar5) && (iVar5 != 7)) &&
                 (cVar2 = FUN_00614210(iVar5,pfVar3,fStack_828,fStack_824,fStack_820,
                                       aiStack_800[iVar8],iVar7), cVar2 != '\0')) {
                iStack_82c = iStack_82c + 1;
                if (iVar7 == -1) {
                  return iStack_82c;
                }
                param_9 = param_9 + -1;
                iStack_810 = 0;
              }
            }
          }
          iVar8 = iVar8 + 1;
          iVar5 = param_9;
        } while (iVar8 < (short)uStack_81c);
      }
      if (iVar5 < 1) {
        return iStack_82c;
      }
    }
  }
  return iStack_82c;
}

