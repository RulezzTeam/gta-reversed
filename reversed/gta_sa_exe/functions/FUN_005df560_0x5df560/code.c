/*
 * Decompiled function
 * Entry address: 0x5df560
 * Signature: undefined FUN_005df560(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00734a40 @ 0x734a40 | (global)
 * CALLEE: FUN_007c51a0 @ 0x7c51a0 | (global)
 * CALLEE: FUN_007c5120 @ 0x7c5120 | (global)
 * CALLEE: FUN_0059c050 @ 0x59c050 | (global)
 * CALLEE: FUN_0059bdd0 @ 0x59bdd0 | (global)
 * CALLEE: FUN_0059be30 @ 0x59be30 | (global)
 * CALLEE: FUN_0059bbc0 @ 0x59bbc0 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * CALLEE: FUN_0059a840 @ 0x59a840 | (global)
 * CALLEE: FUN_0059aa40 @ 0x59aa40 | (global)
 * CALLEE: FUN_0059bbb0 @ 0x59bbb0 | (global)
 * CALLEE: FUN_0059bd10 @ 0x59bd10 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: undefined1 | undefined1
 * TYPE: void * | void
 */

void FUN_005df560(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  float unaff_EBX;
  undefined4 *puVar6;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 *puVar7;
  float unaff_EDI;
  undefined4 *puVar8;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined1 auStack_130 [4];
  undefined1 auStack_12c [56];
  undefined1 auStack_f4 [4];
  undefined1 auStack_f0 [4];
  undefined1 auStack_ec [4];
  undefined1 auStack_e8 [4];
  undefined1 auStack_e4 [56];
  undefined1 auStack_ac [8];
  undefined1 auStack_a4 [4];
  undefined1 auStack_a0 [4];
  undefined1 auStack_9c [60];
  undefined1 auStack_60 [12];
  undefined1 auStack_54 [52];
  void *pvStack_20;
  int iStack_18;
  undefined1 uStack_14;
  undefined1 uStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083d875;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  uVar1 = FUN_00734a40(param_1);
  iVar2 = FUN_007c51a0(uVar1,0x12e);
  iVar3 = FUN_007c5120(uVar1);
  puVar6 = (undefined4 *)(iVar3 + iVar2 * 0x40);
  iVar2 = FUN_007c51a0(uVar1,0x20);
  iVar3 = FUN_007c5120(uVar1);
  puVar7 = (undefined4 *)(iVar3 + iVar2 * 0x40);
  puVar8 = puVar6;
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar8 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar8 = puVar8 + 1;
  }
  FUN_0059c050(puVar6,0);
  uStack_4 = 0;
  iVar2 = FUN_007c51a0(uVar1,0x1f);
  iVar3 = FUN_007c5120(uVar1);
  FUN_0059c050(iVar3 + iVar2 * 0x40,0);
  uStack_4._0_1_ = 1;
  FUN_0059bdd0(auStack_54,auStack_9c);
  uStack_4._0_1_ = 2;
  uVar4 = FUN_0059be30(auStack_e4,auStack_54,auStack_12c);
  uStack_4 = CONCAT31(uStack_4._1_3_,3);
  FUN_0059bbc0(uVar4);
  puStack_8._0_1_ = 2;
  FUN_0059acd0();
  FUN_0059a840(&stack0xfffffec4,&uStack_134,&uStack_138,0x15);
  if (DAT_008d21e0 != '\0') {
    unaff_EBX = unaff_EBX * 0.5;
  }
  FUN_0059aa40(unaff_EBX,uStack_134,uStack_138,0x15);
  uVar4 = FUN_0059be30(auStack_e8,auStack_a0,auStack_130);
  puStack_8 = (undefined1 *)CONCAT31(puStack_8._1_3_,4);
  FUN_0059bbc0(uVar4);
  pvStack_c._0_1_ = 2;
  FUN_0059acd0();
  FUN_0059bbb0();
  iVar2 = FUN_007c51a0(uVar1,0x12d);
  iVar3 = FUN_007c5120(uVar1);
  puVar6 = (undefined4 *)(iVar3 + iVar2 * 0x40);
  iVar2 = FUN_007c51a0(uVar1,0x16);
  iVar3 = FUN_007c5120(uVar1);
  puVar7 = (undefined4 *)(iVar3 + iVar2 * 0x40);
  puVar8 = puVar6;
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar8 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar8 = puVar8 + 1;
  }
  FUN_0059bd10(puVar6,0);
  iVar2 = FUN_007c51a0(uVar1,0x15);
  iVar3 = FUN_007c5120(uVar1);
  FUN_0059bd10(iVar3 + iVar2 * 0x40,0);
  uVar1 = FUN_0059bdd0(auStack_ec,auStack_a4);
  pvStack_c = (void *)CONCAT31(pvStack_c._1_3_,5);
  FUN_0059bbc0(uVar1);
  uStack_10 = 2;
  FUN_0059acd0();
  uVar1 = FUN_0059be30(auStack_f0,auStack_60,&uStack_138);
  uStack_10 = 6;
  FUN_0059bbc0(uVar1);
  uStack_14 = 2;
  FUN_0059acd0();
  FUN_0059a840(&stack0xfffffeb8,&stack0xfffffec0,&stack0xfffffebc,0x15);
  if (DAT_008d21e0 != '\0') {
    unaff_EDI = unaff_EDI * 0.5;
  }
  FUN_0059aa40(unaff_EDI,unaff_EBP,unaff_ESI,0x15);
  uVar1 = FUN_0059be30(auStack_f4,auStack_ac,&stack0xfffffec4);
  uStack_14 = 7;
  FUN_0059bbc0(uVar1);
  iStack_18._0_1_ = 2;
  FUN_0059acd0();
  FUN_0059bbb0();
  iStack_18._0_1_ = 1;
  FUN_0059acd0();
  iStack_18 = (uint)iStack_18._1_3_ << 8;
  FUN_0059acd0();
  iStack_18 = 0xffffffff;
  FUN_0059acd0();
  ExceptionList = pvStack_20;
  return;
}

