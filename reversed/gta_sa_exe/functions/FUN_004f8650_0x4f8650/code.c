/*
 * Decompiled function
 * Entry address: 0x4f8650
 * Signature: undefined FUN_004f8650(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004ef2b0 @ 0x4ef2b0 | (global)
 * CALLEE: FUN_004ef1c0 @ 0x4ef1c0 | (global)
 * CALLEE: FUN_004efe50 @ 0x4efe50 | (global)
 * CALLEE: FUN_004efb10 @ 0x4efb10 | (global)
 * CALLEE: FUN_004ef660 @ 0x4ef660 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined2 | undefined2
 * TYPE: float | float
 * TYPE: undefined1 * | undefined1
 * TYPE: short | short
 * TYPE: int | int
 */

void FUN_004f8650(undefined4 param_1,undefined4 param_2,float param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int in_ECX;
  short sVar4;
  undefined1 auStack_80 [8];
  undefined4 uStack_78;
  float fStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined2 uStack_2a;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_0083c328;
  pvStack_c = ExceptionList;
  uStack_78 = 0;
  param_3 = param_3 + *(float *)(in_ECX + 0xd8);
  sVar4 = (short)param_1;
  uStack_4 = 0;
  if (*(short *)(in_ECX + 0x164) == sVar4) {
    ExceptionList = &pvStack_c;
    if ((*(short *)(in_ECX + 0x164) != -1) &&
       (ExceptionList = &pvStack_c, *(int *)(in_ECX + 0x168) != 0)) {
      ExceptionList = &pvStack_c;
      *(undefined4 *)(*(int *)(in_ECX + 0x168) + 0x1c) = param_2;
      *(float *)(*(int *)(in_ECX + 0x168) + 0x14) = param_3;
    }
  }
  else {
    ExceptionList = &pvStack_c;
    if (*(int *)(in_ECX + 0x168) != 0) {
      ExceptionList = &pvStack_c;
      FUN_004ef2b0(4,0);
      FUN_004ef1c0();
      *(undefined4 *)(in_ECX + 0x168) = 0;
    }
    *(short *)(in_ECX + 0x164) = sVar4;
    if (sVar4 != -1) {
      iVar1 = *(int *)(*(int *)(in_ECX + 4) + 0x14);
      if (iVar1 == 0) {
        puVar2 = (undefined4 *)(*(int *)(in_ECX + 4) + 4);
      }
      else {
        puVar2 = (undefined4 *)(iVar1 + 0x30);
      }
      FUN_004efe50(0x13,param_1,in_ECX,*puVar2,puVar2[1],puVar2[2],0,0x3f800000,0x3f800000,
                   0x3f800000,0,0,0,0);
      uStack_64 = param_2;
      uStack_2a = 4;
      uStack_68 = DAT_008cbd20;
      fStack_6c = param_3;
      uVar3 = FUN_004efb10(auStack_80);
      *(undefined4 *)(in_ECX + 0x168) = uVar3;
    }
  }
  uStack_4 = 0xffffffff;
  FUN_004ef660();
  ExceptionList = pvStack_c;
  return;
}

