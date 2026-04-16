/*
 * Decompiled function
 * Entry address: 0x12907c0
 * Signature: undefined FUN_012907c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01290826 @ 0x1290826 | (global)
 * CALLEE: FUN_01290a4e @ 0x1290a4e | (global)
 * TYPE: bool | bool
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unable to track spacebase fully for stack */

void FUN_012907c0(void)

{
  bool in_ZF;
  
  if (!in_ZF) {
    FUN_01290826();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  FUN_01290a4e();
  return;
}

