/*
 * Decompiled function
 * Entry address: 0x5674ec
 * Signature: undefined FUN_005674ec(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_00408258 @ 0x563470 | (global)
 * CALLEE: FUN_008219f0 @ 0x8219f0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: thunk_FUN_015611b0 @ 0x40ef50 | (global)
 * CALLEE: FUN_00564500 @ 0x564500 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float * | float
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: undefined8 | undefined8
 */

void FUN_005674ec(void)

{
  float *pfVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  bool in_CF;
  float *in_stack_00000030;
  undefined4 in_stack_00000038;
  undefined4 in_stack_0000003c;
  undefined4 in_stack_00000040;
  undefined4 in_stack_00000044;
  undefined4 in_stack_00000048;
  undefined4 in_stack_0000004c;
  undefined4 in_stack_00000050;
  undefined4 in_stack_00000054;
  undefined4 in_stack_00000058;
  undefined8 uVar6;
  
  pfVar1 = in_stack_00000030;
  if (in_CF) {
    DAT_00b7cd78 = DAT_00b7cd78 + 1;
  }
  else {
    thunk_FUN_00408258();
    DAT_00b7cd78 = 1;
  }
  DAT_00b7cd60 = 0;
  FUN_008219f0((double)(*in_stack_00000030 * 0.02 + 60.0));
  uVar2 = FUN_00821b40();
  FUN_008219f0((double)(in_stack_00000030[1] * 0.02 + 60.0));
  uVar3 = FUN_00821b40();
  in_stack_00000030 = (float *)(((int)uVar2 < 1) - 1 & uVar2);
  if (0x76 < (int)in_stack_00000030) {
    in_stack_00000030 = (float *)0x77;
  }
  uVar5 = ((int)uVar3 < 1) - 1 & uVar3;
  if (0x76 < (int)uVar5) {
    uVar5 = 0x77;
  }
  uVar6 = CONCAT44(in_stack_00000058,in_stack_00000054);
  uVar4 = thunk_FUN_015611b0(pfVar1,&stack0x00000000);
  FUN_00564500(&DAT_00b7d0b8 + (uVar5 * 0x78 + (int)in_stack_00000030) * 2,
               &DAT_00b992b8 + ((uVar3 & 0xf) * 0x10 + (uVar2 & 0xf)) * 3,uVar4,in_stack_00000038,
               in_stack_0000003c,in_stack_00000040,in_stack_00000044,in_stack_00000048,
               in_stack_0000004c,in_stack_00000050,uVar6);
  return;
}

