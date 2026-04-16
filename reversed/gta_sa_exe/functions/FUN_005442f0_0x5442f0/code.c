/*
 * Decompiled function
 * Entry address: 0x5442f0
 * Signature: undefined FUN_005442f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00535300 @ 0x535300 | (global)
 * CALLEE: FUN_00411990 @ 0x411990 | (global)
 * CALLEE: thunk_FUN_00401c9d @ 0x4185c0 | (global)
 * CALLEE: FUN_0059aea0 @ 0x59aea0 | (global)
 * CALLEE: FUN_0059b390 @ 0x59b390 | (global)
 * CALLEE: FUN_0059b1e0 @ 0x59b1e0 | (global)
 * CALLEE: FUN_0054f560 @ 0x54f560 | (global)
 * CALLEE: FUN_0054f1b0 @ 0x54f1b0 | (global)
 * CALLEE: FUN_0059bbc0 @ 0x59bbc0 | (global)
 * CALLEE: thunk_FUN_0156ff00 @ 0x411a80 | (global)
 * CALLEE: FUN_00563280 @ 0x563280 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00563220 @ 0x563220 | (global)
 * CALLEE: FUN_00542a50 @ 0x542a50 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * TYPE: float | float
 * TYPE: undefined4[17] | undefined4[17
 * TYPE: int * | int
 * TYPE: byte | byte
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: undefined1 | undefined1
 * TYPE: void * | void
 */

void FUN_005442f0(undefined4 param_1,float param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  byte bVar9;
  int iVar10;
  undefined4 uVar11;
  int *in_ECX;
  float fStack_b8;
  float fStack_90;
  float fStack_8c;
  undefined4 auStack_58 [17];
  void *pvStack_14;
  undefined4 uStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_0083c9b3;
  pvStack_c = ExceptionList;
  iVar2 = in_ECX[0x3f];
  pvStack_14 = (void *)0x0;
  uStack_10 = 0;
  auStack_58[0] = 0;
  uStack_4 = 1;
  if ((((*(byte *)((int)in_ECX + 0x36) & 7) == 2) && (iVar2 != 0)) &&
     ((*(byte *)(iVar2 + 0x36) & 7) == 2)) {
    ExceptionList = &pvStack_c;
    iVar10 = FUN_00535300();
    iVar3 = *(int *)(iVar10 + 0x2c);
    if (iVar3 == 0) {
      if (in_ECX[0x4a] == iVar2) {
        in_ECX[0x4a] = 0;
      }
    }
    else {
      uVar1 = *(undefined1 *)(iVar3 + 6);
      *(undefined1 *)(iVar3 + 6) = 0;
      iVar4 = in_ECX[5];
      uVar11 = FUN_00535300(&DAT_00b9acd0,0,0,0);
      uVar11 = FUN_00411990(uVar11);
      iVar10 = thunk_FUN_00401c9d(iVar4,iVar10,uVar11);
      if (iVar10 == 0) {
        if (in_ECX[0x4a] == iVar2) {
          in_ECX[0x4a] = 0;
        }
      }
      else {
        in_ECX[0x4a] = iVar2;
      }
      *(undefined1 *)(iVar3 + 6) = uVar1;
    }
  }
  else {
    ExceptionList = &pvStack_c;
    in_ECX[0x4a] = iVar2;
  }
  FUN_0059aea0();
  FUN_0059b390(param_2);
  FUN_0059b1e0(param_1);
  if (*(int *)(iVar2 + 0x14) == 0) {
    FUN_0054f560();
    FUN_0054f1b0(*(undefined4 *)(iVar2 + 0x14));
  }
  FUN_0059bbc0(*(undefined4 *)(iVar2 + 0x14));
  thunk_FUN_0156ff00(auStack_58);
  fVar7 = fStack_90 * param_2;
  fVar8 = fStack_8c * param_2;
  FUN_00563280();
  (**(code **)(*in_ECX + 0x10))(0);
  in_ECX[0x10] = in_ECX[0x10] & 0xfdffffff;
  FUN_00563220();
  uVar5 = in_ECX[0x10];
  if ((uVar5 & 4) != 0) {
    if (((*(byte *)((int)in_ECX + 0x36) & 7) != 4) ||
       (pfVar6 = (float *)in_ECX[0x58], 99998.0 <= *pfVar6)) {
      in_ECX[0x14] = 0;
      in_ECX[0x10] = uVar5 | 8;
      in_ECX[0x15] = 0;
      in_ECX[0x16] = 0;
      in_ECX[0x11] = 0;
      in_ECX[0x12] = 0;
      in_ECX[0x13] = 0;
      param_2 = 0.0;
    }
    else {
      in_ECX[0x10] = uVar5 & 0xfffffffb;
      in_ECX[0x23] = (int)*pfVar6;
      in_ECX[0x24] = (int)pfVar6[1];
    }
  }
  if ((*(byte *)(in_ECX + 0x10) & 4) == 0) {
    iVar2 = in_ECX[0x3f];
    bVar9 = *(byte *)(iVar2 + 0x36) & 7;
    if ((1 < bVar9) && (bVar9 < 5)) {
      pfVar6 = (float *)(in_ECX + 0x11);
      *pfVar6 = *(float *)(iVar2 + 0x44);
      in_ECX[0x12] = *(int *)(iVar2 + 0x48);
      in_ECX[0x13] = *(int *)(iVar2 + 0x4c);
      *pfVar6 = fStack_b8 + *pfVar6;
      in_ECX[0x12] = (int)(fVar7 + (float)in_ECX[0x12]);
      in_ECX[0x13] = (int)(fVar8 + (float)in_ECX[0x13]);
    }
  }
  if (param_2._0_1_ != '\0') {
    FUN_00542a50(fStack_b8,fVar7,fVar8,fStack_b8 * 0.5,fVar7 * 0.5,fVar8 * 0.5);
  }
  in_ECX[0x3f] = 0;
  in_ECX[0x49] = 0;
  in_ECX[0x46] = 0;
  in_ECX[0x47] = 0;
  in_ECX[0x48] = 0;
  in_ECX[0x40] = 0;
  in_ECX[0x41] = 0;
  in_ECX[0x42] = 0;
  pvStack_c = (void *)((uint)pvStack_c & 0xffffff00);
  FUN_0059acd0();
  pvStack_c = (void *)0xffffffff;
  FUN_0059acd0();
  ExceptionList = pvStack_14;
  return;
}

