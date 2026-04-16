/*
 * Decompiled function
 * Entry address: 0x6008a0
 * Signature: undefined FUN_006008a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_004ac450 @ 0x4ac450 | (global)
 * CALLEE: FUN_004ab420 @ 0x4ab420 | (global)
 * CALLEE: FUN_004ac480 @ 0x4ac480 | (global)
 * TYPE: undefined * * | undefined
 * TYPE: undefined * *[5] | undefined * *[5
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: byte | byte
 */

void FUN_006008a0(int param_1)

{
  byte bVar1;
  byte *in_ECX;
  undefined **ppuVar2;
  undefined **appuStack_34 [5];
  undefined **appuStack_20 [5];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083e768;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  bVar1 = FUN_00821b40();
  in_ECX[0x10] = bVar1;
  if (((*(uint *)(param_1 + 0x46c) & 0x100) != 0) && (*(int *)(param_1 + 0x58c) != 0)) {
    bVar1 = FUN_00821b40();
    in_ECX[0x12] = bVar1;
  }
  if ((*(uint *)(param_1 + 0x46c) & 0x100) == 0) {
    if (0x31 < in_ECX[0x11]) {
      if (in_ECX[0x10] < 10) {
        FUN_004ac450();
        ppuVar2 = &PTR_FUN_0086cbe8;
        appuStack_34[0] = &PTR_FUN_0086cbe8;
        uStack_4 = 0;
      }
      else {
        if (0x31 < in_ECX[0x10]) goto LAB_00600a43;
        FUN_004ac450();
        ppuVar2 = &PTR_FUN_0086cba0;
        appuStack_34[0] = &PTR_FUN_0086cba0;
        uStack_4 = 1;
      }
      goto LAB_00600a24;
    }
    if ((9 < in_ECX[0x11]) && (in_ECX[0x10] < 10)) {
      FUN_004ac450();
      ppuVar2 = &PTR_FUN_0086cbe8;
      appuStack_34[0] = &PTR_FUN_0086cbe8;
      uStack_4 = 2;
      goto LAB_00600a24;
    }
  }
  else {
    if (in_ECX[0x13] < 600) {
      if ((in_ECX[0x13] < 300) || (299 < in_ECX[0x12])) goto LAB_00600a43;
      FUN_004ac450();
      ppuVar2 = &PTR_FUN_0086cbe8;
      appuStack_34[0] = &PTR_FUN_0086cbe8;
      uStack_4 = 5;
    }
    else if (in_ECX[0x12] < 300) {
      FUN_004ac450();
      ppuVar2 = &PTR_FUN_0086cbe8;
      appuStack_34[0] = &PTR_FUN_0086cbe8;
      uStack_4 = 3;
    }
    else {
      if (599 < in_ECX[0x12]) goto LAB_00600a43;
      FUN_004ac450();
      ppuVar2 = &PTR_FUN_0086cba0;
      appuStack_34[0] = &PTR_FUN_0086cba0;
      uStack_4 = 4;
    }
LAB_00600a24:
    FUN_004ab420(appuStack_34,0);
    uStack_4 = 0xffffffff;
    appuStack_34[0] = ppuVar2;
    FUN_004ac480();
  }
LAB_00600a43:
  if (in_ECX[1] < 4) {
    if (*in_ECX < 7) {
      if (*in_ECX < 4) goto LAB_00600aff;
      FUN_004ac450();
      ppuVar2 = &PTR_FUN_0086cc30;
      appuStack_34[0] = &PTR_FUN_0086cc30;
      uStack_4 = 7;
    }
    else {
      FUN_004ac450();
      ppuVar2 = &PTR_FUN_0086cc78;
      appuStack_34[0] = &PTR_FUN_0086cc78;
      uStack_4 = 6;
    }
    FUN_004ab420(appuStack_34,0);
    appuStack_34[0] = ppuVar2;
  }
  else {
    if ((6 < in_ECX[1]) || (*in_ECX < 7)) goto LAB_00600aff;
    FUN_004ac450();
    appuStack_20[0] = &PTR_FUN_0086cc78;
    uStack_4 = 8;
    FUN_004ab420(appuStack_20,0);
    appuStack_20[0] = &PTR_FUN_0086cc78;
  }
  uStack_4 = 0xffffffff;
  FUN_004ac480();
LAB_00600aff:
  in_ECX[1] = *in_ECX;
  in_ECX[0x11] = in_ECX[0x10];
  in_ECX[0x13] = in_ECX[0x12];
  ExceptionList = pvStack_c;
  return;
}

