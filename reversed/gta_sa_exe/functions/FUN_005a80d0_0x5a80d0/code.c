/*
 * Decompiled function
 * Entry address: 0x5a80d0
 * Signature: undefined FUN_005a80d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005a7ea0 @ 0x5a7ea0 | (global)
 * CALLEE: thunk_FUN_01567b90 @ 0x407610 | (global)
 * CALLEE: FUN_005a7b30 @ 0x5a7b30 | (global)
 * TYPE: undefined8 | undefined8
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_005a80d0(void)

{
  int iVar1;
  int extraout_ECX;
  undefined4 uVar2;
  undefined8 uVar3;
  
  iVar1 = 0;
  do {
    uVar3 = FUN_005a7ea0(iVar1);
    uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
    (&DAT_00bc1ca0)[extraout_ECX] = uVar2;
    if ((int)uVar3 != 10) {
      (&DAT_00bc1c78)[(int)uVar3] = uVar2;
    }
    iVar1 = extraout_ECX + 1;
  } while (iVar1 < 0x12);
  DAT_00bc12fc = 0;
  DAT_00bc12f8 = thunk_FUN_01567b90("MODELS\\PLAYER.IMG",0);
  FUN_005a7b30();
  return;
}

