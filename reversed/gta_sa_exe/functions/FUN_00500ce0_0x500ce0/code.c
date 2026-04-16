/*
 * Decompiled function
 * Entry address: 0x500ce0
 * Signature: undefined FUN_00500ce0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d88c0 @ 0x4d88c0 | (global)
 * CALLEE: FUN_004d9e50 @ 0x4d9e50 | (global)
 * CALLEE: thunk_FUN_00401f7e @ 0x4fad40 | (global)
 * CALLEE: FUN_004ef2b0 @ 0x4ef2b0 | (global)
 * CALLEE: FUN_004ef1c0 @ 0x4ef1c0 | (global)
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: float10 | float10
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00500ce0(void)

{
  char cVar1;
  int in_ECX;
  int unaff_ESI;
  float10 fVar2;
  float fVar3;
  
  cVar1 = FUN_004d88c0(0x45,0x28);
  if (cVar1 != '\0') {
    if ((*(byte *)(*(int *)(unaff_ESI + 0x10) + 0x428) & 0x10) != 0) {
      fVar3 = *(float *)(unaff_ESI + 0x1c) / _DAT_008cbf88;
      if (1.0 < fVar3) {
        fVar3 = 1.0;
      }
      else if (fVar3 < 0.0) {
        fVar3 = 0.0;
      }
      fVar2 = (float10)FUN_004d9e50(fVar3);
      thunk_FUN_00401f7e(0xb,0x28,0x45,3,0x3f800000,
                         (float)(fVar2 * (float10)20.0 + (float10)_DAT_008cbf84),0x40000000);
      return;
    }
    if (*(int *)(in_ECX + 0x140) != 0) {
      FUN_004ef2b0(4,0);
      FUN_004ef1c0();
      *(undefined4 *)(in_ECX + 0x140) = 0;
    }
  }
  return;
}

