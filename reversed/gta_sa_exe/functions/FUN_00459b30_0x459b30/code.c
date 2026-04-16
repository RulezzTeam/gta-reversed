/*
 * Decompiled function
 * Entry address: 0x459b30
 * Signature: undefined FUN_00459b30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059bcf0 @ 0x59bcf0 | (global)
 * CALLEE: FUN_00459960 @ 0x459960 | (global)
 * CALLEE: FUN_00459350 @ 0x459350 | (global)
 * CALLEE: FUN_0059bfa0 @ 0x59bfa0 | (global)
 * CALLEE: FUN_0059bbc0 @ 0x59bbc0 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

void FUN_00459b30(int param_1,float param_2,undefined4 param_3)

{
  undefined4 uVar1;
  float unaff_ESI;
  float unaff_EDI;
  float unaff_retaddr;
  undefined1 auStack_ec [8];
  undefined1 auStack_e4 [44];
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  undefined1 auStack_5c [68];
  void *pvStack_18;
  int iStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_008379de;
  pvStack_c = ExceptionList;
  uStack_a4 = 0;
  uStack_a0 = 0;
  uStack_4 = 0;
  ExceptionList = &pvStack_c;
  FUN_0059bcf0(*(undefined4 *)(param_1 + 0x14));
  uStack_4 = CONCAT31(uStack_4._1_3_,1);
  FUN_00459960(auStack_e4,param_2);
  FUN_00459350(param_3);
  fStack_b8 = fStack_b8 * param_2;
  fStack_b4 = fStack_b4 * param_2;
  fStack_b0 = fStack_b0 * param_2;
  FUN_00459350(1.0 - param_2);
  fStack_74 = unaff_ESI * fStack_74;
  fStack_70 = unaff_ESI * fStack_70;
  fStack_6c = unaff_ESI * fStack_6c;
  uVar1 = FUN_0059bfa0(auStack_5c,auStack_ec,&uStack_a4);
  pvStack_c = (void *)CONCAT31(pvStack_c._1_3_,2);
  FUN_0059bbc0(uVar1);
  iStack_10._0_1_ = 1;
  FUN_0059acd0();
  *(float *)(param_1 + 0x44) =
       unaff_EDI * *(float *)(param_1 + 0x44) +
       (float)(int)*(short *)((int)param_2 + 4) * 6.103702e-05 * unaff_retaddr;
  iStack_10 = (uint)iStack_10._1_3_ << 8;
  *(float *)(param_1 + 0x48) =
       unaff_EDI * *(float *)(param_1 + 0x48) +
       (float)(int)*(short *)((int)param_2 + 6) * 6.103702e-05 * unaff_retaddr;
  *(float *)(param_1 + 0x4c) =
       unaff_EDI * *(float *)(param_1 + 0x4c) +
       (float)(int)*(short *)((int)param_2 + 8) * 6.103702e-05 * unaff_retaddr;
  FUN_0059acd0();
  iStack_10 = 0xffffffff;
  FUN_0059acd0();
  ExceptionList = pvStack_18;
  return;
}

