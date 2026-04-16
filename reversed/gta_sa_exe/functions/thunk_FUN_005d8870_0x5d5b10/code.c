/*
 * Decompiled function
 * Entry address: 0x5d5b10
 * Signature: undefined thunk_FUN_005d8870(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_005d8870(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  
  puVar5 = &DAT_00c02cb0;
  for (iVar4 = 0x1a; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  iVar4 = *(int *)(DAT_00c886ec + 4);
  uVar1 = *(undefined4 *)(iVar4 + 0x30);
  uVar2 = *(undefined4 *)(iVar4 + 0x34);
  uVar3 = *(undefined4 *)(iVar4 + 0x38);
  FUN_0059c910();
  _DAT_00c02cf0 = uVar1;
  _DAT_00c02cf4 = uVar2;
  _DAT_00c02cf8 = uVar3;
  DAT_00c02cb0 = 3;
  DAT_00c02cb4 = 0x3e800000;
  _DAT_00c02cb8 = 0x3e800000;
  _DAT_00c02cbc = 0x3e800000;
  _DAT_00c02cc0 = 0x3f800000;
  _DAT_00c02cd4 = 0x3f400000;
  _DAT_00c02cd8 = 0x3f400000;
  _DAT_00c02cdc = 0x3f400000;
  _DAT_00c02ce0 = 0x3f800000;
  _DAT_00c02cc4 = 0x3f266666;
  _DAT_00c02cc8 = 0x3f266666;
  _DAT_00c02ccc = 0x3f266666;
  _DAT_00c02cd0 = 0x3f800000;
  _DAT_00c02cfc = 0x447a0000;
  _DAT_00c02d00 = 0;
  _DAT_00c02d04 = 0x3f800000;
  _DAT_00c02d08 = 0;
  _DAT_00c02d0c = 0;
  return;
}

