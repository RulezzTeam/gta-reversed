/*
 * Decompiled function
 * Entry address: 0x1097380
 * Signature: undefined FUN_01097380(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_012a7750 @ 0x12a7750 | (global)
 * CALLEE: FUN_012432b0 @ 0x12432b0 | (global)
 * CALLEE: FUN_011696c0 @ 0x11696c0 | (global)
 * CALLEE: FUN_01097510 @ 0x1097510 | (global)
 * CALLEE: FUN_01021950 @ 0x1021950 | (global)
 * CALLEE: const_iterator::operator!= @ 0x12432d0 | const_iterator
 * CALLEE: FUN_00e3c090 @ 0xe3c090 | (global)
 * CALLEE: FUN_012a75d0 @ 0x12a75d0 | (global)
 * CALLEE: FUN_010974a0 @ 0x10974a0 | (global)
 * CALLEE: FUN_01137cd0 @ 0x1137cd0 | (global)
 * TYPE: char | char
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_01097380(undefined4 param_1,undefined4 param_2,uint param_3)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_14 [4];
  undefined1 auStack_10 [4];
  undefined1 auStack_c [4];
  undefined4 uStack_8;
  
  FUN_012a7750();
  FUN_012432b0();
  puVar2 = (undefined4 *)FUN_011696c0(auStack_c);
  uStack_8 = *puVar2;
  while( true ) {
    uVar3 = FUN_01021950(auStack_14);
    cVar1 = const_iterator__operator__(uVar3);
    if (cVar1 == '\0') break;
    iVar4 = FUN_00e3c090();
    if ((*(uint *)(iVar4 + 4) & param_3) == param_3) {
      uVar3 = FUN_012a75d0();
      FUN_010974a0(uVar3);
    }
    FUN_01097510(auStack_10,0);
  }
  FUN_01137cd0();
  return;
}

