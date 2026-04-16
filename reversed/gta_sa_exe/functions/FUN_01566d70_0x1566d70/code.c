/*
 * Decompiled function
 * Entry address: 0x1566d70
 * Signature: undefined FUN_01566d70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00438480 @ 0x438480 | (global)
 * TYPE: int | int
 */

void FUN_01566d70(void)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (((&DAT_00b731a8)[iVar1] != 0) && ((&DAT_00b72f38)[iVar1] == 0)) {
      FUN_00438480(iVar1);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x100);
  return;
}

