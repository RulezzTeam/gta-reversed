/*
 * Decompiled function
 * Entry address: 0x14657cc
 * Signature: undefined FUN_014657cc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * TYPE: char * | char
 * TYPE: int | int
 */

int FUN_014657cc(int param_1)

{
  char *pcVar1;
  
  pcVar1 = (char *)(param_1 * 8 + 0x3c000007);
  LOCK();
  *pcVar1 = *pcVar1 + '\x01';
  UNLOCK();
  return param_1;
}

