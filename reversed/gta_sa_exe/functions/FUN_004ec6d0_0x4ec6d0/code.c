/*
 * Decompiled function
 * Entry address: 0x4ec6d0
 * Signature: undefined FUN_004ec6d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004ef570 @ 0x4ef570 | (global)
 * CALLEE: FUN_004d88c0 @ 0x4d88c0 | (global)
 * CALLEE: FUN_004dc670 @ 0x4dc670 | (global)
 * CALLEE: FUN_004efe50 @ 0x4efe50 | (global)
 * CALLEE: FUN_004ef2b0 @ 0x4ef2b0 | (global)
 * CALLEE: FUN_004ef820 @ 0x4ef820 | (global)
 * CALLEE: FUN_004efb10 @ 0x4efb10 | (global)
 * TYPE: uint | uint
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: undefined1 | undefined1
 */

void FUN_004ec6d0(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 float param_5,char param_6,undefined4 param_7)

{
  char cVar1;
  char cVar2;
  undefined4 in_EAX;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 unaff_EBP;
  undefined1 uVar7;
  undefined4 uVar8;
  undefined4 *unaff_retaddr;
  
  uVar7 = (undefined1)((uint)unaff_EBP >> 0x18);
  if (param_5._0_1_ < 2) {
    return;
  }
  if (3 < param_5._0_1_) {
    return;
  }
  uVar3 = CONCAT31((int3)((uint)in_EAX >> 8),param_6);
  if ((param_6 != '\0') && (uVar3 = FUN_004ef570(param_1,in_ECX), (short)uVar3 != 0)) {
    return;
  }
  iVar4 = CONCAT22((short)((uint)uVar3 >> 0x10),(ushort)param_5._0_1_) + 0x1a;
  cVar1 = FUN_004d88c0(*(undefined2 *)(((uint)param_5 & 0xff) * 0x20 + 0xa8 + in_ECX),iVar4);
  if (cVar1 == '\0') {
    return;
  }
  cVar1 = *(char *)((param_1 & 0xffff) + DAT_00bd00f8);
  if (param_1 == 0) {
    cVar2 = FUN_004dc670(unaff_retaddr,&stack0xffffffec);
    if ((cVar2 == '\0') && (cVar2 = FUN_004dc670(unaff_retaddr,&stack0xffffffec), cVar2 == '\0')) {
      cVar2 = FUN_004dc670(unaff_retaddr,&stack0xffffffec);
      if ((cVar2 == '\0') && (cVar2 = FUN_004dc670(unaff_retaddr,&stack0xffffffec), cVar2 == '\0'))
      {
        uVar3 = *unaff_retaddr;
        uVar5 = unaff_retaddr[1];
        uVar8 = unaff_retaddr[2];
        goto LAB_004ec874;
      }
      uVar3 = *unaff_retaddr;
      uVar5 = unaff_retaddr[1];
      uVar8 = unaff_retaddr[2];
    }
    else {
      uVar3 = 0;
      uVar5 = 0x3f800000;
      uVar8 = 0;
    }
    uVar7 = 1;
  }
  else {
    puVar6 = (undefined4 *)(*(int *)(param_1 + 0x14) + 0x30);
    if (*(int *)(param_1 + 0x14) == 0) {
      puVar6 = (undefined4 *)(param_1 + 4);
    }
    uVar3 = *puVar6;
    uVar5 = puVar6[1];
    uVar8 = puVar6[2];
  }
LAB_004ec874:
  FUN_004efe50(param_4,param_2,in_ECX,uVar3,uVar5,uVar8,(float)(int)cVar1 + param_5,iVar4,param_7,
               0x3f800000,0,0,0,0);
  *(undefined2 *)(in_ECX + 0x5e) = 6;
  FUN_004ef2b0(1,uVar7);
  if (param_1 != 0) {
    FUN_004ef2b0(0x80,1);
    FUN_004ef820(param_1);
  }
  *(uint *)(in_ECX + 0x14) = param_1 & 0xffff;
  FUN_004efb10(in_ECX + 8);
  return;
}

