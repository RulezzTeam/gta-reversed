/*
 * Decompiled function
 * Entry address: 0x507e30
 * Signature: undefined FUN_00507e30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004e8350 @ 0x4e8350 | (global)
 * CALLEE: thunk_FUN_00405ff5 @ 0x4e83f0 | (global)
 * CALLEE: thunk_FUN_00405b0e @ 0x4f4ed0 | (global)
 * CALLEE: FUN_004e9820 @ 0x4e9820 | (global)
 * CALLEE: FUN_004dd4a0 @ 0x4dd4a0 | (global)
 * CALLEE: FUN_004d8f60 @ 0x4d8f60 | (global)
 * CALLEE: FUN_004eb9a0 @ 0x4eb9a0 | (global)
 * CALLEE: FUN_004d9870 @ 0x4d9870 | (global)
 * CALLEE: FUN_004dc0e0 @ 0x4dc0e0 | (global)
 * CALLEE: FUN_004d6cf0 @ 0x4d6cf0 | (global)
 * CALLEE: FUN_00507220 @ 0x507220 | (global)
 * CALLEE: FUN_004dbeb0 @ 0x4dbeb0 | (global)
 * CALLEE: FUN_004dbe80 @ 0x4dbe80 | (global)
 * CALLEE: FUN_004dbfb0 @ 0x4dbfb0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined1 | undefined1
 */

void FUN_00507e30(void)

{
  char cVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  cVar1 = FUN_004e8350();
  if (cVar1 == '\0') {
    cVar1 = FUN_004d6cf0();
    if (cVar1 != '\0') {
      FUN_00507220(1);
      FUN_004dc0e0();
      return;
    }
    cVar1 = FUN_004dbeb0();
    if (cVar1 != '\0') {
      FUN_004dbe80();
    }
    cVar1 = FUN_004dbeb0();
    while (cVar1 != '\0') {
      uVar3 = FUN_004d8f60();
      FUN_004dbfb0(uVar3);
      FUN_004d9870();
      cVar1 = FUN_004dbeb0();
    }
  }
  else {
    uVar2 = thunk_FUN_00405ff5();
    *(undefined1 *)(in_ECX + 2) = uVar2;
    uVar3 = thunk_FUN_00405b0e(1);
    FUN_004e9820(uVar3);
    FUN_004dd4a0(0x23,0,0x3f800000);
    cVar1 = FUN_004e8350();
    if (cVar1 != '\0') {
      do {
        uVar3 = FUN_004d8f60();
        FUN_004eb9a0(uVar3);
        FUN_004d9870();
        cVar1 = FUN_004e8350();
      } while (cVar1 != '\0');
      FUN_004dc0e0();
      return;
    }
  }
  FUN_004dc0e0();
  return;
}

