/*
 * Decompiled function
 * Entry address: 0x1485d5c
 * Signature: undefined FUN_01485d5c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01485d9c @ 0x1485d9c | (global)
 * CALLEE: ? @ (ram, 0x1001119c, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01485d5c(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  
  while( true ) {
    iVar1 = FUN_01485d9c(*(undefined1 *)*in_ECX);
    if (iVar1 == 0) break;
    uVar2 = (*_DAT_1001119c)(*in_ECX);
    *in_ECX = uVar2;
  }
  return;
}

