/*
 * Decompiled function
 * Entry address: 0x4db450
 * Signature: undefined FUN_004db450(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0055ea50 @ 0x55ea50 | (global)
 * CALLEE: FUN_0055ead0 @ 0x55ead0 | (global)
 * CALLEE: FUN_0055eaf0 @ 0x55eaf0 | (global)
 * CALLEE: FUN_004efe50 @ 0x4efe50 | (global)
 * CALLEE: FUN_004efb10 @ 0x4efb10 | (global)
 * CALLEE: FUN_004daac0 @ 0x4daac0 | (global)
 * CALLEE: FUN_004ef660 @ 0x4ef660 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: char | char
 * TYPE: byte | byte
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

void FUN_004db450(int param_1,int param_2,uint param_3,byte param_4,undefined4 param_5,
                 undefined4 *param_6,char param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 in_ECX;
  uint uVar10;
  float fStack_94;
  undefined1 auStack_80 [8];
  undefined4 uStack_78;
  void *pvStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_0083be78;
  pvStack_c = ExceptionList;
  fStack_94 = -100.0;
  uStack_78 = 0;
  uStack_4 = 0;
  if ((char)param_3 == '?') {
    if (param_4 != 0x3f) {
      if (param_4 == 0x3e) goto LAB_004db545;
      goto LAB_004db55e;
    }
    fVar1 = *(float *)(param_1 + 0x4c) - *(float *)(param_2 + 0x4c);
    fVar5 = *(float *)(param_1 + 0x48) - *(float *)(param_2 + 0x48);
    fVar4 = *(float *)(param_1 + 0x44) - *(float *)(param_2 + 0x44);
    fVar3 = *(float *)(param_1 + 0x58) - *(float *)(param_2 + 0x58);
    fVar2 = *(float *)(param_1 + 0x54) - *(float *)(param_2 + 0x54);
    fVar6 = *(float *)(param_1 + 0x50) - *(float *)(param_2 + 0x50);
    if (fVar1 * fVar1 + fVar5 * fVar5 + fVar4 * fVar4 <=
        fVar3 * fVar3 + fVar2 * fVar2 + fVar6 * fVar6) {
      fVar1 = *(float *)(param_1 + 0x58) - *(float *)(param_2 + 0x58);
      fVar2 = *(float *)(param_1 + 0x54) - *(float *)(param_2 + 0x54);
      fVar3 = *(float *)(param_1 + 0x50) - *(float *)(param_2 + 0x50);
    }
    else {
      fVar1 = *(float *)(param_1 + 0x4c) - *(float *)(param_2 + 0x4c);
      fVar2 = *(float *)(param_1 + 0x48) - *(float *)(param_2 + 0x48);
      fVar3 = *(float *)(param_1 + 0x44) - *(float *)(param_2 + 0x44);
    }
LAB_004db5bf:
    fVar1 = SQRT(fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3);
    if (fVar1 != 0.0) {
      fVar1 = SQRT((float)*(int *)(&DAT_008ad914 + (param_3 & 0xff) * 0x10) *
                   (float)*(int *)(&DAT_008ad914 + (uint)param_4 * 0x10) * fVar1 * 0.0001) * 3.0;
      if (0.3 <= fVar1) {
        fVar1 = 0.3;
      }
      if (param_7 != '\0') {
        fVar1 = fVar1 * 0.16666667;
      }
      fVar2 = fVar1 * 1.3333334;
      if (1.0 <= fVar2) {
        fVar2 = 1.0;
      }
      fStack_94 = fVar2 * 0.30103 * 20.0 + (float)(int)*(char *)(DAT_00bd00f8 + 0x74);
      if (0.75 < fVar1) goto LAB_004db68a;
    }
  }
  else {
LAB_004db545:
    if ((param_4 == 0x3f) && ((char)param_3 != '>')) {
LAB_004db55e:
      if (*(float *)(param_1 + 0x4c) * *(float *)(param_1 + 0x4c) +
          *(float *)(param_1 + 0x48) * *(float *)(param_1 + 0x48) +
          *(float *)(param_1 + 0x44) * *(float *)(param_1 + 0x44) <=
          *(float *)(param_1 + 0x58) * *(float *)(param_1 + 0x58) +
          *(float *)(param_1 + 0x54) * *(float *)(param_1 + 0x54) +
          *(float *)(param_1 + 0x50) * *(float *)(param_1 + 0x50)) {
        fVar1 = *(float *)(param_1 + 0x58);
        fVar2 = *(float *)(param_1 + 0x54);
        fVar3 = *(float *)(param_1 + 0x50);
      }
      else {
        fVar1 = *(float *)(param_1 + 0x4c);
        fVar2 = *(float *)(param_1 + 0x48);
        fVar3 = *(float *)(param_1 + 0x44);
      }
      goto LAB_004db5bf;
    }
  }
  fVar1 = 0.75;
LAB_004db68a:
  uVar10 = param_3 & 0xff;
  ExceptionList = &pvStack_c;
  cVar7 = FUN_0055ea50(uVar10);
  if ((cVar7 == '\0') && (cVar7 = FUN_0055ea50(param_4), cVar7 == '\0')) {
    cVar7 = FUN_0055ead0(uVar10);
    if ((cVar7 == '\0') && (cVar7 = FUN_0055ead0(param_4), cVar7 == '\0')) {
      cVar7 = FUN_0055eaf0(uVar10);
      if ((cVar7 == '\0') && (cVar7 = FUN_0055eaf0(param_4), cVar7 == '\0')) {
        uVar8 = 1;
      }
      else {
        uVar8 = 2;
      }
    }
    else {
      uVar8 = 3;
    }
  }
  else {
    uVar8 = 0;
  }
  FUN_004efe50(2,uVar8,in_ECX,*param_6,param_6[1],param_6[2],fStack_94,0x40000000,fVar1 * 0.8,
               0x3f800000,0,4,0,0);
  iVar9 = FUN_004efb10(auStack_80);
  if (iVar9 != 0) {
    FUN_004daac0(param_1,param_2,param_2,param_3,iVar9,2);
  }
  puStack_8 = (undefined1 *)0xffffffff;
  FUN_004ef660();
  ExceptionList = pvStack_10;
  return;
}

