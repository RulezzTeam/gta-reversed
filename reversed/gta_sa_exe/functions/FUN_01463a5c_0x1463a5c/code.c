/*
 * Decompiled function
 * Entry address: 0x1463a5c
 * Signature: undefined FUN_01463a5c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x90909090, 4) | (global)
 * CALLEE: ? @ (const, 0x30708dc0, 4) | (global)
 * CALLEE: thunk_FUN_01464924 @ 0x146490c | (global)
 * CALLEE: ? @ (stack, 0xfffffffffffffff8, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined * | undefined
 */

undefined4 FUN_01463a5c(void)

{
  undefined4 uVar1;
  int iVar2;
  int iStack_c;
  code *pcStack_8;
  
  uVar1 = (*(code *)0x90909090)(0x41e5fc,0x41e5ec);
  pcStack_8 = (code *)(*(code *)0x30708dc0)(uVar1);
  if (pcStack_8 != (code *)0x0) {
    iStack_c = 0;
    uVar1 = thunk_FUN_01464924(&iStack_c);
    iVar2 = (*pcStack_8)(uVar1);
    if ((iVar2 != 0) && (iStack_c == 1)) {
      return 1;
    }
  }
  return 0;
}

