/*
 * Decompiled function
 * Entry address: 0x588a50
 * Signature: undefined FUN_00588a50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: float * | float
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00588a50(char param_1)

{
  int iVar1;
  float *pfVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar3 = (undefined4 *)&DAT_00baa480;
  for (iVar1 = 100; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  puVar3 = &DAT_00baa610;
  for (iVar1 = 100; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  puVar3 = (undefined4 *)&DAT_00baa7a0;
  for (iVar1 = 100; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  DAT_00baa938 = 0;
  DAT_00bab1d8 = 0;
  DAT_00baa930 = 0;
  DAT_00baa47c = 0;
  DAT_00baa478 = 0;
  DAT_00baa474 = 0;
  DAT_00baa472 = 0;
  DAT_00baa470 = 0;
  DAT_00baa46c = 1000;
  _DAT_00baa468 = 0;
  DAT_00baa464 = 0;
  _DAT_00baa460 = 0x3f800000;
  DAT_00baa458 = 0;
  DAT_00baa444 = 0;
  DAT_00baa450 = 0;
  DAT_00baa44c = 0;
  DAT_00baa448 = 0;
  puVar3 = (undefined4 *)&DAT_00bab040;
  for (iVar1 = 100; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  puVar3 = (undefined4 *)&DAT_00baacc0;
  pfVar2 = (float *)&DAT_00baa3dc;
  do {
    if ((*pfVar2 == 0.0) &&
       ((param_1 == '\0' ||
        ((pfVar2 != (float *)&DAT_00baa3e0 && (pfVar2 != (float *)&DAT_00baa3ec)))))) {
      puVar4 = puVar3;
      for (iVar1 = 0x20; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar4 = 0;
        puVar4 = puVar4 + 1;
      }
    }
    pfVar2 = pfVar2 + 1;
    puVar3 = puVar3 + 0x20;
  } while ((int)pfVar2 < 0xbaa3f8);
  return;
}

