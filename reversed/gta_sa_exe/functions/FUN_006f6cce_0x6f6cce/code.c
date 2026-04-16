/*
 * Decompiled function
 * Entry address: 0x6f6cce
 * Signature: undefined FUN_006f6cce(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006f5f80 @ 0x6f5f80 | (global)
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: float | float
 */

void FUN_006f6cce(void)

{
  int iVar1;
  int iVar2;
  float fVar3;
  byte bVar4;
  int in_EAX;
  float *pfVar5;
  int unaff_ESI;
  int iVar6;
  float fStack00000008;
  int iStack0000000c;
  float fStack00000010;
  float fStack00000014;
  int iStack00000018;
  float fStack0000001c;
  float fStack00000020;
  float fStack00000028;
  float fStack0000002c;
  float fStack00000034;
  float fStack00000038;
  float fStack0000003c;
  float fStack00000040;
  float fStack00000044;
  float fStack0000004c;
  
  iStack00000018 = 0;
  if ((int)(&DAT_00c38014)[in_EAX] < 1) {
    return;
  }
  iStack0000000c = 0;
  do {
    iVar1 = iStack00000018 + 1;
    iVar2 = (&DAT_00c38024)[*(byte *)(unaff_ESI + 0x5c0)];
    fStack0000001c = (float)(int)*(short *)(iStack0000000c + iVar2) * 0.125;
    fStack00000020 = (float)(int)*(short *)(iStack0000000c + iVar2 + 2) * 0.125;
    iVar6 = (iVar1 % (int)(&DAT_00c38014)[*(byte *)(unaff_ESI + 0x5c0)]) * 10;
    fStack00000028 = (float)(int)*(short *)(iVar6 + iVar2) * 0.125;
    fStack0000002c = (float)(int)*(short *)(iVar6 + 2 + iVar2) * 0.125;
    if (*(int *)(unaff_ESI + 0x14) == 0) {
      pfVar5 = (float *)(unaff_ESI + 4);
    }
    else {
      pfVar5 = (float *)(*(int *)(unaff_ESI + 0x14) + 0x30);
    }
    fStack00000034 = *pfVar5;
    fStack00000038 = pfVar5[1];
    fStack0000003c = pfVar5[2];
    fVar3 = SQRT((fStack0000001c - fStack00000028) * (fStack0000001c - fStack00000028) +
                 (fStack00000020 - fStack0000002c) * (fStack00000020 - fStack0000002c));
    fStack00000010 = fStack00000028 - fStack0000001c;
    fStack00000014 = fStack0000002c - fStack00000020;
    fStack00000008 =
         ((fStack00000034 - fStack0000001c) * fStack00000010 +
         (fStack00000038 - fStack00000020) * fStack00000014) / (fVar3 * fVar3);
    if ((0.001 < fStack00000008) && (fStack00000008 < 1.001)) {
      fStack0000004c = fStack00000010 * fStack00000008;
      fStack00000040 = fStack0000004c + fStack0000001c;
      fStack00000044 = fStack00000014 * fStack00000008 + fStack00000020;
      if (SQRT((fStack00000040 - fStack00000034) * (fStack00000040 - fStack00000034) +
               (fStack00000044 - fStack00000038) * (fStack00000044 - fStack00000038) +
               fStack00000008 * 0.0 * fStack00000008 * 0.0) < 3.0) {
        fVar3 = (float)*(ushort *)
                        ((&DAT_00c38024)[*(byte *)(unaff_ESI + 0x5c0)] + 6 + iStack00000018 * 10) *
                0.33333334;
        fVar3 = ((float)*(ushort *)
                         ((&DAT_00c38024)[*(byte *)(unaff_ESI + 0x5c0)] + 6 +
                         (iVar1 % (int)(&DAT_00c38014)[*(byte *)(unaff_ESI + 0x5c0)]) * 10) *
                 0.33333334 - fVar3) * fStack00000008 + fVar3;
        *(float *)(unaff_ESI + 0x5a8) = fVar3;
        fVar3 = fVar3 - (*(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)(unaff_ESI + 0x22)] + 0x14) +
                                   0x10) -
                        *(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)(unaff_ESI + 0x22)] + 0x14) +
                                  4)) * 0.5;
        *(float *)(unaff_ESI + 0x5a8) = fVar3;
        if (fVar3 < 0.0) {
          *(float *)(unaff_ESI + 0x5a8) =
               fVar3 + *(float *)(&DAT_00c37fec + (uint)*(byte *)(unaff_ESI + 0x5c0) * 4);
        }
        fVar3 = SQRT(*(float *)(unaff_ESI + 0x44) * *(float *)(unaff_ESI + 0x44) +
                     *(float *)(unaff_ESI + 0x48) * *(float *)(unaff_ESI + 0x48) +
                     *(float *)(unaff_ESI + 0x4c) * *(float *)(unaff_ESI + 0x4c));
        *(float *)(unaff_ESI + 0x5a4) = fVar3;
        if ((bool)(*(byte *)(unaff_ESI + 0x5b8) >> 6 & 1) !=
            0.0 < (fStack00000028 - fStack0000001c) * *(float *)(unaff_ESI + 0x44) +
                  *(float *)(unaff_ESI + 0x4c) * 0.0 +
                  (fStack0000002c - fStack00000020) * *(float *)(unaff_ESI + 0x48)) {
          return;
        }
        *(float *)(unaff_ESI + 0x5a4) = -fVar3;
        return;
      }
      iStack00000018 = iVar1;
      bVar4 = FUN_006f5f80();
      fStack00000014 = (float)(uint)(bVar4 >> 4);
      fStack00000010 =
           (float)(int)fStack00000014 * 0.033333335 * DAT_008d12c0 +
           (1.0 - DAT_008d12c0) * (float)(bVar4 & 0xf) * 0.033333335;
      bVar4 = FUN_006f5f80();
      *(float *)(unaff_ESI + 300) =
           (((float)(bVar4 >> 4) * 0.033333335 * DAT_008d12c0 +
            (1.0 - DAT_008d12c0) * (float)(bVar4 & 0xf) * 0.033333335) - fStack00000010) *
           fStack00000008 + fStack00000010;
      iVar1 = iStack00000018;
    }
    iStack00000018 = iVar1;
    iStack0000000c = iStack0000000c + 10;
    if ((int)(&DAT_00c38014)[*(byte *)(unaff_ESI + 0x5c0)] <= iStack00000018) {
      return;
    }
  } while( true );
}

