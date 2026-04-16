/*
 * Decompiled function
 * Entry address: 0x61f660
 * Signature: undefined FUN_0061f660(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: int | int
 */

void FUN_0061f660(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083f458;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0061a390();
  in_ECX[5] = param_2;
  in_ECX[6] = param_3;
  uStack_4 = 0;
  *in_ECX = &PTR_FUN_0086d790;
  *(undefined1 *)(in_ECX + 2) = 0;
  *(undefined1 *)((int)in_ECX + 9) = 0;
  *(undefined1 *)((int)in_ECX + 10) = 0;
  in_ECX[3] = 0;
  in_ECX[4] = param_1;
  in_ECX[7] = param_4;
  if (param_1 == 0) {
    in_ECX[8] = DAT_00b7cb84;
  }
  else {
    FUN_00571b70(in_ECX + 4);
    in_ECX[8] = DAT_00b7cb84;
  }
  ExceptionList = pvStack_c;
  return;
}

