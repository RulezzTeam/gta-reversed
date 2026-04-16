/*
 * Decompiled function
 * Entry address: 0x4f8940
 * Signature: undefined FUN_004f8940(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006c21b0 @ 0x6c21b0 | (global)
 * CALLEE: FUN_004f8650 @ 0x4f8650 | (global)
 * CALLEE: FUN_004d9e50 @ 0x4d9e50 | (global)
 * TYPE: float | float
 * TYPE: byte | byte
 * TYPE: uint | uint
 * TYPE: float10 | float10
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004f8940(int param_1)

{
  float fVar1;
  int iVar2;
  int in_ECX;
  uint uVar3;
  byte bVar4;
  undefined4 uVar5;
  float10 fVar6;
  float fStack_8;
  float fStack_4;
  
  fStack_8 = -100.0;
  switch(*(undefined1 *)(in_ECX + 0x80)) {
  case 0:
    uVar3 = 0;
    do {
      iVar2 = FUN_006c21b0(uVar3);
      if ((iVar2 == 1) && (0.0 < *(float *)(*(int *)(param_1 + 0x10) + 0x7f4 + uVar3 * 4)))
      goto LAB_004f8a5d;
      bVar4 = (char)uVar3 + 1;
      uVar3 = (uint)bVar4;
    } while (bVar4 < 4);
    break;
  case 1:
  case 2:
    uVar3 = 0;
    do {
      if ((*(char *)(uVar3 + 0x65c + *(int *)(param_1 + 0x10)) == '\x01') &&
         (0.0 < *(float *)(*(int *)(param_1 + 0x10) + 0x730 + uVar3 * 4))) goto LAB_004f8a5d;
      bVar4 = (char)uVar3 + 1;
      uVar3 = (uint)bVar4;
    } while (bVar4 < 2);
    break;
  case 9:
    if (*(short *)(*(int *)(param_1 + 0x10) + 0x22) == 0x1c9) {
      uVar3 = 0;
      do {
        iVar2 = FUN_006c21b0(uVar3);
        if ((iVar2 == 1) && (0.0 < *(float *)(*(int *)(param_1 + 0x10) + 0x7f4 + uVar3 * 4)))
        goto LAB_004f8a5d;
        bVar4 = (char)uVar3 + 1;
        uVar3 = (uint)bVar4;
      } while (bVar4 < 4);
    }
  }
  fStack_8 = -100.0;
  fStack_4 = 1.0;
  uVar5 = 0xffffffff;
LAB_004f89cc:
  FUN_004f8650(uVar5,fStack_4,fStack_8);
  return;
LAB_004f8a5d:
  fVar1 = ABS(*(float *)(param_1 + 0x1c)) / (*(float *)(*(int *)(param_1 + 0x14) + 0x58) * 0.3);
  if (1.0 < fVar1) {
    fVar1 = 1.0;
  }
  uVar5 = 4;
  fStack_4 = _DAT_008cbd18 * fVar1 + 1.0;
  if (0.0 < fVar1) {
    fVar6 = (float10)FUN_004d9e50(fVar1);
    fStack_8 = (float)(fVar6 * (float10)20.0 + (float10)_DAT_008cbd1c);
  }
  goto LAB_004f89cc;
}

