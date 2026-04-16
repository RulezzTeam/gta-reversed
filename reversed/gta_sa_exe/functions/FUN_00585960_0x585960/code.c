/*
 * Decompiled function
 * Entry address: 0x585960
 * Signature: undefined FUN_00585960(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00583670 @ 0x583670 | (global)
 * CALLEE: FUN_007170c0 @ 0x7170c0 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00585960(void)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  
  FUN_00583670();
  puVar4 = (undefined4 *)&DAT_00ba8318;
  for (iVar2 = 0x57; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  *(undefined2 *)puVar4 = 0;
  _DAT_00baa24c = 0;
  DAT_00baa248 = 0;
  _DAT_00ba8314 = 0x453ae000;
  DAT_00ba86b8 = 0;
  puVar3 = &DAT_00ba86d6;
  iVar2 = 6;
  do {
    puVar1 = (undefined1 *)FUN_007170c0(0,0,0,0);
    puVar3[-2] = *puVar1;
    puVar3[-1] = puVar1[1];
    *puVar3 = puVar1[2];
    puVar3[1] = puVar1[3];
    puVar3 = puVar3 + 4;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

