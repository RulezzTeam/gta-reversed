/*
 * Decompiled function
 * Entry address: 0x44df60
 * Signature: undefined thunk_FUN_01562390(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00cb73e0 @ 0xcb73e0 | (global)
 * TYPE: byte | byte
 * TYPE: undefined8 | undefined8
 * TYPE: int | int
 * TYPE: uint | uint
 */

/* WARNING: Instruction at (ram,0x015623bc) overlaps instruction at (ram,0x015623bb)
    */

void thunk_FUN_01562390(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  undefined8 uVar5;
  undefined1 auStack_14 [4];
  uint uStack_10;
  
  uVar1 = DAT_0096ef80;
  if (0 < (int)DAT_0096ef80) {
    uStack_10 = (uint)(in_NT & 1) * 0x4000 | (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
                (uint)((int)DAT_0096ef80 < 0) * 0x80 | (uint)(DAT_0096ef80 == 0) * 0x40 |
                (uint)(in_AF & 1) * 0x10 | (uint)((POPCOUNT(DAT_0096ef80 & 0xff) & 1U) == 0) * 4 |
                (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 |
                (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000;
    uVar5 = FUN_00cb73e0(&DAT_0155ff20,auStack_14);
    do {
      iVar4 = (int)((ulonglong)uVar5 >> 0x20);
      iVar3 = (int)uVar5;
      iVar2 = 0;
      do {
        if ((iVar4 == param_1) || (*(char *)(iVar2 + iVar3) == param_1)) {
          *(undefined1 *)(iVar2 + iVar3) = 0xff;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < 6);
      iVar4 = iVar4 + 1;
      uVar5 = CONCAT44(iVar4,iVar3 + 6);
    } while (iVar4 < (int)uVar1);
  }
  return;
}

