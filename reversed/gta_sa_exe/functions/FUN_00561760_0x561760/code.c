/*
 * Decompiled function
 * Entry address: 0x561760
 * Signature: undefined FUN_00561760(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005603d0 @ 0x5603d0 | (global)
 * TYPE: undefined4 * | undefined4
 */

void FUN_00561760(void)

{
  undefined4 *puVar1;
  
  if (DAT_00b6f03c == 0) {
    puVar1 = &DAT_00b6f02c;
  }
  else {
    puVar1 = (undefined4 *)(DAT_00b6f03c + 0x30);
  }
  FUN_005603d0(*puVar1,puVar1[1],puVar1[2],&DAT_00b7c4a0);
  return;
}

