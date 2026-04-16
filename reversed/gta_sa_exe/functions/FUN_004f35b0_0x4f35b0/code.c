/*
 * Decompiled function
 * Entry address: 0x4f35b0
 * Signature: undefined FUN_004f35b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004f2fd0 @ 0x4f2fd0 | (global)
 * CALLEE: FUN_00502b80 @ 0x502b80 | (global)
 * CALLEE: FUN_004e7c70 @ 0x4e7c70 | (global)
 * TYPE: undefined1 | undefined1
 * TYPE: int | int
 * TYPE: char | char
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004f35b0(void)

{
  undefined1 uVar1;
  char cVar2;
  int in_ECX;
  
  uVar1 = FUN_004f2fd0();
  *(undefined1 *)(in_ECX + 5) = uVar1;
  *(undefined1 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined1 *)(in_ECX + 0xc) = 0;
  *(undefined1 *)(in_ECX + 9) = 1;
  *(undefined1 *)(in_ECX + 10) = 1;
  uVar1 = FUN_00502b80();
  *(undefined1 *)(in_ECX + 0xb) = uVar1;
  cVar2 = FUN_004e7c70();
  *(char *)(in_ECX + 0xc) = cVar2;
  if (cVar2 == '\0') {
    _DAT_008cbb3c = 3;
  }
  return 1;
}

