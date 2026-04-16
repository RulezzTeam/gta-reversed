/*
 * Decompiled function
 * Entry address: 0x6ce377
 * Signature: undefined FUN_006ce377(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006b0a90 @ 0x6b0a90 | (global)
 * CALLEE: FUN_006d0b10 @ 0x6d0b10 | (global)
 * CALLEE: FUN_006a65d0 @ 0x6a65d0 | (global)
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

void FUN_006ce377(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *in_ECX;
  void *unaff_EBP;
  void *pvStack_4;
  
  pvStack_4 = ExceptionList;
  ExceptionList = &pvStack_4;
  FUN_006b0a90(param_3,param_4,0);
  *in_ECX = &PTR_FUN_00871ae8;
  FUN_006d0b10();
  iVar1 = (&DAT_00a9b0c8)[param_3];
  in_ECX[0x263] = 10;
  in_ECX[0x262] = &DAT_00c3491c + (uint)*(byte *)(iVar1 + 0x4a) * 0x40;
  in_ECX[0x165] = 2;
  in_ECX[0x26b] = 0;
  in_ECX[0x26c] = 0;
  in_ECX[0x26d] = 0;
  in_ECX[0x26a] = 0x3f800000;
  FUN_006a65d0();
  *(byte *)(in_ECX + 0x26e) = *(byte *)(in_ECX + 0x26e) & 0xfe;
  in_ECX[0x125] = 0;
  ExceptionList = unaff_EBP;
  return;
}

