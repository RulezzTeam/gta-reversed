/*
 * Decompiled function
 * Entry address: 0x7320ba
 * Signature: undefined FUN_007320ba(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821bb5 @ 0x821bb5 | (global)
 * CALLEE: FUN_007ecef0 @ 0x7ecef0 | (global)
 * CALLEE: FUN_00731dd0 @ 0x731dd0 | (global)
 * CALLEE: FUN_007ece20 @ 0x7ece20 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: undefined1 | undefined1
 */

undefined1 FUN_007320ba(void)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 in_stack_00000108;
  
  FUN_00821bb5(&stack0x00000000,&DAT_0085c714);
  do {
    iVar2 = FUN_007ecef0(2,1,&stack0x00000000);
  } while (iVar2 == 0);
  uVar1 = FUN_00731dd0(in_stack_00000108,iVar2);
  FUN_007ece20(iVar2,0);
  return uVar1;
}

