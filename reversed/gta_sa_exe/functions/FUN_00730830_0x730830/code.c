/*
 * Decompiled function
 * Entry address: 0x730830
 * Signature: undefined FUN_00730830(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * TYPE: void * | void
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00730830(void)

{
  void *pvVar1;
  undefined4 *puVar2;
  int iVar3;
  
  DAT_00c87c60 = 1;
  DAT_008d6084 = 1;
  _DAT_00c87c68 = 0;
  _DAT_00c87c6c = 0;
  _DAT_00c87c70 = 0xffffffff;
  DAT_00c87c80 = operator_new(0x40);
  DAT_00c87c74 = 0x10;
  DAT_00c87c7c = 0;
  DAT_00c87c78 = 0;
  iVar3 = 100;
  puVar2 = &DAT_00c87e5c;
  do {
    puVar2[-5] = 0x65;
    puVar2[-4] = iVar3;
    pvVar1 = operator_new(0x40);
    *puVar2 = pvVar1;
    puVar2[-3] = 0x10;
    puVar2[-1] = 0;
    puVar2[-2] = 0;
    puVar2 = puVar2 + 6;
    iVar3 = iVar3 + 100;
  } while ((int)puVar2 < 0xc87fdc);
  _DAT_00c87fc8 = 0x65;
  _DAT_00c87fcc = 0;
  DAT_00c87fdc = operator_new(0x40);
  DAT_00c87fd0 = 0x10;
  DAT_00c87fd8 = 0;
  DAT_00c87fd4 = 0;
  return;
}

