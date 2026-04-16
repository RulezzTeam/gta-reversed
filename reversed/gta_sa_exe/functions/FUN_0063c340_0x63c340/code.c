/*
 * Decompiled function
 * Entry address: 0x63c340
 * Signature: undefined FUN_0063c340(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_0064fbb0 @ 0x64fbb0 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: byte | byte
 * TYPE: undefined1 * | undefined1
 */

void FUN_0063c340(undefined4 param_1,int param_2,byte param_3)

{
  void *pvVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00841823;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0061a390();
  in_ECX[2] = param_1;
  *in_ECX = &PTR_FUN_0086e904;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  *(undefined1 *)(in_ECX + 7) = 0;
  *(undefined1 *)((int)in_ECX + 0x1d) = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x14] = 0;
  in_ECX[0x15] = 0;
  *(undefined1 *)(in_ECX + 0x16) = 0;
  *(undefined1 *)((int)in_ECX + 0x59) = 0;
  *(byte *)(in_ECX + 0x17) = (param_3 & 1 | 2) << 2 | *(byte *)(in_ECX + 0x17) & 0xcb;
  uStack_4 = 0;
  if (in_ECX[2] != 0) {
    FUN_00571b70(in_ECX + 2);
  }
  if (param_2 != 0) {
    pvVar1 = operator_new(0x1c);
    uStack_4 = CONCAT31(uStack_4._1_3_,1);
    if (pvVar1 == (void *)0x0) {
      uVar2 = 0;
    }
    else {
      uStack_18 = 0;
      uStack_14 = 0;
      uStack_10 = 0;
      uVar2 = FUN_0064fbb0(&uStack_18,0,*(undefined4 *)(param_2 + 0x14),
                           *(undefined4 *)(param_2 + 0x18));
    }
    in_ECX[4] = uVar2;
  }
  *(byte *)(in_ECX + 0x17) = *(byte *)(in_ECX + 0x17) & 0xfc;
  in_ECX[0x11] = 0;
  in_ECX[0xf] = 0;
  in_ECX[0x10] = 0;
  in_ECX[8] = 0xffffffff;
  ExceptionList = pvStack_c;
  return;
}

