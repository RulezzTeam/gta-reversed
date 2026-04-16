/*
 * Decompiled function
 * Entry address: 0x486720
 * Signature: undefined thunk_FUN_0156f5a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00cb73e0 @ 0xcb73e0 | (global)
 * TYPE: byte | byte
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: uint | uint
 */

/* WARNING: Instruction at (ram,0x0156f5de) overlaps instruction at (ram,0x0156f5dd)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_0156f5a0(void)

{
  undefined1 uVar1;
  undefined4 in_EAX;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined1 *extraout_ECX;
  undefined1 *puVar4;
  int iVar5;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  uint uStack_14;
  uint uStack_10;
  
  DAT_00a44b6c = *(ushort *)(&DAT_00a49968 + ram0x00a49963);
  uStack_14 = CONCAT22((short)((uint)in_EAX >> 0x10),DAT_00a44b6c);
  if (DAT_00a44b6c != 0) {
    uStack_10 = (uint)(in_NT & 1) * 0x4000 | (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
                (uint)((short)DAT_00a44b6c < 0) * 0x80 | (uint)(in_AF & 1) * 0x10 |
                (uint)((POPCOUNT(DAT_00a44b6c & 0xff) & 1U) == 0) * 4 | (uint)(in_ID & 1) * 0x200000
                | (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
                (uint)(in_AC & 1) * 0x40000;
    puVar2 = (undefined4 *)FUN_00cb73e0(&DAT_015600ac,&uStack_14);
    uStack_14 = uStack_14 & 0xffff;
    puVar4 = extraout_ECX;
    do {
      puVar3 = puVar2 + -6;
      iVar5 = 0x18;
      do {
        uVar1 = *puVar4;
        puVar4 = puVar4 + 1;
        *(undefined1 *)puVar3 = uVar1;
        puVar3 = (undefined4 *)((int)puVar3 + 1);
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      *puVar2 = 0;
      puVar2 = puVar2 + 7;
      uStack_14 = uStack_14 - 1;
    } while (uStack_14 != 0);
  }
  return;
}

