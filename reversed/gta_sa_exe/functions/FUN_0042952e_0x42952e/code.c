/*
 * Decompiled function
 * Entry address: 0x42952e
 * Signature: undefined FUN_0042952e(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: byte | byte
 */

void FUN_0042952e(void)

{
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  byte in_DL;
  int unaff_ESI;
  float fStack00000004;
  float fStack00000008;
  float fStack0000000c;
  int in_stack_00000018;
  
  *(byte *)(unaff_ESI + 0x42c) = in_DL & 0xef;
  if (((*(char *)(unaff_ESI + 0x513) == '\0') || (*(char *)(unaff_ESI + 0x513) == '\x01')) &&
     (in_stack_00000018 != 0)) {
    pfVar3 = (float *)(*(int *)(unaff_ESI + 0x14) + 0x30);
    if (*(int *)(unaff_ESI + 0x14) == 0) {
      pfVar3 = (float *)(unaff_ESI + 4);
    }
    if (*(int *)(in_stack_00000018 + 0x14) == 0) {
      pfVar2 = (float *)(in_stack_00000018 + 4);
    }
    else {
      pfVar2 = (float *)(*(int *)(in_stack_00000018 + 0x14) + 0x30);
    }
    fStack0000000c = pfVar2[2] - pfVar3[2];
    fStack00000008 = pfVar2[1] - pfVar3[1];
    fStack00000004 = *pfVar2 - *pfVar3;
    if (SQRT(fStack0000000c * fStack0000000c +
             fStack00000008 * fStack00000008 + fStack00000004 * fStack00000004) < 150.0) {
      FUN_0059c910();
      iVar1 = *(int *)(unaff_ESI + 0x14);
      if (0.8 < fStack00000004 * *(float *)(iVar1 + 0x10) +
                fStack00000008 * *(float *)(iVar1 + 0x14) +
                fStack0000000c * *(float *)(iVar1 + 0x18)) {
        *(byte *)(unaff_ESI + 0x42c) = *(byte *)(unaff_ESI + 0x42c) | 0x10;
      }
    }
  }
  return;
}

