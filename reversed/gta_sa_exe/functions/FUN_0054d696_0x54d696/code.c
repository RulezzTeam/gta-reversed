/*
 * Decompiled function
 * Entry address: 0x54d696
 * Signature: undefined FUN_0054d696(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * CALLEE: FUN_0054f560 @ 0x54f560 | (global)
 * CALLEE: FUN_0054f1b0 @ 0x54f1b0 | (global)
 * CALLEE: FUN_0059bcf0 @ 0x59bcf0 | (global)
 * CALLEE: FUN_007f0990 @ 0x7f0990 | (global)
 * CALLEE: FUN_0059ad20 @ 0x59ad20 | (global)
 * CALLEE: FUN_0059b920 @ 0x59b920 | (global)
 * CALLEE: thunk_FUN_0156ff00 @ 0x411a80 | (global)
 * CALLEE: FUN_0059b8b0 @ 0x59b8b0 | (global)
 * CALLEE: FUN_007eb5c0 @ 0x7eb5c0 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * CALLEE: thunk_FUN_004067d8 @ 0x546ff0 | (global)
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: undefined4 * | undefined4
 * TYPE: float * | float
 * TYPE: void * | void
 * TYPE: uint | uint
 * TYPE: undefined1 * | undefined1
 */

int FUN_0054d696(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int *piVar1;
  uint uVar2;
  void *in_EAX;
  undefined4 uVar3;
  float *pfVar4;
  undefined4 *puVar5;
  byte bVar6;
  int in_ECX;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  undefined1 auStack_94 [64];
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined1 auStack_4c [64];
  void *pvStack_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083ca56;
  ExceptionList = &pvStack_c;
  pvStack_c = in_EAX;
  if (param_1 == 0) {
    param_1 = 0;
  }
  else {
    piVar1 = (int *)(in_ECX + 0xfc);
    *piVar1 = param_1;
    FUN_00571b70(piVar1);
    if (*(int *)(param_1 + 0x14) == 0) {
      FUN_0054f560();
      FUN_0054f1b0(*(undefined4 *)(param_1 + 0x14));
    }
    FUN_0059bcf0(*(undefined4 *)(param_1 + 0x14));
    iStack_4 = 0;
    if ((((*(byte *)(in_ECX + 0x36) & 7) == 4) && (*(short *)(param_1 + 0x22) == 0x212)) &&
       (*(int *)(param_1 + 0x698) != 0)) {
      uVar3 = FUN_007f0990(*(int *)(param_1 + 0x698));
      FUN_0059ad20(uVar3);
    }
    if (param_2 == (undefined4 *)0x0) {
      if (*(int *)(in_ECX + 0x14) == 0) {
        pfVar4 = (float *)(in_ECX + 4);
      }
      else {
        pfVar4 = (float *)(*(int *)(in_ECX + 0x14) + 0x30);
      }
      fStack_a4 = pfVar4[2] - fStack_a4;
      fStack_a8 = pfVar4[1] - fStack_a8;
      fStack_ac = *pfVar4 - fStack_ac;
      *(float *)(in_ECX + 0x100) =
           fStack_ac * fStack_dc + fStack_d4 * fStack_a4 + fStack_d8 * fStack_a8;
      *(float *)(in_ECX + 0x104) =
           fStack_c4 * fStack_a4 + fStack_c8 * fStack_a8 + fStack_cc * fStack_ac;
      *(float *)(in_ECX + 0x108) =
           fStack_b4 * fStack_a4 + fStack_b8 * fStack_a8 + fStack_bc * fStack_ac;
    }
    else {
      *(undefined4 *)(in_ECX + 0x100) = *param_2;
      *(undefined4 *)(in_ECX + 0x104) = param_2[1];
      *(undefined4 *)(in_ECX + 0x108) = param_2[2];
    }
    if (param_3 == (undefined4 *)0x0) {
      uStack_54 = 0;
      uStack_50 = 0;
      iStack_4._0_1_ = 1;
      FUN_0059b920(&fStack_dc,auStack_94);
      thunk_FUN_0156ff00(*(undefined4 *)(in_ECX + 0x14));
      FUN_0059b8b0(auStack_4c);
      FUN_007eb5c0(in_ECX + 0x118,auStack_4c);
      iStack_4 = (uint)iStack_4._1_3_ << 8;
      FUN_0059acd0();
    }
    else {
      *(undefined4 *)(in_ECX + 0x118) = *param_3;
      *(undefined4 *)(in_ECX + 0x11c) = param_3[1];
      *(undefined4 *)(in_ECX + 0x120) = param_3[2];
      *(undefined4 *)(in_ECX + 0x124) = param_3[3];
    }
    uVar2 = *(uint *)(in_ECX + 0x40);
    if ((uVar2 & 4) == 0) {
      bVar6 = *(byte *)(param_1 + 0x36) & 7;
      if (((1 < bVar6) && (bVar6 < 5)) &&
         (((*(byte *)(param_1 + 0x40) & 4) != 0 &&
          (((*(byte *)(in_ECX + 0x36) & 7) == 4 && ((uVar2 & 0x40) == 0)))))) {
        *(uint *)(in_ECX + 0x40) = uVar2 | 4;
        *(undefined4 *)(in_ECX + 0x8c) = 0x47c34ff3;
        *(undefined4 *)(in_ECX + 0x90) = 0x47c34ff3;
      }
    }
    else {
      *(uint *)(in_ECX + 0x40) = uVar2 & 0xfffffff7;
    }
    if ((*(byte *)(in_ECX + 0x40) & 0x40) != 0) {
      if (*(int *)(in_ECX + 0x14) == 0) {
        puVar5 = (undefined4 *)(in_ECX + 4);
      }
      else {
        puVar5 = (undefined4 *)(*(int *)(in_ECX + 0x14) + 0x30);
      }
      *(undefined4 *)(in_ECX + 0x10c) = *puVar5;
      *(undefined4 *)(in_ECX + 0x110) = puVar5[1];
      *(undefined4 *)(in_ECX + 0x114) = puVar5[2];
    }
    *(int *)(in_ECX + 0x128) = *piVar1;
    thunk_FUN_004067d8();
    iStack_4 = 0xffffffff;
    FUN_0059acd0();
  }
  ExceptionList = pvStack_c;
  return param_1;
}

