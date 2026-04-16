/*
 * Decompiled function
 * Entry address: 0x4dcbe7
 * Signature: undefined FUN_004dcbe7(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d88c0 @ 0x4d88c0 | (global)
 * CALLEE: FUN_004d88a0 @ 0x4d88a0 | (global)
 * CALLEE: FUN_004efe50 @ 0x4efe50 | (global)
 * CALLEE: FUN_004efb10 @ 0x4efb10 | (global)
 * CALLEE: FUN_004d80b0 @ 0x4d80b0 | (global)
 * CALLEE: FUN_004d7f20 @ 0x4d7f20 | (global)
 * CALLEE: FUN_004d9c80 @ 0x4d9c80 | (global)
 * CALLEE: FUN_004ef660 @ 0x4ef660 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: char | char
 * TYPE: float10 | float10
 */

void FUN_004dcbe7(undefined4 param_1,undefined4 param_2,int param_3,undefined4 *param_4,
                 float param_5)

{
  float fVar1;
  char cVar2;
  int in_ECX;
  float unaff_EBP;
  undefined4 unaff_EDI;
  int iVar3;
  float10 fVar4;
  float fVar5;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined1 auStack_78 [8];
  undefined4 uStack_70;
  void *pvStack_4;
  
  pvStack_4 = ExceptionList;
  uStack_84 = 0xbf800000;
  uStack_80 = 0;
  uStack_7c = 0;
  uStack_90 = 0x3f800000;
  uStack_8c = 0;
  uStack_88 = 0;
  uStack_70 = 0;
  param_1 = 0;
  ExceptionList = &pvStack_4;
  if (param_3 == 0x81) {
    ExceptionList = &pvStack_4;
    cVar2 = FUN_004d88c0(0x34,4);
    if (cVar2 == '\0') {
      FUN_004d88a0(0x34,4);
    }
    else {
      fStack_a8 = (float)(int)*(char *)(DAT_00bd00f8 + 0x81);
      param_5 = (float)(int)fStack_a8 + param_5;
      cVar2 = (char)((*(char *)(in_ECX + 0x7c) + 1) % 3);
      iVar3 = (int)cVar2;
      *(char *)(in_ECX + 0x7c) = cVar2;
      fStack_a4 = param_5;
      FUN_004efe50(4,4,in_ECX,*param_4,param_4[1],param_4[2],param_5,0x40000000,
                   *(undefined4 *)(&DAT_008ae58c + iVar3 * 4),0x3f800000,0,4,0x3d75c28f,0);
      FUN_004efb10(auStack_78);
      FUN_004efe50(4,3,in_ECX,*param_4,param_4[1],param_4[2],param_5,0x40800000,
                   *(undefined4 *)(&DAT_008ae58c + iVar3 * 4),0x3f800000,0,4,0x3d75c28f,0);
      FUN_004efb10(&uStack_7c);
      FUN_004efe50(4,2,in_ECX,*param_4,param_4[1],param_4[2],param_5,0x40f00000,
                   *(undefined4 *)(&DAT_008ae58c + iVar3 * 4),0x3f800000,0,4,0x3d75c28f,0);
      FUN_004efb10(&uStack_80);
      FUN_004d80b0(&fStack_a8,param_4);
      fVar4 = (float10)FUN_004d7f20(SQRT(fStack_a8 * fStack_a8 +
                                         fStack_a4 * fStack_a4 + fStack_a0 * fStack_a0) *
                                    0.083333336);
      cVar2 = FUN_004d9c80(0x3f000000);
      fVar5 = *(float *)(&DAT_008ae58c + iVar3 * 4);
      if (cVar2 != '\0') {
        fVar5 = fVar5 * 1.18921;
      }
      fVar1 = (float)(fVar4 + (float10)unaff_EBP) - 3.0;
      FUN_004efe50(4,1,in_ECX,uStack_90,uStack_8c,uStack_88,fVar1,0x41400000,fVar5,0x3f800000,0,
                   0x1405,0,0);
      FUN_004efb10(&uStack_84);
      FUN_004efe50(4,1,in_ECX,fStack_a0,uStack_9c,uStack_98,fVar1,0x41400000,unaff_EDI,0x3f800000,0,
                   0x1405,0,0);
      FUN_004efb10(&uStack_88);
    }
  }
  param_1 = 0xffffffff;
  FUN_004ef660();
  ExceptionList = pvStack_4;
  return;
}

