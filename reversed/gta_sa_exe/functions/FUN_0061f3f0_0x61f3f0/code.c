/*
 * Decompiled function
 * Entry address: 0x61f3f0
 * Signature: undefined FUN_0061f3f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: undefined2 | undefined2
 */

void FUN_0061f3f0(int param_1,undefined4 *param_2,undefined4 *param_3,undefined1 param_4,
                 undefined2 param_5,undefined4 param_6)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083f418;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0061a390();
  *in_ECX = &PTR_LAB_0086d76c;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  uStack_4 = 0;
  *(undefined1 *)(in_ECX + 2) = 0;
  in_ECX[3] = param_1;
  if (param_1 != 0) {
    FUN_00571b70(in_ECX + 3);
  }
  if (param_2 != (undefined4 *)0x0) {
    in_ECX[4] = *param_2;
    in_ECX[5] = param_2[1];
    in_ECX[6] = param_2[2];
  }
  if (param_3 != (undefined4 *)0x0) {
    in_ECX[7] = *param_3;
    in_ECX[8] = param_3[1];
    in_ECX[9] = param_3[2];
  }
  in_ECX[10] = param_6;
  *(undefined1 *)((int)in_ECX + 0x2e) = param_4;
  in_ECX[0xd] = 0;
  *(undefined1 *)((int)in_ECX + 0x39) = 0;
  *(undefined2 *)(in_ECX + 0xb) = param_5;
  in_ECX[0xc] = 0x3f800000;
  *(undefined1 *)(in_ECX + 0xe) = 1;
  ExceptionList = pvStack_c;
  return;
}

