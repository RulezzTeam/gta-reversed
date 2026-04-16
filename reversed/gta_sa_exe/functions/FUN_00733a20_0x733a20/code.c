/*
 * Decompiled function
 * Entry address: 0x733a20
 * Signature: undefined FUN_00733a20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x821195 | (global)
 * TYPE: int | int
 * TYPE: undefined * | undefined
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00733a20(void)

{
  undefined *puVar1;
  int iVar2;
  
  DAT_00c880c0 = operator_new(400);
  _DAT_00c88080 = &DAT_00c88084;
  DAT_00c88090 = &DAT_00c88070;
  DAT_00c880a8 = &DAT_00c880ac;
  DAT_00c880b8 = &DAT_00c88098;
  iVar2 = 400;
  do {
    iVar2 = iVar2 + -0x14;
    puVar1 = (undefined *)(iVar2 + (int)DAT_00c880c0);
    *(undefined **)(puVar1 + 0x10) = DAT_00c880a8;
    *(undefined **)(DAT_00c880a8 + 0xc) = puVar1;
    *(undefined **)(puVar1 + 0xc) = &DAT_00c88098;
    DAT_00c880a8 = puVar1;
  } while (iVar2 != 0);
  _DAT_00c88078 = 0;
  _DAT_00c8808c = 0x4cbebc20;
  DAT_00c88118 = operator_new(400);
  _DAT_00c880d8 = &DAT_00c880dc;
  _DAT_00c880e8 = &DAT_00c880c8;
  DAT_00c88100 = &DAT_00c88104;
  DAT_00c88110 = &DAT_00c880f0;
  iVar2 = 400;
  do {
    iVar2 = iVar2 + -0x14;
    puVar1 = (undefined *)(iVar2 + (int)DAT_00c88118);
    *(undefined **)(puVar1 + 0x10) = DAT_00c88100;
    *(undefined **)(DAT_00c88100 + 0xc) = puVar1;
    *(undefined **)(puVar1 + 0xc) = &DAT_00c880f0;
    DAT_00c88100 = puVar1;
  } while (iVar2 != 0);
  _DAT_00c880d0 = 0;
  _DAT_00c880e4 = 0x4cbebc20;
  DAT_00c88170 = operator_new(4000);
  DAT_00c88130 = &DAT_00c88134;
  DAT_00c88140 = &DAT_00c88120;
  DAT_00c88158 = &DAT_00c8815c;
  DAT_00c88168 = &DAT_00c88148;
  iVar2 = 4000;
  do {
    iVar2 = iVar2 + -0x14;
    puVar1 = (undefined *)(iVar2 + (int)DAT_00c88170);
    *(undefined **)(puVar1 + 0x10) = DAT_00c88158;
    *(undefined **)(DAT_00c88158 + 0xc) = puVar1;
    *(undefined **)(puVar1 + 0xc) = &DAT_00c88148;
    DAT_00c88158 = puVar1;
  } while (iVar2 != 0);
  _DAT_00c88128 = 0;
  _DAT_00c8813c = 0x4cbebc20;
  DAT_00c881c8 = operator_new(2000);
  DAT_00c88188 = &DAT_00c8818c;
  DAT_00c88198 = &DAT_00c88178;
  DAT_00c881b0 = &DAT_00c881b4;
  DAT_00c881c0 = &DAT_00c881a0;
  iVar2 = 2000;
  do {
    iVar2 = iVar2 + -0x14;
    puVar1 = (undefined *)(iVar2 + (int)DAT_00c881c8);
    *(undefined **)(puVar1 + 0x10) = DAT_00c881b0;
    *(undefined **)(DAT_00c881b0 + 0xc) = puVar1;
    *(undefined **)(puVar1 + 0xc) = &DAT_00c881a0;
    DAT_00c881b0 = puVar1;
  } while (iVar2 != 0);
  _DAT_00c88180 = 0;
  _DAT_00c88194 = 0x4cbebc20;
  DAT_00c88220 = operator_new(1000);
  _DAT_00c881e0 = &DAT_00c881e4;
  DAT_00c881f0 = &DAT_00c881d0;
  DAT_00c88208 = &DAT_00c8820c;
  DAT_00c88218 = &DAT_00c881f8;
  iVar2 = 1000;
  do {
    iVar2 = iVar2 + -0x14;
    puVar1 = (undefined *)(iVar2 + (int)DAT_00c88220);
    *(undefined **)(puVar1 + 0x10) = DAT_00c88208;
    *(undefined **)(DAT_00c88208 + 0xc) = puVar1;
    *(undefined **)(puVar1 + 0xc) = &DAT_00c881f8;
    DAT_00c88208 = puVar1;
  } while (iVar2 != 0);
  _DAT_00c881d8 = 0;
  _DAT_00c881ec = 0x4cbebc20;
  DAT_00c88254 = operator_new(0x4b0);
  DAT_00c8822c = &DAT_00c88230;
  DAT_00c88234 = &DAT_00c88224;
  DAT_00c88244 = &DAT_00c88248;
  DAT_00c8824c = &DAT_00c8823c;
  iVar2 = 0x4b0;
  do {
    iVar2 = iVar2 + -0xc;
    puVar1 = (undefined *)(iVar2 + (int)DAT_00c88254);
    *(undefined **)(puVar1 + 8) = DAT_00c88244;
    *(undefined **)(DAT_00c88244 + 4) = puVar1;
    *(undefined **)(puVar1 + 4) = &DAT_00c8823c;
    DAT_00c88244 = puVar1;
  } while (iVar2 != 0);
  return;
}

