/*
 * Decompiled function
 * Entry address: 0x4e6ae0
 * Signature: undefined FUN_004e6ae0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00601070 @ 0x601070 | (global)
 * CALLEE: FUN_00503870 @ 0x503870 | (global)
 * CALLEE: FUN_005034e0 @ 0x5034e0 | (global)
 * TYPE: int | int
 */

void FUN_004e6ae0(void)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0xa4) != 0) && ((*(uint *)(*(int *)(in_ECX + 0xa4) + 0x46c) & 0x100) == 0))
  {
    iVar2 = FUN_00601070();
    if (iVar2 == 0) {
      iVar2 = *(int *)(in_ECX + 0xa4);
      piVar1 = (int *)(*(char *)(iVar2 + 0x718) * 0x1c + 0x5a0 + iVar2);
      if ((piVar1 != (int *)0x0) && (*piVar1 == 0x25)) {
        FUN_00503870(iVar2);
        return;
      }
    }
  }
  FUN_005034e0();
  return;
}

