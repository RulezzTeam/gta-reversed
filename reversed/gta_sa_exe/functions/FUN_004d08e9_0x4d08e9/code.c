/*
 * Decompiled function
 * Entry address: 0x4d08e9
 * Signature: undefined FUN_004d08e9(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d0570 @ 0x4d0570 | (global)
 * CALLEE: FUN_004cfb10 @ 0x4cfb10 | (global)
 * CALLEE: FUN_004cfa90 @ 0x4cfa90 | (global)
 * CALLEE: FUN_0059c300 @ 0x59c300 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 | undefined1
 * TYPE: int | int
 */

undefined1 FUN_004d08e9(void)

{
  int iVar1;
  float fVar2;
  int iVar3;
  float *unaff_EBX;
  float *unaff_ESI;
  undefined4 *unaff_EDI;
  undefined1 uStack00000013;
  float in_stack_00000014;
  float fStack00000018;
  float fStack0000001c;
  undefined4 in_stack_00000020;
  float in_stack_00000024;
  float in_stack_00000028;
  float in_stack_0000002c;
  undefined4 in_stack_00000030;
  float in_stack_00000034;
  float in_stack_00000038;
  float in_stack_0000003c;
  undefined4 in_stack_00000040;
  float in_stack_00000048;
  float in_stack_0000004c;
  float in_stack_00000050;
  
  *unaff_EBX = in_stack_00000014;
  fStack00000018 = 0.0;
  unaff_EBX[1] = 0.0;
  fStack0000001c = 0.0;
  unaff_EBX[2] = 0.0;
  *unaff_ESI = 0.0;
  unaff_ESI[1] = 0.0;
  unaff_ESI[2] = 0.0;
  unaff_ESI[3] = 0.0;
  uStack00000013 = 0;
  if ((*(byte *)(unaff_EDI[5] + 0x2e) & 1) != 0) {
    fVar2 = (float)unaff_EDI[3] - *(float *)(unaff_EDI[5] + 0x28);
    unaff_EDI[3] = fVar2;
    if (fVar2 < 0.0 != (fVar2 == 0.0)) {
      uStack00000013 = FUN_004d0570();
    }
  }
  in_stack_00000048 = *(float *)(unaff_EDI[5] + 0x18);
  if ((*(byte *)(unaff_EDI[5] + 0x2e) >> 4 & 1) == 0) {
    in_stack_00000048 = in_stack_00000048 * in_stack_00000050;
  }
  if (0.0 < in_stack_00000048) {
    iVar1 = unaff_EDI[4];
    if ((*(byte *)(iVar1 + 4) >> 1 & 1) == 0) {
      in_stack_00000050 = (float)(*(int *)(iVar1 + 8) + *(short *)((int)unaff_EDI + 10) * 10);
    }
    else {
      in_stack_00000050 = (float)(*(short *)((int)unaff_EDI + 10) * 0x10 + *(int *)(iVar1 + 8));
    }
    if ((*(byte *)(iVar1 + 4) >> 1 & 1) == 0) {
      iVar3 = *(int *)(iVar1 + 8) + *(short *)(unaff_EDI + 2) * 10;
    }
    else {
      iVar3 = *(short *)(unaff_EDI + 2) * 0x10 + *(int *)(iVar1 + 8);
    }
    if (*(short *)(iVar3 + 8) == 0) {
      in_stack_0000004c = 0.0;
    }
    else {
      in_stack_0000004c = (float)(int)*(short *)(iVar3 + 8) * 0.016666668;
      in_stack_0000004c = (in_stack_0000004c - (float)unaff_EDI[3]) / in_stack_0000004c;
    }
    if ((*(byte *)(iVar1 + 4) >> 1 & 1) != 0) {
      FUN_004cfb10(&stack0x00000014,(int)in_stack_00000050 + 10);
      FUN_004cfb10(&stack0x00000024,iVar3 + 10);
      in_stack_00000034 = (in_stack_00000024 - in_stack_00000014) * in_stack_0000004c;
      in_stack_00000024 = in_stack_00000034 + in_stack_00000014;
      *unaff_EBX = in_stack_00000024;
      in_stack_00000028 = (in_stack_00000028 - fStack00000018) * in_stack_0000004c + fStack00000018;
      in_stack_0000002c = (in_stack_0000002c - fStack0000001c) * in_stack_0000004c + fStack0000001c;
      unaff_EBX[1] = in_stack_00000028;
      unaff_EBX[2] = in_stack_0000002c;
      *unaff_EBX = in_stack_00000048 * *unaff_EBX;
      unaff_EBX[1] = in_stack_00000048 * unaff_EBX[1];
      unaff_EBX[2] = in_stack_00000048 * unaff_EBX[2];
    }
    if ((*(byte *)(unaff_EDI[4] + 4) & 1) != 0) {
      FUN_004cfa90(&stack0x00000024,in_stack_00000050);
      FUN_004cfa90(&stack0x00000034,iVar3);
      in_stack_00000014 = in_stack_00000034;
      fStack00000018 = in_stack_00000038;
      fStack0000001c = in_stack_0000003c;
      in_stack_00000020 = in_stack_00000040;
      in_stack_00000034 = in_stack_00000024;
      in_stack_00000038 = in_stack_00000028;
      in_stack_0000003c = in_stack_0000002c;
      in_stack_00000040 = in_stack_00000030;
      FUN_0059c300(&stack0x00000034,&stack0x00000014,*unaff_EDI,unaff_EDI[1],in_stack_0000004c);
      *unaff_ESI = in_stack_00000048 * *unaff_ESI;
      unaff_ESI[1] = in_stack_00000048 * unaff_ESI[1];
      unaff_ESI[2] = in_stack_00000048 * unaff_ESI[2];
      unaff_ESI[3] = in_stack_00000048 * unaff_ESI[3];
    }
  }
  return uStack00000013;
}

