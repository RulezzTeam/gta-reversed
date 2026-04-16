/*
 * Decompiled function
 * Entry address: 0x4ff7c0
 * Signature: undefined FUN_004ff7c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004f55c0 @ 0x4f55c0 | (global)
 * CALLEE: FUN_004d88c0 @ 0x4d88c0 | (global)
 * CALLEE: FUN_004d9e50 @ 0x4d9e50 | (global)
 * CALLEE: FUN_004f93c0 @ 0x4f93c0 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: char | char
 * TYPE: float10 | float10
 */

void FUN_004ff7c0(int param_1)

{
  float fVar1;
  char cVar2;
  int iVar3;
  float10 fVar4;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_0083c4a8;
  pvStack_c = ExceptionList;
  iVar3 = 0;
  uStack_4 = 0;
  ExceptionList = &pvStack_c;
  if ((*(byte *)(*(int *)(param_1 + 0x10) + 0x428) & 0x10) == 0) {
    do {
      FUN_004f55c0(iVar3);
      iVar3 = iVar3 + 1;
    } while ((short)iVar3 < 0xc);
    goto LAB_004ff8ae;
  }
  ExceptionList = &pvStack_c;
  cVar2 = FUN_004d88c0(0x8a,0x13);
  if (cVar2 == '\0') goto LAB_004ff8ae;
  fVar1 = *(float *)(*(int *)(param_1 + 0x10) + 0x5a4) * 4.5454545;
  if (fVar1 <= 1.0) {
    if (0.2 <= fVar1) goto LAB_004ff855;
    fVar1 = 0.0;
  }
  else {
    fVar1 = 1.0;
LAB_004ff855:
    fVar1 = (fVar1 - 0.2) * 1.25;
  }
  if (fVar1 <= 0.2) {
    fVar1 = 0.2;
  }
  fVar4 = (float10)FUN_004d9e50(fVar1);
  FUN_004f93c0(3,0x13,0x11,(float)(fVar4 * (float10)20.0 + (float10)8.0),0x3f800000);
LAB_004ff8ae:
  uStack_4 = 0xffffffff;
  FUN_0059acd0();
  ExceptionList = pvStack_c;
  return;
}

