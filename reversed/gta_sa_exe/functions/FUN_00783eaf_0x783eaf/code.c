/*
 * Decompiled function
 * Entry address: 0x783eaf
 * Signature: undefined FUN_00783eaf(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00783a03 @ 0x783a03 | (global)
 * CALLEE: FUN_0079665b @ 0x79665b | (global)
 * CALLEE: FUN_00783c43 @ 0x783c43 | (global)
 * CALLEE: FUN_00766088 @ 0x766088 | (global)
 * CALLEE: FUN_00825d50 @ 0x825d50 | (global)
 * CALLEE: _isdigit @ 0x822789 | (global)
 * CALLEE: _atol @ 0x82258e | (global)
 * CALLEE: FUN_0076eb84 @ 0x76eb84 | (global)
 * CALLEE: FUN_00783df1 @ 0x783df1 | (global)
 * CALLEE: FUN_007af4cf @ 0x7af4cf | (global)
 * TYPE: undefined2 | undefined2
 * TYPE: undefined4 | undefined4
 * TYPE: char * | char
 * TYPE: short * | short
 * TYPE: uint | uint
 * TYPE: int * | int
 * TYPE: undefined4[2] | undefined4[2
 */

int FUN_00783eaf(undefined4 param_1,char *param_2,short *param_3,undefined2 param_4,uint param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *in_ECX;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 auStack_60 [2];
  short *psStack_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined2 uStack_40;
  undefined2 uStack_3e;
  undefined2 uStack_3c;
  undefined2 uStack_3a;
  undefined2 uStack_38;
  undefined2 uStack_36;
  undefined4 uStack_34;
  undefined1 auStack_30 [4];
  uint uStack_2c;
  undefined4 uStack_24;
  int *piStack_20;
  short *psStack_1c;
  char *pcStack_18;
  char *pcStack_14;
  undefined4 uStack_10;
  int iStack_c;
  int iStack_8;
  
  iVar1 = (int)param_2;
  param_5 = param_5 | 0x80000000;
  iStack_8 = 0;
  if (((*param_3 != 0x5f63) && (*param_3 != 0x5f62)) && (*param_3 != 0x5f69)) {
    uStack_40 = 1;
    uStack_3e = 3;
    uStack_3c = 1;
    uStack_3a = 4;
    uStack_38 = 1;
    uStack_36 = 0;
    uStack_34 = 0;
    iVar2 = FUN_00783a03(&uStack_40,0x10,6,(int)param_2 + 0xc);
    if (iVar2 < 0) {
      return iVar2;
    }
    uStack_10 = 1;
    goto LAB_0078413c;
  }
  psStack_58 = param_3 + 1;
  auStack_60[0] = 10;
  uStack_50 = 0;
  uStack_4c = 0;
  piStack_20 = in_ECX;
  psStack_1c = psStack_58;
  FUN_0079665b(1,auStack_60,0,0,in_ECX[1],2,&iStack_8,0);
  iVar2 = FUN_00783c43(*(undefined4 *)(iStack_8 + 0x20),&uStack_10,&uStack_24);
  if (iVar2 < 0) {
    return iVar2;
  }
  if (*(int *)(iStack_8 + 0x30) != 0) {
    iStack_c = *(int *)(iStack_8 + 0x30);
    param_2 = (char *)0x0;
    pcStack_14 = (char *)0x0;
    pcStack_18 = (char *)0x0;
    if (iStack_c == 0) {
LAB_0078404b:
      param_2 = pcStack_14;
      if ((pcStack_14 == (char *)0x0) && (param_2 = pcStack_18, pcStack_18 == (char *)0x0))
      goto LAB_007840ed;
    }
    else {
      do {
        iVar2 = *(int *)(iStack_c + 8);
        pcVar6 = param_2;
        if (*(int *)(iVar2 + 4) == 0x10) {
          if (*(int *)(iVar2 + 0x10) == 0) {
            iVar4 = 0;
          }
          else {
            iVar4 = *(int *)(*(int *)(iVar2 + 0x10) + 0x18);
          }
          if (*(int *)(iVar2 + 0x14) == 0) {
            pcVar5 = (char *)0x0;
          }
          else {
            pcVar5 = *(char **)(*(int *)(iVar2 + 0x14) + 0x18);
          }
          if (iVar4 == 0) {
            iVar2 = FUN_00825d50((int)*pcVar5);
            if (iVar2 == (char)*param_3) {
              pcStack_18 = pcVar5;
            }
          }
          else {
            iVar2 = FUN_00766088(iVar4,0,auStack_30);
            if (((-1 < iVar2) && (iVar2 = FUN_00825d50((int)*pcVar5), iVar2 == (char)*param_3)) &&
               ((pcVar6 = pcVar5, param_5 != uStack_2c &&
                ((pcVar6 = param_2, ((uStack_2c ^ param_5) & 0xffff0000) == 0 &&
                 ((short)uStack_2c == 0)))))) {
              pcStack_14 = pcVar5;
            }
          }
        }
        param_2 = pcVar6;
        iStack_c = *(int *)(iStack_c + 0xc);
      } while (iStack_c != 0);
      iStack_c = 0;
      if (param_2 == (char *)0x0) goto LAB_0078404b;
    }
    iVar2 = FUN_00825d50((int)*param_2);
    if ((char)*param_3 == iVar2) {
      iVar2 = _isdigit((int)param_2[1]);
      if (iVar2 != 0) {
        pcVar6 = param_2 + 2;
        while (iVar2 = _isdigit((int)*pcVar6), iVar2 != 0) {
          pcVar6 = pcVar6 + 1;
        }
        if (*pcVar6 == '\0') {
          uVar3 = _atol(param_2 + 1);
          if (0x1fff < uVar3) {
            FUN_0076eb84(*(int *)(*piStack_20 + 4) + 4,0,0xb56,
                         "Constant variable \'%s\' bound to register greater than 8191 (%d requested)"
                         ,psStack_1c,uVar3);
            return -0x7fffbffb;
          }
          *(ushort *)(iVar1 + 10) = *(ushort *)(iVar1 + 10) | (ushort)(uVar3 << 2) | 2;
        }
      }
    }
  }
LAB_007840ed:
  if ((*(byte *)(iStack_8 + 0x1c) & 2) != 0) {
    *(byte *)(iVar1 + 10) = *(byte *)(iVar1 + 10) | 1;
  }
  iVar2 = *(int *)(iStack_8 + 0x28);
  if (iVar2 == 0) {
    if (*(int *)(iStack_8 + 0x24) != 0) {
      iVar2 = *(int *)(iStack_8 + 0x24);
      goto LAB_0078410d;
    }
  }
  else {
LAB_0078410d:
    iVar2 = FUN_00783df1(param_1,uStack_10,uStack_24,iVar2,iVar1 + 0x10);
    if (iVar2 < 0) {
      return iVar2;
    }
  }
  iVar2 = FUN_007af4cf(param_1,*(undefined4 *)(iStack_8 + 0x20),1,iVar1 + 0xc);
  if (iVar2 < 0) {
    return iVar2;
  }
LAB_0078413c:
  iVar2 = FUN_00783a03(param_3,0xffffffff,7,iVar1);
  if (-1 < iVar2) {
    if (*param_3 == 0x5f62) {
      *(undefined2 *)(iVar1 + 4) = 0;
    }
    else {
      *(ushort *)(iVar1 + 4) = (*param_3 != 0x5f69) + 1;
    }
    *(undefined2 *)(iVar1 + 6) = param_4;
    *(undefined2 *)(iVar1 + 8) = (undefined2)uStack_10;
  }
  return iVar2;
}

