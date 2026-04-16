/*
 * Decompiled function
 * Entry address: 0x12aa260
 * Signature: undefined FUN_012aa260(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_012432b0 @ 0x12432b0 | (global)
 * CALLEE: FUN_01021950 @ 0x1021950 | (global)
 * CALLEE: FUN_011696c0 @ 0x11696c0 | (global)
 * CALLEE: FUN_012a9150 @ 0x12a9150 | (global)
 * CALLEE: const_iterator::operator== @ 0x1243920 | const_iterator
 * CALLEE: FUN_012a75d0 @ 0x12a75d0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined * | undefined
 * TYPE: char | char
 */

undefined4 FUN_012aa260(undefined4 param_1)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined1 auStack_18 [4];
  undefined1 auStack_14 [4];
  undefined1 auStack_10 [4];
  undefined1 auStack_c [4];
  undefined4 uStack_8;
  
  FUN_012432b0();
  pcVar4 = FUN_012aa2e0;
  puVar2 = (undefined4 *)FUN_01021950(auStack_c);
  uVar3 = *puVar2;
  puVar2 = (undefined4 *)FUN_011696c0(auStack_10);
  puVar2 = (undefined4 *)FUN_012a9150(auStack_14,*puVar2,uVar3,pcVar4,param_1);
  uStack_8 = *puVar2;
  uVar3 = FUN_01021950(auStack_18);
  cVar1 = const_iterator__operator__(uVar3);
  if (cVar1 == '\0') {
    uVar3 = FUN_012a75d0();
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}

