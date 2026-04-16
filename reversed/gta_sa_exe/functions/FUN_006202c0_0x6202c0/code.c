/*
 * Decompiled function
 * Entry address: 0x6202c0
 * Signature: undefined FUN_006202c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

void FUN_006202c0(int param_1,undefined1 param_2)

{
  int iVar1;
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083f538;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0061a390();
  uStack_4 = 0;
  *in_ECX = &PTR_FUN_0086d820;
  in_ECX[2] = param_1;
  in_ECX[3] = 0;
  *(undefined1 *)(in_ECX + 6) = param_2;
  *(undefined1 *)((int)in_ECX + 0x19) = 0;
  if (param_1 != 0) {
    FUN_00571b70(in_ECX + 2);
  }
  _rand();
  iVar1 = FUN_00821b40();
  in_ECX[4] = 1000 - iVar1;
  in_ECX[5] = DAT_00b7cb84;
  ExceptionList = pvStack_c;
  return;
}

