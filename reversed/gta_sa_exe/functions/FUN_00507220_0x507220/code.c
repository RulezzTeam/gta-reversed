/*
 * Decompiled function
 * Entry address: 0x507220
 * Signature: undefined FUN_00507220(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d6cc0 @ 0x4d6cc0 | (global)
 * CALLEE: FUN_004d6cf0 @ 0x4d6cf0 | (global)
 * CALLEE: FUN_004d8f60 @ 0x4d8f60 | (global)
 * CALLEE: FUN_004d76c0 @ 0x4d76c0 | (global)
 * CALLEE: FUN_004d9870 @ 0x4d9870 | (global)
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 */

void FUN_00507220(char param_1)

{
  char cVar1;
  undefined4 uVar2;
  
  FUN_004d6cc0();
  if (param_1 != '\0') {
    cVar1 = FUN_004d6cf0();
    while (cVar1 != '\0') {
      uVar2 = FUN_004d8f60();
      FUN_004d76c0(uVar2);
      FUN_004d9870();
      cVar1 = FUN_004d6cf0();
    }
  }
  return;
}

