/*
 * Decompiled function
 * Entry address: 0x74ea40
 * Signature: undefined FUN_0074ea40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00755b90 @ 0x755b90 | (global)
 * CALLEE: FUN_007587d0 @ 0x7587d0 | (global)
 * CALLEE: FUN_007fae30 @ 0x7fae30 | (global)
 * CALLEE: FUN_007fae20 @ 0x7fae20 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_0074ea40(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00755b90();
  if (iVar1 != 0) {
    iVar1 = FUN_007587d0();
    if (iVar1 != 0) {
      uVar2 = 1;
      goto LAB_0074ea5c;
    }
  }
  uVar2 = 0;
LAB_0074ea5c:
  DAT_00c9251c = FUN_007fae30();
  FUN_007fae20(&LAB_0074ea80);
  return uVar2;
}

