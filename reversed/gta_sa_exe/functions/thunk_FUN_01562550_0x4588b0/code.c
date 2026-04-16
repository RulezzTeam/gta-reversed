/*
 * Decompiled function
 * Entry address: 0x4588b0
 * Signature: undefined thunk_FUN_01562550(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_015611b0 @ 0x40ef50 | (global)
 * CALLEE: FUN_00417470 @ 0x417470 | (global)
 * CALLEE: FUN_00cb73e0 @ 0xcb73e0 | (global)
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: FUN_00736a50 @ 0x736a50 | (global)
 * CALLEE: FUN_004556c0 @ 0x4556c0 | (global)
 * TYPE: bool | bool
 * TYPE: byte | byte
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 * TYPE: uint | uint
 * TYPE: char | char
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_01562550(undefined1 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char cVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int in_ECX;
  undefined4 extraout_ECX;
  byte in_AF;
  bool bVar8;
  bool bVar9;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  undefined1 *puStack_40;
  undefined4 *puStack_3c;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined1 auStack_20 [32];
  
  puStack_3c = (undefined4 *)param_2;
  puStack_40 = param_1;
  thunk_FUN_015611b0();
  iVar2 = *(int *)(in_ECX + 4);
  if (iVar2 != 0) {
    if (*(int *)(iVar2 + 0x14) == 0) {
      puVar6 = (undefined4 *)(iVar2 + 4);
    }
    else {
      puVar6 = (undefined4 *)(*(int *)(iVar2 + 0x14) + 0x30);
    }
    uStack_34 = *puVar6;
    uStack_30 = puVar6[1];
    uStack_2c = puVar6[2];
    puStack_3c = &uStack_34;
    puStack_40 = auStack_20;
    uStack_28 = 0x40800000;
    cVar5 = FUN_00417470();
    if (cVar5 != '\0') {
      uVar3 = *(uint *)(in_ECX + 4);
      uVar4 = *(uint *)(uVar3 + 0x14);
      bVar8 = uVar4 == 0;
      if (bVar8) {
        puStack_3c = (undefined4 *)(uVar3 + 4);
        bVar9 = puStack_3c == (undefined4 *)0x0;
        uVar4 = (uint)puStack_3c;
      }
      else {
        puStack_3c = (undefined4 *)(uVar4 + 0x30);
        bVar9 = false;
      }
      puStack_40 = (undefined1 *)
                   ((uint)(in_NT & 1) * 0x4000 | (uint)(bVar8 && SCARRY4(uVar3,4)) * 0x800 |
                    (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
                    (uint)((int)uVar4 < 0) * 0x80 | (uint)bVar9 * 0x40 | (uint)(in_AF & 1) * 0x10 |
                    (uint)((POPCOUNT(uVar4 & 0xff) & 1U) == 0) * 4 |
                    (uint)(bVar8 && 0xfffffffb < uVar3) | (uint)(in_ID & 1) * 0x200000 |
                    (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
                   (uint)(in_AC & 1) * 0x40000);
      uVar7 = FUN_00cb73e0(&DAT_0155ff2c,&puStack_40);
      LOCK();
      UNLOCK();
      puStack_40 = (undefined1 *)(DAT_01560490 + FUN_00682cb0 + 1);
      LOCK();
      UNLOCK();
      puVar6 = (undefined4 *)((int)puStack_3c + 4);
      puVar1 = (undefined4 *)((int)puStack_3c + 8);
      puStack_3c = (undefined4 *)uVar7;
      FUN_00736a50(0,0,8,extraout_ECX,*puVar6,*puVar1,0,1);
      puStack_3c = (undefined4 *)0x1562625;
      FUN_004556c0();
    }
  }
  return;
}

