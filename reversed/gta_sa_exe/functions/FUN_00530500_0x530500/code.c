/*
 * Decompiled function
 * Entry address: 0x530500
 * Signature: undefined FUN_00530500(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0052fd70 @ 0x52fd70 | (global)
 * TYPE: int | int
 */

void FUN_00530500(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    iVar1 = 0;
    do {
      FUN_0052fd70(iVar1,iVar2);
      iVar1 = iVar1 + 1;
    } while (iVar1 < 0x3b);
    iVar2 = iVar2 + 1;
  } while (iVar2 < 4);
  return;
}

