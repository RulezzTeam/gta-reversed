/*
 * Decompiled function
 * Entry address: 0x1093d70
 * Signature: undefined FUN_01093d70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _memset @ 0x115ae00 | (global)
 * CALLEE: FUN_01094ca0 @ 0x1094ca0 | (global)
 * CALLEE: _memcpy @ 0x115b060 | (global)
 * CALLEE: FUN_01098100 @ 0x1098100 | (global)
 * TYPE: uint * | uint
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 */

undefined4 FUN_01093d70(void *param_1,uint *param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 in_ECX;
  int iStack_1c;
  undefined4 uStack_10;
  
  bVar1 = false;
  _memset(&DAT_01397a28,0,0x400);
  iVar2 = FUN_01094ca0(FUN_010940e0,in_ECX,&DAT_01397a28,0x400,0);
  if (iVar2 == 0) {
    uStack_10 = 0;
    uVar3 = ((uint)DAT_01397a29 + (uint)DAT_01397a28 * 0x100) - 2 >> 3;
    if ((int)*param_2 < (int)uVar3) {
      uStack_10 = 4;
    }
    else {
      *param_2 = uVar3;
    }
    _memcpy(param_1,&DAT_01397a2c,*param_2 << 3);
    for (iStack_1c = 0; iStack_1c < (int)uVar3; iStack_1c = iStack_1c + 1) {
      if ((iStack_1c == 0) && (*(int *)((int)param_1 + 4) != 0)) {
        bVar1 = true;
      }
      if (bVar1) {
        iVar2 = iStack_1c * 8;
        *(uint *)((int)param_1 + iStack_1c * 8 + 4) =
             (uint)*(byte *)((int)param_1 + iVar2 + 5) * 0x1194 +
             (uint)*(byte *)((int)param_1 + iVar2 + 6) * 0x4b + -0x96 +
             (uint)*(byte *)((int)param_1 + iVar2 + 7);
      }
      else {
        uVar4 = FUN_01098100(*(undefined4 *)((int)param_1 + iStack_1c * 8 + 4));
        *(undefined4 *)((int)param_1 + iStack_1c * 8 + 4) = uVar4;
      }
    }
  }
  else {
    uStack_10 = 1;
  }
  return uStack_10;
}

