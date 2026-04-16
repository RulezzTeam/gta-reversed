/*
 * Decompiled function
 * Entry address: 0x585bf0
 * Signature: undefined FUN_00585bf0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00584770 @ 0x584770 | (global)
 * CALLEE: thunk_FUN_0156aa10 @ 0x464d50 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: thunk_FUN_00402085 @ 0x725ba0 | (global)
 * CALLEE: FUN_00535300 @ 0x535300 | (global)
 * CALLEE: thunk_FUN_01564bb0 @ 0x4552a0 | (global)
 * CALLEE: FUN_004549a0 @ 0x4549a0 | (global)
 * CALLEE: FUN_00726d40 @ 0x726d40 | (global)
 * TYPE: uint | uint
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: byte * | byte
 * TYPE: char | char
 * TYPE: ushort | ushort
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb74490 | DAT_00b74490 | read | type:— | value:../../data/globals/DAT_00b74490/code.c | xrefs:../../data/globals/DAT_00b74490/references.md
 * GLOBAL: 0xb74494 | DAT_00b74494 | read | type:— | value:../../data/globals/DAT_00b74494/code.c | xrefs:../../data/globals/DAT_00b74494/references.md
 * GLOBAL: 0xb7449c | DAT_00b7449c | read | type:— | value:../../data/globals/DAT_00b7449c/code.c | xrefs:../../data/globals/DAT_00b7449c/references.md
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00585bf0(void)

{
  byte bVar1;
  ushort uVar2;
  float fVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  byte *pbVar9;
  undefined4 uVar10;
  uint uStack_38;
  float fStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  float fStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  float fStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  float fStack_10;
  undefined1 auStack_c [12];
  
  uStack_38 = 0;
  pbVar9 = &DAT_00ba8716;
  do {
    bVar1 = pbVar9[-1];
    if ((bVar1 & 2) != 0) {
      uVar5 = FUN_00584770(*(undefined4 *)(pbVar9 + -0x26),bVar1 & 1,bVar1 >> 3 & 1);
      bVar1 = *pbVar9;
      switch((bVar1 & 0x3c) >> 2) {
      case 1:
        iVar7 = *(int *)(pbVar9 + -0x22) >> 8;
        if (*(char *)(iVar7 + DAT_00b74494[1]) == (char)*(int *)(pbVar9 + -0x22)) {
          iVar7 = iVar7 * 0xa18 + *DAT_00b74494;
        }
        else {
          iVar7 = 0;
        }
        if (((bVar1 & 3) == 3) || ((bVar1 & 3) == 1)) {
          iVar6 = FUN_00535300();
          if (*(int *)(iVar7 + 0x14) == 0) {
            puVar8 = (undefined4 *)(iVar7 + 4);
          }
          else {
            puVar8 = (undefined4 *)(*(int *)(iVar7 + 0x14) + 0x30);
          }
          uStack_24 = *puVar8;
          uStack_20 = puVar8[1];
          if (*(short *)(iVar7 + 0x22) == 0x229) {
            fVar3 = 0.6;
          }
          else {
            fVar3 = 1.2;
          }
          fStack_1c = *(float *)(iVar6 + 0x14) * fVar3 + (float)puVar8[2] + _FUN_00858ca0;
          uVar2 = *(ushort *)(pbVar9 + -0x12);
          uVar10 = 0x40000000;
          puVar8 = &uStack_24;
LAB_00585f9a:
          FUN_00726d40((uint)uVar2 << 0x10 | uStack_38,puVar8,uVar10,uVar5 >> 0x18,uVar5 >> 0x10,
                       uVar5 >> 8,0xff,0x400,0x3e4ccccd,5,1);
        }
        break;
      case 2:
        iVar7 = *(int *)(pbVar9 + -0x22) >> 8;
        if ((*(char *)(iVar7 + DAT_00b74490[1]) == (char)*(int *)(pbVar9 + -0x22)) &&
           (iVar7 = iVar7 * 0x7c4 + *DAT_00b74490, iVar7 != 0)) {
          if ((*(uint *)(iVar7 + 0x46c) & 0x100) != 0) {
            iVar7 = *(int *)(iVar7 + 0x58c);
          }
        }
        else {
          iVar7 = 0;
        }
        if (((bVar1 & 3) == 3) || ((bVar1 & 3) == 1)) {
          if (*(int *)(iVar7 + 0x14) == 0) {
            puVar8 = (undefined4 *)(iVar7 + 4);
          }
          else {
            puVar8 = (undefined4 *)(*(int *)(iVar7 + 0x14) + 0x30);
          }
          uStack_18 = *puVar8;
          uStack_14 = puVar8[1];
          uVar2 = *(ushort *)(pbVar9 + -0x12);
          uVar10 = 0x3f99999a;
          fStack_10 = (float)puVar8[2] + 2.7;
          puVar8 = &uStack_18;
          goto LAB_00585f9a;
        }
        break;
      case 3:
      case 7:
        if (((bVar1 & 3) == 3) || ((bVar1 & 3) == 1)) {
          iVar7 = *(int *)(pbVar9 + -0x22);
          uStack_30 = 0;
          uStack_2c = 0;
          fStack_28 = 0.0;
          if ((bVar1 & 0x3c) == 0xc) {
            if (*(char *)((iVar7 >> 8) + DAT_00b7449c[1]) == (char)iVar7) {
              iVar7 = (iVar7 >> 8) * 0x19c + *DAT_00b7449c;
            }
            else {
              iVar7 = 0;
            }
            fStack_34 = *(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)(iVar7 + 0x22)] + 0x14) + 0x14
                                  );
            if (*(int *)(iVar7 + 0x14) == 0) {
              puVar8 = (undefined4 *)(iVar7 + 4);
            }
            else {
              puVar8 = (undefined4 *)(*(int *)(iVar7 + 0x14) + 0x30);
            }
LAB_00585f13:
            uStack_30 = *puVar8;
            uStack_2c = puVar8[1];
            fStack_28 = (float)puVar8[2];
          }
          else {
            fStack_34 = 2.0;
            iVar7 = thunk_FUN_01564bb0(iVar7);
            if (-1 < iVar7) {
              puVar8 = (undefined4 *)FUN_004549a0(auStack_c);
              goto LAB_00585f13;
            }
          }
          if ((DAT_00b72914 == 0) &&
             (iVar7 = FUN_0056e210(0xffffffff), *(char *)(iVar7 + 0x2f) == '\0')) {
            fStack_28 = fStack_28 + fStack_34 + 1.8;
          }
          else {
            fStack_28 = fStack_28 + fStack_34 + 1.6;
          }
          uVar2 = *(ushort *)(pbVar9 + -0x12);
          uVar10 = 0x3f4ccccd;
          puVar8 = &uStack_30;
          goto LAB_00585f9a;
        }
        break;
      case 5:
        cVar4 = thunk_FUN_0156aa10();
        if ((cVar4 == '\0') &&
           ((((*pbVar9 & 3) == 3 || ((*pbVar9 & 3) == 1)) &&
            (iVar7 = FUN_0056e210(0xffffffff), iVar7 != 0)))) {
          if (*(int *)(pbVar9 + -6) == 0) {
LAB_00585ca0:
            iVar7 = FUN_0056e210(0xffffffff);
            if (*(char *)(iVar7 + 0x2f) != '\0') break;
          }
          else {
            iVar7 = FUN_0056e210(0xffffffff);
            if (*(char *)(iVar7 + 0x2f) == '\0') {
              if (*(int *)(pbVar9 + -6) != 0) break;
              goto LAB_00585ca0;
            }
          }
          thunk_FUN_00402085((uint)*(ushort *)(pbVar9 + -0x12) << 0x10 | uStack_38,1,pbVar9 + -0x1e,
                             0x40000000,0xff,0,0,0xe4,0x800,0x3e4ccccd,0);
        }
      }
    }
    uStack_38 = uStack_38 + 1;
    pbVar9 = pbVar9 + 0x28;
    if (0xbaa26d < (int)pbVar9) {
      return;
    }
  } while( true );
}

