/*
 * Decompiled function
 * Entry address: 0x4c8e60
 * Signature: undefined FUN_004c8e60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f0dc0 @ 0x7f0dc0 | (global)
 * CALLEE: FUN_007edd90 @ 0x7edd90 | (global)
 * CALLEE: FUN_007f05a0 @ 0x7f05a0 | (global)
 * CALLEE: FUN_00732a20 @ 0x732a20 | (global)
 * CALLEE: FUN_0059c3e0 @ 0x59c3e0 | (global)
 * CALLEE: FUN_007348c0 @ 0x7348c0 | (global)
 * CALLEE: FUN_0074a4c0 @ 0x74a4c0 | (global)
 * CALLEE: FUN_007f0cd0 @ 0x7f0cd0 | (global)
 * CALLEE: FUN_004c7c10 @ 0x4c7c10 | (global)
 * CALLEE: FUN_00734900 @ 0x734900 | (global)
 * CALLEE: FUN_007f0910 @ 0x7f0910 | (global)
 * CALLEE: FUN_007f1200 @ 0x7f1200 | (global)
 * CALLEE: FUN_00749e60 @ 0x749e60 | (global)
 * CALLEE: FUN_0074bf20 @ 0x74bf20 | (global)
 * CALLEE: FUN_0074a490 @ 0x74a490 | (global)
 * CALLEE: FUN_007328a0 @ 0x7328a0 | (global)
 * CALLEE: FUN_007f0410 @ 0x7f0410 | (global)
 * CALLEE: FUN_007f0b00 @ 0x7f0b00 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: undefined * | undefined
 * TYPE: uint | uint
 * TYPE: float | float
 * TYPE: char * | char
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004c8e60(void)

{
  char *pcVar1;
  uint *puVar2;
  undefined4 *puVar3;
  undefined **ppuVar4;
  undefined *puVar5;
  uint uVar6;
  float fVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  undefined4 uVar11;
  int in_ECX;
  int iVar12;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined *puStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_c;
  
  puStack_34 = &DAT_00c2b9dc + (uint)*(byte *)(in_ECX + 0x4a) * 0xe0;
  ppuVar4 = &PTR_PTR_008a7740 + *(int *)(in_ECX + 0x3c);
  *(undefined1 *)(in_ECX + 0x4c) = 0;
  piVar10 = (int *)*ppuVar4;
  iStack_54 = 0;
  iStack_48 = 0;
  if (*piVar10 != 0) {
    iStack_4c = 0;
    do {
      if ((*(uint *)((int)piVar10 + iStack_4c + 8) & 0x20208) != 0) {
        iStack_2c = 0;
        uStack_30 = *(undefined4 *)((int)piVar10 + iStack_4c);
        FUN_007f0dc0(*(undefined4 *)(*(int *)(in_ECX + 0x1c) + 4),FUN_004c52f0,&uStack_30);
        iVar9 = iStack_2c;
        if (iStack_2c != 0) {
          puVar5 = *ppuVar4;
          if ((*(uint *)(puVar5 + iStack_4c + 8) & 8) == 0) {
            if ((*(uint *)(puVar5 + iStack_4c + 8) & 0x20000) == 0) {
              uStack_3c = FUN_007348c0(iStack_2c);
              FUN_0074a4c0(*(undefined4 *)(in_ECX + 0x1c),uStack_3c);
              FUN_007f0cd0(iVar9);
              FUN_004c7c10(iVar9,*(undefined4 *)(*ppuVar4 + iStack_4c + 8));
              *(undefined4 *)
               (*(int *)(in_ECX + 0x5c) + 0x2f4 + *(char *)(*(int *)(in_ECX + 0x5c) + 0x30c) * 4) =
                   uStack_3c;
              pcVar1 = (char *)(*(int *)(in_ECX + 0x5c) + 0x30c);
              *pcVar1 = *pcVar1 + '\x01';
            }
            else {
              iVar12 = *(int *)(puVar5 + iStack_4c + 4);
              iVar8 = iStack_2c + 0x10;
              iStack_44 = iVar12;
              uStack_3c = FUN_00732a20(*(undefined4 *)(iStack_2c + 4));
              uVar11 = *(undefined4 *)(iVar9 + 0x44);
              uStack_c = *(undefined4 *)(iVar9 + 0x48);
              iVar12 = iVar12 * 0x20;
              puVar3 = (undefined4 *)(iVar12 + 0xb4 + *(int *)(in_ECX + 0x5c));
              *puVar3 = *(undefined4 *)(iVar9 + 0x40);
              puVar3[1] = uVar11;
              puVar3[2] = uStack_c;
              FUN_0059c3e0(iVar8);
              *(undefined4 *)(iVar12 + 0xd0 + *(int *)(in_ECX + 0x5c)) = uStack_3c;
            }
          }
          else {
            uStack_20 = *(undefined4 *)(iStack_2c + 0x40);
            uVar11 = *(undefined4 *)(iStack_2c + 0x44);
            uStack_18 = *(undefined4 *)(iStack_2c + 0x48);
            puVar3 = (undefined4 *)
                     (*(int *)(in_ECX + 0x5c) + *(int *)(puVar5 + iStack_4c + 4) * 0xc);
            *puVar3 = uStack_20;
            puVar3[1] = uVar11;
            puVar3[2] = uStack_18;
            iVar9 = *(int *)(iStack_2c + 4);
            if (iVar9 != 0) {
              iVar8 = *(int *)(iVar9 + 4);
              while (iVar8 != 0) {
                iVar8 = *(int *)(in_ECX + 0x5c) + *(int *)(*ppuVar4 + iStack_4c + 4) * 0xc;
                FUN_007edd90(iVar8,iVar8,1,iVar9 + 0x10);
                iVar9 = *(int *)(iVar9 + 4);
                iVar8 = *(int *)(iVar9 + 4);
              }
            }
            FUN_007f05a0(iStack_2c);
          }
        }
      }
      if ((*(uint *)(*ppuVar4 + iStack_4c + 8) & 0x110000) != 0) {
        iStack_24 = 0;
        uStack_28 = *(undefined4 *)(*ppuVar4 + iStack_4c + 4);
        FUN_007f0dc0(*(undefined4 *)(*(int *)(in_ECX + 0x1c) + 4),FUN_004c5350,&uStack_28);
        iVar9 = iStack_24;
        while (iVar9 != 0) {
          iVar8 = FUN_007348c0(iVar9);
          if (iVar8 != 0) {
            if ((*(uint *)(*ppuVar4 + iStack_4c + 8) & 0x10000) == 0) {
              iStack_48 = FUN_007348c0(iVar9);
            }
            else {
              iStack_54 = FUN_007348c0(iVar9);
            }
            break;
          }
          iVar9 = FUN_00734900();
        }
      }
      piVar10 = (int *)*ppuVar4;
      iVar9 = iStack_4c + 0xc;
      iStack_4c = iStack_4c + 0xc;
    } while (*(int *)((int)piVar10 + iVar9) != 0);
  }
  piVar10 = (int *)*ppuVar4;
  if (*piVar10 != 0) {
    iStack_50 = 0;
    do {
      if ((*(uint *)(iStack_50 + 8 + (int)piVar10) & 0x20208) == 0) {
        iStack_38 = 0;
        uStack_3c = *(undefined4 *)(iStack_50 + 4 + (int)piVar10);
        FUN_007f0dc0(*(undefined4 *)(*(int *)(in_ECX + 0x1c) + 4),FUN_004c5350,&uStack_3c);
        if (iStack_38 != 0) {
          if (((*ppuVar4)[iStack_50 + 8] & 0x10) != 0) {
            *(char *)(in_ECX + 0x4c) = *(char *)(in_ECX + 0x4c) + '\x01';
          }
          if (((*ppuVar4)[iStack_50 + 8] & 2) != 0) {
            iStack_44 = 0;
            iStack_40 = 0;
            FUN_007f0dc0(iStack_38,FUN_004c8e30,iStack_38);
            FUN_007f0910(iStack_38);
            FUN_007f1200(iStack_38,FUN_004c7bd0,&iStack_44);
            if ((iStack_44 != 0) && (iStack_40 != 0)) {
              *(undefined4 *)(iStack_40 + 0x48) = *(undefined4 *)(iStack_44 + 0x48);
              if (*(int *)(iStack_40 + 0x48) == 0) {
                *(code **)(iStack_40 + 0x48) = FUN_007491c0;
              }
              puVar2 = (uint *)(*(int *)(in_ECX + 0x5c) + 0x310);
              *puVar2 = *puVar2 | 1 << ((byte)*(undefined4 *)(*ppuVar4 + iStack_50 + 4) & 0x1f);
            }
          }
          FUN_004c7c10(iStack_38,*(undefined4 *)(*ppuVar4 + iStack_50 + 8));
          uVar6 = *(uint *)(*ppuVar4 + iStack_50 + 8);
          if ((uVar6 & 0x10004) == 0) {
            if (((uVar6 & 0x200000) != 0) && (iStack_48 != 0)) {
              uVar11 = FUN_00749e60(iStack_48);
              FUN_0074bf20(uVar11,iStack_38);
              FUN_0074a490(*(undefined4 *)(in_ECX + 0x1c),uVar11);
              FUN_007328a0(uVar11,FUN_007323c0);
            }
          }
          else if (iStack_54 != 0) {
            if ((uVar6 & 0x10000) == 0) {
              uVar11 = FUN_00749e60(iStack_54);
              FUN_0074bf20(uVar11,iStack_38);
              FUN_0074a490(*(undefined4 *)(in_ECX + 0x1c),uVar11);
              FUN_007328a0(uVar11,FUN_007323c0);
              if (((*(int *)(*ppuVar4 + iStack_50 + 4) != 2) &&
                  (*(int *)(*ppuVar4 + iStack_50 + 4) != 5)) &&
                 ((*(uint *)(puStack_34 + 0xcc) & 0x20000000) != 0)) {
                uVar11 = FUN_00749e60(iStack_54);
                iVar9 = FUN_007f0410();
                FUN_0074bf20(uVar11,iVar9);
                FUN_007f0b00(iStack_38,iVar9);
                fVar7 = _DAT_008a7784 * -0.25;
                *(undefined4 *)(iVar9 + 0x38) = 0x3f800000;
                *(undefined4 *)(iVar9 + 0x24) = 0x3f800000;
                *(float *)(iVar9 + 0x40) = fVar7;
                *(undefined4 *)(iVar9 + 0x10) = 0x3f800000;
                *(undefined4 *)(iVar9 + 0x20) = 0;
                *(undefined4 *)(iVar9 + 0x18) = 0;
                *(undefined4 *)(iVar9 + 0x14) = 0;
                *(undefined4 *)(iVar9 + 0x34) = 0;
                *(undefined4 *)(iVar9 + 0x30) = 0;
                *(undefined4 *)(iVar9 + 0x28) = 0;
                *(undefined4 *)(iVar9 + 0x48) = 0;
                *(undefined4 *)(iVar9 + 0x44) = 0;
                *(uint *)(iVar9 + 0x1c) = *(uint *)(iVar9 + 0x1c) | 0x20003;
                FUN_0074a490(*(undefined4 *)(in_ECX + 0x1c),uVar11);
                FUN_007328a0(uVar11,FUN_007323c0);
              }
            }
            else {
              FUN_007f0dc0(iStack_38,FUN_004c8e30,iStack_38);
              FUN_007f0910(iStack_38);
              FUN_007328a0(iStack_54,FUN_007323c0);
            }
          }
        }
      }
      piVar10 = (int *)*ppuVar4;
      iVar9 = iStack_50 + 0xc;
      iStack_50 = iStack_50 + 0xc;
    } while (*(int *)(iVar9 + (int)piVar10) != 0);
  }
  return;
}

