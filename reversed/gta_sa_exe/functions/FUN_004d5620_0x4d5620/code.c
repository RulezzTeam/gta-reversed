/*
 * Decompiled function
 * Entry address: 0x4d5620
 * Signature: undefined FUN_004d5620(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821bb5 @ 0x821bb5 | (global)
 * CALLEE: FUN_007ecef0 @ 0x7ecef0 | (global)
 * CALLEE: FUN_004d47f0 @ 0x4d47f0 | (global)
 * CALLEE: FUN_007ece20 @ 0x7ece20 | (global)
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: `eh_vector_constructor_iterator' @ 0x821d30 | (global)
 * CALLEE: FUN_004d3cc0 @ 0x4d3cc0 | (global)
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 */

void FUN_004d5620(void)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  undefined1 auStack_110 [260];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083bdbe;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_00821bb5(auStack_110,&DAT_0085c714,"ANIM\\PED.IFP");
  uVar2 = FUN_007ecef0(2,1,auStack_110);
  piVar4 = (int *)0x0;
  FUN_004d47f0(uVar2,1,0);
  FUN_007ece20(uVar2,0);
  iVar1 = DAT_00b4ea28;
  piVar3 = operator_new(DAT_00b4ea28 * 0x14 + 4);
  uStack_4 = 0;
  if (piVar3 != (int *)0x0) {
    piVar4 = piVar3 + 1;
    *piVar3 = iVar1;
    _eh_vector_constructor_iterator_(piVar4,0x14,iVar1,FUN_004cde70,FUN_004ce1d0);
  }
  uStack_4 = 0xffffffff;
  DAT_00b4ea34 = piVar4;
  FUN_004d3cc0();
  ExceptionList = pvStack_c;
  return;
}

