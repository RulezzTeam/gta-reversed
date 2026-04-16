/*
 * Decompiled function
 * Entry address: 0x4869c4
 * Signature: undefined FUN_004869c4(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005674e0 @ 0x5674e0 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004869c4(void)

{
  float fStack00000030;
  undefined4 in_stack_00000034;
  undefined4 in_stack_00000038;
  float in_stack_0000003c;
  undefined4 in_stack_00000040;
  undefined4 in_stack_00000044;
  float in_stack_00000048;
  undefined4 in_stack_0000004c;
  undefined4 in_stack_00000050;
  undefined4 in_stack_00000054;
  float in_stack_00000060;
  undefined4 in_stack_00000090;
  undefined4 in_stack_00000094;
  undefined4 in_stack_00000098;
  undefined4 in_stack_0000009c;
  undefined4 in_stack_000000a0;
  undefined4 in_stack_000000a4;
  
  fStack00000030 = -1000.0;
  FUN_005674e0();
  fStack00000030 = in_stack_00000060 + _FUN_00858ca0;
  in_stack_00000034 = in_stack_00000090;
  in_stack_00000038 = in_stack_00000094;
  in_stack_0000003c = -1000.0;
  FUN_005674e0(&stack0x00000034,0x447a0000,&stack0x00000058,&stack0x00000088,1,0,0,0,1,0,0);
  in_stack_0000003c = in_stack_00000060 + _FUN_00858ca0;
  in_stack_00000040 = in_stack_00000098;
  in_stack_00000044 = in_stack_0000009c;
  in_stack_00000048 = -1000.0;
  FUN_005674e0(&stack0x00000040);
  in_stack_00000048 = in_stack_00000060 + _FUN_00858ca0;
  in_stack_0000004c = in_stack_000000a0;
  in_stack_00000050 = in_stack_000000a4;
  in_stack_00000054 = 0xc47a0000;
  FUN_005674e0(&stack0x0000004c,0x447a0000,&stack0x00000058,&stack0x00000088,1,0,0,0,1,0,0);
  return;
}

