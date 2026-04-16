/*
 * Decompiled function
 * Entry address: 0x666360
 * Signature: undefined FUN_00666360(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0063b8c0 @ 0x63b8c0 | (global)
 * CALLEE: FUN_00640340 @ 0x640340 | (global)
 * CALLEE: FUN_0062f310 @ 0x62f310 | (global)
 * CALLEE: FUN_0063c9d0 @ 0x63c9d0 | (global)
 * CALLEE: FUN_0066b890 @ 0x66b890 | (global)
 * CALLEE: FUN_0059b920 @ 0x59b920 | (global)
 * CALLEE: FUN_0064e740 @ 0x64e740 | (global)
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: FUN_00661dc0 @ 0x661dc0 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * CALLEE: FUN_00401baf @ 0x401baf | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: float * | float
 */

void FUN_00666360(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  float *pfVar5;
  undefined4 *puVar6;
  int in_ECX;
  float *pfVar7;
  undefined1 *puVar8;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  undefined1 auStack_6c [12];
  undefined1 auStack_60 [12];
  undefined1 auStack_54 [64];
  undefined4 uStack_14;
  undefined4 uStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00844e4c;
  pvStack_c = ExceptionList;
  if (param_1 < 0x2d6) {
    if (param_1 == 0x2d5) {
      ExceptionList = &pvStack_c;
      *(ushort *)(in_ECX + 0x2c) = *(ushort *)(in_ECX + 0x2c) & 0xfffd | 1;
      iVar4 = FUN_0061a5a0(0x24);
      uStack_4 = 6;
      if (iVar4 != 0) {
        FUN_0063c9d0(*(undefined4 *)(*(int *)(in_ECX + 0xc) + 0x58c));
      }
    }
    else if (param_1 == 0xcb) {
      ExceptionList = &pvStack_c;
      iVar4 = FUN_0061a5a0(0x20);
      uStack_4 = 4;
      if (iVar4 != 0) {
        FUN_0062f310(5000,0,0,0x41000000);
      }
    }
    else if (param_1 == 700) {
      ExceptionList = &pvStack_c;
      iVar4 = FUN_0061a5a0(0x50);
      uStack_4 = 5;
      if (iVar4 != 0) {
        FUN_00640340(*(undefined4 *)(*(int *)(in_ECX + 0xc) + 0x58c),8,0);
      }
    }
    else {
      ExceptionList = &pvStack_c;
      if (param_1 == 0x2c0) {
        ExceptionList = &pvStack_c;
        iVar4 = FUN_0061a5a0(0x34);
        uStack_4 = 0;
        if (iVar4 != 0) {
          FUN_0063b8c0(*(undefined4 *)(*(int *)(in_ECX + 0xc) + 0x58c),0,0,1,0);
        }
      }
    }
  }
  else if (param_1 == 0x38b) {
    uStack_14 = 0;
    uStack_10 = 0;
    uStack_4 = 1;
    ExceptionList = &pvStack_c;
    FUN_0059b920(*(undefined4 *)(*(int *)(*(int *)(in_ECX + 0xc) + 0x58c) + 0x14),auStack_54);
    FUN_0064e740(&fStack_90,*(undefined4 *)(*(int *)(in_ECX + 0xc) + 0x58c),10);
    FUN_0064e740(&fStack_84,*(undefined4 *)(*(int *)(in_ECX + 0xc) + 0x58c),8);
    iVar4 = *(int *)(param_2 + 0x14);
    pfVar7 = (float *)(iVar4 + 0x30);
    if (iVar4 == 0) {
      pfVar7 = (float *)(param_2 + 4);
    }
    fStack_78 = *pfVar7 - fStack_90;
    if (iVar4 == 0) {
      pfVar5 = (float *)(param_2 + 4);
    }
    else {
      pfVar5 = (float *)(iVar4 + 0x30);
    }
    if ((pfVar5[2] - fStack_7c) * (pfVar5[2] - fStack_7c) +
        (pfVar5[1] - fStack_80) * (pfVar5[1] - fStack_80) +
        (*pfVar5 - fStack_84) * (*pfVar5 - fStack_84) <=
        (pfVar7[2] - fStack_88) * (pfVar7[2] - fStack_88) +
        (pfVar7[1] - fStack_8c) * (pfVar7[1] - fStack_8c) + fStack_78 * fStack_78) {
      pfVar7 = &fStack_84;
      puVar8 = auStack_6c;
    }
    else {
      pfVar7 = &fStack_90;
      puVar8 = auStack_60;
    }
    puVar6 = (undefined4 *)FUN_0059c890(puVar8,auStack_54,pfVar7);
    uVar1 = *puVar6;
    uVar2 = puVar6[1];
    uVar3 = puVar6[2];
    iVar4 = FUN_0061a5a0(0x58);
    uStack_4 = CONCAT31(uStack_4._1_3_,2);
    if (iVar4 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_00661dc0(*(undefined4 *)(*(int *)(in_ECX + 0xc) + 0x58c),50000,1000,0x3f800000,
                           0x40000000,0x40000000,0,0);
    }
    *(undefined4 *)(iVar4 + 0x44) = uVar1;
    *(undefined4 *)(iVar4 + 0x48) = uVar2;
    *(undefined4 *)(iVar4 + 0x4c) = uVar3;
    uStack_4 = 0xffffffff;
    FUN_0059acd0();
  }
  else {
    ExceptionList = &pvStack_c;
    if (param_1 == 0x398) {
      ExceptionList = &pvStack_c;
      iVar4 = FUN_0061a5a0(0x28);
      uStack_4 = 3;
      if (iVar4 != 0) {
        FUN_0066b890(*(undefined4 *)(in_ECX + 0xc),0x3f000000,0x3e4ccccd);
      }
    }
  }
  FUN_00401baf();
  return;
}

