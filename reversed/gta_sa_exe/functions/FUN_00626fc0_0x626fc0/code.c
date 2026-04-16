/*
 * Decompiled function
 * Entry address: 0x626fc0
 * Signature: undefined FUN_00626fc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005e6580 @ 0x5e6580 | (global)
 * CALLEE: FUN_00743c60 @ 0x743c60 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00691fc0 @ 0x691fc0 | (global)
 * CALLEE: FUN_0062f310 @ 0x62f310 | (global)
 * CALLEE: FUN_0062f370 @ 0x62f370 | (global)
 * CALLEE: FUN_0062f360 @ 0x62f360 | (global)
 * CALLEE: thunk_FUN_01562630 @ 0x48e750 | (global)
 * CALLEE: thunk_FUN_0156e100 @ 0x46ac10 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_0056a490 @ 0x56a490 | (global)
 * CALLEE: FUN_00668120 @ 0x668120 | (global)
 * CALLEE: FUN_00401c26 @ 0x401c26 | (global)
 * CALLEE: FUN_0061f8b0 @ 0x61f8b0 | (global)
 * CALLEE: FUN_00621500 @ 0x621500 | (global)
 * CALLEE: FUN_0061f3f0 @ 0x61f3f0 | (global)
 * CALLEE: FUN_00407180 @ 0x407180 | (global)
 * CALLEE: FUN_005f7e80 @ 0x5f7e80 | (global)
 * CALLEE: FUN_005effe0 @ 0x5effe0 | (global)
 * TYPE: float | float
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char | char
 */

int FUN_00626fc0(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  char cVar5;
  undefined4 uVar6;
  int iVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  int in_ECX;
  float *pfVar11;
  float fVar12;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083fed6;
  pvStack_c = ExceptionList;
  uVar4 = *(undefined4 *)(*(char *)(param_2 + 0x718) * 0x1c + 0x5a0 + param_2);
  ExceptionList = &pvStack_c;
  uVar6 = FUN_005e6580();
  iVar7 = FUN_00743c60(uVar4,uVar6);
  if (0x38b < param_1) {
    if (param_1 != 0x3fc) {
      ExceptionList = pvStack_c;
      return 0;
    }
    if ((*(uint *)(iVar7 + 0x18) >> 8 & 1) == 0) {
      cVar5 = FUN_00621500(param_2);
      if (cVar5 == '\0') {
        param_1 = 0;
      }
      iVar7 = FUN_0061a5a0(0x3c);
      puStack_8 = (undefined1 *)0x1;
      if (iVar7 == 0) {
        iVar7 = 0;
      }
      else {
        iVar7 = FUN_0061f3f0(*(undefined4 *)(in_ECX + 0xc),0,0,param_1,5,0xffffffff);
      }
      *(bool *)(iVar7 + 0x3a) = *(char *)(in_ECX + 0x35) != '\0';
      *(undefined1 *)(in_ECX + 0x35) = 0;
      iVar10 = DAT_00b7cb84;
      puStack_8 = (undefined1 *)0xffffffff;
      iVar9 = FUN_00407180(4000,8000);
      *(int *)(in_ECX + 0x10) = iVar9 + iVar10;
      iVar10 = FUN_005f7e80(param_2);
      if (iVar10 != 0) {
        FUN_005effe0(0xcf,0,0x3f800000,0,0,0);
      }
    }
    else {
      iVar7 = FUN_0061a5a0(0x1c);
      uStack_4 = 0;
      if (iVar7 == 0) {
        iVar7 = 0;
      }
      else {
        iVar7 = FUN_0061f8b0(*(undefined4 *)(in_ECX + 0xc),0);
      }
    }
    *(int *)(in_ECX + 0x14) = DAT_00b7cb84;
    *(undefined4 *)(in_ECX + 0x50) = 0;
    ExceptionList = pvStack_c;
    return iVar7;
  }
  if (param_1 != 0x38b) {
    if (param_1 == 0xca) {
      FUN_0062f310(0,0,0,0x41000000);
      uStack_4 = 3;
      FUN_0062f370(param_2);
      uStack_4 = 0xffffffff;
      FUN_0062f360();
      iVar7 = FUN_0061a5a0(0x18);
      uStack_4 = 4;
      if (iVar7 == 0) {
        ExceptionList = pvStack_c;
        return 0;
      }
      iVar7 = thunk_FUN_01562630(100);
      ExceptionList = pvStack_c;
      return iVar7;
    }
    if (param_1 == 0xcb) {
      iVar7 = FUN_0061a5a0(0x20);
      uStack_4 = 2;
      if (iVar7 == 0) {
        ExceptionList = pvStack_c;
        return 0;
      }
      iVar7 = FUN_0062f310(20000,0,0,0x41000000);
      ExceptionList = pvStack_c;
      return iVar7;
    }
    if (param_1 != 0x19f) {
      ExceptionList = pvStack_c;
      return 0;
    }
    iVar7 = FUN_0061a5a0(0x28);
    uStack_4 = 5;
    if (iVar7 == 0) {
      ExceptionList = pvStack_c;
      return 0;
    }
    iVar7 = FUN_00691fc0(0,*(undefined2 *)(in_ECX + 0x20),0xffffffff);
    ExceptionList = pvStack_c;
    return iVar7;
  }
  if (*(int *)(in_ECX + 0x58) != 0) {
    iVar7 = DAT_00b7cb84 - *(int *)(in_ECX + 0x58);
    fVar12 = (float)iVar7;
    if (iVar7 < 0) {
      fVar12 = fVar12 + 4.2949673e+09;
    }
    if (3000.0 <= fVar12) {
      if (fVar12 <= 8000.0) {
        fVar12 = 6.0 - (fVar12 - 3000.0) * 0.001;
        iVar7 = FUN_0061a5a0(0x4c);
        uStack_4 = 10;
        if (iVar7 == 0) goto LAB_006273db;
      }
      else {
        pfVar11 = (float *)(*(int *)(param_2 + 0x14) + 0x30);
        if (*(int *)(param_2 + 0x14) == 0) {
          pfVar11 = (float *)(param_2 + 4);
        }
        iVar7 = *(int *)(*(int *)(in_ECX + 0xc) + 0x14);
        if (iVar7 == 0) {
          pfVar8 = (float *)(*(int *)(in_ECX + 0xc) + 4);
        }
        else {
          pfVar8 = (float *)(iVar7 + 0x30);
        }
        fVar12 = *pfVar8;
        fVar1 = *pfVar11;
        fVar2 = pfVar8[1];
        fVar3 = pfVar11[1];
        FUN_0059c910();
        iVar7 = *(int *)(in_ECX + 0xc);
        fStack_38 = -(fVar2 - fVar3) * 1.5;
        fStack_40 = (fVar12 - fVar1) * 1.5;
        if (*(int *)(iVar7 + 0x14) == 0) {
          pfVar11 = (float *)(iVar7 + 4);
        }
        else {
          pfVar11 = (float *)(*(int *)(iVar7 + 0x14) + 0x30);
        }
        fStack_50 = fStack_38 + *pfVar11;
        fStack_4c = fStack_40 + pfVar11[1];
        fStack_48 = pfVar11[2];
        if (*(int *)(iVar7 + 0x14) == 0) {
          pfVar11 = (float *)(iVar7 + 4);
        }
        else {
          pfVar11 = (float *)(*(int *)(iVar7 + 0x14) + 0x30);
        }
        fStack_44 = *pfVar11 - fStack_38;
        fStack_40 = pfVar11[1] - fStack_40;
        fStack_3c = pfVar11[2];
        if (*(int *)(iVar7 + 0x14) == 0) {
          iVar7 = iVar7 + 4;
        }
        else {
          iVar7 = *(int *)(iVar7 + 0x14) + 0x30;
        }
        cVar5 = FUN_0056a490(iVar7,&fStack_50,1,1,0,0,1,0,0);
        if (cVar5 != '\0') {
          iVar7 = FUN_0061a5a0(0x28);
          uStack_4 = 7;
          if (iVar7 != 0) {
            FUN_00668120(6,&fStack_50,0x3f000000,0x40000000,0,0);
          }
          goto LAB_006273db;
        }
        iVar7 = *(int *)(*(int *)(in_ECX + 0xc) + 0x14);
        if (iVar7 == 0) {
          iVar7 = *(int *)(in_ECX + 0xc) + 4;
        }
        else {
          iVar7 = iVar7 + 0x30;
        }
        cVar5 = FUN_0056a490(iVar7,&fStack_44,1,1,0,0,1,0,0);
        if (cVar5 != '\0') {
          iVar7 = FUN_0061a5a0(0x28);
          uStack_4 = 8;
          if (iVar7 != 0) {
            FUN_00668120(6,&fStack_44,0x3f000000,0x40000000,0,0);
          }
          goto LAB_006273db;
        }
        iVar7 = FUN_0061a5a0(0x4c);
        uStack_4 = 9;
        if (iVar7 == 0) goto LAB_006273db;
        fVar12 = 1.0;
      }
      thunk_FUN_0156e100(*(undefined4 *)(in_ECX + 0xc),50000,1000,fVar12,0x40000000,0x40000000,1,1);
      goto LAB_006273db;
    }
  }
  iVar7 = FUN_0061a5a0(0x4c);
  uStack_4 = 6;
  if (iVar7 != 0) {
    thunk_FUN_0156e100(*(undefined4 *)(in_ECX + 0xc),50000,1000,0x40c00000,0x40000000,0x40000000,1,1
                      );
  }
LAB_006273db:
  iVar7 = FUN_00401c26();
  return iVar7;
}

