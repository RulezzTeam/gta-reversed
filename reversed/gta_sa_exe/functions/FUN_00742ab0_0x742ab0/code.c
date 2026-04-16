/*
 * Decompiled function
 * Entry address: 0x742ab0
 * Signature: undefined FUN_00742ab0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007316a0 @ 0x7316a0 | (global)
 * CALLEE: FUN_00731850 @ 0x731850 | (global)
 * CALLEE: FUN_007319c0 @ 0x7319c0 | (global)
 * CALLEE: FUN_007f3ac0 @ 0x7f3ac0 | (global)
 * CALLEE: FUN_007316b0 @ 0x7316b0 | (global)
 * TYPE: undefined4 * | undefined4
 */

void FUN_00742ab0(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  puVar1 = &DAT_00c8a840;
  do {
    *puVar1 = 0;
    *(undefined1 *)(puVar1 + -2) = 0;
    *(undefined1 *)(puVar1 + 3) = 0xff;
    *(undefined1 *)((int)puVar1 + 0xd) = 0;
    *(undefined1 *)((int)puVar1 + 0xe) = 0;
    *(undefined1 *)((int)puVar1 + 0xf) = 0x7f;
    puVar1[4] = 0x3f800000;
    puVar1[5] = 0;
    puVar1[-1] = 0;
    *(undefined1 *)(puVar1 + 8) = 0;
    puVar1[7] = 0;
    puVar2 = puVar1 + 0xb;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1 = puVar2;
  } while ((int)puVar2 < 0xc8a898);
  FUN_007316a0();
  uVar3 = FUN_00731850("particle");
  FUN_007319c0(uVar3);
  DAT_00c8a818 = FUN_007f3ac0("target256","target256m");
  DAT_00c8a810 = FUN_007f3ac0("lockon","lockonA");
  DAT_00c8a814 = FUN_007f3ac0("lockonFire","lockonFireA");
  FUN_007316b0();
  return;
}

