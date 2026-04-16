/*
 * Decompiled function
 * Entry address: 0x5cafcb
 * Signature: undefined FUN_005cafcb(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: uint | uint
 * TYPE: undefined4 * | undefined4
 * TYPE: byte * | byte
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined1 | undefined1
 */

undefined4 FUN_005cafcb(void)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  undefined1 in_CL;
  int unaff_EBX;
  int iVar5;
  undefined4 *unaff_EBP;
  uint *puVar6;
  int *unaff_ESI;
  byte *unaff_EDI;
  byte *pbVar7;
  byte *pbVar8;
  bool in_ZF;
  uint uStack0000000c;
  undefined4 *in_stack_00000010;
  
  *(undefined1 *)((int)unaff_ESI + 0xc9) = in_CL;
  if (in_ZF) {
    cVar3 = (*(code *)unaff_EBP[3])();
    if (cVar3 == '\0') {
      return 0;
    }
    unaff_EDI = (byte *)*unaff_EBP;
    unaff_EBX = unaff_EBP[1];
  }
  bVar1 = *unaff_EDI;
  iVar5 = unaff_EBX + -1;
  pbVar7 = unaff_EDI + 1;
  if (iVar5 == 0) {
    cVar3 = (*(code *)unaff_EBP[3])();
    if (cVar3 == '\0') {
      return 0;
    }
    pbVar7 = (byte *)*unaff_EBP;
    iVar5 = unaff_EBP[1];
  }
  bVar2 = *pbVar7;
  iVar5 = iVar5 + -1;
  pbVar7 = pbVar7 + 1;
  if (iVar5 == 0) {
    cVar3 = (*(code *)unaff_EBP[3])();
    if (cVar3 == '\0') {
      return 0;
    }
    pbVar7 = (byte *)*unaff_EBP;
    iVar5 = unaff_EBP[1];
  }
  iVar5 = iVar5 + -1;
  pbVar8 = pbVar7 + 1;
  unaff_ESI[0x30] = (uint)*pbVar7;
  if (iVar5 == 0) {
    cVar3 = (*(code *)unaff_EBP[3])();
    if (cVar3 == '\0') {
      return 0;
    }
    pbVar8 = (byte *)*unaff_EBP;
    iVar5 = unaff_EBP[1];
  }
  iVar5 = iVar5 + -1;
  pbVar7 = pbVar8 + 1;
  unaff_ESI[8] = (uint)*pbVar8 << 8;
  if (iVar5 == 0) {
    cVar3 = (*(code *)unaff_EBP[3])();
    if (cVar3 == '\0') {
      return 0;
    }
    pbVar7 = (byte *)*unaff_EBP;
    iVar5 = unaff_EBP[1];
  }
  iVar5 = iVar5 + -1;
  pbVar8 = pbVar7 + 1;
  unaff_ESI[8] = unaff_ESI[8] + (uint)*pbVar7;
  if (iVar5 == 0) {
    cVar3 = (*(code *)unaff_EBP[3])();
    if (cVar3 == '\0') {
      return 0;
    }
    pbVar8 = (byte *)*unaff_EBP;
    iVar5 = unaff_EBP[1];
  }
  iVar5 = iVar5 + -1;
  pbVar7 = pbVar8 + 1;
  unaff_ESI[7] = (uint)*pbVar8 << 8;
  if (iVar5 == 0) {
    cVar3 = (*(code *)unaff_EBP[3])();
    if (cVar3 == '\0') {
      return 0;
    }
    pbVar7 = (byte *)*unaff_EBP;
    iVar5 = unaff_EBP[1];
  }
  iVar5 = iVar5 + -1;
  pbVar8 = pbVar7 + 1;
  unaff_ESI[7] = unaff_ESI[7] + (uint)*pbVar7;
  if (iVar5 == 0) {
    cVar3 = (*(code *)unaff_EBP[3])();
    if (cVar3 == '\0') {
      return 0;
    }
    pbVar8 = (byte *)*unaff_EBP;
    iVar5 = unaff_EBP[1];
  }
  unaff_ESI[9] = (uint)*pbVar8;
  iVar4 = *unaff_ESI;
  *(int *)(iVar4 + 0x18) = unaff_ESI[0x5f];
  *(int *)(iVar4 + 0x1c) = unaff_ESI[7];
  *(int *)(iVar4 + 0x20) = unaff_ESI[8];
  *(int *)(iVar4 + 0x24) = unaff_ESI[9];
  *(undefined4 *)(*unaff_ESI + 0x14) = 100;
  iVar5 = iVar5 + -1;
  pbVar8 = pbVar8 + 1;
  (**(code **)(*unaff_ESI + 4))();
  if (*(char *)(unaff_ESI[0x65] + 0xd) != '\0') {
    *(undefined4 *)(*unaff_ESI + 0x14) = 0x3a;
    (**(code **)*unaff_ESI)();
  }
  if (((unaff_ESI[8] == 0) || (unaff_ESI[7] == 0)) || (unaff_ESI[9] < 1)) {
    *(undefined4 *)(*unaff_ESI + 0x14) = 0x20;
    (**(code **)*unaff_ESI)();
  }
  if ((uint)bVar1 * 0x100 + (uint)bVar2 + -8 != unaff_ESI[9] * 3) {
    *(undefined4 *)(*unaff_ESI + 0x14) = 0xb;
    (**(code **)*unaff_ESI)();
  }
  if (unaff_ESI[0x31] == 0) {
    iVar4 = (**(code **)unaff_ESI[1])();
    unaff_ESI[0x31] = iVar4;
  }
  puVar6 = (uint *)unaff_ESI[0x31];
  uStack0000000c = 0;
  if (0 < unaff_ESI[9]) {
    do {
      puVar6[1] = uStack0000000c;
      if (iVar5 == 0) {
        cVar3 = (*(code *)in_stack_00000010[3])();
        if (cVar3 == '\0') {
          return 0;
        }
        pbVar8 = (byte *)*in_stack_00000010;
        iVar5 = in_stack_00000010[1];
      }
      iVar5 = iVar5 + -1;
      pbVar7 = pbVar8 + 1;
      *puVar6 = (uint)*pbVar8;
      if (iVar5 == 0) {
        cVar3 = (*(code *)in_stack_00000010[3])();
        if (cVar3 == '\0') {
          return 0;
        }
        pbVar7 = (byte *)*in_stack_00000010;
        iVar5 = in_stack_00000010[1];
      }
      bVar1 = *pbVar7;
      iVar5 = iVar5 + -1;
      pbVar7 = pbVar7 + 1;
      puVar6[2] = (int)(uint)bVar1 >> 4;
      puVar6[3] = bVar1 & 0xf;
      if (iVar5 == 0) {
        cVar3 = (*(code *)in_stack_00000010[3])();
        if (cVar3 == '\0') {
          return 0;
        }
        pbVar7 = (byte *)*in_stack_00000010;
        iVar5 = in_stack_00000010[1];
      }
      puVar6[4] = (uint)*pbVar7;
      iVar4 = *unaff_ESI;
      *(uint *)(iVar4 + 0x18) = *puVar6;
      *(uint *)(iVar4 + 0x1c) = puVar6[2];
      *(uint *)(iVar4 + 0x20) = puVar6[3];
      *(uint *)(iVar4 + 0x24) = puVar6[4];
      *(undefined4 *)(*unaff_ESI + 0x14) = 0x65;
      iVar5 = iVar5 + -1;
      pbVar8 = pbVar7 + 1;
      (**(code **)(*unaff_ESI + 4))();
      uStack0000000c = uStack0000000c + 1;
      puVar6 = puVar6 + 0x15;
    } while ((int)uStack0000000c < unaff_ESI[9]);
  }
  *(undefined1 *)(unaff_ESI[0x65] + 0xd) = 1;
  *in_stack_00000010 = pbVar8;
  in_stack_00000010[1] = iVar5;
  return 1;
}

