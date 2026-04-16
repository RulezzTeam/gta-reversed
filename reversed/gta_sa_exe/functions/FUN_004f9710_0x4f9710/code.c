/*
 * Decompiled function
 * Entry address: 0x4f9710
 * Signature: undefined FUN_004f9710(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d88c0 @ 0x4d88c0 | (global)
 * CALLEE: FUN_004d9c10 @ 0x4d9c10 | (global)
 * CALLEE: FUN_004efe50 @ 0x4efe50 | (global)
 * CALLEE: FUN_004efb10 @ 0x4efb10 | (global)
 * CALLEE: FUN_004ef660 @ 0x4ef660 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: short | short
 * TYPE: undefined2 | undefined2
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

void FUN_004f9710(short param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  char cVar2;
  short sVar3;
  undefined4 *puVar4;
  int in_ECX;
  undefined2 extraout_var;
  int iVar5;
  undefined2 uVar6;
  undefined4 uVar7;
  undefined1 auStack_80 [8];
  undefined4 uStack_78;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined2 uStack_2a;
  undefined2 uStack_24;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_0083c388;
  pvStack_c = ExceptionList;
  uStack_78 = 0;
  uStack_4 = 0;
  ExceptionList = &pvStack_c;
  if (*(short *)(in_ECX + 0xe0) == -1) goto LAB_004f99a1;
  iVar5 = (int)param_1;
  if (iVar5 == 1) {
    ExceptionList = &pvStack_c;
    cVar2 = FUN_004d88c0(*(undefined2 *)(in_ECX + 0xdc),*(short *)(in_ECX + 0xe0));
joined_r0x004f97a3:
    if (cVar2 == '\0') goto LAB_004f99a1;
  }
  else {
    if (iVar5 == 2) {
      uVar6 = *(undefined2 *)(in_ECX + 0xde);
      uVar7 = 0x28;
LAB_004f9779:
      ExceptionList = &pvStack_c;
      cVar2 = FUN_004d88c0(uVar6,uVar7);
      goto joined_r0x004f97a3;
    }
    ExceptionList = &pvStack_c;
    if (iVar5 == 3) {
      uVar7 = 2;
      uVar6 = 0x27;
      goto LAB_004f9779;
    }
  }
  if (param_1 == 3) {
    if (*(int *)(in_ECX + 0x100) == 0) {
      sVar3 = FUN_004d9c10(0,3);
      uStack_24 = *(undefined2 *)(&DAT_008cc1da + sVar3 * 4);
      iVar5 = *(int *)(*(int *)(in_ECX + 4) + 0x14);
      if (iVar5 == 0) {
        puVar4 = (undefined4 *)(*(int *)(in_ECX + 4) + 4);
      }
      else {
        puVar4 = (undefined4 *)(iVar5 + 0x30);
      }
      FUN_004efe50(2,CONCAT22(extraout_var,*(undefined2 *)(&DAT_008cc1d8 + sVar3 * 4)),in_ECX,
                   *puVar4,puVar4[1],puVar4[2],param_4,0x3f800000,0x3f800000,0x3f800000,0,0,0,0);
      uStack_6c = param_4;
      uStack_64 = param_5;
      uStack_2a = 0x24;
      uVar7 = FUN_004efb10(auStack_80);
      *(undefined4 *)(in_ECX + 0x100) = uVar7;
    }
  }
  else {
    iVar1 = *(int *)(in_ECX + 0xe8 + iVar5 * 8);
    if (iVar1 == 0) {
      if (iVar5 == 1) {
        iVar1 = *(int *)(*(int *)(in_ECX + 4) + 0x14);
        if (iVar1 == 0) {
          puVar4 = (undefined4 *)(*(int *)(in_ECX + 4) + 4);
        }
        else {
          puVar4 = (undefined4 *)(iVar1 + 0x30);
        }
        FUN_004efe50(param_2,param_3,in_ECX,*puVar4,puVar4[1],puVar4[2],0,0x3f800000,0x3f800000,
                     0x3f800000,0,0,0,0);
        uStack_68 = 0x40200000;
      }
      else {
        if (iVar5 != 2) goto LAB_004f99a1;
        iVar1 = *(int *)(*(int *)(in_ECX + 4) + 0x14);
        if (iVar1 == 0) {
          puVar4 = (undefined4 *)(*(int *)(in_ECX + 4) + 4);
        }
        else {
          puVar4 = (undefined4 *)(iVar1 + 0x30);
        }
        FUN_004efe50(param_2,param_3,in_ECX,*puVar4,puVar4[1],puVar4[2],0,0x3f800000,0x3f800000,
                     0x3f800000,0,0,0,0);
        uStack_68 = 0x3fc00000;
      }
      uStack_64 = param_5;
      uStack_6c = param_4;
      uStack_2a = 4;
      uVar7 = FUN_004efb10(auStack_80);
      *(undefined4 *)(in_ECX + 0xe8 + iVar5 * 8) = uVar7;
    }
    else {
      *(undefined4 *)(iVar1 + 0x14) = param_4;
      *(undefined4 *)(*(int *)(in_ECX + 0xe8 + iVar5 * 8) + 0x1c) = param_5;
    }
  }
LAB_004f99a1:
  uStack_4 = 0xffffffff;
  FUN_004ef660();
  ExceptionList = pvStack_c;
  return;
}

