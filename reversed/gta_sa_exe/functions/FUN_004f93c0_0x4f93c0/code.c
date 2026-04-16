/*
 * Decompiled function
 * Entry address: 0x4f93c0
 * Signature: undefined FUN_004f93c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004efe50 @ 0x4efe50 | (global)
 * CALLEE: FUN_004efb10 @ 0x4efb10 | (global)
 * CALLEE: FUN_004ef660 @ 0x4ef660 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: short | short
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined2 | undefined2
 * TYPE: void * | void
 */

void FUN_004f93c0(short param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int in_ECX;
  int iVar4;
  undefined1 auStack_80 [8];
  undefined4 uStack_78;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_30;
  undefined2 uStack_2a;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_0083c368;
  pvStack_c = ExceptionList;
  uStack_78 = 0;
  iVar4 = (int)param_1;
  iVar1 = *(int *)(in_ECX + 0xe8 + iVar4 * 8);
  uStack_4 = 0;
  if (iVar1 == 0) {
    ExceptionList = &pvStack_c;
    switch(iVar4) {
    case 1:
      iVar1 = *(int *)(*(int *)(in_ECX + 4) + 0x14);
      if (iVar1 == 0) {
        puVar2 = (undefined4 *)(*(int *)(in_ECX + 4) + 4);
      }
      else {
        puVar2 = (undefined4 *)(iVar1 + 0x30);
      }
      ExceptionList = &pvStack_c;
      FUN_004efe50(param_2,param_3,in_ECX,*puVar2,puVar2[1],puVar2[2],0,0x3f800000,0x3f800000,
                   0x3f800000,0,0,0,0);
      uStack_68 = 0x40c00000;
      break;
    case 2:
    case 4:
      iVar1 = *(int *)(*(int *)(in_ECX + 4) + 0x14);
      if (iVar1 == 0) {
        puVar2 = (undefined4 *)(*(int *)(in_ECX + 4) + 4);
      }
      else {
        puVar2 = (undefined4 *)(iVar1 + 0x30);
      }
      ExceptionList = &pvStack_c;
      FUN_004efe50(param_2,param_3,in_ECX,*puVar2,puVar2[1],puVar2[2],0,0x3f800000,0x3f800000,
                   0x3f800000,0,0,0,0);
      uStack_68 = 0x40800000;
      break;
    case 3:
      iVar1 = *(int *)(*(int *)(in_ECX + 4) + 0x14);
      if (iVar1 == 0) {
        puVar2 = (undefined4 *)(*(int *)(in_ECX + 4) + 4);
      }
      else {
        puVar2 = (undefined4 *)(iVar1 + 0x30);
      }
      ExceptionList = &pvStack_c;
      FUN_004efe50(param_2,param_3,in_ECX,*puVar2,puVar2[1],puVar2[2],0,0x3f800000,0x3f800000,
                   0x3f800000,0,0,0,0);
      uStack_68 = 0x3f800000;
      uStack_30 = 0x3ecccccd;
      break;
    case 5:
      iVar1 = *(int *)(*(int *)(in_ECX + 4) + 0x14);
      if (iVar1 == 0) {
        puVar2 = (undefined4 *)(*(int *)(in_ECX + 4) + 4);
      }
      else {
        puVar2 = (undefined4 *)(iVar1 + 0x30);
      }
      ExceptionList = &pvStack_c;
      FUN_004efe50(param_2,param_3,in_ECX,*puVar2,puVar2[1],puVar2[2],0,0x3f800000,0x3f800000,
                   0x3f800000,0,0,0,0);
      uStack_68 = 0x40900000;
      break;
    case 7:
      ExceptionList = &pvStack_c;
      FUN_004efe50(param_2,param_3,in_ECX,0,0x3f800000,0,0,0x3f800000,0x3f800000,0x3f800000,0,0,0,0)
      ;
      uStack_68 = 0x42480000;
    }
    uStack_6c = param_4;
    uStack_64 = param_5;
    uStack_2a = 4;
    uVar3 = FUN_004efb10(auStack_80);
    *(undefined4 *)(in_ECX + 0xe8 + iVar4 * 8) = uVar3;
  }
  else {
    ExceptionList = &pvStack_c;
    *(undefined4 *)(iVar1 + 0x14) = param_4;
    *(undefined4 *)(*(int *)(in_ECX + 0xe8 + iVar4 * 8) + 0x1c) = param_5;
  }
  uStack_4 = 0xffffffff;
  FUN_004ef660();
  ExceptionList = pvStack_c;
  return;
}

