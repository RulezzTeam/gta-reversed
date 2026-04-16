/*
 * Decompiled function
 * Entry address: 0x43b9a0
 * Signature: undefined FUN_0043b9a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * CALLEE: FUN_005eff60 @ 0x5eff60 | (global)
 * CALLEE: FUN_00618970 @ 0x618970 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 */

void FUN_0043b9a0(void)

{
  undefined4 unaff_EBX;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  void *in_stack_000000a4;
  
  DAT_00969a20 = 1;
  DAT_009691c0 = unaff_ESI;
  FUN_00571b70();
  DAT_009691b4 = DAT_00b7cb84;
  DAT_009691b8 = DAT_00b7cb84;
  FUN_005eff60();
  FUN_00618970("Ped2Pl_Conversation",unaff_ESI,unaff_EBP,100000,5,unaff_EBX,unaff_EBX,0x3e800000,500
               ,8);
  FUN_00618970("Ped2Pl_ConversationP",unaff_EBP,unaff_ESI,100000,5,unaff_EBX,unaff_EBX,0x3e800000,
               500,8);
  ExceptionList = in_stack_000000a4;
  return;
}

