/*
 * Decompiled function
 * Entry address: 0x6c4197
 * Signature: undefined FUN_006c4197(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006b0a90 @ 0x6b0a90 | (global)
 * CALLEE: FUN_006c21c0 @ 0x6c21c0 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006c4197(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  int iVar2;
  void *unaff_ESI;
  void *pvStack_4;
  
  pvStack_4 = ExceptionList;
  ExceptionList = &pvStack_4;
  FUN_006b0a90(param_3,param_4,1);
  *in_ECX = &PTR_FUN_00871680;
  in_ECX[0x165] = 3;
  in_ECX[0x263] = 0;
  in_ECX[0x264] = 0;
  in_ECX[0x265] = 0;
  in_ECX[0x266] = 0;
  in_ECX[0x267] = 0;
  in_ECX[0x268] = 0;
  in_ECX[0x269] = 0;
  in_ECX[0x26c] = 0x41200000;
  in_ECX[0x26a] = 0x41200000;
  in_ECX[0x26b] = 0x41200000;
  in_ECX[0x26d] = 0;
  *(byte *)(in_ECX + 0x262) = *(byte *)(in_ECX + 0x262) & 0xfc;
  in_ECX[0x280] = 0;
  in_ECX[0x10] = in_ECX[0x10] | 0x1000000;
  if (param_3 == 0x1a9) {
    FUN_006c21c0(2,0);
    in_ECX[0x17a] = 0x3f71463b;
    in_ECX[0x17b] = 0;
    *(undefined1 *)((int)in_ECX + 0x5f2) = 1;
    *(undefined2 *)(in_ECX + 0x17c) = 0x13;
  }
  *(undefined1 *)((int)in_ECX + 0x9b9) = 4;
  *(undefined4 *)((int)in_ECX + 0x9ba) = 0;
  in_ECX[0x27c] = DAT_00b7cb84;
  puVar1 = in_ECX + 0x276;
  iVar2 = 6;
  do {
    puVar1[-6] = 0;
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  in_ECX[0x281] = 0;
  in_ECX[0x282] = DAT_00b7cb84;
  *(byte *)(in_ECX + 0x10b) = *(byte *)(in_ECX + 0x10b) | 0x40;
  *(undefined1 *)((int)in_ECX + 0x3df) = 10;
  in_ECX[0x283] = 0;
  *(undefined1 *)(in_ECX + 0x284) = 0x10;
  *(undefined1 *)(in_ECX + 0x26e) = 0;
  *(undefined1 *)((int)in_ECX + 0xa11) = 0;
  iVar2 = _rand();
  in_ECX[0x285] = (float)iVar2 * 3.051851e-05 * 6.0 + _FUN_00858ca0;
  ExceptionList = unaff_ESI;
  return;
}

