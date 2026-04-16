/*
 * Decompiled function
 * Entry address: 0x4cd050
 * Signature: undefined FUN_004cd050(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007fb230 @ 0x7fb230 | (global)
 * CALLEE: thunk_FUN_004cbf8a @ 0x4cbf80 | (global)
 * CALLEE: FUN_004cbe20 @ 0x4cbe20 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004cb530 @ 0x4cb530 | (global)
 * CALLEE: FUN_004cbe80 @ 0x4cbe80 | (global)
 * CALLEE: FUN_004cbde0 @ 0x4cbde0 | (global)
 * CALLEE: FUN_007fb020 @ 0x7fb020 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc97c28 | DAT_00c97c28 | read | type:— | value:../../data/globals/DAT_00c97c28/code.c | xrefs:../../data/globals/DAT_00c97c28/references.md
 */

int FUN_004cd050(undefined4 param_1,undefined4 param_2,int param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  iVar2 = param_3;
  if (((param_4 & 7) == 0) || (uVar5 = param_4, (param_4 & 7) == 1)) {
    uVar5 = param_4 & 0xffff6fff;
  }
  iVar3 = FUN_007fb230(param_1,param_2,0,uVar5 | 0x80);
  if (iVar3 == 0) {
    return 0;
  }
  iVar1 = DAT_00b4e9e0 + iVar3;
  if ((uVar5 & 0x9000) == 0x9000) {
    iVar4 = thunk_FUN_004cbf8a(param_3);
    if (iVar4 != 0) {
      *(byte *)(iVar1 + 10) = *(byte *)(iVar1 + 10) & 0xf1 | 1;
    }
  }
  param_4 = -(uint)((*(byte *)(iVar1 + 10) & 0xf) != 0) & 0x400;
  if (((byte)uVar5 & 5) == 5) {
    iVar4 = FUN_004cbe20(param_3);
    if (iVar4 == 0) goto LAB_004cd1ea;
    param_4 = param_4 | 1;
LAB_004cd104:
    param_3 = 0;
  }
  else {
    if ((0x45 < param_3) && (param_3 < 0x51)) {
      iVar4 = FUN_004cbe80(param_3);
      if (iVar4 == 0) goto LAB_004cd1ea;
      param_4 = param_4 | 2;
      goto LAB_004cd104;
    }
    param_3 = 1;
    iVar4 = FUN_004cbde0(iVar2);
    if (iVar4 == 0) goto LAB_004cd1ea;
  }
  iVar4 = (**(code **)(*DAT_00c97c28 + 0x5c))
                    (DAT_00c97c28,*(undefined4 *)(iVar3 + 0xc),*(undefined4 *)(iVar3 + 0x10),
                     ~(uVar5 >> 0xf) & 1,param_4,iVar2,param_3,iVar1,0);
  if (-1 < iVar4) {
    if (param_3 == 0) {
      FUN_004cb530(iVar3);
    }
    *(byte *)(iVar3 + 0x21) = *(byte *)(iVar3 + 0x21) & 0x7f;
    *(byte *)(iVar3 + 0x23) = *(byte *)(iVar3 + 0x23) & 0xf0;
    *(int *)(iVar1 + 0x18) = iVar2;
    if ((0x31545843 < iVar2) && (iVar2 < 0x35545845)) {
      *(byte *)(iVar1 + 10) = *(byte *)(iVar1 + 10) & 0xf | 0x10;
      if (iVar2 == 0x31545844) {
        *(undefined1 *)(iVar1 + 8) = 0;
        *(byte *)(iVar3 + 0x23) = *(byte *)(iVar3 + 0x23) | 2;
        *(undefined4 *)(iVar3 + 0x14) = 0x10;
        return iVar3;
      }
      *(undefined1 *)(iVar1 + 8) = 1;
      *(byte *)(iVar3 + 0x23) = *(byte *)(iVar3 + 0x23) | 3;
      *(undefined4 *)(iVar3 + 0x14) = 0x10;
      return iVar3;
    }
    *(byte *)(iVar1 + 10) = *(byte *)(iVar1 + 10) & 0xf;
    if (iVar2 < 0x80) {
      *(undefined1 *)(iVar1 + 8) = *(undefined1 *)(&DAT_00b4e7e0 + iVar2);
      *(uint *)(iVar3 + 0x14) = (uint)*(byte *)((int)&DAT_00b4e7e0 + iVar2 * 4 + 1);
      *(byte *)(iVar3 + 0x23) =
           *(byte *)(iVar3 + 0x23) | *(byte *)((int)&DAT_00b4e7e0 + iVar2 * 4 + 3);
    }
    return iVar3;
  }
LAB_004cd1ea:
  FUN_007fb020(iVar3);
  return 0;
}

