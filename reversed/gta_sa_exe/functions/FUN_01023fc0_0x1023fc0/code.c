/*
 * Decompiled function
 * Entry address: 0x1023fc0
 * Signature: undefined FUN_01023fc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01023820 @ 0x1023820 | (global)
 * CALLEE: FUN_01134ff0 @ 0x1134ff0 | (global)
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 */

undefined4 FUN_01023fc0(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 auStack_8c [78];
  uint uStack_3e;
  
  cVar1 = FUN_01023820(auStack_8c);
  if (cVar1 == '\0') {
    uVar2 = 6;
  }
  else if ((uStack_3e & 0x20) == 0) {
    FUN_01134ff0();
    uVar2 = 5;
  }
  else {
    uVar2 = 5;
  }
  return uVar2;
}

