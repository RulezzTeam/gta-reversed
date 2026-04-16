/*
 * Decompiled function
 * Entry address: 0x631f80
 * Signature: undefined FUN_00631f80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a3b0 @ 0x61a3b0 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * CALLEE: thunk_FUN_004017fa @ 0x4d3940 | (global)
 * CALLEE: FUN_004d3990 @ 0x4d3990 | (global)
 * TYPE: undefined1 | undefined1
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 */

void FUN_00631f80(int param_1,undefined1 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_008405f8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0061a3b0();
  *(undefined1 *)(in_ECX + 3) = param_2;
  *in_ECX = &PTR_FUN_0086e0ac;
  *(undefined1 *)((int)in_ECX + 0xd) = 0;
  *(undefined1 *)((int)in_ECX + 0xe) = 0;
  *(undefined1 *)((int)in_ECX + 0xf) = 0;
  *(undefined1 *)(in_ECX + 4) = 0;
  piVar1 = in_ECX + 0xd;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  *(undefined1 *)(in_ECX + 7) = 0;
  *(undefined1 *)((int)in_ECX + 0x1d) = 0;
  uStack_4 = 0;
  *piVar1 = param_1;
  if (param_1 != 0) {
    FUN_00571b70(piVar1);
    *(undefined1 *)(*piVar1 + 0x13c) = 5;
  }
  uVar2 = thunk_FUN_004017fa("beach");
  in_ECX[9] = uVar2;
  uVar2 = FUN_004d3990("beach");
  in_ECX[0xb] = uVar2;
  uVar2 = thunk_FUN_004017fa("sunbathe");
  in_ECX[10] = uVar2;
  uVar2 = FUN_004d3990("sunbathe");
  in_ECX[0xc] = uVar2;
  ExceptionList = pvStack_c;
  return;
}

