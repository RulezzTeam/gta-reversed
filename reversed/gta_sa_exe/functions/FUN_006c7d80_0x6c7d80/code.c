/*
 * Decompiled function
 * Entry address: 0x6c7d80
 * Signature: undefined FUN_006c7d80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006c7d80(void)

{
  float fVar1;
  int in_ECX;
  float *pfVar2;
  int iVar3;
  
  pfVar2 = (float *)(in_ECX + 0x838);
  iVar3 = 4;
  do {
    fVar1 = *pfVar2 - DAT_00b7cb5c * *(float *)(in_ECX + 0x998) * _DAT_008d33ac;
    *pfVar2 = fVar1;
    if (pfVar2[0x14] <= fVar1) {
      if (pfVar2[0x10] < fVar1) {
        fVar1 = pfVar2[0x10];
        goto LAB_006c7dce;
      }
    }
    else {
      fVar1 = pfVar2[0x14];
LAB_006c7dce:
      *pfVar2 = fVar1;
    }
    pfVar2[-0x19] = 1.0;
    pfVar2 = pfVar2 + 1;
    iVar3 = iVar3 + -1;
    if (iVar3 == 0) {
      return;
    }
  } while( true );
}

