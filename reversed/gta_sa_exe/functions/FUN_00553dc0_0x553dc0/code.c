/*
 * Decompiled function
 * Entry address: 0x553dc0
 * Signature: undefined FUN_00553dc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00735c80 @ 0x735c80 | (global)
 * CALLEE: FUN_006ffbb0 @ 0x6ffbb0 | (global)
 * CALLEE: FUN_00735d90 @ 0x735d90 | (global)
 * TYPE: float10 | float10
 * TYPE: int | int
 */

undefined4 FUN_00553dc0(void)

{
  int iVar1;
  int in_ECX;
  float10 fVar2;
  
  if ((*(uint *)(in_ECX + 0x1c) & 0x10000000) != 0) {
    FUN_00735c80();
    if (*(int *)(in_ECX + 0x14) == 0) {
      iVar1 = in_ECX + 4;
    }
    else {
      iVar1 = *(int *)(in_ECX + 0x14) + 0x30;
    }
    fVar2 = (float10)FUN_006ffbb0(iVar1,0);
    FUN_00735d90((float)(fVar2 * (float10)0.5));
    return 1;
  }
  return 0;
}

