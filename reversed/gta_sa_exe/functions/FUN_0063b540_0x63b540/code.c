/*
 * Decompiled function
 * Entry address: 0x63b540
 * Signature: undefined FUN_0063b540(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006478b0 @ 0x6478b0 | (global)
 * CALLEE: FUN_00647d10 @ 0x647d10 | (global)
 * CALLEE: FUN_00646fe0 @ 0x646fe0 | (global)
 * CALLEE: FUN_0064b5d0 @ 0x64b5d0 | (global)
 * CALLEE: FUN_00647080 @ 0x647080 | (global)
 * CALLEE: FUN_00647950 @ 0x647950 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 * TYPE: void * | void
 */

void FUN_0063b540(void)

{
  undefined1 *puVar1;
  int in_ECX;
  void *pvStack_28;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00841550;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_006478b0(*(undefined4 *)(in_ECX + 0xc),8,1);
  puVar1 = puStack_8;
  FUN_00647d10(puStack_8);
  FUN_00646fe0(*(undefined4 *)(in_ECX + 0xc),8,0);
  pvStack_28 = (void *)CONCAT31(pvStack_28._1_3_,1);
  FUN_0064b5d0(puVar1);
  FUN_00647080();
  FUN_00647950();
  ExceptionList = pvStack_28;
  return;
}

