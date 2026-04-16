/*
 * Decompiled function
 * Entry address: 0x4fa1c0
 * Signature: undefined FUN_004fa1c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004efe50 @ 0x4efe50 | (global)
 * CALLEE: FUN_004d88c0 @ 0x4d88c0 | (global)
 * CALLEE: FUN_004efb10 @ 0x4efb10 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: short | short
 * TYPE: char | char
 * TYPE: float | float
 */

void FUN_004fa1c0(short param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 float param_5)

{
  short sVar1;
  int iVar2;
  char cVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int in_ECX;
  int iVar6;
  
  sVar1 = *(short *)(in_ECX + 0xe0);
  if (sVar1 == -1) {
    return;
  }
  iVar6 = (int)param_1;
  param_5 = param_5 + *(float *)(in_ECX + 0xd8);
  iVar2 = *(int *)(in_ECX + 0xe8 + iVar6 * 8);
  if (iVar2 != 0) {
    *(float *)(iVar2 + 0x14) = param_5;
    *(undefined4 *)(*(int *)(in_ECX + 0xe8 + iVar6 * 8) + 0x1c) = param_4;
    return;
  }
  if (iVar6 == 1) {
    cVar3 = FUN_004d88c0(*(undefined2 *)(in_ECX + 0xdc),sVar1);
    if (cVar3 == '\0') {
      return;
    }
    iVar2 = *(int *)(*(int *)(in_ECX + 4) + 0x14);
    if (iVar2 == 0) {
      puVar4 = (undefined4 *)(*(int *)(in_ECX + 4) + 4);
    }
    else {
      puVar4 = (undefined4 *)(iVar2 + 0x30);
    }
    FUN_004efe50(param_2,param_3,in_ECX,*puVar4,puVar4[1],puVar4[2],param_5,0x3f800000,0x3f800000,
                 0x3f800000,0,0,0,0);
    uVar5 = DAT_008cbefc;
    if (*(short *)(in_ECX + 0xdc) == 0x85) {
      *(undefined4 *)(in_ECX + 0x20) = DAT_008cbf18;
      goto LAB_004fa39b;
    }
  }
  else {
    if (iVar6 != 2) {
      if (iVar6 != 3) {
        return;
      }
      iVar2 = *(int *)(*(int *)(in_ECX + 4) + 0x14);
      if (iVar2 == 0) {
        puVar4 = (undefined4 *)(*(int *)(in_ECX + 4) + 4);
      }
      else {
        puVar4 = (undefined4 *)(iVar2 + 0x30);
      }
      FUN_004efe50(param_2,param_3,in_ECX,*puVar4,puVar4[1],puVar4[2],param_5,0x3f800000,0x3f800000,
                   0x3f800000,0,0,0,0);
      *(undefined4 *)(in_ECX + 0x20) = DAT_008cbef4;
      goto LAB_004fa39b;
    }
    cVar3 = FUN_004d88c0(*(undefined2 *)(in_ECX + 0xdc),sVar1);
    if (cVar3 == '\0') {
      return;
    }
    iVar2 = *(int *)(*(int *)(in_ECX + 4) + 0x14);
    if (iVar2 == 0) {
      puVar4 = (undefined4 *)(*(int *)(in_ECX + 4) + 4);
    }
    else {
      puVar4 = (undefined4 *)(iVar2 + 0x30);
    }
    FUN_004efe50(param_2,param_3,in_ECX,*puVar4,puVar4[1],puVar4[2],param_5,0x3f800000,0x3f800000,
                 0x3f800000,0,0,0,0);
    uVar5 = DAT_008cbf00;
    if (*(short *)(in_ECX + 0xdc) == 0x85) {
      *(undefined4 *)(in_ECX + 0x20) = DAT_008cbf1c;
      goto LAB_004fa39b;
    }
  }
  *(undefined4 *)(in_ECX + 0x20) = uVar5;
LAB_004fa39b:
  *(float *)(in_ECX + 0x1c) = param_5;
  *(undefined4 *)(in_ECX + 0x24) = param_4;
  *(undefined2 *)(in_ECX + 0x5e) = 4;
  uVar5 = FUN_004efb10(in_ECX + 8);
  *(undefined4 *)(in_ECX + 0xe8 + iVar6 * 8) = uVar5;
  return;
}

