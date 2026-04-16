/*
 * Decompiled function
 * Entry address: 0x7204e0
 * Signature: undefined FUN_007204e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007316a0 @ 0x7316a0 | (global)
 * CALLEE: FUN_00731850 @ 0x731850 | (global)
 * CALLEE: FUN_007319c0 @ 0x7319c0 | (global)
 * CALLEE: FUN_007f3ac0 @ 0x7f3ac0 | (global)
 * CALLEE: FUN_007316b0 @ 0x7316b0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: short | short
 * TYPE: undefined1 * | undefined1
 */

void FUN_007204e0(void)

{
  short sVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  short *psVar4;
  short sVar5;
  
  FUN_007316a0();
  uVar2 = FUN_00731850("particle");
  FUN_007319c0(uVar2);
  DAT_00c79a88 = FUN_007f3ac0("particleskid",0);
  FUN_007316b0();
  puVar3 = &DAT_00c79bff;
  do {
    puVar3[-1] = 0;
    *puVar3 = 0;
    puVar3 = puVar3 + 0x158;
  } while ((int)puVar3 < 0xc7c6ff);
  sVar5 = 0;
  psVar4 = &DAT_00c799ca;
  do {
    sVar1 = sVar5 * 2;
    psVar4[-1] = sVar1;
    *psVar4 = sVar1 + 2;
    psVar4[1] = sVar1 + 1;
    psVar4[2] = sVar1 + 1;
    psVar4[3] = sVar1 + 2;
    psVar4[4] = sVar1 + 3;
    psVar4 = psVar4 + 6;
    sVar5 = sVar5 + 1;
  } while ((int)psVar4 < 0xc79a8a);
  return;
}

