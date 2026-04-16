/*
 * Decompiled function
 * Entry address: 0x127f1b0
 * Signature: undefined FUN_0127f1b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0127f1ec @ 0x127f1ec | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined * | undefined
 * TYPE: void * | void
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_0127f1b0(void)

{
  void *pvStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_012f17a9;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  FUN_0127f1ec();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

