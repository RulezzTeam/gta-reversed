/*
 * Decompiled function
 * Entry address: 0x445c30
 * Signature: undefined thunk_FUN_015609c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00cb73e0 @ 0xcb73e0 | (global)
 * TYPE: uint | uint
 * TYPE: longlong | longlong
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: byte | byte
 * TYPE: void * | void
 * TYPE: int | int
 */

void thunk_FUN_015609c0(void)

{
  uint uVar1;
  longlong lVar2;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  int iStack_4c;
  uint uStack_48;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00837918;
  pvStack_c = ExceptionList;
  uVar1 = *(uint *)(DAT_00b74490 + 8);
  if (uVar1 != 0) {
    lVar2 = (longlong)(int)uVar1 * 0x7c4;
    iStack_4c = (int)lVar2;
    uStack_48 = (uint)(in_NT & 1) * 0x4000 | (uint)(iStack_4c != lVar2) * 0x800 |
                (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
                (uint)((int)uVar1 < 0) * 0x80 | (uint)(in_AF & 1) * 0x10 |
                (uint)((POPCOUNT(uVar1 & 0xff) & 1U) == 0) * 4 | (uint)(iStack_4c != lVar2) |
                (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 |
                (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000;
    ExceptionList = &pvStack_c;
    FUN_00cb73e0(&DAT_0155ff14,&iStack_4c);
    return;
  }
  return;
}

