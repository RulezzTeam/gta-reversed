/*
 * Decompiled function
 * Entry address: 0xcbfaf0
 * Signature: undefined FUN_00cbfaf0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x1301880, 4) | (global)
 * CALLEE: ? @ (ram, 0x155764e, 4) | (global)
 * CALLEE: FUN_00cbee90 @ 0xcbee90 | (global)
 * CALLEE: ? @ (ram, 0x1557656, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

/* WARNING: Removing unreachable block (ram,0x00cbfb34) */

undefined8
FUN_00cbfaf0(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  undefined4 uVar1;
  
  (*DAT_01301880)(param_1,param_2,param_3,param_4);
  uVar1 = (*DAT_0155764e)();
  FUN_00cbee90(param_1);
  (*DAT_01557656)(uVar1);
  return CONCAT44(param_5,*(undefined4 *)(param_2 + -8));
}

