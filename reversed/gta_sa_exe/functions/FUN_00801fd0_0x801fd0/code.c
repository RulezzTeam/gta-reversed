/*
 * Decompiled function
 * Entry address: 0x801fd0
 * Signature: undefined FUN_00801fd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_008019b0 @ 0x8019b0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00801fd0(undefined4 *param_1)

{
  int iVar1;
  
  DAT_00c9a604 = &DAT_00c9a604;
  _DAT_00c9a608 = &DAT_00c9a604;
  _DAT_00c9a630 = 1;
  DAT_00c9a634 = FUN_008019b0(0x24,0x10,4,0,&DAT_00c9a60c,0x40000);
  if (DAT_00c9a634 == 0) {
    _DAT_00c9a630 = DAT_00c9a634;
    return 0;
  }
  **(undefined4 **)(DAT_00c9a634 + 0x20) = *(undefined4 *)(DAT_00c9a634 + 0x1c);
  *(undefined4 *)(*(int *)(DAT_00c9a634 + 0x1c) + 4) = *(undefined4 *)(DAT_00c9a634 + 0x20);
  iVar1 = DAT_00c97b24;
  if (param_1 != (undefined4 *)0x0) {
    *(undefined4 *)(DAT_00c97b24 + 0x134) = *param_1;
    *(undefined4 *)(iVar1 + 0x138) = param_1[1];
    *(undefined4 *)(iVar1 + 0x13c) = param_1[2];
    *(undefined4 *)(iVar1 + 0x140) = param_1[3];
    return 1;
  }
  *(undefined1 **)(DAT_00c97b24 + 0x134) = &LAB_008020a0;
  *(code **)(DAT_00c97b24 + 0x138) = _free;
  *(undefined1 **)(DAT_00c97b24 + 0x13c) = &LAB_008020b0;
  *(undefined1 **)(DAT_00c97b24 + 0x140) = &LAB_008020d0;
  return 1;
}

