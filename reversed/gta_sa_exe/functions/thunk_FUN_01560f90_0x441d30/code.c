/*
 * Decompiled function
 * Entry address: 0x441d30
 * Signature: undefined thunk_FUN_01560f90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005e6320 @ 0x5e6320 | (global)
 * CALLEE: FUN_00743c60 @ 0x743c60 | (global)
 * CALLEE: FUN_005e6080 @ 0x5e6080 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

void thunk_FUN_01560f90(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  FUN_005e6320();
  puVar3 = &DAT_0096a9b8;
  do {
    iVar1 = FUN_00743c60(*puVar3,1);
    iVar1 = *(int *)(iVar1 + 0xc);
    iVar2 = FUN_00743c60(*puVar3,1);
    if (((iVar1 == -1) || ((&DAT_008e4cd0)[iVar1 * 0x14] == '\x01')) &&
       ((*(int *)(iVar2 + 0x10) == -1 || ((&DAT_008e4cd0)[iVar1 * 0x14] == '\x01')))) {
      FUN_005e6080(*puVar3,puVar3[3],1);
    }
    puVar3 = puVar3 + 7;
  } while ((int)puVar3 < 0x96ab24);
  return;
}

