/*
 * Decompiled function
 * Entry address: 0x601d70
 * Signature: undefined FUN_00601d70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006819d0 @ 0x6819d0 | (global)
 * CALLEE: FUN_0061a360 @ 0x61a360 | (global)
 * TYPE: char | char
 * TYPE: int | int
 */

undefined4 FUN_00601d70(void)

{
  char cVar1;
  int iVar2;
  
  iVar2 = FUN_006819d0();
  if (iVar2 != 0) {
    cVar1 = FUN_0061a360(iVar2);
    if (cVar1 != '\0') {
      return *(undefined4 *)(iVar2 + 8);
    }
  }
  return 1;
}

