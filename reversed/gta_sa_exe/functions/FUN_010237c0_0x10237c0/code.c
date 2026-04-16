/*
 * Decompiled function
 * Entry address: 0x10237c0
 * Signature: undefined FUN_010237c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01023820 @ 0x1023820 | (global)
 * CALLEE: FUN_01134dd0 @ 0x1134dd0 | (global)
 * CALLEE: FUN_011352b0 @ 0x11352b0 | (global)
 * CALLEE: FUN_011350d0 @ 0x11350d0 | (global)
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 */

undefined4 FUN_010237c0(void)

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
    FUN_01134dd0();
    uVar2 = FUN_011352b0(0);
    FUN_011350d0(uVar2);
    uVar2 = 5;
  }
  else {
    uVar2 = 5;
  }
  return uVar2;
}

