/*
 * Decompiled function
 * Entry address: 0x4e28a0
 * Signature: undefined FUN_004e28a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004efe50 @ 0x4efe50 | (global)
 * CALLEE: FUN_004efb10 @ 0x4efb10 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void FUN_004e28a0(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int in_ECX;
  
  uVar5 = DAT_008ae600;
  iVar1 = *(int *)(in_ECX + 0x94);
  if ((((iVar1 != 0) && (*(char *)(in_ECX + 0x98) == '\0')) && (*(int *)(in_ECX + 0xa0) == 0)) &&
     ((*(int *)(in_ECX + 0x9c) == 0 && (*(int *)(in_ECX + 0xa4) == 0)))) {
    *(undefined4 *)(in_ECX + 0x88) = DAT_008ae5f0;
    uVar3 = DAT_008ae610;
    *(undefined4 *)(in_ECX + 0x84) = uVar5;
    uVar5 = DAT_008ae618;
    *(undefined1 *)(in_ECX + 0x98) = 1;
    *(undefined4 *)(in_ECX + 0x8c) = uVar3;
    *(undefined4 *)(in_ECX + 0x90) = uVar5;
    if (*(int *)(iVar1 + 0x14) == 0) {
      puVar4 = (undefined4 *)(iVar1 + 4);
    }
    else {
      puVar4 = (undefined4 *)(*(int *)(iVar1 + 0x14) + 0x30);
    }
    iVar1 = in_ECX + 8;
    FUN_004efe50(0x13,0x1a,in_ECX,*puVar4,puVar4[1],puVar4[2],0xc2c80000,0x3f800000,0x3f800000,
                 0x3f800000,0,0,0,0);
    *(undefined4 *)(in_ECX + 0x24) = 0x3f800000;
    *(undefined2 *)(in_ECX + 0x5e) = 4;
    uVar5 = FUN_004efb10(iVar1);
    *(undefined4 *)(in_ECX + 0x9c) = uVar5;
    iVar2 = *(int *)(*(int *)(in_ECX + 0x94) + 0x14);
    if (iVar2 == 0) {
      puVar4 = (undefined4 *)(*(int *)(in_ECX + 0x94) + 4);
    }
    else {
      puVar4 = (undefined4 *)(iVar2 + 0x30);
    }
    FUN_004efe50(5,10,in_ECX,*puVar4,puVar4[1],puVar4[2],0xc2c80000,0x3f800000,0x3f800000,0x3f800000
                 ,0,0,0,0);
    *(undefined4 *)(in_ECX + 0x24) = 0x3f800000;
    *(undefined2 *)(in_ECX + 0x5e) = 4;
    uVar5 = FUN_004efb10(iVar1);
    *(undefined4 *)(in_ECX + 0xa0) = uVar5;
    iVar2 = *(int *)(*(int *)(in_ECX + 0x94) + 0x14);
    if (iVar2 == 0) {
      puVar4 = (undefined4 *)(*(int *)(in_ECX + 0x94) + 4);
    }
    else {
      puVar4 = (undefined4 *)(iVar2 + 0x30);
    }
    FUN_004efe50(0,0,in_ECX,*puVar4,puVar4[1],puVar4[2],0xc2c80000,0x3f800000,0x3f800000,0x3f800000,
                 0,0,0,0);
    *(undefined4 *)(in_ECX + 0x24) = 0x3f800000;
    *(undefined2 *)(in_ECX + 0x5e) = 4;
    uVar5 = FUN_004efb10(iVar1);
    *(undefined4 *)(in_ECX + 0xa4) = uVar5;
  }
  return;
}

