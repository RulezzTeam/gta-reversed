/*
 * Decompiled function
 * Entry address: 0x5b02a0
 * Signature: undefined FUN_005b02a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00407be0 @ 0x407be0 | (global)
 * CALLEE: FUN_004c4bc0 @ 0x4c4bc0 | (global)
 * CALLEE: FUN_005b01e0 @ 0x5b01e0 | (global)
 * CALLEE: FUN_005a1ee0 @ 0x5a1ee0 | (global)
 * CALLEE: FUN_005b19d0 @ 0x5b19d0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00407bf0 @ 0x407bf0 | (global)
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

int * FUN_005b02a0(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  void *unaff_ESI;
  int iVar3;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083d43b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_00407be0();
  if ((299 < param_1) && (param_1 < 0x140)) {
    iVar3 = (param_1 * 3 + -900) * 0x10;
    FUN_004c4bc0(&DAT_00968a30 + iVar3,0);
    uVar1 = *(undefined4 *)((&DAT_00a9b0c8)[param_1] + 0x1c);
    *(undefined4 *)(&DAT_00968a54 + iVar3) = 0;
    FUN_005b01e0(uVar1,param_1);
  }
  iVar3 = FUN_005a1ee0(0x19c);
  uStack_4 = 0;
  if (iVar3 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005b19d0();
  }
  uStack_4 = 0xffffffff;
  (**(code **)(*piVar2 + 0x14))(param_1);
  (&DAT_00bc3f18)[DAT_00bc3fe4] = piVar2;
  DAT_00bc3fe4 = DAT_00bc3fe4 + 1;
  FUN_00407bf0();
  ExceptionList = unaff_ESI;
  return piVar2;
}

