/*
 * Decompiled function
 * Entry address: 0x1138d90
 * Signature: undefined FUN_01138d90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01137d70 @ 0x1137d70 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_01138d90(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_144 [4];
  int iStack_140;
  int iStack_13c;
  int iStack_134;
  undefined1 auStack_a4 [4];
  int iStack_a0;
  int iStack_9c;
  int iStack_94;
  
  iVar1 = FUN_01137d70(auStack_a4,auStack_144);
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  else if (((iStack_94 == iStack_134) && (iStack_a0 == iStack_140)) && (iStack_9c == iStack_13c)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}

