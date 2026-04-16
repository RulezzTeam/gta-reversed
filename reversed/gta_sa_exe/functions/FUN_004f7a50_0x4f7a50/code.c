/*
 * Decompiled function
 * Entry address: 0x4f7a50
 * Signature: undefined FUN_004f7a50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d88c0 @ 0x4d88c0 | (global)
 * CALLEE: FUN_004ef660 @ 0x4ef660 | (global)
 * CALLEE: FUN_004f55c0 @ 0x4f55c0 | (global)
 * CALLEE: FUN_004efe50 @ 0x4efe50 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_004efb10 @ 0x4efb10 | (global)
 * TYPE: int | int
 * TYPE: undefined2 | undefined2
 * TYPE: uint | uint
 * TYPE: float10 | float10
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_004f7a50(undefined4 param_1,undefined4 param_2,float param_3)

{
  undefined2 uVar1;
  int iVar2;
  char cVar3;
  undefined2 extraout_var;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  int in_ECX;
  int iVar7;
  float10 extraout_ST0;
  undefined1 auStack_80 [8];
  undefined4 uStack_78;
  float fStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined2 uStack_2a;
  undefined2 uStack_24;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_0083c2a8;
  pvStack_c = ExceptionList;
  uStack_78 = 0;
  uVar5 = CONCAT22((short)((uint)ExceptionList >> 0x10),*(short *)(in_ECX + 0xe0));
  uStack_4 = 0;
  ExceptionList = &pvStack_c;
  if (*(short *)(in_ECX + 0xe0) == -1) goto LAB_004f7ad4;
  iVar7 = (int)(short)param_1;
  ExceptionList = &pvStack_c;
  switch(iVar7 + -1) {
  case 0:
  case 1:
    uVar1 = *(undefined2 *)(in_ECX + 0xdc);
    break;
  case 2:
  case 3:
  case 4:
    uVar1 = *(undefined2 *)(in_ECX + 0xde);
    uVar5 = 0x28;
    break;
  default:
    goto switchD_004f7aa6_default;
  }
  ExceptionList = &pvStack_c;
  cVar3 = FUN_004d88c0(uVar1,uVar5);
  if (cVar3 == '\0') {
LAB_004f7ad4:
    uStack_4 = 0xffffffff;
    FUN_004ef660();
    ExceptionList = pvStack_c;
    return CONCAT22(extraout_var,0xffff);
  }
switchD_004f7aa6_default:
  param_3 = param_3 + *(float *)(in_ECX + 0xd8);
  if ((*(int *)(in_ECX + 0xe8 + iVar7 * 8) != 0) && ((short)param_1 != 5)) {
    FUN_004f55c0(param_1);
  }
  switch(iVar7 + -1) {
  case 0:
    iVar2 = *(int *)(*(int *)(in_ECX + 4) + 0x14);
    if (iVar2 == 0) {
      puVar4 = (undefined4 *)(*(int *)(in_ECX + 4) + 4);
    }
    else {
      puVar4 = (undefined4 *)(iVar2 + 0x30);
    }
    FUN_004efe50(*(undefined2 *)(in_ECX + 0xe0),0,in_ECX,*puVar4,puVar4[1],puVar4[2],0,0x3f800000,
                 0x3f800000,0x3f800000,0,0,0,0);
    uStack_68 = DAT_008cbc30;
    break;
  case 1:
    iVar2 = *(int *)(*(int *)(in_ECX + 4) + 0x14);
    if (iVar2 == 0) {
      puVar4 = (undefined4 *)(*(int *)(in_ECX + 4) + 4);
    }
    else {
      puVar4 = (undefined4 *)(iVar2 + 0x30);
    }
    FUN_004efe50(*(undefined2 *)(in_ECX + 0xe0),1,in_ECX,*puVar4,puVar4[1],puVar4[2],0,0x3f800000,
                 0x3f800000,0x3f800000,0,0,0,0);
    uStack_68 = DAT_008cbc2c;
    break;
  case 2:
    iVar2 = *(int *)(*(int *)(in_ECX + 4) + 0x14);
    if (iVar2 == 0) {
      puVar4 = (undefined4 *)(*(int *)(in_ECX + 4) + 4);
    }
    else {
      puVar4 = (undefined4 *)(iVar2 + 0x30);
    }
    FUN_004efe50(0x28,1,in_ECX,*puVar4,puVar4[1],puVar4[2],0,0x3f800000,0x3f800000,0x3f800000,0,0,0,
                 0);
    uStack_68 = DAT_008cbc38;
    break;
  case 3:
    iVar2 = *(int *)(*(int *)(in_ECX + 4) + 0x14);
    if (iVar2 == 0) {
      puVar4 = (undefined4 *)(*(int *)(in_ECX + 4) + 4);
    }
    else {
      puVar4 = (undefined4 *)(iVar2 + 0x30);
    }
    FUN_004efe50(0x28,0,in_ECX,*puVar4,puVar4[1],puVar4[2],0,0x3f800000,0x3f800000,0x3f800000,0,0,0,
                 0);
    iVar2 = DAT_008cbccc;
    uStack_64 = param_2;
    uStack_68 = DAT_008cbc34;
    *(undefined2 *)(in_ECX + 0x14c) = 0;
    uStack_2a = 0x24;
    fStack_6c = param_3;
    if ((DAT_00b7cb84 < (uint)(iVar2 + *(int *)(in_ECX + 0x150))) &&
       (uStack_24 = FUN_00821b40(), (float10)10.0 < extraout_ST0)) {
      *(short *)(in_ECX + 0x14c) = (short)_DAT_008cbcc0 + 1;
    }
    goto switchD_004f7b28_default;
  case 4:
    iVar2 = *(int *)(*(int *)(in_ECX + 4) + 0x14);
    if (iVar2 == 0) {
      puVar4 = (undefined4 *)(*(int *)(in_ECX + 4) + 4);
    }
    else {
      puVar4 = (undefined4 *)(iVar2 + 0x30);
    }
    FUN_004efe50(0x28,2,in_ECX,*puVar4,puVar4[1],puVar4[2],0,0x3f800000,0x3f800000,0x3f800000,0,0,0,
                 0);
    uStack_68 = DAT_008cbc3c;
    break;
  default:
    goto switchD_004f7b28_default;
  }
  uStack_64 = param_2;
  uStack_2a = 4;
  fStack_6c = param_3;
switchD_004f7b28_default:
  uVar5 = FUN_004efb10(auStack_80);
  *(undefined4 *)(in_ECX + 0xe8 + iVar7 * 8) = uVar5;
  uStack_4 = 0xffffffff;
  uVar6 = FUN_004ef660();
  ExceptionList = pvStack_c;
  return uVar6 & 0xffff0000;
}

