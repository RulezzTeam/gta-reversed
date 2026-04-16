/*
 * Decompiled function
 * Entry address: 0x6e3440
 * Signature: undefined FUN_006e3440(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00564000 @ 0x564000 | (global)
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: FUN_0053ff90 @ 0x53ff90 | (global)
 * CALLEE: FUN_0053ffe0 @ 0x53ffe0 | (global)
 * CALLEE: FUN_0040fec0 @ 0x40fec0 | (global)
 * CALLEE: FUN_00411a00 @ 0x411a00 | (global)
 * CALLEE: FUN_00737c80 @ 0x737c80 | (global)
 * CALLEE: FUN_00742bd0 @ 0x742bd0 | (global)
 * CALLEE: FUN_006e0400 @ 0x6e0400 | (global)
 * CALLEE: FUN_005406b0 @ 0x5406b0 | (global)
 * CALLEE: FUN_00540670 @ 0x540670 | (global)
 * TYPE: short | short
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: uint | uint
 */

int FUN_006e3440(undefined1 *param_1,undefined4 *param_2)

{
  uint uVar1;
  char cVar2;
  short sVar3;
  undefined4 uVar4;
  int iVar5;
  int in_ECX;
  undefined1 auStack_18 [12];
  undefined1 auStack_c [12];
  
  uVar4 = FUN_00564000();
  FUN_0053fb70(uVar4);
  switch(*(undefined2 *)(in_ECX + 0x22)) {
  case 0x1a9:
  case 0x240:
    sVar3 = FUN_0053ff90();
    if (sVar3 == 2) {
      *param_1 = 1;
      return 0;
    }
    sVar3 = FUN_0053ffe0();
    if (sVar3 == 1) {
      *param_2 = 1;
      return 0;
    }
  default:
    *param_1 = 0;
    *param_2 = 0;
    return 0;
  case 0x1bf:
  case 0x1d0:
  case 0x1e7:
  case 0x1f1:
  case 0x224:
    sVar3 = FUN_0053ff90();
    if (sVar3 == 2) {
      *param_1 = 1;
    }
    if ((((*(short *)(in_ECX + 0x22) == 0x1d0) && (DAT_00c1cc00 != '\0')) && (DAT_00b6ec2e != '\0'))
       && (sVar3 = FUN_0053ff90(), sVar3 == 1)) {
      *param_1 = 1;
    }
    *param_2 = 0;
    return 0;
  case 0x1dc:
    sVar3 = FUN_0053ff90();
    if (sVar3 == 2) {
      *param_1 = 1;
    }
    *param_2 = 0;
    return 0;
  case 0x208:
    break;
  }
  *param_2 = 0;
  uVar1 = DAT_00b7cb84;
  sVar3 = FUN_0053ffe0();
  if ((sVar3 == 1) && (*(int *)(in_ECX + 0x4d4) + 2000U < DAT_00b7cb84)) {
    iVar5 = *(int *)(in_ECX + 0x14);
    FUN_0040fec0(auStack_18,iVar5 + 0x10,0xc0200000);
    uVar4 = FUN_0040fec0(auStack_c,iVar5 + 0x20,0xbf800000);
    FUN_00411a00(uVar4);
    FUN_00737c80();
    *(uint *)(in_ECX + 0x4d4) = DAT_00b7cb84;
  }
  sVar3 = FUN_0053ffe0();
  if (sVar3 == 2) {
    cVar2 = FUN_00742bd0(0);
    if ((((cVar2 != '\0') && (*(int *)(in_ECX + 0x9dc) != 0)) &&
        (iVar5 = FUN_006e0400(*(undefined4 *)(in_ECX + 0x9e0)), iVar5 != 0)) &&
       ((iVar5 == *(int *)(in_ECX + 0x9e0) && (0x5dc < uVar1 - *(int *)(in_ECX + 0x9dc))))) {
      *param_2 = 2;
      DAT_00c8a84c = 0xff;
      DAT_00c8a84d = 0;
      DAT_00c8a84e = 0;
      DAT_00c8a85c = 0x3f800000;
      DAT_00c8a83c = 0;
      return iVar5;
    }
    *param_2 = 1;
    return 0;
  }
  cVar2 = FUN_005406b0();
  if (cVar2 != '\0') {
    *(uint *)(in_ECX + 0x9dc) = uVar1;
    *(undefined4 *)(in_ECX + 0x9e0) = 0;
    return 0;
  }
  cVar2 = FUN_00540670();
  if (cVar2 != '\0') {
    if (*(int *)(in_ECX + 0x9dc) == 0) {
      *(uint *)(in_ECX + 0x9dc) = uVar1;
    }
    iVar5 = FUN_006e0400(*(undefined4 *)(in_ECX + 0x9e0));
    if ((iVar5 == 0) || (iVar5 != *(int *)(in_ECX + 0x9e0))) {
      *(uint *)(in_ECX + 0x9dc) = uVar1;
    }
    DAT_00c8a83c = 0;
    if (0x5dc < uVar1 - *(int *)(in_ECX + 0x9dc)) {
      DAT_00c8a84c = 0xff;
      DAT_00c8a84d = 0;
      DAT_00c8a84e = 0;
      DAT_00c8a85c = 0x3f800000;
      *(int *)(in_ECX + 0x9e0) = iVar5;
      return 0;
    }
    DAT_00c8a84c = 0xff;
    DAT_00c8a84d = 0xff;
    DAT_00c8a84e = 0xff;
    DAT_00c8a85c = 0;
    *(int *)(in_ECX + 0x9e0) = iVar5;
    return 0;
  }
  *(undefined4 *)(in_ECX + 0x9dc) = 0;
  *(undefined4 *)(in_ECX + 0x9e0) = 0;
  return 0;
}

