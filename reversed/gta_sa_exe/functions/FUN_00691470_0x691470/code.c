/*
 * Decompiled function
 * Entry address: 0x691470
 * Signature: undefined FUN_00691470(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * CALLEE: thunk_FUN_004017fa @ 0x4d3940 | (global)
 * CALLEE: FUN_004d42f0 @ 0x4d42f0 | (global)
 * CALLEE: FUN_004d3fb0 @ 0x4d3fb0 | (global)
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 * TYPE: uint * | uint
 */

void FUN_00691470(undefined4 param_1,undefined4 *param_2,undefined1 param_3,undefined1 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00847268;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0061a390();
  in_ECX[2] = param_1;
  *in_ECX = &PTR_FUN_00870b2c;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  *(undefined1 *)(in_ECX + 6) = param_3;
  *(undefined1 *)((int)in_ECX + 0x19) = param_4;
  uStack_4 = 0;
  in_ECX[8] = 0xbf;
  in_ECX[9] = 0;
  *(undefined1 *)(in_ECX + 0xd) = 0;
  *(undefined1 *)((int)in_ECX + 0x35) = 1;
  *(undefined1 *)((int)in_ECX + 0x36) = 0;
  in_ECX[0xe] = 0;
  if (param_2 != (undefined4 *)0x0) {
    in_ECX[3] = *param_2;
    in_ECX[4] = param_2[1];
    in_ECX[5] = param_2[2];
  }
  iVar2 = in_ECX[2];
  if (iVar2 != 0) {
    puVar1 = (uint *)(iVar2 + 0x1c);
    *puVar1 = *puVar1 | 0x400;
    FUN_00571b70(in_ECX + 2);
  }
  in_ECX[10] = param_7;
  uVar3 = thunk_FUN_004017fa(param_6);
  in_ECX[0xb] = uVar3;
  uVar3 = FUN_004d42f0(param_5,uVar3);
  in_ECX[0xc] = uVar3;
  FUN_004d3fb0(in_ECX[0xb] + -0xb5d4a0 >> 5);
  ExceptionList = pvStack_c;
  return;
}

