/*
 * Decompiled function
 * Entry address: 0x46ff20
 * Signature: undefined FUN_0046ff20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_0046cd80 @ 0x46cd80 | (global)
 * TYPE: int | int
 * TYPE: ushort | ushort
 * TYPE: undefined4 | undefined4
 * TYPE: bool | bool
 * TYPE: byte | byte
 * TYPE: uint | uint
 */

void FUN_0046ff20(int param_1,undefined4 param_2)

{
  ushort uVar1;
  bool bVar2;
  int iVar3;
  byte bVar4;
  int in_ECX;
  uint uStack_4;
  
  bVar4 = 0;
  uStack_4 = uStack_4 & 0xffffff00;
  bVar2 = false;
  if ((char)param_2 == '\0') {
    if ((*(uint *)(param_1 + 0x474) & 0x800000) != 0) {
      return;
    }
    if ((*(uint *)(param_1 + 0x474) & 0x1000000) != 0) {
      return;
    }
  }
  else if ((*(uint *)(param_1 + 0x140) & 0x300000) != 0) {
    return;
  }
  do {
    if (bVar2) {
      return;
    }
    iVar3 = in_ECX + (uint)bVar4 * 0x14;
    if ((*(char *)(iVar3 + 2) == (char)param_2) &&
       (*(short *)(iVar3 + 0xc) == *(short *)(param_1 + 0x22))) {
      _rand();
      uVar1 = *(ushort *)(iVar3 + 0xe);
      iVar3 = FUN_00821b40();
      if (iVar3 < (int)(uint)uVar1) {
        bVar2 = true;
        FUN_0046cd80(uStack_4,param_1,param_2,1);
      }
    }
    bVar4 = (char)uStack_4 + 1;
    uStack_4 = CONCAT31(uStack_4._1_3_,bVar4);
  } while (bVar4 < 0x46);
  return;
}

