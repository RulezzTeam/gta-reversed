/*
 * Decompiled function
 * Entry address: 0x713660
 * Signature: undefined FUN_00713660(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00713660(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  DAT_00c6e93c = 0;
  _DAT_00c6e944 = 2;
  _DAT_00c6e948 = 0;
  _DAT_00c6e94c = 2;
  DAT_00c6e940 = 1;
  _DAT_00c6e950 = 3;
  puVar2 = (undefined4 *)&DAT_00c6c158;
  for (iVar1 = 0x57; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined2 *)puVar2 = 0;
  DAT_00c6e388 = 0x3d75c28f;
  DAT_00c6e38c = 0x3d75c28f;
  DAT_00c6e390 = 0;
  return;
}

