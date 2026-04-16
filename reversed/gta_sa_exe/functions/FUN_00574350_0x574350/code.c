/*
 * Decompiled function
 * Entry address: 0x574350
 * Signature: undefined FUN_00574350(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: `eh_vector_constructor_iterator' @ 0x821d30 | (global)
 * CALLEE: FUN_00573ae0 @ 0x573ae0 | (global)
 * CALLEE: FUN_004d9c10 @ 0x4d9c10 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 */

void FUN_00574350(void)

{
  undefined1 uVar1;
  undefined1 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083ce18;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  _eh_vector_constructor_iterator_
            (in_ECX + 0xf8,4,0x19,(_func_void_void_ptr *)&LAB_00727230,FUN_007281e0);
  uStack_4 = 0;
  in_ECX[0xea] = 0;
  in_ECX[0x1ade] = 0;
  in_ECX[0x1b0b] = 0;
  in_ECX[0x1b0a] = 0;
  *(undefined4 *)(in_ECX + 0xdc) = 0;
  FUN_00573ae0(0x1b);
  FUN_00573ae0(0x24);
  *(undefined4 *)(in_ECX + 0xec) = 0;
  *(undefined4 *)(in_ECX + 0xf0) = 0;
  in_ECX[0x1ae8] = 0;
  *(undefined4 *)(in_ECX + 0x7c) = 9;
  *(undefined4 *)(in_ECX + 0xac) = 0;
  in_ECX[0xd0] = 0;
  DAT_00b6ec2e = 1;
  *(undefined4 *)(in_ECX + 0xbc) = *(undefined4 *)(in_ECX + 0xe0);
  *(undefined4 *)(in_ECX + 0x90) = 0;
  in_ECX[0xe9] = 1;
  *(undefined4 *)(in_ECX + 0xc0) = *(undefined4 *)(in_ECX + 0xe4);
  *(undefined4 *)(in_ECX + 0x1af8) = 0;
  *(undefined4 *)(in_ECX + 0x1afc) = 0;
  in_ECX[0xb8] = 0;
  *(undefined4 *)(in_ECX + 0x1b00) = 0x10;
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  in_ECX[0x34] = 0;
  FUN_00573ae0(3);
  FUN_00573ae0(4);
  uVar1 = FUN_004d9c10(1,0xd);
  in_ECX[0x52] = uVar1;
  in_ECX[0x5a] = 0;
  in_ECX[0x5b] = 0;
  in_ECX[0xeb] = 0;
  in_ECX[0x84] = 0;
  *(undefined4 *)(in_ECX + 0x80) = 0;
  in_ECX[0x85] = 0;
  *(undefined4 *)(in_ECX + 0x88) = 0;
  in_ECX[0x31] = 0;
  in_ECX[0x32] = 0;
  in_ECX[0x33] = 0;
  in_ECX[0x5c] = 0;
  in_ECX[0x5f] = 0;
  in_ECX[0x60] = 0;
  in_ECX[0xf4] = 0;
  *(undefined4 *)(in_ECX + 4) = 0x43160000;
  *in_ECX = 1;
  *(undefined4 *)(in_ECX + 0x38) = 0xffffffff;
  in_ECX[0x20] = 1;
  *(undefined4 *)(in_ECX + 100) = 0x43960000;
  *(undefined4 *)(in_ECX + 0x68) = 0x43a00000;
  *(undefined4 *)(in_ECX + 0x6c) = 0x43600000;
  ExceptionList = pvStack_c;
  return;
}

