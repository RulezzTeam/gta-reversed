/*
 * Decompiled function
 * Entry address: 0x5a41c0
 * Signature: undefined FUN_005a41c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053cf70 @ 0x53cf70 | (global)
 * CALLEE: FUN_005324d0 @ 0x5324d0 | (global)
 * CALLEE: thunk_FUN_015663b0 @ 0x40a080 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_005a41c0(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_4;
  
  iVar1 = param_1;
  *(byte *)((&DAT_00a9b0c8)[param_1] + 0x13) = *(byte *)((&DAT_00a9b0c8)[param_1] + 0x13) | 2;
  uVar2 = FUN_0053cf70(param_2,&DAT_00867150);
  FUN_005324d0(uVar2,&uStack_4,&param_1);
  thunk_FUN_015663b0(iVar1,uStack_4,param_1,DAT_00bc12f8,0x12);
  return;
}

