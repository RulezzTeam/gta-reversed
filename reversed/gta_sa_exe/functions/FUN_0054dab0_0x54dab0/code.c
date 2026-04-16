/*
 * Decompiled function
 * Entry address: 0x54dab0
 * Signature: undefined FUN_0054dab0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_00408258 @ 0x563470 | (global)
 * CALLEE: FUN_0054cff0 @ 0x54cff0 | (global)
 * TYPE: char | char
 * TYPE: int | int
 */

undefined4 FUN_0054dab0(void)

{
  int iVar1;
  char cVar2;
  int in_ECX;
  
  *(uint *)(in_ECX + 0x1c) = *(uint *)(in_ECX + 0x1c) & 0xfffffffd;
  if (DAT_00b7cd78 == -1) {
    thunk_FUN_00408258();
    DAT_00b7cd78 = 1;
  }
  else {
    DAT_00b7cd78 = DAT_00b7cd78 + 1;
  }
  iVar1 = *(int *)(in_ECX + 0xb0);
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    cVar2 = FUN_0054cff0(*(undefined4 *)(iVar1 + 8));
    if (cVar2 != '\0') break;
    iVar1 = *(int *)(iVar1 + 0x10);
  }
  return 1;
}

