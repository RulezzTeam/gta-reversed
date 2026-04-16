/*
 * Decompiled function
 * Entry address: 0x5b99f0
 * Signature: undefined FUN_005b99f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d88a0 @ 0x4d88a0 | (global)
 * TYPE: undefined2 * | undefined2
 * TYPE: int | int
 */

void FUN_005b99f0(void)

{
  undefined2 *puVar1;
  int iVar2;
  
  puVar1 = &DAT_00b6b9a2;
  iVar2 = 10;
  do {
    puVar1[-1] = 0xffff;
    *puVar1 = 0;
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_004d88a0(0x8a,0x13);
  FUN_004d88a0(0xd,0x12);
  FUN_004d88a0(0x4a,0x11);
  DAT_00b6b99c = 0;
  DAT_00b6b98c = 0;
  DAT_00b6b990 = 0;
  DAT_00b6b998 = 0;
  DAT_00b6b994 = 0;
  return;
}

