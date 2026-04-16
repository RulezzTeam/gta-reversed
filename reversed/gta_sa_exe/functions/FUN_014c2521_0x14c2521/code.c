/*
 * Decompiled function
 * Entry address: 0x14c2521
 * Signature: undefined FUN_014c2521(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_014c2521(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)&DAT_10009f20;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  _DAT_10009df8 = 0;
  _DAT_10009e0c = 0;
  _DAT_1000a024 = 0;
  _DAT_10009e00 = 0;
  _DAT_10009e04 = 0;
  _DAT_10009e08 = 0;
  return;
}

