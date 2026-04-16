/*
 * Decompiled function
 * Entry address: 0x7e71a0
 * Signature: undefined FUN_007e71a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007decf0 @ 0x7decf0 | (global)
 * CALLEE: FUN_007da850 @ 0x7da850 | (global)
 * CALLEE: FUN_007d3620 @ 0x7d3620 | (global)
 * CALLEE: FUN_007d3550 @ 0x7d3550 | (global)
 * CALLEE: FUN_007d2e10 @ 0x7d2e10 | (global)
 * CALLEE: FUN_007d2e30 @ 0x7d2e30 | (global)
 * CALLEE: FUN_007d34f0 @ 0x7d34f0 | (global)
 * CALLEE: FUN_007e1410 @ 0x7e1410 | (global)
 * CALLEE: FUN_007e11e0 @ 0x7e11e0 | (global)
 * TYPE: uint | uint
 * TYPE: byte | byte
 * TYPE: char * | char
 * TYPE: undefined1 | undefined1
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: undefined4 | undefined4
 */

void FUN_007e71a0(int param_1)

{
  byte *pbVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  byte bVar8;
  uint uVar9;
  undefined1 uStack_10;
  undefined1 uStack_f;
  undefined1 uStack_e;
  byte bStack_d;
  undefined1 uStack_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  byte bStack_5;
  
  iVar5 = param_1;
  uVar9 = *(int *)(param_1 + 0xe4) + 1;
  *(uint *)(param_1 + 0xe4) = uVar9;
  if (*(uint *)(param_1 + 0xd0) <= uVar9) {
    if (*(char *)(param_1 + 0x123) != '\0') {
      *(undefined4 *)(param_1 + 0xe4) = 0;
      FUN_007decf0(param_1,*(undefined4 *)(param_1 + 0xe8),0,*(int *)(param_1 + 0xd8) + 1);
      do {
        bVar8 = *(char *)(iVar5 + 0x124) + 1;
        *(byte *)(iVar5 + 0x124) = bVar8;
        if (6 < bVar8) goto LAB_007e7298;
        uVar9 = (uint)((*(int *)(iVar5 + 200) - (&DAT_0088318c)[bVar8]) + -1 +
                      (&DAT_008831a8)[bVar8]) / (uint)(&DAT_008831a8)[bVar8];
        *(uint *)(iVar5 + 0xe0) = uVar9;
        *(uint *)(iVar5 + 0xdc) = (*(byte *)(iVar5 + 0x129) * uVar9 + 7 >> 3) + 1;
      } while (((*(byte *)(iVar5 + 0x70) & 2) == 0) &&
              (*(uint *)(iVar5 + 0xd0) =
                    (uint)((*(int *)(iVar5 + 0xcc) - (&DAT_008831c4)[bVar8]) + -1 +
                          (&DAT_008831e0)[bVar8]) / (uint)(&DAT_008831e0)[bVar8],
              *(int *)(iVar5 + 0xe0) == 0));
      if (bVar8 < 7) {
        return;
      }
    }
LAB_007e7298:
    if ((*(byte *)(iVar5 + 0x6c) & 0x20) == 0) {
      *(undefined4 *)(iVar5 + 0x84) = 1;
      *(int **)(iVar5 + 0x80) = &param_1;
LAB_007e72b9:
      if (*(int *)(iVar5 + 0x78) == 0) {
        if (*(int *)(iVar5 + 0x10c) == 0) {
          pbVar1 = (byte *)(iVar5 + 0x11c);
          do {
            bVar4 = true;
            if ((*pbVar1 & 0x20) == 0) {
              if ((*(uint *)(iVar5 + 0x6c) & 0x800) != 0) goto LAB_007e72ff;
            }
            else if ((*(uint *)(iVar5 + 0x6c) & 0x300) == 0x300) {
LAB_007e72ff:
              bVar4 = false;
            }
            FUN_007da850(iVar5,&uStack_10,4);
            if ((bVar4) &&
               ((((CONCAT12(uStack_e,CONCAT11(uStack_f,uStack_10)) & 0xff) * 0x100 +
                 (CONCAT12(bStack_d,CONCAT11(uStack_e,uStack_f)) & 0xff)) * 0x100 +
                (CONCAT11(bStack_d,uStack_e) & 0xff)) * 0x100 + (uint)bStack_d !=
                *(int *)(iVar5 + 0x110))) {
              if ((((*pbVar1 & 0x20) == 0) || ((*(uint *)(iVar5 + 0x6c) & 0x200) != 0)) &&
                 (((*pbVar1 & 0x20) != 0 || ((*(uint *)(iVar5 + 0x6c) & 0x400) == 0)))) {
                FUN_007d3550(iVar5,s_CRC_error_008e02e8);
              }
              else {
                FUN_007d3620(iVar5,s_CRC_error_008e02e8);
              }
            }
            FUN_007da850(iVar5,&uStack_8,4);
            *(uint *)(iVar5 + 0x10c) =
                 (((CONCAT12(uStack_6,CONCAT11(uStack_7,uStack_8)) & 0xff) * 0x100 +
                  (CONCAT12(bStack_5,CONCAT11(uStack_6,uStack_7)) & 0xff)) * 0x100 +
                 (CONCAT11(bStack_5,uStack_6) & 0xff)) * 0x100 + (uint)bStack_5;
            FUN_007d2e10(iVar5);
            FUN_007da850(iVar5,pbVar1,4);
            FUN_007d2e30(iVar5,pbVar1,4);
            if (*(int *)pbVar1 != 0x54414449) {
              FUN_007d34f0(iVar5,s_Not_enough_image_data_008dfa1c);
            }
          } while (*(int *)(iVar5 + 0x10c) == 0);
        }
        uVar2 = *(undefined4 *)(iVar5 + 0xac);
        *(uint *)(iVar5 + 0x78) = *(uint *)(iVar5 + 0xb0);
        *(undefined4 *)(iVar5 + 0x74) = uVar2;
        if (*(uint *)(iVar5 + 0x10c) < *(uint *)(iVar5 + 0xb0)) {
          *(uint *)(iVar5 + 0x78) = *(uint *)(iVar5 + 0x10c);
        }
        uVar3 = *(undefined4 *)(iVar5 + 0x78);
        FUN_007da850(iVar5,uVar2,uVar3);
        FUN_007d2e30(iVar5,uVar2,uVar3);
        *(int *)(iVar5 + 0x10c) = *(int *)(iVar5 + 0x10c) - *(int *)(iVar5 + 0x78);
      }
      iVar6 = FUN_007e1410((undefined4 *)(iVar5 + 0x74),1);
      if (iVar6 != 1) {
        if (iVar6 != 0) {
          pcVar7 = *(char **)(iVar5 + 0x8c);
          if (pcVar7 == (char *)0x0) {
            pcVar7 = s_Decompression_Error_008e0e2c;
          }
          FUN_007d34f0(iVar5,pcVar7);
        }
        if (*(int *)(iVar5 + 0x84) == 0) {
          FUN_007d34f0(iVar5,s_Extra_compressed_data_008df9f0);
        }
        goto LAB_007e72b9;
      }
      if (((*(int *)(iVar5 + 0x84) == 0) || (*(int *)(iVar5 + 0x78) != 0)) ||
         (*(int *)(iVar5 + 0x10c) != 0)) {
        FUN_007d34f0(iVar5,s_Extra_compressed_data_008df9f0);
      }
      *(uint *)(iVar5 + 0x68) = *(uint *)(iVar5 + 0x68) | 8;
      *(uint *)(iVar5 + 0x6c) = *(uint *)(iVar5 + 0x6c) | 0x20;
      *(undefined4 *)(iVar5 + 0x84) = 0;
    }
    if ((*(int *)(iVar5 + 0x10c) != 0) || (*(int *)(iVar5 + 0x78) != 0)) {
      FUN_007d34f0(iVar5,s_Extra_compression_data_008e0e14);
    }
    FUN_007e11e0(iVar5 + 0x74);
    *(uint *)(iVar5 + 0x68) = *(uint *)(iVar5 + 0x68) | 8;
  }
  return;
}

