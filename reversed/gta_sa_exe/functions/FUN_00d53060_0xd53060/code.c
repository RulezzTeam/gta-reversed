/*
 * Decompiled function
 * Entry address: 0xd53060
 * Signature: undefined FUN_00d53060(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00d53097 @ 0xd53097 | (global)
 * CALLEE: FUN_00d5311a @ 0xd5311a | (global)
 * CALLEE: ? @ (const, 0x1, 4) | (global)
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: ? @ 0x172589ea | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: short | short
 * TYPE: bool | bool
 */

/* WARNING: Instruction at (ram,0x00d531b5) overlaps instruction at (ram,0x00d531b1)
    */
/* WARNING: Removing unreachable block (ram,0x00d53160) */
/* WARNING: Removing unreachable block (ram,0x00d53147) */

undefined4 FUN_00d53060(undefined4 param_1)

{
  short sVar1;
  undefined4 uVar2;
  bool in_CF;
  bool in_ZF;
  undefined4 in_stack_00000024;
  
  if (!in_CF && !in_ZF) {
    FUN_00d5311a(param_1);
    in(0x90);
    LOCK();
    UNLOCK();
    func_0x172589ea();
    sVar1 = 0x3c;
    do {
      sVar1 = sVar1 + -1;
    } while (sVar1 != 0);
    LOCK();
    UNLOCK();
    return in_stack_00000024;
  }
  uVar2 = FUN_00d53097(param_1);
  return uVar2;
}

