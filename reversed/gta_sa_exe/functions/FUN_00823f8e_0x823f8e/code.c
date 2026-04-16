/*
 * Decompiled function
 * Entry address: 0x823f8e
 * Signature: undefined FUN_00823f8e(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __flushall @ 0x823ed6 | (global)
 * CALLEE: FUN_0082c303 @ 0x82c303 | (global)
 */

void FUN_00823f8e(void)

{
  __flushall();
  if (DAT_00c9ac40 != '\0') {
    FUN_0082c303();
    return;
  }
  return;
}

