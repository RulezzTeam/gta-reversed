/*
 * Decompiled function
 * Entry address: 0x4dc6d0
 * Signature: undefined FUN_004dc6d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d88c0 @ 0x4d88c0 | (global)
 * CALLEE: FUN_004d88a0 @ 0x4d88a0 | (global)
 * CALLEE: FUN_004efe50 @ 0x4efe50 | (global)
 * CALLEE: FUN_004ef2b0 @ 0x4ef2b0 | (global)
 * CALLEE: FUN_004efb10 @ 0x4efb10 | (global)
 * CALLEE: FUN_004ef660 @ 0x4ef660 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: char | char
 * TYPE: int | int
 */

void FUN_004dc6d0(float *param_1,float param_2,undefined4 param_3)

{
  char cVar1;
  float fVar2;
  undefined4 in_ECX;
  float fVar3;
  undefined1 uVar4;
  float fVar5;
  int unaff_retaddr;
  undefined1 auStack_88 [16];
  undefined4 uStack_78;
  void *pvStack_14;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_0083beb8;
  pvStack_c = ExceptionList;
  uVar4 = 0;
  uStack_78 = 0;
  uStack_4 = 0;
  ExceptionList = &pvStack_c;
  cVar1 = FUN_004d88c0(0x33,0x1f);
  if (cVar1 == '\0') {
    FUN_004d88a0(0x33,0x1f);
  }
  else {
    if ((((*param_1 == -1000.0) && (param_1[1] == -1000.0)) && (param_1[2] == -1000.0)) ||
       (((*param_1 == 0.0 && (param_1[1] == 0.0)) && (param_1[2] == 0.0)))) {
      fVar2 = 0.0;
      fVar3 = 1.0;
      fVar5 = 0.0;
      uVar4 = 1;
    }
    else {
      fVar2 = *param_1;
      fVar3 = param_1[1];
      fVar5 = param_1[2];
    }
    FUN_004efe50(0x1f,uStack_4,in_ECX,fVar2,fVar3,fVar5,
                 (float)(int)*(char *)(DAT_00bd00f8 + unaff_retaddr) + param_2,0x40000000,param_3,
                 0x3f800000,0,4,0,0);
    FUN_004ef2b0(1,uVar4);
    FUN_004efb10(auStack_88);
  }
  pvStack_c = (void *)0xffffffff;
  FUN_004ef660();
  ExceptionList = pvStack_14;
  return;
}

