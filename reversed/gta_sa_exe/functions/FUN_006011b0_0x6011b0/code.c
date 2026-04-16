/*
 * Decompiled function
 * Entry address: 0x6011b0
 * Signature: undefined FUN_006011b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d6a70 @ 0x4d6a70 | (global)
 * CALLEE: __stricmp @ 0x8229b6 | (global)
 * CALLEE: FUN_004d6ab0 @ 0x4d6ab0 | (global)
 * TYPE: int | int
 */

undefined4 FUN_006011b0(void)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  
  iVar1 = *in_ECX;
  if (((*(int *)(*(char *)(iVar1 + 0x718) * 0x1c + 0x5a0 + iVar1) == 0x2e) &&
      ((*(byte *)(iVar1 + 0x46c) & 1) == 0)) && ((*(uint *)(iVar1 + 0x40) & 0x100) == 0)) {
    for (iVar1 = FUN_004d6a70(*(undefined4 *)(iVar1 + 0x18),0x10); iVar1 != 0;
        iVar1 = FUN_004d6ab0(iVar1)) {
      iVar2 = __stricmp(&DAT_00b5d4a0 + *(int *)(*(int *)(iVar1 + 0x14) + 0xc) * 0x20,"parachute");
      if (iVar2 == 0) {
        return 1;
      }
    }
  }
  return 0;
}

