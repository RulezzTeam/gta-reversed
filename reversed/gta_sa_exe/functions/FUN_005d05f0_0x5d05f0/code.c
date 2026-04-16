/*
 * Decompiled function
 * Entry address: 0x5d05f0
 * Signature: undefined FUN_005d05f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005cd810 @ 0x5cd810 | (global)
 * CALLEE: FUN_005cfd20 @ 0x5cfd20 | (global)
 * CALLEE: FUN_005d01d0 @ 0x5d01d0 | (global)
 * CALLEE: thunk_FUN_005c6b90 @ 0x5cfe00 | (global)
 * CALLEE: FUN_005c87e0 @ 0x5c87e0 | (global)
 * CALLEE: FUN_005d0684 @ 0x5d0684 | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: undefined4[6] | undefined4[6
 */

uint FUN_005d05f0(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_23c [132];
  undefined4 auStack_1b8 [6];
  undefined4 uStack_1a0;
  undefined4 uStack_174;
  
  auStack_1b8[0] = FUN_005cd810(auStack_23c);
  FUN_005cfd20(auStack_1b8,0x3e,0x1b0);
  uStack_1a0 = param_2;
  iVar2 = FUN_005d01d0(auStack_1b8,1);
  if (iVar2 != 1) {
    uVar3 = thunk_FUN_005c6b90(auStack_1b8);
    return uVar3 & 0xffffff00;
  }
  uStack_174 = 2;
  cVar1 = FUN_005c87e0(auStack_1b8);
  if (cVar1 != '\0') {
    uVar3 = FUN_005d0684();
    return uVar3;
  }
  uVar3 = thunk_FUN_005c6b90(auStack_1b8);
  return uVar3 & 0xffffff00;
}

