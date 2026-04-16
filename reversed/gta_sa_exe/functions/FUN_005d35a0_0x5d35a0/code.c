/*
 * Decompiled function
 * Entry address: 0x5d35a0
 * Signature: undefined FUN_005d35a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005d1300 @ 0x5d1300 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

undefined4 FUN_005d35a0(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  piVar1 = &DAT_009788c4;
  do {
    FUN_005d1300(piVar1 + -1,0x20);
    if (((char)piVar1[6] != '\0') && (*piVar1 != 0)) {
      *piVar1 = 0;
      *(byte *)((int)piVar1 + 0x19) = *(byte *)((int)piVar1 + 0x19) & 0xf7;
    }
    piVar1 = piVar1 + 8;
  } while ((int)piVar1 < 0x97d644);
  DAT_00978678 = 0;
  FUN_005d1300(&DAT_00978624,2);
  FUN_005d1300(&DAT_008a5f48,1);
  puVar2 = &DAT_00978628;
  iVar3 = 0x14;
  do {
    FUN_005d1300(puVar2,4);
    puVar2 = puVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return 1;
}

