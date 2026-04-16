/*
 * Decompiled function
 * Entry address: 0x61f8b0
 * Signature: undefined FUN_0061f8b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

void FUN_0061f8b0(int param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083f498;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0061a390();
  piVar1 = in_ECX + 3;
  *piVar1 = param_1;
  *in_ECX = &PTR_FUN_0086d7b4;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  uStack_4 = 0;
  *(undefined1 *)(in_ECX + 2) = 0;
  *(undefined1 *)((int)in_ECX + 9) = 0;
  if (*piVar1 != 0) {
    FUN_00571b70(piVar1);
  }
  if (param_2 != (undefined4 *)0x0) {
    in_ECX[4] = *param_2;
    in_ECX[5] = param_2[1];
    in_ECX[6] = param_2[2];
  }
  ExceptionList = pvStack_c;
  return;
}

