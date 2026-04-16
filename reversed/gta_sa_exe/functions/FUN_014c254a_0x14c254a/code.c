/*
 * Decompiled function
 * Entry address: 0x14c254a
 * Signature: undefined FUN_014c254a(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x100060a8, 4) | (global)
 * CALLEE: FUN_014c42a3 @ 0x14c42a3 | (global)
 * CALLEE: FUN_014c4054 @ 0x14c4054 | (global)
 * TYPE: uint | uint
 * TYPE: ushort * | ushort
 * TYPE: char | char
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined1 | undefined1
 * TYPE: byte * | byte
 * TYPE: undefined4[64] | undefined4[64
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_014c254a(void)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  ushort *puVar6;
  undefined1 uVar7;
  byte *pbVar8;
  undefined4 *puVar9;
  ushort auStack_518 [256];
  undefined1 auStack_318 [256];
  undefined1 auStack_218 [256];
  undefined4 auStack_118 [64];
  undefined1 auStack_18 [6];
  byte bStack_12;
  byte abStack_11 [13];
  
  iVar1 = (*_DAT_100060a8)(_DAT_10009df8,auStack_18);
  if (iVar1 == 1) {
    uVar2 = 0;
    do {
      *(char *)((int)auStack_118 + uVar2) = (char)uVar2;
      uVar2 = uVar2 + 1;
    } while (uVar2 < 0x100);
    auStack_118[0]._0_1_ = 0x20;
    if (bStack_12 != 0) {
      pbVar8 = abStack_11;
      do {
        uVar2 = (uint)bStack_12;
        if (uVar2 <= *pbVar8) {
          uVar4 = (*pbVar8 - uVar2) + 1;
          puVar9 = (undefined4 *)((int)auStack_118 + uVar2);
          for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
            *puVar9 = 0x20202020;
            puVar9 = puVar9 + 1;
          }
          for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
            *(undefined1 *)puVar9 = 0x20;
            puVar9 = (undefined4 *)((int)puVar9 + 1);
          }
        }
        bStack_12 = pbVar8[1];
        pbVar8 = pbVar8 + 2;
      } while (bStack_12 != 0);
    }
    FUN_014c42a3(1,auStack_118,0x100,auStack_518,_DAT_10009df8,_DAT_1000a024,0);
    FUN_014c4054(_DAT_1000a024,0x100,auStack_118,0x100,auStack_218,0x100,_DAT_10009df8,0);
    FUN_014c4054(_DAT_1000a024,0x200,auStack_118,0x100,auStack_318,0x100,_DAT_10009df8,0);
    uVar2 = 0;
    puVar6 = auStack_518;
    do {
      if ((*puVar6 & 1) == 0) {
        if ((*puVar6 & 2) != 0) {
          *(byte *)(uVar2 + 0x10009f21) = *(byte *)(uVar2 + 0x10009f21) | 0x20;
          uVar7 = auStack_318[uVar2];
          goto LAB_014c2656;
        }
        *(undefined1 *)(uVar2 + 0x10009e20) = 0;
      }
      else {
        *(byte *)(uVar2 + 0x10009f21) = *(byte *)(uVar2 + 0x10009f21) | 0x10;
        uVar7 = auStack_218[uVar2];
LAB_014c2656:
        *(undefined1 *)(uVar2 + 0x10009e20) = uVar7;
      }
      uVar2 = uVar2 + 1;
      puVar6 = puVar6 + 1;
    } while (uVar2 < 0x100);
  }
  else {
    uVar2 = 0;
    do {
      if ((uVar2 < 0x41) || (0x5a < uVar2)) {
        if ((0x60 < uVar2) && (uVar2 < 0x7b)) {
          *(byte *)(uVar2 + 0x10009f21) = *(byte *)(uVar2 + 0x10009f21) | 0x20;
          cVar3 = (char)uVar2 + -0x20;
          goto LAB_014c26a0;
        }
        *(undefined1 *)(uVar2 + 0x10009e20) = 0;
      }
      else {
        *(byte *)(uVar2 + 0x10009f21) = *(byte *)(uVar2 + 0x10009f21) | 0x10;
        cVar3 = (char)uVar2 + ' ';
LAB_014c26a0:
        *(char *)(uVar2 + 0x10009e20) = cVar3;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < 0x100);
  }
  return;
}

