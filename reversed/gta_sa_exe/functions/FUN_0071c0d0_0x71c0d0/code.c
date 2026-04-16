/*
 * Decompiled function
 * Entry address: 0x71c0d0
 * Signature: undefined FUN_0071c0d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_0071bc40 @ 0x71bc40 | (global)
 * TYPE: ushort | ushort
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_0071c0d0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  int iVar2;
  
  if ((*(byte *)(param_1 + 0x36) & 7) == 4) {
    iVar2 = (**(code **)(*(int *)(&DAT_00a9b0c8)[*(short *)(param_1 + 0x22)] + 4))();
    if ((iVar2 != 0) &&
       (((uVar1 = *(ushort *)(iVar2 + 0x12) & 0x7800, uVar1 == 0x2000 || (uVar1 == 0x2800)) &&
        ((*(byte *)(param_1 + 0x1c) & 1) != 0)))) {
      if ((*(uint *)(param_1 + 0x140) & 0x10) == 0) {
        *(uint *)(param_1 + 0x140) = *(uint *)(param_1 + 0x140) | 0x10;
        return;
      }
      iVar2 = _rand();
      if (((byte)iVar2 & 3) == 2) {
        FUN_0071bc40(param_1,0,0,0,0,param_2,param_3,param_4,0);
      }
    }
  }
  return;
}

