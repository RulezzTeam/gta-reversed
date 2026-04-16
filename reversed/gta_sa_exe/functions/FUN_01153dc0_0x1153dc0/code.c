/*
 * Decompiled function
 * Entry address: 0x1153dc0
 * Signature: undefined FUN_01153dc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x15579a2, 4) | (global)
 * TYPE: int | int
 */

bool FUN_01153dc0(void)

{
  int iVar1;
  
  iVar1 = (*DAT_015579a2)();
  if (iVar1 != 0) {
    DAT_0141c708 = 0;
  }
  return iVar1 == 0;
}

