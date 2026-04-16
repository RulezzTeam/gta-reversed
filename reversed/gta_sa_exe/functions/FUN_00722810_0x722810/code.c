/*
 * Decompiled function
 * Entry address: 0x722810
 * Signature: int FUN_00722810(undefined4 param_1)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004c5940 @ 0x4c5940 | (global)
 * CALLEE: FUN_004087e0 @ 0x4087e0 | (global)
 * CALLEE: thunk_FUN_0040ea15 @ 0x40ea10 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004c4ba0 @ 0x4c4ba0 | (global)
 * CALLEE: FUN_0074a290 @ 0x74a290 | (global)
 * CALLEE: FUN_007f10b0 @ 0x7f10b0 | (global)
 * CALLEE: FUN_0074a490 @ 0x74a490 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

int __cdecl FUN_00722810(undefined4 param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 local_4;
  
  piVar2 = (int *)FUN_004c5940(param_1,&local_4);
  FUN_004087e0(local_4,2);
  thunk_FUN_0040ea15(0);
  iVar3 = (**(code **)(*piVar2 + 0x2c))();
  FUN_004c4ba0();
  iVar4 = FUN_0074a290();
  uVar1 = *(undefined4 *)(iVar3 + 4);
  FUN_007f10b0(uVar1);
  FUN_0074a490(iVar4,iVar3);
  *(undefined4 *)(iVar4 + 4) = uVar1;
  return iVar4;
}

