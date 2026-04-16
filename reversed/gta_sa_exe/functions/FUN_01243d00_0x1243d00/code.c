/*
 * Decompiled function
 * Entry address: 0x1243d00
 * Signature: undefined FUN_01243d00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01242b50 @ 0x1242b50 | (global)
 * CALLEE: const_iterator::operator== @ 0x1243920 | const_iterator
 * CALLEE: FUN_011696c0 @ 0x11696c0 | (global)
 * CALLEE: FUN_01245450 @ 0x1245450 | (global)
 * CALLEE: const_iterator::operator!= @ 0x12432d0 | const_iterator
 * CALLEE: FUN_012433a0 @ 0x12433a0 | (global)
 * CALLEE: FUN_01244ca0 @ 0x1244ca0 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: char | char
 */

undefined4 * FUN_01243d00(undefined4 *param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined1 auStack_14 [4];
  undefined1 auStack_10 [4];
  undefined1 auStack_c [4];
  undefined1 auStack_8 [4];
  
  uVar2 = FUN_01242b50(auStack_8);
  cVar1 = const_iterator__operator__(uVar2);
  if (cVar1 != '\0') {
    uVar2 = FUN_011696c0(auStack_c);
    cVar1 = const_iterator__operator__(uVar2);
    if (cVar1 != '\0') {
      FUN_01245450();
      FUN_01242b50(param_1);
      return param_1;
    }
  }
  while (cVar1 = const_iterator__operator__(&stack0x0000000c), cVar1 != '\0') {
    puVar3 = (undefined4 *)FUN_012433a0(auStack_10,0);
    FUN_01244ca0(auStack_14,*puVar3);
  }
  *param_1 = param_2;
  return param_1;
}

