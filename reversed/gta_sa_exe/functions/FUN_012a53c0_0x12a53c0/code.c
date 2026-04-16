/*
 * Decompiled function
 * Entry address: 0x12a53c0
 * Signature: undefined FUN_012a53c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * TYPE: char * | char
 * TYPE: int | int
 */

int FUN_012a53c0(int param_1)

{
  char *pcVar1;
  
  pcVar1 = (char *)(DAT_01422cd4 + 4 + param_1 * 8);
  LOCK();
  *pcVar1 = *pcVar1 + '\x01';
  UNLOCK();
  return param_1;
}

