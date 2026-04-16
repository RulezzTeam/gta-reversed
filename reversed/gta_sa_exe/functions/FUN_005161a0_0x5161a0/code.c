/*
 * Decompiled function
 * Entry address: 0x5161a0
 * Signature: undefined FUN_005161a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00564a20 @ 0x564a20 | (global)
 * CALLEE: FUN_0054f560 @ 0x54f560 | (global)
 * CALLEE: FUN_0054f1b0 @ 0x54f1b0 | (global)
 * CALLEE: thunk_FUN_004058ee @ 0x509a30 | (global)
 * CALLEE: FUN_00535300 @ 0x535300 | (global)
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_0056a490 @ 0x56a490 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: short | short
 * TYPE: short[2] | short[2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_005161a0(undefined4 param_1,undefined4 param_2,float *param_3,float *param_4)

{
  int *piVar1;
  int iVar2;
  float fVar3;
  char cVar4;
  float *pfVar5;
  int iVar6;
  short sVar7;
  int aiStackY_20040 [32739];
  short asStack_80 [2];
  float fStack_7c;
  float fStack_78;
  int iStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  undefined1 auStack_4c [12];
  int aiStack_40 [16];
  
  sVar7 = 0;
  iStack_74 = 0;
  FUN_00564a20(param_3,0x41f00000,1,asStack_80,0xf,aiStack_40,0,0,0,1,1);
  fStack_78 = 10000.0;
  if (0 < asStack_80[0]) {
    do {
      iVar2 = aiStack_40[sVar7];
      piVar1 = aiStack_40 + sVar7;
      if (((*(uint *)(iVar2 + 0x1c) & 4) != 0) || ((*(uint *)(iVar2 + 0x1c) & 0x40000) != 0)) {
        if (*(int *)(iVar2 + 0x14) == 0) {
          FUN_0054f560();
          FUN_0054f1b0(*(undefined4 *)(iVar2 + 0x14));
        }
        if (0.9 < *(float *)(*(int *)(iVar2 + 0x14) + 0x28)) {
          iVar2 = *piVar1;
          cVar4 = thunk_FUN_004058ee((int)*(short *)(iVar2 + 0x22));
          if (cVar4 != '\0') {
            if (*(int *)(iVar2 + 0x14) == 0) {
              pfVar5 = (float *)(iVar2 + 4);
            }
            else {
              pfVar5 = (float *)(*(int *)(iVar2 + 0x14) + 0x30);
            }
            fStack_7c = SQRT((*pfVar5 - *param_3) * (*pfVar5 - *param_3) +
                             (pfVar5[1] - param_3[1]) * (pfVar5[1] - param_3[1]));
            if ((5.0 < fStack_7c) && (ABS(_DAT_008cc8d8 - fStack_7c) < fStack_78)) {
              iVar6 = FUN_00535300();
              iVar2 = *piVar1;
              fStack_70 = *(float *)(iVar6 + 0xc);
              fStack_6c = *(float *)(iVar6 + 0x10);
              fStack_68 = *(float *)(iVar6 + 0x14);
              if (*(int *)(iVar2 + 0x14) == 0) {
                FUN_0054f560();
                FUN_0054f1b0(*(undefined4 *)(iVar2 + 0x14));
              }
              pfVar5 = (float *)FUN_0059c890(auStack_4c,*(undefined4 *)(iVar2 + 0x14),&fStack_70);
              fStack_70 = *pfVar5;
              fStack_64 = fStack_70 - *param_3;
              fStack_6c = pfVar5[1];
              fStack_68 = pfVar5[2];
              fStack_60 = fStack_6c - param_3[1];
              fStack_5c = fStack_68 - param_3[2];
              fStack_58 = fStack_64;
              fStack_54 = fStack_60;
              fStack_50 = fStack_5c;
              FUN_0059c910();
              fStack_64 = fStack_64 + *param_3;
              fStack_60 = fStack_60 + param_3[1];
              fStack_5c = fStack_5c + param_3[2];
              cVar4 = FUN_0056a490(&fStack_70,&fStack_64,1,0,0,0,0,1,1);
              if (cVar4 != '\0') {
                iStack_74 = *piVar1;
                fVar3 = _DAT_008cc8d8 - fStack_7c;
                *param_4 = fStack_70;
                param_4[1] = fStack_6c;
                fStack_78 = ABS(fVar3);
                param_4[2] = fStack_68;
              }
            }
          }
        }
      }
      sVar7 = sVar7 + 1;
    } while (sVar7 < asStack_80[0]);
    if (iStack_74 != 0) {
      return 1;
    }
  }
  return 0;
}

