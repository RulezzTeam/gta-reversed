/*
 * Decompiled function
 * Entry address: 0x44a4d0
 * Signature: undefined FUN_0044a4d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0044a240 @ 0x44a240 | (global)
 * CALLEE: FUN_004479f0 @ 0x4479f0 | (global)
 * CALLEE: FUN_0059ad70 @ 0x59ad70 | (global)
 * CALLEE: FUN_00532b00 @ 0x532b00 | (global)
 * CALLEE: FUN_0054ef40 @ 0x54ef40 | (global)
 * TYPE: undefined1 | undefined1
 * TYPE: float * | float
 * TYPE: int | int
 */

void FUN_0044a4d0(void)

{
  float fVar1;
  float *pfVar2;
  float fVar3;
  undefined1 uVar4;
  float *pfVar5;
  int iVar6;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x147) < '\0') {
    uVar4 = FUN_0044a240();
    *(undefined1 *)(in_ECX + 0x147) = uVar4;
  }
  if (-1 < *(char *)(in_ECX + 0x147)) {
    iVar6 = *(int *)(*(int *)(in_ECX + 0x170) + 0x14);
    if (iVar6 == 0) {
      pfVar5 = (float *)(*(int *)(in_ECX + 0x170) + 4);
    }
    else {
      pfVar5 = (float *)(iVar6 + 0x30);
    }
    fVar1 = pfVar5[2];
    iVar6 = (int)*(char *)(in_ECX + 0x147);
    fVar3 = (*(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)(in_ECX + 0x22)] + 0x14) + 0x14) -
            *(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)(in_ECX + 0x22)] + 0x14) + 8)) - 0.1;
    if (((&DAT_0096c096)[iVar6 * 0xd8] & 8) == 0) {
      if ((&DAT_0096c094)[iVar6 * 0xd8] == ',') {
        *(float *)(*(int *)(in_ECX + 0x14) + 0x38) =
             fVar1 - fVar3 * (float)(&DAT_0096c080)[iVar6 * 0x36];
      }
      else {
        pfVar2 = *(float **)(in_ECX + 0x14);
        if ((&DAT_0096c094)[iVar6 * 0xd8] == '-') {
          pfVar2[0xc] = *pfVar5 - (float)(&DAT_0096c080)[iVar6 * 0x36] * *pfVar2 * 14.0;
        }
        else {
          pfVar2[0xe] = fVar3 * (float)(&DAT_0096c080)[iVar6 * 0x36] * 0.9090909 + fVar1;
        }
      }
    }
    else {
      *(float *)(*(int *)(in_ECX + 0x14) + 0x38) =
           fVar3 * (float)(&DAT_0096c080)[iVar6 * 0x36] * 0.48 + fVar1;
      FUN_004479f0();
    }
    *(uint *)(in_ECX + 0x1c) =
         *(uint *)(in_ECX + 0x1c) ^
         ((uint)((byte)(&DAT_0096c096)[*(char *)(in_ECX + 0x147) * 0xd8] >> 6) ^
         *(uint *)(in_ECX + 0x1c)) & 1;
    if (*(int *)(in_ECX + 0x18) != 0) {
      iVar6 = *(int *)(*(int *)(in_ECX + 0x18) + 4) + 0x10;
      if (*(int *)(in_ECX + 0x14) != 0) {
        FUN_0059ad70(iVar6);
        FUN_00532b00();
        return;
      }
      FUN_0054ef40(iVar6);
    }
    FUN_00532b00();
    return;
  }
  return;
}

