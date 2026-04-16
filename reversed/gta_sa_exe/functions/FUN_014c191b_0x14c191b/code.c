/*
 * Decompiled function
 * Entry address: 0x14c191b
 * Signature: undefined FUN_014c191b(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x10006004, 4) | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: short * | short
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_014c191b(undefined4 *param_1)

{
  int iVar1;
  short *psVar2;
  
  *param_1 = 0;
  psVar2 = (short *)(*_DAT_10006004)(0);
  if ((*psVar2 == 0x5a4d) && (iVar1 = *(int *)(psVar2 + 0x1e), iVar1 != 0)) {
    *(undefined1 *)param_1 = *(undefined1 *)((int)psVar2 + iVar1 + 0x1a);
    *(undefined1 *)((int)param_1 + 1) = *(undefined1 *)((int)psVar2 + iVar1 + 0x1b);
  }
  return;
}

