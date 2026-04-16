/*
 * Decompiled function
 * Entry address: 0x607140
 * Signature: undefined FUN_00607140(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006816a0 @ 0x6816a0 | (global)
 * CALLEE: FUN_004c3e80 @ 0x4c3e80 | (global)
 * CALLEE: FUN_004ab340 @ 0x4ab340 | (global)
 * CALLEE: FUN_00605300 @ 0x605300 | (global)
 * TYPE: int * | int
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 */

void FUN_00607140(int param_1)

{
  int *in_ECX;
  int iVar1;
  int *piVar2;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083ea76;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *in_ECX = param_1;
  FUN_006816a0(param_1);
  uStack_4 = 0;
  FUN_004c3e80(param_1);
  uStack_4 = CONCAT31(uStack_4._1_3_,1);
  FUN_004ab340(param_1);
  in_ECX[0x2d] = -1;
  in_ECX[0x2e] = -1;
  in_ECX[0x2f] = 0x41700000;
  in_ECX[0x30] = 0x41700000;
  in_ECX[0x31] = 3;
  in_ECX[0x32] = 0x41700000;
  in_ECX[0x33] = 0x41f00000;
  *(undefined1 *)(in_ECX + 0x34) = 0xff;
  *(undefined1 *)((int)in_ECX + 0xd1) = 0;
  *(undefined1 *)((int)in_ECX + 0xd2) = 0;
  in_ECX[0x36] = 0;
  in_ECX[0x37] = 0;
  piVar2 = in_ECX + 0x38;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar2 = 0;
    piVar2 = piVar2 + 1;
  }
  in_ECX[0x48] = 0;
  in_ECX[0x37] = 0x10;
  in_ECX[0x35] = (int)&PTR_FUN_0086cd84;
  in_ECX[0x4a] = 0;
  in_ECX[0x4b] = 0;
  piVar2 = in_ECX + 0x4c;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar2 = 0;
    piVar2 = piVar2 + 1;
  }
  in_ECX[0x5c] = 0;
  in_ECX[0x4b] = 0x10;
  in_ECX[0x49] = (int)&PTR_FUN_0086cd88;
  *(undefined1 *)(in_ECX + 0x5d) = 0;
  in_ECX[0x5e] = 0;
  in_ECX[0x5f] = 0;
  *(undefined1 *)(in_ECX + 0x60) = 0;
  *(undefined1 *)((int)in_ECX + 0x181) = 0;
  *(undefined1 *)(in_ECX + 0x62) = 0;
  in_ECX[0x5e] = DAT_00b7cb84;
  in_ECX[0x5f] = 0;
  *(undefined1 *)(in_ECX + 0x60) = 1;
  FUN_00605300();
  *(undefined1 *)(in_ECX + 0x98) = 0;
  *(undefined2 *)(in_ECX + 0x9c) = 0;
  *(undefined2 *)((int)in_ECX + 0x272) = 0;
  in_ECX[0x9d] = 0;
  in_ECX[0x9e] = 0;
  if ((6 < *(int *)(param_1 + 0x598)) && (*(int *)(param_1 + 0x598) < 0x11)) {
    in_ECX[0x30] = 0x42200000;
    in_ECX[0x2f] = 0x42200000;
  }
  in_ECX[0xa2] = 0;
  in_ECX[0xa3] = 0;
  in_ECX[0xa4] = 0;
  ExceptionList = pvStack_c;
  return;
}

