/*
 * Decompiled function
 * Entry address: 0x6cb4f9
 * Signature: undefined FUN_006cb4f9(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: FUN_0053fc10 @ 0x53fc10 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_00540080 @ 0x540080 | (global)
 * CALLEE: FUN_005403f0 @ 0x5403f0 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_0060c1e0 @ 0x60c1e0 | (global)
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: short | short
 * TYPE: ushort | ushort
 */

void FUN_006cb4f9(void)

{
  float fVar1;
  short sVar2;
  ushort uVar3;
  int iVar4;
  float *unaff_EBX;
  undefined4 unaff_EBP;
  int unaff_ESI;
  bool in_ZF;
  float in_stack_00000010;
  
  if (in_ZF) {
    FUN_0053fb70();
    sVar2 = FUN_0053fc10();
    if (10.0 < ABS((float)(int)sVar2)) {
      *(undefined2 *)(unaff_ESI + 0x86e) = *(undefined2 *)(unaff_ESI + 0x86c);
      FUN_0053fb70();
      FUN_0053fc10();
      sVar2 = FUN_00821b40();
      if ((int)((int)sVar2 + (uint)*(ushort *)(unaff_ESI + 0x86c)) < 0) {
        uVar3 = 0;
      }
      else {
        FUN_0053fb70();
        FUN_0053fc10();
        sVar2 = FUN_00821b40();
        uVar3 = sVar2 + *(short *)(unaff_ESI + 0x86c);
      }
      *(ushort *)(unaff_ESI + 0x86c) = uVar3;
      if ((int)DAT_008d33c4 < (int)(uint)uVar3) {
        *(short *)(unaff_ESI + 0x86c) = DAT_008d33c4;
      }
    }
  }
  *(byte *)(unaff_ESI + 0x428) = *(byte *)(unaff_ESI + 0x428) & 0xdf;
  *(undefined4 *)(unaff_ESI + 0x49c) = 0;
  if (0.0 < in_stack_00000010) {
    FUN_0053fb70();
    sVar2 = FUN_00540080();
    if (sVar2 != 0) {
      if (in_stack_00000010 <= 0.35) {
        FUN_0053fb70();
        sVar2 = FUN_00540080();
        *(float *)(unaff_ESI + 0x4a0) = (float)(int)sVar2 * 0.003921569;
      }
      else {
        FUN_0053fb70();
        sVar2 = FUN_00540080();
        *(float *)(unaff_ESI + 0x4a0) = (float)(int)sVar2 * 0.0019607844;
      }
      goto LAB_006cb6fc;
    }
  }
  if (SQRT(unaff_EBX[2] * unaff_EBX[2] + unaff_EBX[1] * unaff_EBX[1] + *unaff_EBX * *unaff_EBX) <
      0.1) {
    FUN_0053fb70();
    sVar2 = FUN_00540080();
    if (sVar2 < 10) {
      FUN_0053fb70();
      sVar2 = FUN_005403f0();
      if (sVar2 < 10) {
        *(undefined4 *)(unaff_ESI + 0x4a0) = 0x3f000000;
        goto LAB_006cb6fc;
      }
    }
  }
  *(undefined4 *)(unaff_ESI + 0x4a0) = 0;
LAB_006cb6fc:
  iVar4 = FUN_0053fb70();
  if (*(short *)(iVar4 + 0x10e) != 0) {
    *(undefined4 *)(unaff_ESI + 0x4a0) = unaff_EBP;
    *(byte *)(unaff_ESI + 0x428) = *(byte *)(unaff_ESI + 0x428) | 0x20;
    *(undefined4 *)(unaff_ESI + 0x49c) = 0;
    FUN_0056e210(0xffffffff);
    FUN_0060c1e0();
    fVar1 = SQRT(unaff_EBX[2] * unaff_EBX[2] + unaff_EBX[1] * unaff_EBX[1] + *unaff_EBX * *unaff_EBX
                );
    if (0.28 < fVar1) {
      fVar1 = 0.28 / fVar1;
      *unaff_EBX = fVar1 * *unaff_EBX;
      unaff_EBX[1] = fVar1 * unaff_EBX[1];
      unaff_EBX[2] = fVar1 * unaff_EBX[2];
      return;
    }
  }
  return;
}

