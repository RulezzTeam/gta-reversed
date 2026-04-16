/*
 * Decompiled function
 * Entry address: 0x711390
 * Signature: undefined FUN_00711390(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00711310 @ 0x711310 | (global)
 * TYPE: int | int
 */

void FUN_00711390(void)

{
  int iVar1;
  
  iVar1 = DAT_00c6a16c;
  while (iVar1 != 0) {
    iVar1 = *(int *)(iVar1 + 0x14);
    FUN_00711310();
  }
  return;
}

