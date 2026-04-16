/*
 * Decompiled function
 * Entry address: 0x5d3b40
 * Signature: undefined FUN_005d3b40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00558e40 @ 0x558e40 | (global)
 * CALLEE: FUN_0055c180 @ 0x55c180 | (global)
 * CALLEE: FUN_0055a070 @ 0x55a070 | (global)
 * CALLEE: FUN_005d1270 @ 0x5d1270 | (global)
 * CALLEE: FUN_00558ec0 @ 0x558ec0 | (global)
 * TYPE: float10 | float10
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 */

undefined1 FUN_005d3b40(void)

{
  undefined1 *puVar1;
  int iVar2;
  float10 fVar3;
  
  fVar3 = (float10)FUN_00558e40(0xb0);
  FUN_0055c180(0xb1,(float)fVar3);
  FUN_0055a070(0xb0,0);
  FUN_005d1270(&DAT_00b79380,0x148);
  FUN_005d1270(&DAT_00b79000,0x37c);
  FUN_005d1270(&DAT_00b78e90,0x80);
  FUN_005d1270(&DAT_00b78a00,8);
  FUN_00558ec0();
  FUN_005d1270(&DAT_00b78e58,0x38);
  FUN_005d1270(&DAT_00b78cc8,400);
  puVar1 = &DAT_00b78202;
  iVar2 = 0x80;
  do {
    FUN_005d1270(puVar1,1);
    puVar1 = puVar1 + 0x10;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return 1;
}

