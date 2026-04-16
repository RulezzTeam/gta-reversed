/*
 * Decompiled function
 * Entry address: 0x5b31a0
 * Signature: undefined FUN_005b31a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x821195 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005b31a0(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  _DAT_00bc409c = *(undefined4 *)(DAT_00b744a4 + 8);
  DAT_00bc4098 = operator_new(0x100);
  DAT_00bc4094 = operator_new(0x3400);
  if (DAT_00bc4094 == (void *)0x0) {
    DAT_00bc4094 = (void *)0x0;
  }
  else {
    puVar1 = (undefined4 *)((int)DAT_00bc4094 + 8);
    iVar2 = 0x100;
    do {
      puVar1[-2] = 0x49742400;
      puVar1[1] = 0x49742400;
      *puVar1 = 0xc9742400;
      puVar1[-1] = 0xc9742400;
      puVar1 = puVar1 + 0xd;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  DAT_00bc4090 = operator_new(0x1800);
  if (DAT_00bc4090 == (void *)0x0) {
    DAT_00bc4090 = (void *)0x0;
    return;
  }
  puVar1 = (undefined4 *)((int)DAT_00bc4090 + 8);
  iVar2 = 0x100;
  do {
    puVar1[-2] = 0x49742400;
    puVar1[1] = 0x49742400;
    *puVar1 = 0xc9742400;
    puVar1[-1] = 0xc9742400;
    puVar1 = puVar1 + 6;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

