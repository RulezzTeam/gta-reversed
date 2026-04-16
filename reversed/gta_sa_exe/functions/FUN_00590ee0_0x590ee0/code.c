/*
 * Decompiled function
 * Entry address: 0x590ee0
 * Signature: undefined FUN_00590ee0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004a8ec0 @ 0x4a8ec0 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_004a9010 @ 0x4a9010 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: byte | byte
 * TYPE: short | short
 */

int FUN_00590ee0(short param_1,byte param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  
  if (param_1 < 0) {
    if (param_2 == 0xffffffff) {
      FUN_004a8ec0();
      _rand();
      uVar1 = FUN_00821b40();
      iVar2 = FUN_004a9010(1,uVar1);
      return iVar2;
    }
    for (iVar2 = *(int *)(in_ECX + 0xc); iVar2 != 0; iVar2 = *(int *)(iVar2 + 4)) {
    }
    _rand();
    iVar3 = FUN_00821b40();
    iVar4 = 0;
    for (iVar2 = *(int *)(in_ECX + 0xc); iVar2 != 0; iVar2 = *(int *)(iVar2 + 4)) {
      if ((*(byte *)(iVar2 + 0xe) <= param_2) && (param_2 <= *(byte *)(iVar2 + 0xf))) {
        if (iVar4 == iVar3) {
          return iVar2;
        }
        iVar4 = iVar4 + 1;
      }
    }
  }
  else {
    iVar2 = *(int *)(in_ECX + 0xc);
    if (iVar2 != 0) {
      do {
        if (*(short *)(iVar2 + 10) == param_1) {
          return iVar2;
        }
        iVar2 = *(int *)(iVar2 + 4);
      } while (iVar2 != 0);
      return 0;
    }
  }
  return 0;
}

