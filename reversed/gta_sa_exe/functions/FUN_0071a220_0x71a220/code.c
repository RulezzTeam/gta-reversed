/*
 * Decompiled function
 * Entry address: 0x71a220
 * Signature: undefined FUN_0071a220(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_004016b9 @ 0x71a0e0 | (global)
 * CALLEE: FUN_00718f00 @ 0x718f00 | (global)
 * CALLEE: FUN_00719750 @ 0x719750 | (global)
 * CALLEE: FUN_00719b40 @ 0x719b40 | (global)
 * CALLEE: FUN_00821bb5 @ 0x821bb5 | (global)
 * CALLEE: FUN_00719430 @ 0x719430 | (global)
 * TYPE: undefined3 | undefined3
 * TYPE: float | float
 * TYPE: undefined2 | undefined2
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: float10 | float10
 * TYPE: char[1] | char[1
 * TYPE: int | int
 * TYPE: char[256] | char[256
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0071a220(char param_1,float param_2,float param_3,char *param_4)

{
  char cVar1;
  bool bVar2;
  undefined3 uVar6;
  undefined4 uVar3;
  char *pcVar4;
  float fVar5;
  undefined3 extraout_var;
  undefined2 extraout_var_00;
  undefined2 uVar7;
  char acVar8 [1];
  char *pcVar9;
  char *pcVar10;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 fVar11;
  float10 extraout_ST0_01;
  char cStack_129;
  float fStack_128;
  float fStack_124;
  int iStack_120;
  float fStack_11c;
  int iStack_118;
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  undefined4 uStack_108;
  undefined1 auStack_104 [4];
  char acStack_100 [256];
  
  iStack_118 = 0;
  iStack_120 = 0;
  uStack_108 = _DAT_00c71a60;
  uVar6 = (undefined3)((uint)_DAT_00c71a60 >> 8);
  uVar7 = (undefined2)((uint)_DAT_00c71a60 >> 0x10);
  bVar2 = true;
  cStack_129 = '\0';
  fStack_110 = 0.0;
  if ((DAT_00c71a79 == '\0') && (DAT_00c71a7a == '\0')) {
    fStack_128 = param_2;
  }
  else {
    fStack_128 = 0.0;
  }
  fStack_114 = param_3;
  if (*param_4 != '\0') {
    cVar1 = *param_4;
    pcVar9 = param_4;
    while (uVar7 = (undefined2)((uint3)uVar6 >> 8), cVar1 != '\0') {
      DAT_00c71a54 = '\0';
      uVar3 = thunk_FUN_004016b9(pcVar9,0,0);
      fStack_11c = (float)extraout_ST0;
      pcVar4 = (char *)CONCAT31((int3)((uint)uVar3 >> 8),*pcVar9);
      if (*pcVar9 == '~') {
        pcVar4 = (char *)FUN_00718f00(pcVar9,auStack_104,1,&cStack_129);
        pcVar9 = pcVar4;
      }
      fVar5 = _DAT_00c71a8c;
      if ((DAT_00c71a79 == '\0') && (fVar5 = _DAT_00c71a88, DAT_00c71a7a != '\0')) {
        fVar5 = param_2 - _DAT_00c71a90;
      }
      fStack_11c = fStack_11c + fStack_128;
      if (((fVar5 < fStack_11c) && (!bVar2)) || (DAT_00c71a55 != '\0')) {
        fStack_10c = 0.0;
        if (DAT_00c71a54 != '\0') {
          pcVar9 = pcVar9 + -3;
        }
        pcVar10 = pcVar9 + -3;
        if (DAT_00c71a55 == '\0') {
          pcVar10 = pcVar9;
        }
        fVar5 = (float)(CONCAT31((int3)((uint)pcVar4 >> 8),DAT_00c71a78) & 0xffff00ff);
        if (DAT_00c71a78 == '\0') {
          if (DAT_00c71a79 == '\0') goto LAB_0071a372;
LAB_0071a39e:
          fVar11 = (float10)fStack_128 * (float10)0.5;
LAB_0071a3a8:
          fStack_124 = (float)((float10)param_2 - fVar11);
        }
        else {
          if (DAT_00c71a79 != '\0') goto LAB_0071a39e;
          fStack_11c = (float)(int)(short)iStack_118;
          fStack_10c = (_DAT_00c71a88 - fStack_110) / (float)(int)fStack_11c;
LAB_0071a372:
          if (DAT_00c71a7a != '\0') {
            fVar5 = (float)FUN_00719750(0);
            fVar11 = (float10)fStack_128 - extraout_ST0_00;
            goto LAB_0071a3a8;
          }
          fStack_124 = param_2;
          fVar5 = param_2;
        }
        uVar6 = (undefined3)((uint)fVar5 >> 8);
        iStack_120 = iStack_120 + 1;
        if (param_1 != '\0') {
          FUN_00719b40(fStack_124,fStack_114,param_4,pcVar10,fStack_10c);
          uVar6 = extraout_var;
        }
        pcVar4 = (char *)CONCAT31(uVar6,cStack_129);
        param_4 = pcVar9;
        if (cStack_129 != '\0') {
          FUN_00821bb5(s__00b71670,&DAT_00872930,cStack_129);
          pcVar9 = acStack_100;
          if (s__00b71670[0] != '\0') {
            acVar8[0] = s__00b71670[0];
            do {
              *pcVar9 = acVar8[0];
              acVar8[0] = pcVar9[(int)&DAT_00b71671 - (int)acStack_100];
              pcVar9 = pcVar9 + 1;
            } while (acVar8[0] != '\0');
          }
          *pcVar9 = '\0';
          if (DAT_00c71a55 != '\0') {
            pcVar10 = pcVar10 + 3;
          }
          pcVar4 = acStack_100;
          cVar1 = acStack_100[0];
          while (cVar1 != '\0') {
            pcVar9 = pcVar4 + 1;
            pcVar4 = pcVar4 + 1;
            cVar1 = *pcVar9;
          }
          cVar1 = *pcVar10;
          while (cVar1 != '\0') {
            *pcVar4 = cVar1;
            pcVar9 = pcVar10 + 1;
            pcVar4 = pcVar4 + 1;
            pcVar10 = pcVar10 + 1;
            cVar1 = *pcVar9;
          }
          *pcVar4 = '\0';
          param_4 = acStack_100;
          cStack_129 = '\0';
        }
        DAT_00c71a55 = '\0';
        fStack_114 = DAT_00c71a68 + DAT_00c71a68 + DAT_00c71a68 * 32.0 * 0.5 + fStack_114;
        if ((DAT_00c71a79 == '\0') &&
           (pcVar4 = (char *)CONCAT31((int3)((uint)pcVar4 >> 8),DAT_00c71a7a), DAT_00c71a7a == '\0')
           ) {
          fStack_128 = param_2;
        }
        else {
          fStack_128 = 0.0;
        }
        iStack_118 = 0;
        fStack_110 = 0.0;
        bVar2 = true;
        pcVar9 = param_4;
      }
      else {
        uVar6 = (undefined3)((uint)fStack_11c >> 8);
        cVar1 = *pcVar9;
        while (((cVar1 != ' ' && (cVar1 != '\0')) && (cVar1 != '~'))) {
          pcVar4 = pcVar9 + 1;
          pcVar9 = pcVar9 + 1;
          cVar1 = *pcVar4;
        }
        cVar1 = *pcVar9;
        pcVar4 = (char *)CONCAT31(uVar6,cVar1);
        fStack_128 = fStack_11c;
        if (cVar1 == '\0') {
          if (DAT_00c71a79 == '\0') {
            pcVar4 = (char *)CONCAT31(uVar6,DAT_00c71a7a);
            fStack_124 = fStack_11c;
            if (DAT_00c71a7a != '\0') goto LAB_0071a53f;
            fStack_124 = param_2;
          }
          else {
            fStack_124 = fStack_11c * 0.5;
LAB_0071a53f:
            fStack_124 = param_2 - fStack_124;
          }
          pcVar4 = (char *)CONCAT31((int3)((uint)pcVar4 >> 8),param_1);
          iStack_120 = iStack_120 + 1;
          if (param_1 != '\0') {
            pcVar4 = (char *)FUN_00719b40(fStack_124,fStack_114,param_4,pcVar9,0);
          }
        }
        else {
          if (!bVar2) {
            iStack_118 = iStack_118 + 1;
          }
          if (cVar1 != '~') {
            pcVar4 = (char *)FUN_00719750(0);
            pcVar9 = pcVar9 + 1;
            fStack_128 = (float)(extraout_ST0_01 + (float10)fStack_128);
          }
          fStack_110 = fStack_128;
          bVar2 = false;
        }
      }
      uVar6 = (undefined3)((uint)pcVar4 >> 8);
      if (DAT_00c71a54 != '\0') {
        DAT_00c71a54 = '\0';
      }
      cVar1 = *pcVar9;
    }
  }
  if (param_1 != '\0') {
    FUN_00719430(uStack_108);
    uVar7 = extraout_var_00;
  }
  return CONCAT22(uVar7,(undefined2)iStack_120);
}

