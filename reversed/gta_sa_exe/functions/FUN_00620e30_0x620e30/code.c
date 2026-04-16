/*
 * Decompiled function
 * Entry address: 0x620e30
 * Signature: undefined FUN_00620e30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a3b0 @ 0x61a3b0 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

void FUN_00620e30(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined1 param_6)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083f648;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0061a3b0();
  in_ECX[4] = param_1;
  *(byte *)(in_ECX + 3) = *(byte *)(in_ECX + 3) & 0x8f | 4;
  in_ECX[5] = param_3;
  in_ECX[6] = param_4;
  in_ECX[7] = param_5;
  *(undefined1 *)(in_ECX + 8) = param_6;
  in_ECX[10] = param_2;
  *in_ECX = &PTR_FUN_0086d894;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  *(undefined1 *)(in_ECX + 0xd) = 0;
  *(undefined1 *)((int)in_ECX + 0x35) = 0;
  uStack_4 = 0;
  if (in_ECX[4] != 0) {
    FUN_00571b70(in_ECX + 4);
  }
  uVar1 = DAT_00b7cb84;
  *(byte *)(in_ECX + 3) = *(byte *)(in_ECX + 3) & 0xf7;
  in_ECX[9] = uVar1;
  ExceptionList = pvStack_c;
  return;
}

