/*
 * Decompiled function
 * Entry address: 0x113efb0
 * Signature: undefined FUN_0113efb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_011696c0 @ 0x11696c0 | (global)
 * CALLEE: FUN_01242d90 @ 0x1242d90 | (global)
 * CALLEE: FUN_0113f800 @ 0x113f800 | (global)
 * CALLEE: const_iterator::operator!= @ 0x12432d0 | const_iterator
 * CALLEE: FUN_0113f140 @ 0x113f140 | (global)
 * CALLEE: FUN_012431c0 @ 0x12431c0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: char | char
 */

undefined4 FUN_0113efb0(void)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined1 auStack_14 [4];
  undefined1 auStack_10 [4];
  undefined1 auStack_c [4];
  undefined1 auStack_8 [4];
  
  puVar4 = &stack0x00000004;
  puVar2 = (undefined4 *)FUN_011696c0(auStack_c);
  uVar3 = *puVar2;
  puVar2 = (undefined4 *)FUN_01242d90(auStack_10);
  FUN_0113f800(auStack_8,*puVar2,uVar3,puVar4);
  uVar3 = FUN_011696c0(auStack_14);
  cVar1 = const_iterator__operator__(uVar3);
  if (cVar1 == '\0') {
    uVar3 = 0;
  }
  else {
    FUN_0113f140();
    uVar3 = FUN_012431c0();
  }
  return uVar3;
}

