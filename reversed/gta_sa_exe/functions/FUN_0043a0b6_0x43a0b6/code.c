/*
 * Decompiled function
 * Entry address: 0x43a0b6
 * Signature: undefined FUN_0043a0b6(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_004087e0 @ 0x4087e0 | (global)
 * CALLEE: thunk_FUN_0040ea15 @ 0x40ea10 | (global)
 * CALLEE: FUN_00409c10 @ 0x409c10 | (global)
 * CALLEE: FUN_00409c70 @ 0x409c70 | (global)
 * CALLEE: FUN_006e2d50 @ 0x6e2d50 | (global)
 * CALLEE: FUN_006c8d60 @ 0x6c8d60 | (global)
 * CALLEE: FUN_006ce370 @ 0x6ce370 | (global)
 * CALLEE: FUN_006c4190 @ 0x6c4190 | (global)
 * CALLEE: FUN_006c8e20 @ 0x6c8e20 | (global)
 * CALLEE: FUN_006bf430 @ 0x6bf430 | (global)
 * CALLEE: FUN_006bf820 @ 0x6bf820 | (global)
 * CALLEE: FUN_006d03a0 @ 0x6d03a0 | (global)
 * CALLEE: FUN_006f2940 @ 0x6f2940 | (global)
 * CALLEE: FUN_006b0a90 @ 0x6b0a90 | (global)
 * CALLEE: FUN_004241c0 @ 0x4241c0 | (global)
 * CALLEE: FUN_00439a80 @ 0x439a80 | (global)
 * CALLEE: FUN_00563220 @ 0x563220 | (global)
 * CALLEE: FUN_00486b00 @ 0x486b00 | (global)
 * CALLEE: FUN_006beeb0 @ 0x6beeb0 | (global)
 * CALLEE: thunk_FUN_00401c57 @ 0x6af420 | (global)
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: float * | float
 * TYPE: byte | byte
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0043a0b6(int param_1)

{
  byte bVar1;
  float fVar2;
  void *in_EAX;
  int iVar3;
  int iVar4;
  float *pfVar5;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_14;
  float fStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_008375f3;
  ExceptionList = &pvStack_c;
  pvStack_c = in_EAX;
  iVar3 = FUN_0056e210(0xffffffff);
  iVar4 = 0;
  if (*(char *)(iVar3 + 0x2f) != '\0') {
    ExceptionList = pvStack_c;
    return 0;
  }
  iVar3 = 0;
  if (0 < *(int *)(DAT_00b74494 + 8)) {
    do {
      if (-1 < *(char *)(*(int *)(DAT_00b74494 + 4) + iVar4)) {
        iVar3 = iVar3 + 1;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(DAT_00b74494 + 8));
    if (0x32 < iVar3) {
      ExceptionList = pvStack_c;
      return 0;
    }
  }
  bVar1 = (&DAT_008e4cc6)[param_1 * 0x14];
  FUN_004087e0(param_1,2);
  thunk_FUN_0040ea15(0);
  if ((&DAT_008e4cd0)[param_1 * 0x14] != '\x01') {
    ExceptionList = pvStack_c;
    return 0;
  }
  if ((bVar1 & 2) == 0) {
    FUN_00409c10(param_1);
    FUN_00409c70(param_1);
  }
  switch(*(undefined4 *)((&DAT_00a9b0c8)[param_1] + 0x3c)) {
  case 1:
    iVar3 = FUN_006e2d50(0x99c);
    uStack_4 = 0;
    if (iVar3 != 0) {
      iVar3 = FUN_006c8d60(param_1,1);
      goto LAB_0043a32f;
    }
    break;
  case 2:
    iVar3 = FUN_006e2d50(0x9bc);
    uStack_4 = 1;
    if (iVar3 != 0) {
      iVar3 = FUN_006ce370(param_1,1);
      goto LAB_0043a32f;
    }
    break;
  case 3:
    iVar3 = FUN_006e2d50(0xa18);
    uStack_4 = 2;
    if (iVar3 != 0) {
      iVar3 = FUN_006c4190(param_1,1);
      goto LAB_0043a32f;
    }
    break;
  case 4:
    iVar3 = FUN_006e2d50(0xa04);
    uStack_4 = 3;
    if (iVar3 != 0) {
      iVar3 = FUN_006c8e20(param_1,1);
      goto LAB_0043a32f;
    }
    break;
  case 5:
    iVar3 = FUN_006e2d50(0x7e8);
    uStack_4 = 7;
    if (iVar3 != 0) {
      iVar3 = FUN_006f2940(param_1,1);
      goto LAB_0043a32f;
    }
    break;
  default:
    iVar3 = FUN_006e2d50(0x988);
    uStack_4 = 8;
    if (iVar3 != 0) {
      iVar3 = FUN_006b0a90(param_1,1,1);
      goto LAB_0043a32f;
    }
    break;
  case 9:
    iVar3 = FUN_006e2d50(0x814);
    uStack_4 = 4;
    if (iVar3 != 0) {
      iVar3 = FUN_006bf430(param_1,1);
      *(byte *)(iVar3 + 0x614) = *(byte *)(iVar3 + 0x614) | 0x10;
      goto LAB_0043a32f;
    }
    goto LAB_0043a2a6;
  case 10:
    iVar3 = FUN_006e2d50(0x838);
    uStack_4 = 5;
    if (iVar3 != 0) {
      iVar3 = FUN_006bf820(param_1,1);
      *(byte *)(iVar3 + 0x614) = *(byte *)(iVar3 + 0x614) | 0x10;
      goto LAB_0043a32f;
    }
LAB_0043a2a6:
    iVar3 = 0;
    bRam00000614 = bRam00000614 | 0x10;
    goto LAB_0043a32f;
  case 0xb:
    iVar3 = FUN_006e2d50(0x9f4);
    uStack_4 = 6;
    if (iVar3 != 0) {
      iVar3 = FUN_006d03a0(param_1,1);
      goto LAB_0043a32f;
    }
  }
  iVar3 = 0;
LAB_0043a32f:
  uStack_4 = 0xffffffff;
  if (iVar3 != 0) {
    fVar2 = *(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)(iVar3 + 0x22)] + 0x14) + 0x24);
    iVar4 = FUN_0056e210(0xffffffff);
    if (*(int *)(iVar4 + 0x14) == 0) {
      pfVar5 = (float *)(iVar4 + 4);
    }
    else {
      pfVar5 = (float *)(*(int *)(iVar4 + 0x14) + 0x30);
    }
    fStack_24 = *pfVar5;
    fStack_20 = pfVar5[1];
    fStack_1c = pfVar5[2];
    iVar4 = FUN_0056e210(0xffffffff);
    fVar2 = fVar2 + _FUN_00858ca0;
    iVar4 = *(int *)(iVar4 + 0x14);
    fStack_14 = fVar2 * *(float *)(iVar4 + 0x14);
    fStack_10 = fVar2 * *(float *)(iVar4 + 0x18);
    fStack_24 = fVar2 * *(float *)(iVar4 + 0x10) + fStack_24;
    fStack_20 = fStack_20 + fStack_14;
    fStack_1c = fStack_1c + fStack_10;
    FUN_004241c0(&fStack_24);
    iVar4 = FUN_0056e210(0xffffffff);
    FUN_00439a80(0,0,*(float *)(iVar4 + 0x558) + 1.5707964);
    *(byte *)(iVar3 + 0x36) = *(byte *)(iVar3 + 0x36) & 7 | 0x20;
    *(undefined4 *)(iVar3 + 0x4f8) = 1;
    FUN_00563220(iVar3);
    FUN_00486b00(&fStack_24,iVar3);
    if (*(int *)(iVar3 + 0x590) == 9) {
      FUN_006beeb0();
      ExceptionList = pvStack_c;
      return iVar3;
    }
    if (*(int *)(iVar3 + 0x590) != 5) {
      thunk_FUN_00401c57();
    }
  }
  ExceptionList = pvStack_c;
  return iVar3;
}

