/*
 * Decompiled function
 * Entry address: 0x506800
 * Signature: undefined FUN_00506800(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0072ddc0 @ 0x72ddc0 | (global)
 * CALLEE: FUN_0072ddb0 @ 0x72ddb0 | (global)
 * CALLEE: FUN_004d88c0 @ 0x4d88c0 | (global)
 * CALLEE: FUN_004d88a0 @ 0x4d88a0 | (global)
 * CALLEE: FUN_004efe50 @ 0x4efe50 | (global)
 * CALLEE: FUN_004efb10 @ 0x4efb10 | (global)
 * CALLEE: FUN_004ef660 @ 0x4ef660 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: char | char
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

void FUN_00506800(int param_1)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  int in_ECX;
  char cVar5;
  float unaff_EBX;
  int iVar6;
  float fVar7;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_0083c548;
  pvStack_c = ExceptionList;
  uStack_8c = 0xbf67ef9e;
  uStack_88 = 0x3ed89375;
  uStack_84 = 0;
  uStack_78 = 0;
  uStack_4 = 0;
  ExceptionList = &pvStack_c;
  if ((((param_1 == 0x8d) && (ExceptionList = &pvStack_c, DAT_00b72914 == 0)) &&
      (ExceptionList = &pvStack_c, cVar4 = FUN_0072ddc0(), cVar4 == '\0')) &&
     (cVar4 = FUN_0072ddb0(), cVar4 == '\0')) {
    cVar4 = FUN_004d88c0(0x34,4);
    uVar3 = uStack_88;
    uVar2 = uStack_8c;
    if (cVar4 == '\0') {
      FUN_004d88a0(0x34,4);
    }
    else {
      fVar1 = (float)DAT_00c812c4;
      if (DAT_00c812c4 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      cVar4 = *(char *)(DAT_00bd00f8 + 0x8d);
      cVar5 = (char)((*(char *)(in_ECX + 0x7c) + 1) % 3);
      iVar6 = (int)cVar5;
      *(char *)(in_ECX + 0x7c) = cVar5;
      fVar1 = (fVar1 * 0.0375 + 0.25) * 0.30103 * 20.0 + (float)(int)cVar4;
      FUN_004efe50(4,4,in_ECX,uStack_8c,uStack_88,uStack_84,0xc2c80000,0x3f800000,
                   *(float *)(&DAT_008cc300 + iVar6 * 4) * 0.35636002,0x3f800000,0,7,0,0);
      uStack_74 = 1;
      FUN_004efb10(&uStack_80);
      FUN_004efe50(4,4,in_ECX,fVar1,0x3f67ef9e,0x3ed89375,0xc2c80000,0x3f800000,
                   *(float *)(&DAT_008cc300 + iVar6 * 4) * 0.4,0x3f800000,0,7,0,0);
      uStack_78 = 1;
      FUN_004efb10(&uStack_84);
      fVar7 = unaff_EBX;
      if (0.0 <= unaff_EBX) {
        fVar7 = 0.0;
      }
      FUN_004efe50(4,1,in_ECX,uVar2,uVar3,uStack_8c,fVar7,0x3f800000,
                   *(float *)(&DAT_008cc300 + iVar6 * 4) * 0.35636002,0x3f800000,0,0x407,0,0);
      uStack_7c = 2;
      FUN_004efb10(&uStack_88);
      if (0.0 <= fVar7) {
        fVar7 = 0.0;
      }
      FUN_004efe50(4,1,in_ECX,unaff_EBX,(int)cVar4,fVar1,fVar7,0x3f800000,
                   *(float *)(&DAT_008cc300 + iVar6 * 4) * 0.4,0x3f800000,0,0x407,0,0);
      uStack_80 = 2;
      FUN_004efb10(&uStack_8c);
    }
  }
  uStack_4 = 0xffffffff;
  FUN_004ef660();
  ExceptionList = pvStack_c;
  return;
}

