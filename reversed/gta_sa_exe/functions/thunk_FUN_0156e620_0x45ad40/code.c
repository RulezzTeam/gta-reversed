/*
 * Decompiled function
 * Entry address: 0x45ad40
 * Signature: undefined thunk_FUN_0156e620(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * CALLEE: FUN_00cb73e0 @ 0xcb73e0 | (global)
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: FUN_0050c7c0 @ 0x50c7c0 | (global)
 * CALLEE: FUN_0050c1b0 @ 0x50c1b0 | (global)
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: bool | bool
 */

void thunk_FUN_0156e620(int param_1)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  uint uStack_18;
  undefined4 uStack_14;
  int *piStack_10;
  
  iVar3 = (&DAT_00b7ce48)[(uint)DAT_00b7cd74 * 100];
  bVar1 = false;
  if ((iVar3 != 0) &&
     (*(byte *)(iVar3 + 0x36) = *(byte *)(iVar3 + 0x36) & 7 | 0x18,
     (&DAT_00b7ce48)[(uint)DAT_00b7cd74 * 100] != param_1)) {
    bVar1 = true;
  }
  bVar2 = *(byte *)(param_1 + 0x428);
  *(byte *)(param_1 + 0x36) = *(byte *)(param_1 + 0x36) & 7 | 0x40;
  *(byte *)(param_1 + 0x428) = bVar2 | 8;
  *(undefined1 *)(param_1 + 0x3ba) = 0;
  *(undefined1 *)(param_1 + 0x3bb) = 0;
  *(undefined1 *)(param_1 + 0x3b9) = 0;
  *(undefined4 *)(param_1 + 0x3c8) = 0x41100000;
  *(undefined1 *)(param_1 + 0x3d0) = 9;
  *(undefined1 *)(param_1 + 0x3b7) = 0;
  *(undefined1 *)(param_1 + 0x3b8) = 0;
  if ((*(byte *)(param_1 + 0x42d) & 2) == 0) {
    bVar2 = bVar2 | 0x18;
  }
  else {
    bVar2 = bVar2 & 0xef | 8;
  }
  piStack_10 = (int *)0x0;
  uStack_14 = 0xffffffff;
  *(byte *)(param_1 + 0x428) = bVar2;
  uStack_18 = 0x156e6d3;
  iVar3 = FUN_0056e0d0();
  if (iVar3 != 0) {
    piStack_10 = (int *)0x0;
    uStack_14 = 0xffffffff;
    uStack_18 = 0x156e6e2;
    iVar3 = FUN_0056e0d0();
    *(byte *)(iVar3 + 0x36) = *(byte *)(iVar3 + 0x36) & 7 | 0x48;
  }
  piStack_10 = &DAT_00b7ce48 + (uint)DAT_00b7cd74 * 100;
  if ((&DAT_00b7ce48)[(uint)DAT_00b7cd74 * 100] != 0) {
    uStack_14 = 0x156e714;
    FUN_00571a00();
  }
  piStack_10 = &DAT_00b7ce48 + (uint)DAT_00b7cd74 * 100;
  *piStack_10 = param_1;
  uStack_14 = 0x156e731;
  uStack_14 = FUN_00571b70();
  piStack_10 = (int *)0x1;
  if (bVar1) {
    uStack_14 = 2;
  }
  else {
    uStack_18 = (uint)(in_NT & 1) * 0x4000 | (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
                0x40 | (uint)(in_AF & 1) * 0x10 | 4 | (uint)(in_ID & 1) * 0x200000 |
                (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
                (uint)(in_AC & 1) * 0x40000;
    uStack_14 = FUN_00cb73e0(&DAT_01560094,&uStack_18);
    LOCK();
    UNLOCK();
  }
  uStack_18 = 0x12;
  FUN_0050c7c0(param_1);
  FUN_0050c1b0(1);
  return;
}

