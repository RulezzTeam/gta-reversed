/*
 * Decompiled function
 * Entry address: 0x6f0e20
 * Signature: undefined FUN_006f0e20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float * | float
 * TYPE: ushort | ushort
 * TYPE: int | int
 */

void FUN_006f0e20(void)

{
  float *pfVar1;
  int in_ECX;
  ushort uVar2;
  
  uVar2 = 0;
  do {
    pfVar1 = (float *)(in_ECX + 0x748 + (uint)uVar2 * 4);
    if (*(float *)(in_ECX + 0x748 + (uint)uVar2 * 4) <= 0.0) {
LAB_006f0e71:
      *(ushort *)(in_ECX + 0x644) = uVar2;
      return;
    }
    if (*pfVar1 <= DAT_00b7cb5c) {
      *(undefined4 *)(in_ECX + 0x748 + (uint)uVar2 * 4) = 0;
      goto LAB_006f0e71;
    }
    uVar2 = uVar2 + 1;
    *pfVar1 = *pfVar1 - DAT_00b7cb5c;
    if (0x1f < uVar2) {
      return;
    }
  } while( true );
}

