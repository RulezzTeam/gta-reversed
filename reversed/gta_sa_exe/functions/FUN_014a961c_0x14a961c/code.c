/*
 * Decompiled function
 * Entry address: 0x14a961c
 * Signature: undefined FUN_014a961c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _sprintf @ 0x14b01fb | (global)
 * CALLEE: ? @ (const, 0x56c378c4, 4) | (global)
 * CALLEE: ? @ (const, 0x244e8d00, 4) | (global)
 * CALLEE: ? @ (const, 0x835e01b0, 4) | (global)
 * CALLEE: ? @ (const, 0x77a05c4, 4) | (global)
 * CALLEE: ? @ (const, 0x4c8d5020, 4) | (global)
 * CALLEE: ? @ (const, 0xc483204e, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_014a961c(undefined4 param_1)

{
  int iVar1;
  undefined4 uStack_9c;
  undefined1 auStack_98 [4];
  int iStack_94;
  undefined4 uStack_90;
  int iStack_8c;
  undefined4 uStack_88;
  char acStack_84 [128];
  
  uStack_9c = 0;
  uStack_90 = 0x42;
  _sprintf(acStack_84,(char *)0x4165c0,param_1);
  while( true ) {
    iStack_94 = 0xffffffff;
    iStack_94 = (*(code *)0x56c378c4)(acStack_84,0xc0000000,0,0,3,0,0);
    if (iStack_94 != -1) break;
    iVar1 = (*(code *)0x244e8d00)();
    if ((iVar1 != 0xe7) || (iVar1 = (*(code *)0x835e01b0)(acStack_84,100), iVar1 == 0))
    goto LAB_014a9729;
  }
  uStack_88 = 2;
  iStack_8c = (*(code *)0x77a05c4)(iStack_94,&uStack_88,0,0);
  if (iStack_8c == 0) {
    iStack_8c = 0;
  }
  else {
    iStack_8c = (*(code *)0x4c8d5020)(iStack_94,&uStack_90,4,auStack_98,0);
    if (iStack_8c != 0) {
      uStack_9c = 1;
    }
  }
LAB_014a9729:
  (*(code *)0xc483204e)(iStack_94);
  return uStack_9c;
}

