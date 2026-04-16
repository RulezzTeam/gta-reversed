/*
 * Decompiled function
 * Entry address: 0x706460
 * Signature: undefined FUN_00706460(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00752110 @ 0x752110 | (global)
 * CALLEE: FUN_00751a90 @ 0x751a90 | (global)
 * CALLEE: FUN_007f0410 @ 0x7f0410 | (global)
 * CALLEE: FUN_00804ef0 @ 0x804ef0 | (global)
 * CALLEE: FUN_00705b60 @ 0x705b60 | (global)
 * CALLEE: FUN_00705990 @ 0x705990 | (global)
 * CALLEE: FUN_00705520 @ 0x705520 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: undefined1 | undefined1
 */

undefined4 FUN_00706460(char param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar1 = FUN_00752110(1);
  *(int *)(in_ECX + 0x28) = iVar1;
  if (iVar1 == 0) {
    return 0;
  }
  uStack_8 = 0x3f4ccccd;
  uStack_c = 0x3f4ccccd;
  uStack_10 = 0x3f4ccccd;
  uStack_4 = 0;
  FUN_00751a90(iVar1,&uStack_10);
  uVar2 = FUN_007f0410();
  FUN_00804ef0(*(undefined4 *)(in_ECX + 0x28),uVar2);
  iVar1 = FUN_00705b60(7);
  if (iVar1 == 0) {
LAB_007064ce:
    FUN_00705990();
    return 0;
  }
  *(undefined4 *)(in_ECX + 0x1c) = param_2;
  *(char *)(in_ECX + 0x10) = param_1;
  *(undefined1 *)(in_ECX + 0x20) = param_3;
  if (param_1 != '\0') {
    iVar1 = FUN_00705b60(6);
    if (iVar1 == 0) goto LAB_007064ce;
  }
  FUN_00705520(*(undefined4 *)(in_ECX + 0x28));
  return 1;
}

