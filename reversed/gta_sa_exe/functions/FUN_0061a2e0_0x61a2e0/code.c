/*
 * Decompiled function
 * Entry address: 0x61a2e0
 * Signature: undefined FUN_0061a2e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * TYPE: int | int
 */

void FUN_0061a2e0(void)

{
  int iVar1;
  
  if (DAT_00c17084 == (void *)0x0) {
    DAT_00c17084 = operator_new(0x80);
    if (DAT_00c17084 != (void *)0x0) {
      iVar1 = 0;
      do {
        *(undefined4 *)((int)DAT_00c17084 + iVar1 * 8) = 0;
        *(undefined1 *)((int)DAT_00c17084 + iVar1 * 8 + 4) = 0;
        iVar1 = iVar1 + 1;
      } while (iVar1 < 0x10);
      return;
    }
    DAT_00c17084 = (void *)0x0;
  }
  return;
}

