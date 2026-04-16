/*
 * Decompiled function
 * Entry address: 0x5d08c0
 * Signature: undefined FUN_005d08c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0040a405 @ 0x40a405 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined2 | undefined2
 * TYPE: uint3 | uint3
 * TYPE: undefined * | undefined
 * TYPE: int | int
 * TYPE: undefined1 | undefined1
 */

void FUN_005d08c0(undefined4 param_1)

{
  undefined2 uVar1;
  uint3 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 uStack_8c;
  code *pcStack_88;
  int iStack_84;
  undefined4 uStack_80;
  undefined1 uStack_7c;
  
  uVar1 = pcStack_88._2_2_;
  uVar3 = iStack_84._2_2_;
  uVar2 = iStack_84._1_3_;
  uVar4 = uStack_80._2_2_;
  switch(param_1) {
  case 0:
    iStack_84 = 0x41495241;
    uStack_8c = 0x504d4953;
    pcStack_88 = (code *)0x565f454c;
    uStack_80 = 0x53454c42;
    uStack_7c = 0;
    break;
  case 1:
    uStack_8c = 0x49524353;
    pcStack_88 = (code *)&LAB_00535450;
    break;
  case 2:
    uStack_8c = 0x4c4f4f50;
    pcStack_88 = (code *)CONCAT22(uVar1,0x53);
    break;
  case 3:
    uStack_8c = 0x41524147;
    pcStack_88 = (code *)0x534547;
    break;
  case 4:
    uStack_8c = 0x454d4147;
    pcStack_88 = (code *)0x49474f4c;
    iStack_84 = CONCAT22(uVar3,0x43);
    break;
  case 5:
    uStack_8c = 0x48544150;
    pcStack_88 = (code *)CONCAT22(uVar1,0x53);
    break;
  case 6:
    uStack_8c = 0x4b434950;
    pcStack_88 = (code *)&DAT_00535055;
    break;
  case 7:
    uStack_8c = 0x4e4f4850;
    pcStack_88 = (code *)0x464e4945;
    iStack_84 = CONCAT22(uVar3,0x4f);
    break;
  case 8:
    uStack_8c = 0x54534552;
    pcStack_88 = (code *)0x545241;
    break;
  case 9:
    uStack_8c = 0x41444152;
    pcStack_88 = (code *)CONCAT22(uVar1,0x52);
    break;
  case 10:
    uStack_8c = 0x454e4f5a;
    pcStack_88 = (code *)CONCAT22(uVar1,0x53);
    break;
  case 0xb:
    uStack_8c = 0x474e4147;
    pcStack_88 = (code *)CONCAT22(uVar1,0x53);
    break;
  case 0xc:
    uStack_8c = 0x20524143;
    pcStack_88 = (code *)0x454e4547;
    iStack_84 = 0x4f544152;
    uStack_80 = CONCAT13(uStack_80._3_1_,0x5352);
    break;
  case 0xd:
    uStack_8c = 0x20444550;
    pcStack_88 = (code *)0x454e4547;
    iStack_84 = 0x4f544152;
    uStack_80 = CONCAT13(uStack_80._3_1_,0x5352);
    break;
  case 0xe:
    puVar6 = &DAT_0086ba2c;
    puVar7 = &uStack_8c;
    for (iVar5 = 5; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar7 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar7 = puVar7 + 1;
    }
    break;
  case 0xf:
    uStack_8c = 0x59414c50;
    pcStack_88 = (code *)0x4e495245;
    iStack_84 = CONCAT13(iStack_84._3_1_,0x4f46);
    break;
  case 0x10:
    uStack_8c = 0x54415453;
    pcStack_88 = (code *)CONCAT22(uVar1,0x53);
    break;
  case 0x11:
    uStack_8c = 0x20544553;
    pcStack_88 = (code *)0x43454950;
    iStack_84 = CONCAT13(iStack_84._3_1_,0x5345);
    break;
  case 0x12:
    uStack_8c = 0x45525453;
    pcStack_88 = (code *)0x4e494d41;
    iStack_84 = CONCAT22(uVar3,0x47);
    break;
  case 0x13:
    uStack_8c = 0x20444550;
    pcStack_88 = (code *)0x45505954;
    iStack_84 = CONCAT22(uVar3,0x53);
    break;
  case 0x14:
    uStack_8c = 0x53474154;
    pcStack_88 = (code *)((uint)pcStack_88._1_3_ << 8);
    break;
  case 0x15:
    uStack_8c = 0x534c5049;
    pcStack_88 = (code *)((uint)pcStack_88._1_3_ << 8);
    break;
  case 0x16:
    uStack_8c = 0x504f4853;
    pcStack_88 = (code *)0x474e4950;
    iStack_84 = (uint)uVar2 << 8;
    break;
  case 0x17:
    uStack_8c = 0x474e4147;
    pcStack_88 = (code *)0x53524157;
    iStack_84 = (uint)uVar2 << 8;
    break;
  case 0x18:
    uStack_8c = 0x4e555453;
    pcStack_88 = (code *)0x4d554a54;
    iStack_84 = CONCAT13(iStack_84._3_1_,0x5350);
    break;
  case 0x1b:
    iStack_84 = 0x52454b52;
    uStack_8c = 0x52455355;
    pcStack_88 = (code *)0x414d4433;
    uStack_80 = CONCAT22(uVar4,0x53);
  }
  FUN_0040a405();
  return;
}

