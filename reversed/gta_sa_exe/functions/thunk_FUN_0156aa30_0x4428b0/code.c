/*
 * Decompiled function
 * Entry address: 0x4428b0
 * Signature: undefined thunk_FUN_0156aa30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_005e6080 @ 0x5e6080 | (global)
 * CALLEE: FUN_00cb73e0 @ 0xcb73e0 | (global)
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: FUN_00609800 @ 0x609800 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined4 * | undefined4
 * TYPE: byte | byte
 */

void thunk_FUN_0156aa30(char param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  int iStack_14;
  uint uStack_10;
  int iStack_c;
  
  iVar2 = FUN_0056e210();
  puVar3 = (undefined4 *)(iVar2 + 0x5a0);
  puVar5 = &DAT_0096a9b8;
  do {
    puVar6 = puVar5 + 7;
    puVar7 = puVar3;
    for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar5 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar5 = puVar5 + 1;
    }
    puVar3 = puVar3 + 7;
    puVar5 = puVar6;
  } while ((int)puVar6 < 0x96ab24);
  if (param_1 != '\0') {
    uVar8 = 0;
    do {
      iStack_c = 0;
      uStack_10 = 0x156aa76;
      iStack_c = FUN_0056e210();
      if (*(int *)(uVar8 + 0x5a0 + iStack_c) != 0) {
        iStack_c = 1;
        uStack_10 = 0;
        iStack_14 = 0x156aa8d;
        iVar2 = FUN_0056e210();
        uStack_10 = *(undefined4 *)(uVar8 + 0x5ac + iVar2);
        iStack_14 = 0;
        iVar2 = FUN_0056e210();
        iStack_14 = *(int *)(uVar8 + 0x5a0 + iVar2);
        FUN_0056e210(1);
        iStack_c = FUN_005e6080();
      }
      uVar9 = uVar8 + 0x1c;
      uVar1 = uVar8 - 0x150;
      uVar8 = uVar9;
    } while ((int)uVar9 < 0x16c);
    uStack_10 = (uint)(in_NT & 1) * 0x4000 | (uint)SBORROW4(uVar9,0x16c) * 0x800 |
                (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
                (uint)((int)uVar1 < 0) * 0x80 | (uint)(uVar1 == 0) * 0x40 | (uint)(in_AF & 1) * 0x10
                | (uint)((POPCOUNT(uVar1 & 0xff) & 1U) == 0) * 4 | (uint)(uVar9 < 0x16c) |
                (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 |
                (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000;
    iStack_14 = 0x14aa974d;
    iVar2 = FUN_00cb73e0(&DAT_01560004,&iStack_14);
    iStack_14 = iVar2 + iStack_14;
    LOCK();
    UNLOCK();
    uStack_10 = 0x156ab0c;
    iStack_c = iStack_14;
    FUN_0056e210();
    iStack_c = 0x156ab16;
    FUN_00609800();
    iStack_c = 0;
    uStack_10 = 0x156ab1d;
    iVar2 = FUN_0056e210();
    iVar2 = *(int *)(iVar2 + 0x480);
    uStack_10 = 1;
    iStack_14 = 0x156ab2a;
    iVar4 = FUN_0056e210();
    *(undefined1 *)(*(int *)(iVar4 + 0x480) + 0x20) = *(undefined1 *)(iVar2 + 0x20);
  }
  return;
}

