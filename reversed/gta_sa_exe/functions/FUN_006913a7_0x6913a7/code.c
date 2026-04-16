/*
 * Decompiled function
 * Entry address: 0x6913a7
 * Signature: undefined FUN_006913a7(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined1 | undefined1
 * TYPE: uint * | uint
 * TYPE: int | int
 * TYPE: void * | void
 */

void FUN_006913a7(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
                 undefined1 param_5,undefined1 param_6,undefined4 param_7,undefined4 param_8,
                 undefined1 param_9)

{
  uint *puVar1;
  int iVar2;
  undefined4 *in_ECX;
  void *pvStack_4;
  
  pvStack_4 = ExceptionList;
  ExceptionList = &pvStack_4;
  FUN_0061a390();
  in_ECX[2] = param_3;
  *in_ECX = &PTR_FUN_00870b2c;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  *(undefined1 *)(in_ECX + 6) = param_5;
  *(undefined1 *)((int)in_ECX + 0x19) = param_6;
  in_ECX[8] = param_7;
  in_ECX[9] = param_8;
  *(undefined1 *)((int)in_ECX + 0x36) = param_9;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  *(undefined1 *)(in_ECX + 0xd) = 0;
  *(undefined1 *)((int)in_ECX + 0x35) = 1;
  in_ECX[0xe] = 0;
  if (param_4 != (undefined4 *)0x0) {
    in_ECX[3] = *param_4;
    in_ECX[4] = param_4[1];
    in_ECX[5] = param_4[2];
  }
  iVar2 = in_ECX[2];
  if (iVar2 != 0) {
    puVar1 = (uint *)(iVar2 + 0x1c);
    *puVar1 = *puVar1 | 0x400;
    FUN_00571b70(in_ECX + 2);
  }
  ExceptionList = pvStack_4;
  return;
}

