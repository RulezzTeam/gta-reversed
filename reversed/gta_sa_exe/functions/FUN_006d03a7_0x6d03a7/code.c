/*
 * Decompiled function
 * Entry address: 0x6d03a7
 * Signature: undefined FUN_006d03a7(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006b0a90 @ 0x6b0a90 | (global)
 * CALLEE: FUN_006cf1a0 @ 0x6cf1a0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 */

void FUN_006d03a7(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *in_ECX;
  void *pvStack_4;
  
  pvStack_4 = ExceptionList;
  ExceptionList = &pvStack_4;
  FUN_006b0a90(param_3,param_4);
  in_ECX[0x278] = 0x3f800000;
  in_ECX[0x279] = 0x3f800000;
  in_ECX[0x27b] = 0x3f800000;
  in_ECX[0x27c] = 0x3f800000;
  *in_ECX = &PTR_FUN_00871c28;
  in_ECX[0x165] = 0xb;
  if ((*(short *)((int)in_ECX + 0x22) == 0x25e) || (*(short *)((int)in_ECX + 0x22) == 0x25f)) {
    in_ECX[0x27b] = 0xc47a0000;
  }
  FUN_006cf1a0();
  *(byte *)((int)in_ECX + 0x36) = *(byte *)((int)in_ECX + 0x36) & 7 | 0x20;
  ExceptionList = (void *)0x0;
  return;
}

