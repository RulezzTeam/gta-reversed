/*
 * Decompiled function
 * Entry address: 0x707ca0
 * Signature: undefined FUN_00707ca0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005e4280 @ 0x5e4280 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_00420d40 @ 0x420d40 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_007059f0 @ 0x7059f0 | (global)
 * CALLEE: FUN_00705a00 @ 0x705a00 | (global)
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * CALLEE: FUN_00705900 @ 0x705900 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_007076c0 @ 0x7076c0 | (global)
 * CALLEE: FUN_00707390 @ 0x707390 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: float10 | float10
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: short | short
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00707ca0(float param_1,float param_2,float param_3,float param_4,float param_5,
                 float param_6,float param_7)

{
  int iVar1;
  char cVar2;
  short sVar3;
  float *pfVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  float10 fVar9;
  float10 fVar10;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar8 = (int)param_1;
  iVar1 = *(int *)((int)param_1 + 0x134);
  if (iVar1 != 0) {
    if (*(int *)((int)param_1 + 0x14) == 0) {
      pfVar4 = (float *)((int)param_1 + 4);
    }
    else {
      pfVar4 = (float *)(*(int *)((int)param_1 + 0x14) + 0x30);
    }
    fStack_18 = *pfVar4;
    fStack_14 = pfVar4[1];
    fStack_10 = pfVar4[2];
    if ((*(byte *)((int)param_1 + 0x36) & 7) == 3) {
      FUN_005e4280(&fStack_18,0,0);
    }
    if (DAT_00b6f03c == 0) {
      pfVar4 = (float *)&DAT_00b6f02c;
    }
    else {
      pfVar4 = (float *)(DAT_00b6f03c + 0x30);
    }
    param_1 = (fStack_18 - *pfVar4) * (fStack_18 - *pfVar4) +
              (fStack_14 - pfVar4[1]) * (fStack_14 - pfVar4[1]);
    if ((param_1 < _DAT_00c4b6b0) &&
       ((iVar5 = FUN_0056e210(0xffffffff), iVar8 == iVar5 ||
        (cVar2 = FUN_00420d40(&fStack_18,0x40000000), cVar2 != '\0')))) {
      sVar3 = (short)DAT_00b7c4e8;
      if (_DAT_008d5240 * 0.5 <= SQRT(param_1)) {
        param_1 = (float)(int)(short)DAT_00b7c4e8;
        sVar3 = FUN_00821b40();
      }
      param_1 = (float)(int)sVar3;
      uVar6 = FUN_00821b40();
      uVar7 = FUN_007059f0();
      param_1 = -1.7014118e+38;
      FUN_00705a00(&param_1);
      fVar9 = (float10)fpatan(-(float10)*(float *)(&DAT_00b7ca54 + DAT_00b79fd0 * 0xc),
                              -(float10)*(float *)(&DAT_00b7ca58 + DAT_00b79fd0 * 0xc));
      fVar10 = (float10)fpatan(-(float10)*(float *)(&DAT_00b7ca50 + DAT_00b79fd0 * 0xc),
                               -(float10)*(float *)(&DAT_00b7ca54 + DAT_00b79fd0 * 0xc));
      iVar8 = FUN_00705900((float)(fVar10 * (float10)57.295776),(float)-(fVar9 * (float10)57.295776)
                           ,1);
      uStack_c = *(undefined4 *)(iVar8 + 0x30);
      uStack_8 = *(undefined4 *)(iVar8 + 0x34);
      uStack_4 = *(undefined4 *)(iVar8 + 0x38);
      FUN_0059c910();
      FUN_007076c0(uStack_c,uStack_8,uStack_4,&param_4,&param_5,&param_6,&param_7,&param_2,&param_3)
      ;
      fStack_18 = fStack_18 - param_2 * 2.5;
      fStack_14 = fStack_14 - param_3 * 2.5;
      FUN_00707390(3,uVar7,&fStack_18,param_4 * 1.5,param_5 * 1.5,param_6 * 1.5,param_7 * 1.5,uVar6,
                   uVar6,uVar6,uVar6,0x40800000,0,0x3f800000,iVar1,0);
    }
  }
  return;
}

