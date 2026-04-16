/*
 * Decompiled function
 * Entry address: 0x1085880
 * Signature: undefined FUN_01085880(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x4b, 4) | (global)
 * CALLEE: ? @ (unique, 0xaea00, 4) | (global)
 * TYPE: undefined * | undefined
 * TYPE: void * | void
 */

void FUN_01085880(void)

{
  code *pcVar1;
  void *pvStack_14;
  code *pcStack_10;
  
  pcStack_10 = FUN_01087200;
  pvStack_14 = ExceptionList;
  PTR_DAT_014a0674 = &DAT_00f9a9d0;
  PTR_DAT_014a0678 = &DAT_0101a9e5;
  PTR_LAB_014a067c = &DAT_00fea9fc;
  PTR_DAT_014a0680 = &DAT_00fdaa13;
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  ExceptionList = &pvStack_14;
  (*pcVar1)();
}

