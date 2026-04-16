/*
 * Decompiled function
 * Entry address: 0x590fd0
 * Signature: undefined FUN_00590fd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004a8ec0 @ 0x4a8ec0 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_004a9010 @ 0x4a9010 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: byte | byte
 */

int FUN_00590fd0(byte param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  
  if (param_1 == 0xffffffff) {
    FUN_004a8ec0();
    _rand();
    uVar1 = FUN_00821b40();
    iVar2 = FUN_004a9010(1,uVar1);
    return (int)*(short *)(iVar2 + 10);
  }
  for (iVar2 = *(int *)(in_ECX + 0xc); iVar2 != 0; iVar2 = *(int *)(iVar2 + 4)) {
  }
  _rand();
  iVar3 = FUN_00821b40();
  iVar2 = *(int *)(in_ECX + 0xc);
  iVar4 = 0;
  do {
    if (iVar2 == 0) {
      return -1;
    }
    if ((*(byte *)(iVar2 + 0xe) <= param_1) && (param_1 <= *(byte *)(iVar2 + 0xf))) {
      if (iVar4 == iVar3) {
        return (int)*(short *)(iVar2 + 10);
      }
      iVar4 = iVar4 + 1;
    }
    iVar2 = *(int *)(iVar2 + 4);
  } while( true );
}

