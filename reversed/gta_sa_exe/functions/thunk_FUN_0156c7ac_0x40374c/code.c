/*
 * Decompiled function
 * Entry address: 0x40374c
 * Signature: undefined thunk_FUN_0156c7ac(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00403b7d @ 0x403b7d | (global)
 * CALLEE: FUN_00403638 @ 0x403638 | (global)
 * TYPE: byte * | byte
 * TYPE: uint * | uint
 * TYPE: int | int
 * TYPE: uint[26] | uint[26
 */

undefined4 thunk_FUN_0156c7ac(uint *param_1,uint param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uStack_88;
  uint uStack_84;
  uint uStack_80;
  uint uStack_7c;
  uint uStack_78;
  uint uStack_70;
  int iStack_6c;
  uint auStack_68 [26];
  
  uVar5 = param_2 + 7 >> 3;
  uStack_78 = uVar5;
  uStack_80 = param_2 & 7;
  if ((param_2 & 7) == 0) {
    uStack_80 = 8;
  }
  uStack_84 = 0;
  uStack_88 = 0;
  uStack_7c = 0;
  if (uVar5 != 1) {
    do {
      uVar7 = uStack_7c;
      *param_1 = *param_1 ^ uStack_88;
      param_1[1] = param_1[1] ^ uStack_84;
      if (uStack_7c == 0) {
        if (uVar5 < 3) {
          FUN_00403b7d(param_1,0,0);
          uStack_7c = uVar7;
        }
        else {
          FUN_00403b7d(param_1,&uStack_70,0);
          auStack_68[0] = uStack_70;
          puVar4 = auStack_68;
          iVar6 = 0x19;
          do {
            puVar4[1] = *puVar4 + iStack_6c;
            bVar3 = (byte)*puVar4 & 0x1f;
            puVar4 = puVar4 + 1;
            iVar6 = iVar6 + -1;
            auStack_68[1] =
                 auStack_68[1] ^ (uStack_70 << (0x20 - bVar3 & 0x1f) | uStack_70 >> bVar3);
            uVar5 = uStack_78;
          } while (iVar6 != 0);
        }
      }
      else {
        FUN_00403638(param_1,auStack_68);
        uStack_7c = uVar7;
      }
      uStack_88 = *param_1;
      puVar4 = param_1 + 1;
      param_1 = param_1 + 2;
      uStack_7c = uStack_7c + 1;
      uStack_84 = *puVar4;
    } while (uStack_7c < uVar5 - 1);
  }
  uVar7 = 0;
  if (uStack_80 != 0) {
    do {
      pbVar1 = (byte *)((int)&uStack_88 + uVar7);
      pbVar2 = (byte *)((int)&uStack_88 + uVar7);
      uVar7 = uVar7 + 1;
      *pbVar2 = *pbVar1 ^ pbVar2[(int)param_1 - (int)&uStack_88];
    } while (uVar7 < uStack_80);
  }
  if (uVar5 < 3) {
    if (uVar5 == 1) {
      uStack_88 = *param_1;
      uStack_84 = param_1[1];
    }
    FUN_00403b7d(&uStack_88,0,0);
  }
  else {
    FUN_00403638(&uStack_88,auStack_68);
  }
  if (uVar5 < 2) {
    *param_1 = uStack_88;
    param_1[1] = uStack_84;
    return 0;
  }
  uVar5 = 0;
  if (uStack_80 != 0) {
    do {
      *(undefined1 *)(uVar5 + (int)param_1) = *(undefined1 *)((uVar5 - 8) + (int)param_1);
      uVar5 = uVar5 + 1;
    } while (uVar5 < uStack_80);
  }
  param_1[-2] = uStack_88;
  param_1[-1] = uStack_84;
  return 0;
}

