/*
 * Decompiled function
 * Entry address: 0xcbfb70
 * Signature: undefined FUN_00cbfb70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x1301358, 4) | (global)
 * CALLEE: ? @ (ram, 0x155764e, 4) | (global)
 * CALLEE: FUN_00cbee90 @ 0xcbee90 | (global)
 * CALLEE: ? @ (ram, 0x1557656, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

/* WARNING: Removing unreachable block (ram,0x00cbfba4) */

undefined8 FUN_00cbfb70(undefined4 param_1)

{
  undefined4 uVar1;
  int unaff_EDI;
  
  (*DAT_01301358)(param_1);
  uVar1 = (*DAT_0155764e)();
  FUN_00cbee90(param_1);
  (*DAT_01557656)(uVar1);
  return CONCAT44(&stack0xffffffe8,*(undefined4 *)(unaff_EDI + -8));
}

