/*
 * Decompiled function
 * Entry address: 0x60a610
 * Signature: undefined FUN_0060a610(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: FUN_005407f0 @ 0x5407f0 | (global)
 * CALLEE: FUN_005407a0 @ 0x5407a0 | (global)
 * CALLEE: FUN_0060a550 @ 0x60a550 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: float10 | float10
 */

float10 FUN_0060a610(int param_1)

{
  bool bVar1;
  float fVar2;
  char cVar3;
  int in_ECX;
  int iVar4;
  float10 fVar5;
  float fStack_4;
  
  if (*(int *)(in_ECX + 0x480) == 0) {
    return (float10)0.0;
  }
  if (*(int *)(in_ECX + 0x598) == 0) {
    FUN_0053fb70(0);
  }
  else if (*(int *)(in_ECX + 0x598) == 1) {
    FUN_0053fb70(1);
  }
  iVar4 = *(int *)(in_ECX + 0x480);
  bVar1 = false;
  if ((*(char *)(iVar4 + 0x84) == '\0') &&
     ((0.0 < *(float *)(iVar4 + 0x1c) || (0.0 < *(float *)(iVar4 + 0x18))))) {
    bVar1 = true;
  }
  cVar3 = FUN_005407f0();
  if ((cVar3 == '\0') || (!bVar1)) {
    cVar3 = FUN_005407a0();
    if ((cVar3 != '\0') && (bVar1)) {
      iVar4 = *(int *)(in_ECX + 0x480);
      fVar2 = *(float *)(iVar4 + 0x1c) - DAT_00b7cb5c * *(float *)(&DAT_008d2464 + param_1 * 0x20);
      if (fVar2 < 1.0) {
        fVar2 = 1.0;
      }
      goto LAB_0060a757;
    }
    iVar4 = *(int *)(in_ECX + 0x480);
    if (0.0 < *(float *)(iVar4 + 0x1c)) {
      fVar2 = *(float *)(iVar4 + 0x1c) - DAT_00b7cb5c * *(float *)(&DAT_008d2468 + param_1 * 0x20);
      if (fVar2 < 0.0) {
        fVar2 = 0.0;
      }
      goto LAB_0060a757;
    }
  }
  else {
    iVar4 = *(int *)(in_ECX + 0x480);
    fVar2 = *(float *)(&DAT_008d2460 + param_1 * 0x20) + *(float *)(iVar4 + 0x1c);
    if (*(float *)(&DAT_008d2470 + param_1 * 0x20) < fVar2) {
      fVar2 = *(float *)(&DAT_008d2470 + param_1 * 0x20);
    }
LAB_0060a757:
    *(float *)(iVar4 + 0x1c) = fVar2;
  }
  iVar4 = param_1 * 0x20;
  fStack_4 = *(float *)(*(int *)(in_ECX + 0x480) + 0x1c);
  if (*(float *)(*(int *)(in_ECX + 0x480) + 0x1c) <= *(float *)(&DAT_008d246c + iVar4)) {
    if ((fStack_4 <= 0.0) || (!bVar1)) goto LAB_0060a810;
    param_1 = *(int *)(&DAT_008d2474 + iVar4);
    fStack_4 = 1.0;
  }
  else {
    fStack_4 = fStack_4 / *(float *)(&DAT_008d246c + iVar4);
    param_1 = *(int *)(&DAT_008d2478 + iVar4);
    if (fStack_4 <= 0.0) goto LAB_0060a810;
  }
  cVar3 = FUN_0060a550(1,param_1);
  if (cVar3 != '\0') {
    fVar5 = (float10)fStack_4 - (float10)1.0;
    if (fVar5 < (float10)0.0) {
      fVar5 = (float10)0.0;
    }
    return fVar5 * (float10)*(float *)(&DAT_008d247c + iVar4) + (float10)1.0;
  }
  *(undefined4 *)(*(int *)(in_ECX + 0x480) + 0x1c) = 0;
LAB_0060a810:
  return (float10)0.0;
}

