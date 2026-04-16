/*
 * Decompiled function
 * Entry address: 0x4f7f20
 * Signature: undefined FUN_004f7f20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004efe50 @ 0x4efe50 | (global)
 * CALLEE: FUN_004efb10 @ 0x4efb10 | (global)
 * CALLEE: FUN_004ef660 @ 0x4ef660 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: float | float
 * TYPE: short | short
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined2 | undefined2
 * TYPE: void * | void
 */

void FUN_004f7f20(short param_1,undefined4 param_2,float param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 uVar3;
  int iVar4;
  undefined4 uStack_84;
  undefined1 auStack_80 [8];
  undefined4 uStack_78;
  float fStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined2 uStack_2a;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_0083c2c8;
  pvStack_c = ExceptionList;
  uStack_78 = 0;
  iVar4 = (int)param_1;
  param_3 = param_3 + *(float *)(in_ECX + 0xd8);
  iVar1 = *(int *)(in_ECX + 0xe8 + iVar4 * 8);
  uStack_4 = 0;
  if (iVar1 == 0) {
    if (iVar4 == 1) {
      uVar3 = 0;
      uStack_84 = DAT_008cbc30;
    }
    else {
      ExceptionList = &pvStack_c;
      if (iVar4 != 2) goto LAB_004f8036;
      uVar3 = 1;
      uStack_84 = DAT_008cbc2c;
    }
    iVar1 = *(int *)(*(int *)(in_ECX + 4) + 0x14);
    if (iVar1 == 0) {
      puVar2 = (undefined4 *)(*(int *)(in_ECX + 4) + 4);
    }
    else {
      puVar2 = (undefined4 *)(iVar1 + 0x30);
    }
    ExceptionList = &pvStack_c;
    FUN_004efe50(*(undefined2 *)(in_ECX + 0xe0),uVar3,in_ECX,*puVar2,puVar2[1],puVar2[2],0,
                 0x3f800000,0x3f800000,0x3f800000,0,0,0,0);
    uStack_68 = uStack_84;
    uStack_64 = param_2;
    uStack_2a = 4;
    fStack_6c = param_3;
    uVar3 = FUN_004efb10(auStack_80);
    *(undefined4 *)(in_ECX + 0xe8 + iVar4 * 8) = uVar3;
  }
  else {
    ExceptionList = &pvStack_c;
    *(float *)(iVar1 + 0x14) = param_3;
    *(undefined4 *)(iVar1 + 0x1c) = param_2;
  }
LAB_004f8036:
  uStack_4 = 0xffffffff;
  FUN_004ef660();
  ExceptionList = pvStack_c;
  return;
}

