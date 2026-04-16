/*
 * Decompiled function
 * Entry address: 0x4aaf30
 * Signature: undefined FUN_004aaf30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004aaad0 @ 0x4aaad0 | (global)
 * CALLEE: FUN_004a9130 @ 0x4a9130 | (global)
 * CALLEE: FUN_004aa030 @ 0x4aa030 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 */

undefined4 FUN_004aaf30(void)

{
  char cVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 auStack_14 [16];
  undefined4 uStack_4;
  
  uStack_4 = 0;
  cVar1 = FUN_004aaad0(auStack_14);
  puVar3 = auStack_14;
  if (cVar1 != '\0') {
    FUN_004a9130(auStack_14);
    iVar2 = FUN_004aa030(puVar3);
    if (iVar2 == 0) {
      return 0;
    }
  }
  return 1;
}

