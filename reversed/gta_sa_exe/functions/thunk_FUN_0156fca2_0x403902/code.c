/*
 * Decompiled function
 * Entry address: 0x403902
 * Signature: undefined thunk_FUN_0156fca2(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00403b7d @ 0x403b7d | (global)
 * CALLEE: FUN_004036c1 @ 0x4036c1 | (global)
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * TYPE: int | int
 * TYPE: uint * | uint
 * TYPE: undefined1 * | undefined1
 * TYPE: byte | byte
 * TYPE: uint[26] | uint[26
 * TYPE: uint[4] | uint[4
 */

uint * thunk_FUN_0156fca2(uint *param_1,uint param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  byte bVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  int iVar9;
  uint *puVar10;
  uint auStack_90 [4];
  uint *puStack_80;
  uint *puStack_7c;
  uint uStack_78;
  uint uStack_70;
  int iStack_6c;
  uint auStack_68 [26];
  
  uVar7 = param_2 + 7 >> 3;
  puVar4 = (uint *)(param_2 & 7);
  puStack_80 = puVar4;
  if (puVar4 == (uint *)0x0) {
    puStack_80 = (uint *)&DAT_00000008;
  }
  auStack_90[1] = 0;
  auStack_90[0] = 0;
  auStack_90[2] = 0;
  auStack_90[3] = 0;
  uStack_78 = uVar7;
  if (1 < uVar7) {
    puStack_7c = (uint *)0x0;
    puVar4 = (uint *)0x0;
    if (uVar7 != 2) {
      do {
        puVar4 = puStack_7c;
        auStack_90[2] = *param_1;
        auStack_90[3] = param_1[1];
        if (puStack_7c == (uint *)0x0) {
          FUN_00403b7d(param_1,&uStack_70,0);
          auStack_68[0] = uStack_70;
          puVar4 = auStack_68;
          iVar9 = 0x19;
          do {
            puVar4[1] = *puVar4 + iStack_6c;
            bVar3 = (byte)*puVar4 & 0x1f;
            puVar4 = puVar4 + 1;
            iVar9 = iVar9 + -1;
            auStack_68[1] =
                 auStack_68[1] ^ (uStack_70 << (0x20 - bVar3 & 0x1f) | uStack_70 >> bVar3);
            uVar7 = uStack_78;
          } while (iVar9 != 0);
        }
        else {
          FUN_004036c1(param_1,auStack_68);
          puStack_7c = puVar4;
        }
        *param_1 = *param_1 ^ auStack_90[0];
        param_1[1] = param_1[1] ^ auStack_90[1];
        auStack_90[0] = auStack_90[2];
        param_1 = param_1 + 2;
        puStack_7c = (uint *)((int)puStack_7c + 1);
        puVar4 = (uint *)(uVar7 - 2);
        auStack_90[1] = auStack_90[3];
      } while (puStack_7c < puVar4);
    }
  }
  puVar5 = puStack_80;
  auStack_90[0] = 0;
  auStack_90[1] = 0;
  if (puStack_80 != (uint *)0x0) {
    puVar8 = param_1 + 2;
    puVar10 = auStack_90;
    for (uVar6 = (uint)puStack_80 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *puVar10 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar10 = puVar10 + 1;
    }
    for (uVar6 = (uint)puVar5 & 3; puVar4 = puVar5, uVar6 != 0; uVar6 = uVar6 - 1) {
      *(char *)puVar10 = (char)*puVar8;
      puVar8 = (uint *)((int)puVar8 + 1);
      puVar10 = (uint *)((int)puVar10 + 1);
    }
  }
  if (uVar7 == 1) {
    FUN_00403b7d(param_1,0,0);
  }
  else {
    if (uVar7 == 2) {
      LOCK();
      UNLOCK();
      return puVar4;
    }
    FUN_004036c1(param_1,auStack_68);
    puVar4 = puStack_80;
    if (1 < uVar7) {
      puVar5 = (uint *)0x0;
      auStack_90[0] = auStack_90[0] ^ *param_1;
      auStack_90[1] = auStack_90[1] ^ param_1[1];
      if (puStack_80 != (uint *)0x0) {
        do {
          puVar1 = (undefined1 *)((int)(param_1 + 2) + (int)puVar5);
          puVar2 = (undefined1 *)((int)auStack_90 + (int)puVar5);
          puVar5 = (uint *)((int)puVar5 + 1);
          puVar2[(int)param_1 - (int)auStack_90] = *puVar1;
          *(undefined1 *)((int)param_1 + 7 + (int)puVar5) = *puVar2;
        } while (puVar5 < puVar4);
      }
      if (uVar7 != 2) {
        LOCK();
        UNLOCK();
        return auStack_68;
      }
      FUN_00403b7d(param_1,0,0);
    }
  }
  *param_1 = *param_1 ^ auStack_90[2];
  param_1[1] = param_1[1] ^ auStack_90[3];
  return (uint *)0x0;
}

