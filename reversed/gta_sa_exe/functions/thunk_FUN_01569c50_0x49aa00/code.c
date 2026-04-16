/*
 * Decompiled function
 * Entry address: 0x49aa00
 * Signature: undefined thunk_FUN_01569c50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00cb73e0 @ 0xcb73e0 | (global)
 * CALLEE: FUN_00499a80 @ 0x499a80 | (global)
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: uint | uint
 */

void thunk_FUN_01569c50(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  uint uStack_14;
  int iStack_10;
  
  iVar2 = DAT_00a957fc * (DAT_00b7cb4c & 7);
  iVar1 = (DAT_00b7cb4c & 7) + 1;
  iVar3 = iVar1 * DAT_00a957fc;
  iVar2 = (int)(iVar2 + (iVar2 >> 0x1f & 7U)) >> 3;
  iStack_10 = (int)(iVar3 + (iVar3 >> 0x1f & 7U)) >> 3;
  if (iVar2 < iStack_10) {
    uVar4 = iVar2 << 5;
    uStack_14 = (uint)(in_NT & 1) * 0x4000 | (uint)SBORROW4(iVar2,iStack_10) * 0x800 |
                (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
                (uint)((int)uVar4 < 0) * 0x80 | (uint)(uVar4 == 0) * 0x40 | (uint)(in_AF & 1) * 0x10
                | (uint)((POPCOUNT(uVar4 & 0xff) & 1U) == 0) * 4 | (uint)(iVar2 << 4 < 0) |
                (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 |
                (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000;
    FUN_00cb73e0(&DAT_0155ffd4,&uStack_14);
    do {
      iStack_10 = 0x1569ca9;
      FUN_00499a80();
      iVar3 = iVar1 * DAT_00a957fc;
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(iVar3 + (iVar3 >> 0x1f & 7U)) >> 3);
  }
  return;
}

