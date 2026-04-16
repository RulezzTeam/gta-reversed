/*
 * Decompiled function
 * Entry address: 0x69efc0
 * Signature: undefined FUN_0069efc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0069de90 @ 0x69de90 | (global)
 * CALLEE: FUN_0069e040 @ 0x69e040 | (global)
 * CALLEE: FUN_0069e160 @ 0x69e160 | (global)
 * CALLEE: FUN_00588fc0 @ 0x588fc0 | (global)
 * CALLEE: FUN_00588f60 @ 0x588f60 | (global)
 * TYPE: char | char
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void FUN_0069efc0(char param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 auStack_190 [400];
  
  if (param_1 != '\0') {
    iVar2 = 0;
    puVar1 = &DAT_00c1a990;
    do {
      FUN_0069de90(puVar1[-8],puVar1[-4],puVar1[-3],puVar1[-2],puVar1[-1],*puVar1,puVar1[1],
                   auStack_190);
      FUN_0069e040(auStack_190,puVar1[2]);
      FUN_0069e160(auStack_190);
      FUN_00588fc0(auStack_190,iVar2);
      iVar2 = iVar2 + 1;
      puVar1 = puVar1 + 0x30;
    } while ((ushort)iVar2 < 7);
  }
  if (param_1 == DAT_00a44488) {
    FUN_0069de90(DAT_00c1a7f0,DAT_00c1a800,DAT_00c1a804,DAT_00c1a808,DAT_00c1a80c,DAT_00c1a810,
                 DAT_00c1a814,auStack_190);
    FUN_0069e040(auStack_190,DAT_00c1a818);
    FUN_0069e160(auStack_190);
    FUN_00588f60(auStack_190);
  }
  return;
}

