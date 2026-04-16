/*
 * Decompiled function
 * Entry address: 0x4aba50
 * Signature: undefined FUN_004aba50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

void FUN_004aba50(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (DAT_00a9af6c == (undefined4 *)0x0) {
    DAT_00a9af6c = operator_new(0x4c);
    if (DAT_00a9af6c != (undefined4 *)0x0) {
      DAT_00a9af6c[1] = 0;
      DAT_00a9af6c[2] = 0;
      puVar2 = DAT_00a9af6c + 3;
      for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar2 = 0;
        puVar2 = puVar2 + 1;
      }
      *DAT_00a9af6c = &PTR_FUN_0085aab4;
      return;
    }
    DAT_00a9af6c = (undefined4 *)0x0;
  }
  return;
}

