/*
 * Decompiled function
 * Entry address: 0x6c8e20
 * Signature: undefined FUN_006c8e20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006b0a90 @ 0x6b0a90 | (global)
 * CALLEE: FUN_006c21c0 @ 0x6c21c0 | (global)
 * CALLEE: FUN_007348c0 @ 0x7348c0 | (global)
 * CALLEE: FUN_006f4920 @ 0x6f4920 | (global)
 * CALLEE: FUN_004c7d20 @ 0x4c7d20 | (global)
 * TYPE: void * | void
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 */

void FUN_006c8e20(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *in_ECX;
  float *pfVar2;
  undefined1 auStack_24 [8];
  float fStack_1c;
  void *pvStack_18;
  undefined4 uStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00848548;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_006b0a90(param_1,param_2,1);
  *in_ECX = &PTR_FUN_00871948;
  uStack_4 = (&DAT_00a9b0c8)[param_1];
  uStack_10 = 0;
  in_ECX[0x165] = 4;
  in_ECX[0x262] = 0;
  in_ECX[0x263] = 0;
  in_ECX[0x264] = 0;
  in_ECX[0x265] = 0;
  in_ECX[0x266] = 0x3f800000;
  in_ECX[0x271] = 0;
  in_ECX[0x272] = 0;
  in_ECX[0x273] = 0;
  in_ECX[0x268] = 0;
  in_ECX[0x269] = 0;
  in_ECX[0x26d] = 0;
  in_ECX[0x26e] = 0;
  in_ECX[0x26a] = 0x41700000;
  in_ECX[0x26b] = 0x41c80000;
  in_ECX[0x26c] = 0x41a00000;
  in_ECX[0x26f] = 0;
  in_ECX[0x270] = 0;
  in_ECX[0x267] = 0;
  if (*(short *)((int)in_ECX + 0x22) != 0x21b) {
    in_ECX[0x10] = in_ECX[0x10] | 0x1000000;
  }
  *(undefined2 *)((int)in_ECX + 0x4a6) = 0xff;
  *(byte *)(in_ECX + 0x10b) = *(byte *)(in_ECX + 0x10b) | 0x40;
  *(byte *)((int)in_ECX + 0x429) = *(byte *)((int)in_ECX + 0x429) | 4;
  if (((param_1 == 0x208) || (param_1 == 0x1dc)) || (param_1 == 0x200)) {
    FUN_006c21c0(2,0);
    in_ECX[0x17a] = 0x3ff1463b;
    *(undefined1 *)((int)in_ECX + 0x5f2) = 1;
    *(undefined2 *)(in_ECX + 0x17c) = 0x13;
  }
  else {
    if (param_1 == 0x207) {
      FUN_006c21c0(2,0);
      in_ECX[0x17a] = 0xc016cbe4;
      in_ECX[0x17b] = 0;
      *(undefined1 *)((int)in_ECX + 0x5f2) = 1;
      *(undefined2 *)(in_ECX + 0x17c) = 0x12;
      iVar1 = FUN_007348c0(in_ECX[0x197]);
      *(undefined1 *)(iVar1 + 2) = 0;
      goto LAB_006c9081;
    }
    if (param_1 != 0x229) {
      if (param_1 == 0x21b) {
        if (*(short *)(in_ECX + 0x1ab) == -1) {
          FUN_006f4920(0x15,1,0xbe800000);
        }
      }
      else if (param_1 == 0x201) {
        FUN_006c21c0(2,0);
        in_ECX[0x17a] = 0x3ff1463b;
        in_ECX[0x17b] = 0;
        *(undefined1 *)((int)in_ECX + 0x5f2) = 1;
        *(undefined2 *)(in_ECX + 0x17c) = 0x13;
        iVar1 = FUN_007348c0(in_ECX[0x199]);
        *(undefined1 *)(iVar1 + 2) = 0;
        iVar1 = FUN_007348c0(in_ECX[0x196]);
        *(undefined1 *)(iVar1 + 2) = 0;
      }
      goto LAB_006c9081;
    }
    FUN_006c21c0(2,0);
    in_ECX[0x17a] = 0xbfa0d97c;
    *(undefined1 *)((int)in_ECX + 0x5f2) = 2;
    *(undefined2 *)(in_ECX + 0x17c) = 0x14;
  }
  in_ECX[0x17b] = 0;
LAB_006c9081:
  iVar1 = 0;
  pfVar2 = (float *)(in_ECX + 0x20e);
  do {
    FUN_004c7d20(iVar1,&stack0xffffffd0,0);
    FUN_004c7d20(iVar1,auStack_24,1);
    iVar1 = iVar1 + 1;
    *pfVar2 = (*pfVar2 - (float)in_ECX) + fStack_1c;
    pfVar2 = pfVar2 + 1;
  } while (iVar1 < 4);
  in_ECX[0x274] = 0;
  in_ECX[0x275] = 0;
  *(undefined1 *)(in_ECX + 0x276) = 0x10;
  in_ECX[0x277] = 0;
  in_ECX[0x278] = 0;
  in_ECX[0x27a] = 0;
  in_ECX[0x27b] = 0;
  in_ECX[0x27c] = 0;
  in_ECX[0x27d] = 0;
  in_ECX[0x27e] = 0;
  if (*(short *)((int)in_ECX + 0x22) == 0x208) {
    *(undefined2 *)(in_ECX + 0x21b) = DAT_008d33c4;
  }
  *(undefined1 *)(in_ECX + 0x280) = 0;
  ExceptionList = pvStack_18;
  return;
}

