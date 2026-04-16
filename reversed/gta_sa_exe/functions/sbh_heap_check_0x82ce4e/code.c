/*
 * Decompiled function
 * Entry address: 0x82ce4e
 * Signature: undefined ___sbh_heap_check(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x8581a0 | (global)
 * TYPE: int | int
 * TYPE: uint * | uint
 * TYPE: bool | bool
 * TYPE: typedef BOOL int | typedef BOOL int
 * TYPE: typedef LPVOID void * | typedef LPVOID void
 */

/* Library Function - Single Match
    ___sbh_heap_check
   
   Library: Visual Studio 2003 Release */

undefined4 ___sbh_heap_check(void)

{
  LPVOID lp;
  BOOL BVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  uint *puVar8;
  uint *puVar9;
  uint *puVar10;
  bool bVar11;
  uint auStack_13c [64];
  uint *puStack_3c;
  uint *puStack_38;
  uint *puStack_34;
  uint *puStack_30;
  uint uStack_2c;
  uint *puStack_28;
  uint uStack_24;
  int iStack_20;
  uint uStack_1c;
  uint uStack_18;
  uint uStack_14;
  int iStack_10;
  uint *puStack_c;
  uint uStack_8;
  
  BVar1 = IsBadWritePtr(lpMem_00c9c2e0,DAT_00c9c2dc * 0x14);
  if (BVar1 != 0) {
    return 0xffffffff;
  }
  iStack_20 = 0;
  puVar2 = lpMem_00c9c2e0;
  if (0 < DAT_00c9c2dc) {
    do {
      lp = (LPVOID)puVar2[4];
      puStack_38 = puVar2;
      BVar1 = IsBadWritePtr(lp,0x41c4);
      if (BVar1 != 0) {
        return 0xfffffffe;
      }
      puStack_c = (uint *)puVar2[3];
      puStack_28 = (uint *)((int)lp + 0x144);
      uStack_24 = puVar2[2];
      puVar9 = (uint *)((int)lp + 0xc4);
      uStack_14 = 0;
      uStack_18 = 0;
      iStack_10 = 0;
      do {
        uStack_2c = 0;
        uStack_1c = 0;
        uStack_8 = 0;
        bVar11 = -1 < (int)uStack_24;
        puVar10 = auStack_13c;
        puStack_3c = puVar9;
        for (iVar4 = 0x40; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar10 = 0;
          puVar10 = puVar10 + 1;
        }
        if (bVar11) {
          BVar1 = IsBadWritePtr(puStack_c,0x8000);
          if (BVar1 != 0) {
            return 0xfffffffc;
          }
          iVar4 = 0;
          puVar2 = puStack_c + 0x3ff;
          do {
            puVar9 = puVar2 + -0x3fc;
            if ((puVar2[-0x3fd] != 0xffffffff) || (*puVar2 != 0xffffffff)) {
              return 0xfffffffb;
            }
            do {
              uVar3 = *puVar9;
              if ((uVar3 & 1) == 0) {
                iVar7 = ((int)uVar3 >> 4) + -1;
                if (0x3f < iVar7) {
                  iVar7 = 0x3f;
                }
                auStack_13c[iVar7] = auStack_13c[iVar7] + 1;
                uVar5 = uVar3;
              }
              else {
                if (0x400 < (int)(uVar3 - 1)) {
                  return 0xfffffffa;
                }
                uStack_8 = uStack_8 + 1;
                uVar5 = uVar3 - 1;
              }
              if ((((int)uVar5 < 0x10) || ((uVar5 & 0xf) != 0)) || (0xff0 < (int)uVar5)) {
                return 0xfffffff9;
              }
              puVar9 = (uint *)(uVar5 + (int)puVar9);
              if (puVar9[-1] != uVar3) {
                return 0xfffffff8;
              }
            } while (puVar9 < puVar2);
            if (puVar9 != puVar2) {
              return 0xfffffff8;
            }
            puVar2 = puVar2 + 0x400;
            iVar4 = iVar4 + 1;
          } while (iVar4 < 8);
          if (*puStack_28 != uStack_8) {
            return 0xfffffff7;
          }
          iVar4 = 0;
          puVar10 = puStack_28;
          do {
            uStack_8 = 0;
            puStack_34 = puVar10 + 2;
            puVar2 = (uint *)puVar10[1];
            puStack_30 = puVar10;
            puVar8 = puStack_34;
            if (puVar2 != puVar10) {
              do {
                if (uStack_8 == auStack_13c[iVar4]) break;
                if ((puVar2 < puStack_c) || (puStack_c + 0x2000 <= puVar2)) {
                  return 0xfffffff6;
                }
                puVar6 = (uint *)(((uint)puVar2 & 0xfffff000) + 0xc);
                puVar9 = (uint *)(((uint)puVar2 & 0xfffff000) + 0xffc);
                if (puVar6 == puVar9) {
                  return 0xfffffff5;
                }
                do {
                  if (puVar6 == puVar2) break;
                  puVar6 = (uint *)((int)puVar6 + (*puVar6 & 0xfffffffe));
                  puVar8 = puStack_34;
                } while (puVar6 != puVar9);
                if (puVar6 == puVar9) {
                  return 0xfffffff5;
                }
                iVar7 = ((int)*puVar2 >> 4) + -1;
                if (0x3f < iVar7) {
                  iVar7 = 0x3f;
                }
                if (iVar7 != iVar4) {
                  return 0xfffffff4;
                }
                if ((uint *)puVar2[2] != puStack_30) {
                  return 0xfffffff3;
                }
                uStack_8 = uStack_8 + 1;
                puStack_30 = puVar2;
                puVar2 = (uint *)puVar2[1];
              } while (puVar2 != puVar10);
              if (uStack_8 != 0) {
                if (iVar4 < 0x20) {
                  uVar3 = 0x80000000 >> ((byte)iVar4 & 0x1f);
                  uStack_2c = uStack_2c | uVar3;
                  uStack_14 = uStack_14 | uVar3;
                }
                else {
                  uVar3 = 0x80000000 >> ((byte)iVar4 - 0x20 & 0x1f);
                  uStack_1c = uStack_1c | uVar3;
                  uStack_18 = uStack_18 | uVar3;
                }
              }
            }
            if (((uint *)puStack_30[1] != puVar10) || (uStack_8 != auStack_13c[iVar4])) {
              return 0xfffffff2;
            }
            if ((uint *)*puVar8 != puStack_30) {
              return 0xfffffff1;
            }
            iVar4 = iVar4 + 1;
            puVar2 = puStack_38;
            puVar9 = puStack_3c;
            puVar10 = puVar8;
          } while (iVar4 < 0x40);
        }
        if ((uStack_2c != puVar9[-0x20]) || (uStack_1c != *puVar9)) {
          return 0xfffffff0;
        }
        puStack_c = puStack_c + 0x2000;
        puStack_28 = puStack_28 + 0x81;
        uStack_24 = uStack_24 << 1;
        iStack_10 = iStack_10 + 1;
        puVar9 = puVar9 + 1;
      } while (iStack_10 < 0x20);
      if ((uStack_14 != *puVar2) || (uStack_18 != puVar2[1])) {
        return 0xffffffef;
      }
      puVar2 = puVar2 + 5;
      iStack_20 = iStack_20 + 1;
      puStack_3c = puVar9;
    } while (iStack_20 < DAT_00c9c2dc);
  }
  return 0;
}

