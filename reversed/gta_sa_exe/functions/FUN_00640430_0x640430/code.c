/*
 * Decompiled function
 * Entry address: 0x640430
 * Signature: undefined FUN_00640430(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0063a220 @ 0x63a220 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

void FUN_00640430(int param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00841eb8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0063a220(0,0,0,1,0);
  uStack_4 = 0;
  *in_ECX = &PTR_FUN_0086eb6c;
  in_ECX[0x14] = param_1;
  if (param_1 != 0) {
    FUN_00571b70(in_ECX + 0x14);
    in_ECX[8] = param_2;
    ExceptionList = pvStack_c;
    return;
  }
  in_ECX[8] = param_2;
  ExceptionList = pvStack_c;
  return;
}

