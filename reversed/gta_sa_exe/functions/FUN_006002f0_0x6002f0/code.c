/*
 * Decompiled function
 * Entry address: 0x6002f0
 * Signature: undefined FUN_006002f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00564a20 @ 0x564a20 | (global)
 * CALLEE: FUN_004c4c70 @ 0x4c4c70 | (global)
 * CALLEE: __stricmp @ 0x8229b6 | (global)
 * CALLEE: FUN_005ee190 @ 0x5ee190 | (global)
 * CALLEE: FUN_005ebb00 @ 0x5ebb00 | (global)
 * CALLEE: FUN_005334f0 @ 0x5334f0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: undefined1 | undefined1
 * TYPE: char | char
 * TYPE: uint | uint
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

uint FUN_006002f0(float *param_1,undefined4 param_2,int param_3,uint param_4,char *param_5,
                 char param_6,int param_7,int *param_8,int *param_9)

{
  int iVar1;
  float fVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  undefined1 uStack_1019;
  undefined4 uStack_1018;
  float fStack_1014;
  int iStack_1010;
  float fStack_100c;
  float fStack_1008;
  float fStack_1004;
  int aiStack_1000 [1023];
  undefined4 uStack_4;
  
  uStack_4 = 0x6002fa;
  *param_8 = 0;
  *param_9 = 0;
  uStack_1019 = 0;
  fStack_1014 = 1e+08;
  uStack_1018 = 0xffffffff;
  uVar4 = FUN_00564a20(param_1,param_2,0,&uStack_1018,0x400,aiStack_1000,1,0,0,1,0);
  iStack_1010 = 0;
  if ((short)uStack_1018 < 1) {
    return uVar4 & 0xffffff00;
  }
  piVar8 = aiStack_1000;
  do {
    if ((param_3 == -1) || (param_3 == *(short *)(*piVar8 + 0x22))) {
      iVar1 = (&DAT_00a9b0c8)[*(short *)(*piVar8 + 0x22)];
      iVar7 = 0;
      if (*(char *)(iVar1 + 0xd) != '\0') {
        do {
          iVar5 = FUN_004c4c70(iVar7);
          if ((((param_7 == 0) || (param_7 != iVar5)) && (*(char *)(iVar5 + 0xc) == '\x03')) &&
             ((*(byte *)(iVar5 + 0x34) == param_4 &&
              ((param_5 == (char *)0x0 ||
               (iVar6 = __stricmp(param_5,(char *)(iVar5 + 0x38)), iVar6 == 0)))))) {
            if (param_6 != '\0') {
              iVar6 = *piVar8;
              iVar9 = iVar5;
              FUN_005ee190(iVar5,iVar6);
              cVar3 = FUN_005ebb00(iVar9,iVar6);
              if (cVar3 == '\0') goto LAB_00600491;
            }
            FUN_005334f0(&fStack_100c,iVar5);
            fVar2 = (*param_1 - fStack_100c) * (*param_1 - fStack_100c) +
                    (param_1[1] - fStack_1008) * (param_1[1] - fStack_1008) +
                    (param_1[2] - fStack_1004) * (param_1[2] - fStack_1004);
            if (fVar2 < fStack_1014) {
              iVar6 = *piVar8;
              *param_8 = iVar5;
              *param_9 = iVar6;
              uStack_1019 = 1;
              fStack_1014 = fVar2;
            }
          }
LAB_00600491:
          iVar7 = iVar7 + 1;
        } while (iVar7 < (int)(uint)*(byte *)(iVar1 + 0xd));
      }
    }
    iStack_1010 = iStack_1010 + 1;
    piVar8 = piVar8 + 1;
    if ((short)uStack_1018 <= iStack_1010) {
      return CONCAT31((int3)((uint)iStack_1010 >> 8),uStack_1019);
    }
  } while( true );
}

