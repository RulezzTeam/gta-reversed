/*
 * Decompiled function
 * Entry address: 0x5052f0
 * Signature: undefined FUN_005052f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004ef570 @ 0x4ef570 | (global)
 * CALLEE: FUN_004d88c0 @ 0x4d88c0 | (global)
 * CALLEE: FUN_004efe50 @ 0x4efe50 | (global)
 * CALLEE: FUN_004efb10 @ 0x4efb10 | (global)
 * CALLEE: FUN_004d88a0 @ 0x4d88a0 | (global)
 * CALLEE: FUN_0072ddc0 @ 0x72ddc0 | (global)
 * CALLEE: FUN_0072ddb0 @ 0x72ddb0 | (global)
 * CALLEE: FUN_004f2960 @ 0x4f2960 | (global)
 * CALLEE: FUN_004f28a0 @ 0x4f28a0 | (global)
 * CALLEE: FUN_004f2cb0 @ 0x4f2cb0 | (global)
 * CALLEE: FUN_004f29a0 @ 0x4f29a0 | (global)
 * CALLEE: FUN_004f2ca0 @ 0x4f2ca0 | (global)
 * CALLEE: FUN_004d9c50 @ 0x4d9c50 | (global)
 * CALLEE: FUN_004d9c80 @ 0x4d9c80 | (global)
 * CALLEE: FUN_004ef660 @ 0x4ef660 | (global)
 * TYPE: float10 | float10
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: short | short
 * TYPE: undefined1 * | undefined1
 * TYPE: char | char
 * TYPE: float | float
 * TYPE: void * | void
 * TYPE: undefined2 | undefined2
 */

void FUN_005052f0(void)

{
  float fVar1;
  char cVar2;
  short sVar3;
  undefined4 in_ECX;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  float10 fVar7;
  float10 fVar8;
  undefined4 uStack_b4;
  undefined4 uStack_84;
  undefined1 auStack_80 [8];
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined2 uStack_2a;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_0083c528;
  pvStack_c = ExceptionList;
  uStack_84 = 0;
  uStack_78 = 0;
  uVar4 = 0x3ed89375;
  uVar5 = 0;
  uStack_4 = 0;
  ExceptionList = &pvStack_c;
  if (DAT_00b72914 == 0) {
    ExceptionList = &pvStack_c;
    sVar3 = FUN_004ef570(3,in_ECX);
    if (sVar3 == 0) {
      cVar2 = FUN_004d88c0(0x3b,0);
      if (cVar2 == '\0') {
        FUN_004d88a0(0x3b,0);
      }
      else {
        FUN_004efe50(0,0,in_ECX,0xbf67ef9e,0x3ed89375,0,0xc2480000,0x3f800000,0x3f800000,0x3f800000,
                     0,0x1005,0,0);
        uStack_74 = 3;
        FUN_004efb10(auStack_80);
        FUN_004efe50(0,0,in_ECX,uStack_b4,0x3f67ef9e,0x3ed89375,0xc2480000,0x3f800000,0x3f800000,
                     0x3f800000,0,0x1025,0,0x32);
        uStack_78 = 3;
        FUN_004efb10(&uStack_84);
      }
    }
    sVar3 = FUN_004ef570(4,in_ECX);
    if (sVar3 == 0) {
      cVar2 = FUN_004d88c0(0x3b,0);
      if (cVar2 == '\0') {
        FUN_004d88a0(0x3b,0);
      }
      else {
        FUN_004efe50(0,0x1d,in_ECX,0xbf67ef9e,0x3ed89375,0,0xc2480000,0x3f800000,0x3f800000,
                     0x3f800000,0,0x1005,0,0);
        uStack_74 = 4;
        FUN_004efb10(auStack_80);
      }
    }
    sVar3 = FUN_004ef570(5,in_ECX);
    if (sVar3 == 0) {
      cVar2 = FUN_004d88c0(0x3b,0);
      if (cVar2 == '\0') {
        FUN_004d88a0(0x3b,0);
      }
      else {
        FUN_004efe50(0,0x1e,in_ECX,0x3f67ef9e,0x3ed89375,0,0xc2480000,0x3f800000,0x3f800000,
                     0x3f800000,0,0x1025,0,0x32);
        uStack_74 = 5;
        FUN_004efb10(auStack_80);
      }
    }
  }
  if ((((DAT_00c81324 < 0.0 == (DAT_00c81324 == 0.0)) && (cVar2 = FUN_0072ddc0(), cVar2 == '\0')) &&
      (cVar2 = FUN_0072ddb0(), cVar2 == '\0')) && (DAT_00b72914 == 0)) {
    if (DAT_008cc30c <= -50.0) {
      DAT_008cc30c = -50.0;
    }
    fVar1 = DAT_00c81324 - 0.2;
    if (fVar1 <= 0.0) {
      fVar1 = 0.0;
    }
    fVar1 = fVar1 * 1.25 * 0.30103 * 20.0 + (float)(int)*(char *)(DAT_00bd00f8 + 0x8f);
  }
  else {
    fVar1 = -100.0;
  }
  if (DAT_008cc30c <= fVar1) {
    if ((DAT_008cc30c < fVar1) && (DAT_008cc30c = DAT_008cc30c + 0.5, fVar1 <= DAT_008cc30c))
    goto LAB_0050565a;
  }
  else {
    DAT_008cc30c = DAT_008cc30c - 0.5;
    if (DAT_008cc30c <= fVar1) {
LAB_0050565a:
      DAT_008cc30c = fVar1;
    }
  }
  if ((fVar1 == -100.0) && (DAT_008cc30c < -50.0 != (DAT_008cc30c == -50.0))) {
    DAT_008cc30c = -100.0;
    if (DAT_00b6bba0 != 0) {
      FUN_004f2960();
    }
    if (DAT_00b6bc48 != 0) {
      FUN_004f2960();
    }
    goto LAB_005059cd;
  }
  if (DAT_00b6bba0 == 0) {
    cVar2 = FUN_004d88c0(0x69,6);
    if (cVar2 != '\0') {
      FUN_004f28a0(6,1,0,in_ECX,0x41,0x15e,0,0);
      FUN_004f2cb0(0xbf67ef9e,0x3ed89375,0,DAT_008cc30c,0x3f800000,0x3f800000,0x3f800000,0x23);
      goto LAB_0050584b;
    }
  }
  else {
    FUN_004f29a0(0xbf67ef9e,0x3ed89375,0,DAT_008cc30c,0x3f800000);
    cVar2 = FUN_004f2ca0();
    if (cVar2 != '\0') {
      iVar6 = DAT_008cc310 + 1;
      if (0xb < (short)iVar6) {
        iVar6 = 2;
      }
      fVar7 = (float10)FUN_004d9c50(0xc0c00000,0x40c00000);
      fVar8 = (float10)DAT_008cc30c;
      cVar2 = FUN_004d9c80(0x3f000000);
      if (cVar2 == '\0') {
        uVar4 = 0xbed89375;
        uVar5 = uStack_84;
      }
      FUN_004efe50(6,iVar6,in_ECX,0xbf67ef9e,uVar4,uVar5,(float)((fVar8 - (float10)15.0) + fVar7),
                   0x3f800000,0x3f800000,0x3f800000,0,0,0,0);
      uStack_2a = 3;
      FUN_004efb10(auStack_80);
      DAT_008cc310 = CONCAT22(DAT_008cc310._2_2_,(short)iVar6);
    }
LAB_0050584b:
    if (DAT_00b6bc48 != 0) {
      FUN_004f29a0(0x3f67ef9e,0x3ed89375,0,DAT_008cc30c,0x3f800000);
      cVar2 = FUN_004f2ca0();
      if (cVar2 != '\0') {
        iVar6 = DAT_008cc310 + 1;
        if (0xb < (short)iVar6) {
          iVar6 = 2;
        }
        fVar7 = (float10)FUN_004d9c50(0xc0c00000,0x40c00000);
        fVar8 = (float10)DAT_008cc30c;
        cVar2 = FUN_004d9c80(0x3f000000);
        if (cVar2 == '\0') {
          uVar5 = 0xbed89375;
        }
        else {
          uVar5 = 0x3ed89375;
        }
        FUN_004efe50(6,iVar6,in_ECX,0x3f67ef9e,uVar5,0,(float)((fVar8 - (float10)15.0) + fVar7),
                     0x3f800000,0x3f800000,0x3f800000,0,0,0,0);
        uStack_2a = 3;
        FUN_004efb10(auStack_80);
        DAT_008cc310 = CONCAT22(DAT_008cc310._2_2_,(short)iVar6);
      }
      goto LAB_005059cd;
    }
    cVar2 = FUN_004d88c0(0x69,6);
    if (cVar2 != '\0') {
      FUN_004f28a0(6,0,1,in_ECX,0x41,0x15e,0x32,0x32);
      FUN_004f2cb0(0x3f67ef9e,0x3ed89375,0,DAT_008cc30c,0x3f800000,0x3f800000,0x3f800000,0x23);
      goto LAB_005059cd;
    }
  }
  FUN_004d88a0(0x69,6);
LAB_005059cd:
  uStack_4 = 0xffffffff;
  FUN_004ef660();
  ExceptionList = pvStack_c;
  return;
}

