/*
 * Decompiled function
 * Entry address: 0x739b60
 * Signature: undefined FUN_00739b60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined1 * | undefined1
 * TYPE: float * | float
 */

void FUN_00739b60(void)

{
  float fVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  float *pfVar4;
  
  puVar2 = &DAT_00c896b9;
  do {
    *(undefined4 *)(puVar2 + -0x25) = 0;
    *(undefined4 *)(puVar2 + -0x21) = 0;
    *(undefined4 *)(puVar2 + -0x1d) = 0;
    *(undefined4 *)(puVar2 + -0x19) = 0;
    puVar2[-1] = 0;
    *puVar2 = 0;
    *(undefined4 *)(puVar2 + -0x29) = 0x16;
    *(undefined4 *)(puVar2 + -0x15) = 0;
    *(undefined4 *)(puVar2 + -0xd) = 0x3f800000;
    *(undefined4 *)(puVar2 + -9) = 0;
    *(undefined4 *)(puVar2 + -5) = 0;
    puVar3 = puVar2 + 0x2c;
    *(undefined4 *)(puVar2 + -0x11) = 0;
    puVar2 = puVar3;
  } while ((int)puVar3 < 0xc8a7e9);
  fVar1 = -0.05;
  pfVar4 = (float *)&DAT_00c89628;
  do {
    *pfVar4 = fVar1;
    pfVar4 = pfVar4 + 1;
    fVar1 = fVar1 + 0.005;
  } while ((int)pfVar4 < 0xc89678);
  return;
}

