/*
 * Decompiled function
 * Entry address: 0x7223d0
 * Signature: undefined FUN_007223d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0059bbb0 @ 0x59bbb0 | (global)
 * CALLEE: FUN_0059bd10 @ 0x59bd10 | (global)
 * CALLEE: FUN_0059ae70 @ 0x59ae70 | (global)
 * CALLEE: FUN_0059c730 @ 0x59c730 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: thunk_FUN_0156ff00 @ 0x411a80 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * CALLEE: FUN_00459350 @ 0x459350 | (global)
 * CALLEE: FUN_005a2e60 @ 0x5a2e60 | (global)
 * CALLEE: FUN_007f0910 @ 0x7f0910 | (global)
 * CALLEE: FUN_00735bd0 @ 0x735bd0 | (global)
 * CALLEE: FUN_00735c40 @ 0x735c40 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: short | short
 * TYPE: byte | byte
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

void FUN_007223d0(void)

{
  undefined4 *puVar1;
  byte bVar2;
  short sVar3;
  char cVar4;
  undefined4 *puVar5;
  int in_ECX;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [76];
  undefined4 uStack_14;
  undefined4 uStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  uint uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00848cd3;
  pvStack_c = ExceptionList;
  if (*(int *)(in_ECX + 0x48) != 0) {
    if (*(short *)(in_ECX + 0x50) == 1) {
      ExceptionList = &pvStack_c;
      (**(code **)(DAT_00c97b24 + 0x20))(0x14,1);
    }
    else {
      ExceptionList = &pvStack_c;
      (**(code **)(DAT_00c97b24 + 0x20))(0x14,2);
    }
    FUN_0059bbb0();
    uStack_14 = 0;
    uStack_10 = 0;
    uStack_4 = 0;
    FUN_0059bd10(*(undefined4 *)(in_ECX + 0x40),0);
    if ((*(short *)(in_ECX + 0x50) == 4) || (*(short *)(in_ECX + 0x50) == 3)) {
      uStack_68 = 0;
      uStack_64 = 0;
      uStack_4 = CONCAT31(uStack_4._1_3_,1);
      FUN_0059ae70();
      puVar1 = (undefined4 *)(in_ECX + 0x78);
      if ((*(float *)(in_ECX + 0x78) != 0.0) ||
         ((*(float *)(in_ECX + 0x7c) != 0.0 || (*(int *)(in_ECX + 0x80) != 0x3f800000)))) {
        uStack_b4 = 0;
        uStack_b0 = 0;
        uStack_ac = 0x3f800000;
        puVar5 = (undefined4 *)FUN_0059c730(auStack_60,&uStack_b4,puVar1);
        uStack_cc = *puVar5;
        uStack_c8 = puVar5[1];
        uStack_c4 = puVar5[2];
        FUN_0059c910();
        puVar5 = (undefined4 *)FUN_0059c730(auStack_60,puVar1,&uStack_cc);
        uStack_c0 = *puVar5;
        uStack_bc = puVar5[1];
        uStack_b8 = puVar5[2];
        FUN_0059c910();
        uStack_88 = *puVar1;
        uStack_a8 = uStack_cc;
        uStack_98 = uStack_c0;
        uStack_84 = *(undefined4 *)(in_ECX + 0x7c);
        uStack_a4 = uStack_c8;
        uStack_94 = uStack_bc;
        uStack_80 = *(undefined4 *)(in_ECX + 0x80);
        uStack_a0 = uStack_c4;
        uStack_90 = uStack_b8;
      }
      thunk_FUN_0156ff00(&uStack_a8);
      uStack_4 = uStack_4 & 0xffffff00;
      FUN_0059acd0();
    }
    FUN_00459350(*(undefined4 *)(in_ECX + 0x6c));
    if (*(short *)(in_ECX + 0x50) == 2) {
      FUN_005a2e60(0x3f800000,0x3f800000,0x41a00000);
    }
    FUN_0059bbb0();
    FUN_007f0910(*(undefined4 *)(*(int *)(in_ECX + 0x48) + 4));
    sVar3 = *(short *)(in_ECX + 0x50);
    if (((sVar3 == 0) || (sVar3 == 5)) || (sVar3 == 6)) {
      *(undefined1 *)(in_ECX + 0x5b) = 0xff;
    }
    bVar2 = *(byte *)(in_ECX + 0x5b);
    if (bVar2 == PTR_DAT_008d5e42._2_1_) {
      if (bVar2 < 0x80) {
        cVar4 = bVar2 + 1;
      }
      else {
        cVar4 = bVar2 - 1;
      }
      *(char *)(in_ECX + 0x5b) = cVar4;
    }
    PTR_DAT_008d5e42._2_1_ = *(byte *)(in_ECX + 0x5b);
    *(undefined4 *)(*(int *)(in_ECX + 0x4c) + 4) = *(undefined4 *)(in_ECX + 0x58);
    FUN_00735bd0(*(undefined4 *)(in_ECX + 0x70));
    (**(code **)(DAT_00c97b24 + 0x20))(8,0);
    if (*(short *)(in_ECX + 0x50) == 3) {
      (**(code **)(DAT_00c97b24 + 0x20))(0x14,1);
    }
    (**(code **)(*(int *)(in_ECX + 0x48) + 0x48))(*(int *)(in_ECX + 0x48));
    (**(code **)(DAT_00c97b24 + 0x20))(8,1);
    FUN_00735c40();
    uStack_4 = 0xffffffff;
    FUN_0059acd0();
  }
  ExceptionList = pvStack_c;
  return;
}

