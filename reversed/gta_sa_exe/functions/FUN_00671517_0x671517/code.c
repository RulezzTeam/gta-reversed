/*
 * Decompiled function
 * Entry address: 0x671517
 * Signature: undefined FUN_00671517(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a3b0 @ 0x61a3b0 | (global)
 * CALLEE: thunk_FUN_00409aed @ 0x41b7c0 | (global)
 * CALLEE: FUN_0063a040 @ 0x63a040 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: byte | byte
 * TYPE: uint | uint
 * TYPE: void * | void
 */

void FUN_00671517(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,byte param_8,byte param_9,
                 byte param_10)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *in_ECX;
  void *pvStack_4;
  
  pvStack_4 = ExceptionList;
  ExceptionList = &pvStack_4;
  FUN_0061a3b0();
  in_ECX[3] = param_5;
  in_ECX[5] = param_3;
  uVar1 = in_ECX[10];
  uVar2 = ((param_9 & 1) << 1 | param_10 & 1) << 2 | param_8 & 1;
  *in_ECX = &PTR_FUN_00870078;
  in_ECX[10] = uVar2 | uVar1 & 0xfffffff2;
  if ((param_9 & 1) != 0) {
    in_ECX[10] = uVar2 | uVar1 & 0xffffff92;
    in_ECX[0xb] = 0;
    in_ECX[0xc] = 0;
    in_ECX[0xd] = 0;
    in_ECX[0xe] = 0;
  }
  puVar3 = (undefined4 *)thunk_FUN_00409aed(100);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    *puVar3 = 0;
  }
  in_ECX[8] = puVar3;
  FUN_0063a040(param_4);
  in_ECX[7] = param_7;
  uVar1 = in_ECX[10];
  in_ECX[6] = param_6;
  in_ECX[9] = 0;
  in_ECX[4] = 0;
  in_ECX[10] = uVar1 | 2;
  if ((uVar1 & 8) != 0) {
    in_ECX[0xb] = 0;
    in_ECX[0xc] = 0;
    in_ECX[0xd] = 0;
    in_ECX[0xe] = 0;
    in_ECX[10] = uVar1 & 0xffffffdf | 0x42;
  }
  ExceptionList = pvStack_4;
  return;
}

