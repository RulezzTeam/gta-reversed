/*
 * Decompiled function
 * Entry address: 0x6563d0
 * Signature: undefined FUN_006563d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: thunk_FUN_0053f925 @ 0x53f920 | (global)
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 */

void FUN_006563d0(void)

{
  float fVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  undefined4 uVar5;
  int in_ECX;
  undefined4 uVar6;
  undefined4 uStack_4;
  
  iVar2 = *(int *)(in_ECX + 8);
  iVar4 = FUN_0056e0d0(0xffffffff,0);
  if (iVar4 == iVar2) {
    fVar1 = *(float *)(iVar2 + 0x8c);
    bVar3 = FUN_00821b40();
    uStack_4 = CONCAT31((int3)((uint)(1.0 / fVar1) >> 8),bVar3);
    uVar6 = 0;
    uVar5 = (undefined4)(40000 / (ulonglong)(longlong)(int)(uint)bVar3);
    FUN_0053fb70(0,uVar5,uStack_4,0);
    thunk_FUN_0053f925(uVar5,uStack_4,uVar6);
  }
  return;
}

