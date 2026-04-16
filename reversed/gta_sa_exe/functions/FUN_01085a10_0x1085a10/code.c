/*
 * Decompiled function
 * Entry address: 0x1085a10
 * Signature: undefined FUN_01085a10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x4b, 4) | (global)
 * CALLEE: ? @ (unique, 0xaea00, 4) | (global)
 * TYPE: undefined * | undefined
 * TYPE: void * | void
 */

void FUN_01085a10(void)

{
  code *pcVar1;
  void *pvStack_14;
  code *pcStack_10;
  
  pcStack_10 = FUN_01087200;
  pvStack_14 = ExceptionList;
  PTR_DAT_014a0674 = &DAT_00f9ab60;
  PTR_DAT_014a0678 = &DAT_0101ab75;
  PTR_LAB_014a067c = &DAT_00feab8c;
  PTR_DAT_014a0680 = &DAT_00fdaba3;
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  ExceptionList = &pvStack_14;
  (*pcVar1)();
}

