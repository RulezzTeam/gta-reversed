/*
 * Decompiled function
 * Entry address: 0x4ec270
 * Signature: undefined FUN_004ec270(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004ebf60 @ 0x4ebf60 | (global)
 * CALLEE: FUN_004dc670 @ 0x4dc670 | (global)
 * CALLEE: FUN_004efe50 @ 0x4efe50 | (global)
 * CALLEE: FUN_004ef2b0 @ 0x4ef2b0 | (global)
 * CALLEE: FUN_004efb10 @ 0x4efb10 | (global)
 * CALLEE: FUN_004ef660 @ 0x4ef660 | (global)
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: byte | byte
 * TYPE: undefined1 | undefined1
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined2 | undefined2
 */

void FUN_004ec270(uint param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  int in_ECX;
  undefined4 uVar5;
  undefined4 *puVar6;
  byte bVar7;
  undefined4 uVar8;
  undefined1 uStack_96;
  byte bStack_95;
  float fStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  uint uStack_84;
  undefined1 auStack_80 [8];
  undefined4 uStack_78;
  undefined2 uStack_2a;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_0083c0b8;
  pvStack_c = ExceptionList;
  uStack_96 = 0;
  bStack_95 = 0;
  uStack_78 = 0;
  bVar7 = (byte)param_1;
  uStack_4 = 0;
  ExceptionList = &pvStack_c;
  if (3 < bVar7) goto LAB_004ec499;
  uStack_84 = param_1 & 0xff;
  iVar1 = uStack_84 * 0x20 + in_ECX;
  ExceptionList = &pvStack_c;
  if ((*(int *)(iVar1 + 0xa8) < 0) || (ExceptionList = &pvStack_c, *(int *)(iVar1 + 0xac) < 0))
  goto LAB_004ec499;
  ExceptionList = &pvStack_c;
  cVar3 = FUN_004ebf60(param_1);
  if (cVar3 != '\x01') goto LAB_004ec499;
  if (*(int *)(iVar1 + 0xa4) == 0xffff) {
    fStack_94 = -100.0;
  }
  else {
    fStack_94 = (float)(int)*(char *)(*(int *)(iVar1 + 0xa4) + DAT_00bd00f8);
    if ((bVar7 < 2) && (bStack_95 = 1, fStack_94 == -128.0)) {
      fStack_94 = 6.0;
    }
  }
  iVar2 = *(int *)(iVar1 + 0x9c);
  if (iVar2 == 0) {
    puVar6 = (undefined4 *)(iVar1 + 0x90);
    uStack_90 = 0xc47a0000;
    uStack_8c = 0xc47a0000;
    uStack_88 = 0xc47a0000;
    cVar3 = FUN_004dc670(puVar6,&uStack_90);
    if (cVar3 == '\0') {
      uStack_90 = 0;
      uStack_8c = 0;
      uStack_88 = 0;
      cVar3 = FUN_004dc670(puVar6,&uStack_90);
      if (cVar3 == '\0') {
        uVar4 = *puVar6;
        uVar5 = *(undefined4 *)(iVar1 + 0x94);
        uVar8 = *(undefined4 *)(iVar1 + 0x98);
        goto LAB_004ec3ec;
      }
    }
    uStack_90 = 0;
    uVar4 = 0;
    uStack_8c = 0x3f800000;
    uVar5 = 0x3f800000;
    uStack_88 = 0;
    uVar8 = 0;
    uStack_96 = 1;
  }
  else {
    puVar6 = (undefined4 *)(*(int *)(iVar2 + 0x14) + 0x30);
    if (*(int *)(iVar2 + 0x14) == 0) {
      puVar6 = (undefined4 *)(iVar2 + 4);
    }
    uVar4 = *puVar6;
    uVar5 = puVar6[1];
    uVar8 = puVar6[2];
  }
LAB_004ec3ec:
  FUN_004efe50(CONCAT22((short)((uint)uVar5 >> 0x10),(ushort)bVar7) + 0x1a,
               *(undefined2 *)(iVar1 + 0xac),in_ECX,uVar4,uVar5,uVar8,fStack_94,0x40000000,
               0x3f800000,0x3f800000,0,0,0,0);
  uStack_2a = 0xe;
  FUN_004ef2b0(1,uStack_96);
  uVar4 = CONCAT22((short)((uint)uVar8 >> 0x10),(ushort)bStack_95);
  FUN_004ef2b0(0x100,uVar4);
  FUN_004ef2b0(0x200,uVar4);
  FUN_004ef2b0(0x800,uVar4);
  uVar4 = FUN_004efb10(auStack_80);
  *(undefined4 *)((uStack_84 + 5) * 0x20 + in_ECX) = uVar4;
LAB_004ec499:
  uStack_4 = 0xffffffff;
  FUN_004ef660();
  ExceptionList = pvStack_c;
  return;
}

