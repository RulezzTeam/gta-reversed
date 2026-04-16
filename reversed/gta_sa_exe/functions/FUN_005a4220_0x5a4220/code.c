/*
 * Decompiled function
 * Entry address: 0x5a4220
 * Signature: undefined FUN_005a4220(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007316d0 @ 0x7316d0 | (global)
 * CALLEE: FUN_0053cf70 @ 0x53cf70 | (global)
 * CALLEE: FUN_005324d0 @ 0x5324d0 | (global)
 * CALLEE: thunk_FUN_015663b0 @ 0x40a080 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

int FUN_005a4220(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar1 = FUN_007316d0(DAT_00bc12d0);
  if (param_1 == 0) {
    return -1;
  }
  DAT_00bc12d0 = DAT_00bc12d0 + 1;
  if (3 < DAT_00bc12d0) {
    DAT_00bc12d0 = 0;
  }
  uVar2 = FUN_0053cf70(param_1,&DAT_00867158);
  FUN_005324d0(uVar2,&uStack_4,&uStack_8);
  thunk_FUN_015663b0(iVar1 + 20000,uStack_4,uStack_8,DAT_00bc12f8,0x12);
  return iVar1;
}

