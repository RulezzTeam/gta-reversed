/*
 * Decompiled function
 * Entry address: 0x7fb1a0
 * Signature: undefined FUN_007fb1a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00807e50 @ 0x807e50 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined * | undefined
 * TYPE: uint | uint
 */

uint FUN_007fb1a0(uint param_1,undefined4 param_2,undefined4 param_3)

{
  code *pcVar1;
  int iVar2;
  
  pcVar1 = *(code **)(DAT_00c97b24 + 0x98);
  FUN_00807e50();
  iVar2 = (*pcVar1)(param_1,param_2,param_3);
  return -(uint)(iVar2 != 0) & param_1;
}

