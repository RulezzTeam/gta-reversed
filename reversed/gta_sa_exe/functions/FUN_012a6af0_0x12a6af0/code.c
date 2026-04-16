/*
 * Decompiled function
 * Entry address: 0x12a6af0
 * Signature: undefined FUN_012a6af0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_012a6bb0 @ 0x12a6bb0 | (global)
 * CALLEE: FUN_012a6b70 @ 0x12a6b70 | (global)
 * CALLEE: FUN_012a7560 @ 0x12a7560 | (global)
 * CALLEE: FUN_01021950 @ 0x1021950 | (global)
 * CALLEE: FID_conflict:operator- @ 0x12a75f0 | (global)
 * CALLEE: FUN_012a75d0 @ 0x12a75d0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 */

int FUN_012a6af0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [24];
  int iStack_8;
  
  if ((param_1 != 0) && (iStack_8 = FUN_012a6bb0(param_1), iStack_8 != 0)) {
    *(int *)(iStack_8 + 0x10) = *(int *)(iStack_8 + 0x10) + 1;
    return iStack_8;
  }
  uVar1 = FUN_012a6b70(param_1);
  FUN_012a7560(uVar1);
  uVar1 = 1;
  puVar3 = auStack_24;
  FUN_01021950(auStack_20);
  FID_conflict_operator_(puVar3,uVar1);
  iVar2 = FUN_012a75d0();
  return iVar2;
}

