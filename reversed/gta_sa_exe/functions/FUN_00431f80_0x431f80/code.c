/*
 * Decompiled function
 * Entry address: 0x431f80
 * Signature: undefined FUN_00431f80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004c5a70 @ 0x4c5a70 | (global)
 * CALLEE: FUN_006e2d50 @ 0x6e2d50 | (global)
 * CALLEE: FUN_006f2940 @ 0x6f2940 | (global)
 * CALLEE: FUN_00569660 @ 0x569660 | (global)
 * CALLEE: FUN_00536be0 @ 0x536be0 | (global)
 * CALLEE: FUN_00486b00 @ 0x486b00 | (global)
 * CALLEE: FUN_0042f5a0 @ 0x42f5a0 | (global)
 * CALLEE: FUN_00563220 @ 0x563220 | (global)
 * CALLEE: thunk_FUN_01565d40 @ 0x4637e0 | (global)
 * CALLEE: thunk_FUN_00401438 @ 0x421440 | (global)
 * CALLEE: FUN_006beeb0 @ 0x6beeb0 | (global)
 * CALLEE: thunk_FUN_00401c57 @ 0x6af420 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: float10 | float10
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: float | float
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb74494 | DAT_00b74494 | read | type:— | value:../../data/globals/DAT_00b74494/code.c | xrefs:../../data/globals/DAT_00b74494/references.md
 */

int FUN_00431f80(undefined4 param_1,undefined4 param_2,undefined4 param_3,float param_4,char param_5
                )

{
  int iVar1;
  char cVar2;
  int iVar3;
  float10 fVar4;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_008374bb;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  cVar2 = FUN_004c5a70(param_1);
  if (cVar2 == '\0') {
    iVar3 = thunk_FUN_00401438(param_1,2);
    if (param_4 < -100.0 != (param_4 == -100.0)) {
      fVar4 = (float10)FUN_00569660(param_2,param_3);
      param_4 = (float)fVar4;
    }
    fVar4 = (float10)FUN_00536be0();
    cVar2 = param_5;
    fVar4 = fVar4 + (float10)param_4;
    param_4 = (float)fVar4;
    if (*(int *)(iVar3 + 0x14) == 0) {
      *(undefined4 *)(iVar3 + 8) = param_3;
      *(undefined4 *)(iVar3 + 4) = param_2;
      *(float *)(iVar3 + 0xc) = (float)fVar4;
    }
    else {
      *(undefined4 *)(*(int *)(iVar3 + 0x14) + 0x30) = param_2;
      *(undefined4 *)(*(int *)(iVar3 + 0x14) + 0x34) = param_3;
      *(float *)(*(int *)(iVar3 + 0x14) + 0x38) = (float)fVar4;
    }
    if (param_5 == '\0') {
      if (*(int *)(iVar3 + 0x590) == 0) {
        thunk_FUN_00401c57();
      }
      else if (*(int *)(iVar3 + 0x590) == 9) {
        FUN_006beeb0();
      }
    }
    if (*(int *)(iVar3 + 0x590) == 6) {
      *(byte *)(iVar3 + 0x5b9) = *(byte *)(iVar3 + 0x5b9) | 1;
    }
    FUN_00486b00(&param_2,iVar3);
    *(byte *)(iVar3 + 0x36) = *(byte *)(iVar3 + 0x36) & 7 | 0x20;
    *(byte *)(iVar3 + 0x428) = *(byte *)(iVar3 + 0x428) | 8;
    FUN_0042f5a0(iVar3);
    *(undefined1 *)(iVar3 + 0x3ba) = 0;
    *(undefined1 *)(iVar3 + 0x3bb) = 0;
    *(undefined1 *)(iVar3 + 0x3b9) = 0;
    *(undefined4 *)(iVar3 + 0x3c8) = 0x41500000;
    *(undefined1 *)(iVar3 + 0x3d0) = 0xd;
    *(undefined1 *)(iVar3 + 0x3b7) = 0;
    *(undefined1 *)(iVar3 + 0x3b8) = 0;
    *(byte *)(iVar3 + 0x428) = *(byte *)(iVar3 + 0x428) & 0xef;
    *(byte *)(iVar3 + 0x42a) = *(byte *)(iVar3 + 0x42a) | 2;
    if (cVar2 != '\0') {
      *(uint *)(iVar3 + 0x1c) = *(uint *)(iVar3 + 0x1c) | 0x40000;
    }
    FUN_00563220(iVar3);
    if (cVar2 != '\0') {
      iVar1 = (iVar3 - *DAT_00b74494) / 0xa18;
      thunk_FUN_01565d40((uint)*(byte *)(DAT_00b74494[1] + iVar1) + iVar1 * 0x100,1);
    }
    iVar1 = *(int *)(iVar3 + 0x594);
    if (((iVar1 != 3) && (iVar1 != 4)) && (iVar1 != 6)) {
      *(byte *)(iVar3 + 0x3dc) = *(byte *)(iVar3 + 0x3dc) | 1;
    }
  }
  else {
    iVar3 = FUN_006e2d50(0x7e8);
    uStack_4 = 0;
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_006f2940(param_1,2);
    }
    uStack_4 = 0xffffffff;
    if (param_4 < -100.0 != (param_4 == -100.0)) {
      fVar4 = (float10)FUN_00569660(param_2,param_3);
      param_4 = (float)fVar4;
    }
    fVar4 = (float10)FUN_00536be0();
    fVar4 = fVar4 + (float10)param_4;
    param_4 = (float)fVar4;
    if (*(int *)(iVar3 + 0x14) == 0) {
      *(undefined4 *)(iVar3 + 8) = param_3;
      *(undefined4 *)(iVar3 + 4) = param_2;
      *(float *)(iVar3 + 0xc) = (float)fVar4;
    }
    else {
      *(undefined4 *)(*(int *)(iVar3 + 0x14) + 0x30) = param_2;
      *(undefined4 *)(*(int *)(iVar3 + 0x14) + 0x34) = param_3;
      *(float *)(*(int *)(iVar3 + 0x14) + 0x38) = (float)fVar4;
    }
    FUN_00486b00(&param_2,iVar3);
    *(byte *)(iVar3 + 0x36) = *(byte *)(iVar3 + 0x36) & 7 | 0x20;
    *(byte *)(iVar3 + 0x428) = *(byte *)(iVar3 + 0x428) & 0xef | 8;
    FUN_0042f5a0(iVar3);
    cVar2 = param_5;
    *(undefined1 *)(iVar3 + 0x3ba) = 0;
    *(undefined1 *)(iVar3 + 0x3bb) = 0;
    *(undefined4 *)(iVar3 + 0x3c8) = 0x41a00000;
    *(undefined1 *)(iVar3 + 0x3d0) = 0x14;
    if (param_5 != '\0') {
      *(uint *)(iVar3 + 0x1c) = *(uint *)(iVar3 + 0x1c) | 0x40000;
    }
    *(byte *)(iVar3 + 0x3dc) = *(byte *)(iVar3 + 0x3dc) | 1;
    FUN_00563220(iVar3);
    if (cVar2 != '\0') {
      iVar1 = (iVar3 - *DAT_00b74494) / 0xa18;
      thunk_FUN_01565d40((uint)*(byte *)(DAT_00b74494[1] + iVar1) + iVar1 * 0x100,1);
      ExceptionList = pvStack_c;
      return iVar3;
    }
  }
  ExceptionList = pvStack_c;
  return iVar3;
}

