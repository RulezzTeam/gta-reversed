/*
 * Decompiled function
 * Entry address: 0x7e41a0
 * Signature: undefined FUN_007e41a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007d34f0 @ 0x7d34f0 | (global)
 * CALLEE: FUN_007debd0 @ 0x7debd0 | (global)
 * CALLEE: FUN_007da850 @ 0x7da850 | (global)
 * CALLEE: FUN_007d2e30 @ 0x7d2e30 | (global)
 * CALLEE: FUN_007e1bf0 @ 0x7e1bf0 | (global)
 * CALLEE: FUN_007d3620 @ 0x7d3620 | (global)
 * CALLEE: FUN_007dec70 @ 0x7dec70 | (global)
 * CALLEE: FUN_007d3510 @ 0x7d3510 | (global)
 * CALLEE: FUN_007e19f0 @ 0x7e19f0 | (global)
 * CALLEE: FUN_007d3550 @ 0x7d3550 | (global)
 * CALLEE: FUN_007d26e0 @ 0x7d26e0 | (global)
 * TYPE: byte | byte
 * TYPE: bool | bool
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: char | char
 * TYPE: ushort | ushort
 * TYPE: int | int
 */

void FUN_007e41a0(int param_1,undefined4 param_2,uint param_3)

{
  char *pcVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  bool bVar6;
  byte bVar7;
  char *pcVar8;
  int iVar9;
  ushort *puVar10;
  ushort uVar11;
  uint uVar12;
  char *pcVar13;
  byte *pbVar14;
  byte *pbVar15;
  char *pcStack_10;
  char cStack_c;
  int iStack_8;
  int iStack_4;
  
  if ((*(uint *)(param_1 + 0x68) & 1) == 0) {
    FUN_007d34f0(param_1,s_Missing_IHDR_before_sPLT_008e08e4);
LAB_007e41c4:
    uVar3 = param_3;
    pcVar8 = (char *)FUN_007debd0(param_1,param_3 + 1);
    FUN_007da850(param_1,pcVar8,uVar3);
    FUN_007d2e30(param_1,pcVar8,uVar3);
    iVar9 = FUN_007e1bf0(param_1);
    if (iVar9 != 0) {
      bVar7 = *(byte *)(param_1 + 0x11c) & 0x20;
      if (((bVar7 == 0) || ((*(uint *)(param_1 + 0x6c) & 0x200) != 0)) &&
         ((bVar7 != 0 || ((*(uint *)(param_1 + 0x6c) & 0x400) == 0)))) {
        FUN_007d3550(param_1,s_CRC_error_008e02e8);
        FUN_007dec70(param_1,pcVar8);
        return;
      }
      FUN_007d3620(param_1,s_CRC_error_008e02e8);
      FUN_007dec70(param_1,pcVar8);
      return;
    }
    pcVar8[uVar3] = '\0';
    cVar2 = *pcVar8;
    pcVar13 = pcVar8;
    while (cVar2 != '\0') {
      pcVar1 = pcVar13 + 1;
      pcVar13 = pcVar13 + 1;
      cVar2 = *pcVar1;
    }
    if (pcVar13 + 1 <= pcVar8 + uVar3) {
      cStack_c = pcVar13[1];
      pbVar14 = (byte *)(pcVar13 + 2);
      iVar9 = (uint)(cStack_c != '\b') * 4 + 6;
      iStack_4 = (int)(pcVar8 + (uVar3 - (int)pbVar14)) / iVar9;
      if ((int)(pcVar8 + (uVar3 - (int)pbVar14)) % iVar9 == 0) {
        iStack_8 = FUN_007debd0(param_1,iStack_4 * 10);
        iVar9 = 0;
        if (0 < iStack_4) {
          param_3 = 0;
          do {
            puVar10 = (ushort *)(param_3 + iStack_8);
            if (cStack_c == '\b') {
              *puVar10 = (ushort)*pbVar14;
              puVar10[1] = (ushort)pbVar14[1];
              puVar10[2] = (ushort)pbVar14[2];
              uVar11 = (ushort)pbVar14[3];
              pbVar15 = pbVar14 + 4;
            }
            else {
              *puVar10 = (ushort)*pbVar14 * 0x100 + (ushort)pbVar14[1];
              puVar10[1] = (ushort)pbVar14[2] * 0x100 + (ushort)pbVar14[3];
              puVar10[2] = (ushort)pbVar14[4] * 0x100 + (ushort)pbVar14[5];
              uVar11 = (ushort)pbVar14[6] * 0x100 + (ushort)pbVar14[7];
              pbVar15 = pbVar14 + 8;
            }
            puVar10[3] = uVar11;
            pbVar14 = pbVar15 + 2;
            puVar10[4] = (ushort)*pbVar15 * 0x100 + (ushort)pbVar15[1];
            iVar9 = iVar9 + 1;
            param_3 = param_3 + 10;
          } while (iVar9 < iStack_4);
        }
        pcStack_10 = pcVar8;
        FUN_007d26e0(param_1,param_2,&pcStack_10,1);
        FUN_007dec70(param_1,pcVar8);
        FUN_007dec70(param_1,iStack_8);
        return;
      }
      FUN_007dec70(param_1,pcVar8);
      FUN_007d3510(param_1,s_sPLT_chunk_has_bad_length_008e0898);
      return;
    }
    FUN_007dec70(param_1,pcVar8);
    FUN_007d3510(param_1,s_malformed_sPLT_chunk_008e08b4);
    return;
  }
  if ((*(uint *)(param_1 + 0x68) & 4) == 0) goto LAB_007e41c4;
  FUN_007d3510(param_1,s_Invalid_sPLT_after_IDAT_008e08cc);
  uVar3 = *(uint *)(param_1 + 0xb0);
  for (uVar12 = param_3; uVar3 < uVar12; uVar12 = uVar12 - uVar3) {
    uVar4 = *(undefined4 *)(param_1 + 0xb0);
    uVar5 = *(undefined4 *)(param_1 + 0xac);
    FUN_007da850(param_1,uVar5,uVar4);
    FUN_007d2e30(param_1,uVar5,uVar4);
  }
  if (uVar12 != 0) {
    uVar4 = *(undefined4 *)(param_1 + 0xac);
    FUN_007da850(param_1,uVar4,uVar12);
    FUN_007d2e30(param_1,uVar4,uVar12);
  }
  bVar6 = true;
  if ((*(byte *)(param_1 + 0x11c) & 0x20) == 0) {
    if ((*(uint *)(param_1 + 0x6c) & 0x800) == 0) goto LAB_007e42cc;
  }
  else if ((*(uint *)(param_1 + 0x6c) & 0x300) != 0x300) goto LAB_007e42cc;
  bVar6 = false;
LAB_007e42cc:
  FUN_007da850(param_1,&param_3,4);
  if (!bVar6) {
    return;
  }
  iVar9 = FUN_007e19f0(&param_3);
  if (iVar9 == *(int *)(param_1 + 0x110)) {
    return;
  }
  bVar7 = *(byte *)(param_1 + 0x11c) & 0x20;
  if (((bVar7 == 0) || ((*(uint *)(param_1 + 0x6c) & 0x200) != 0)) &&
     ((bVar7 != 0 || ((*(uint *)(param_1 + 0x6c) & 0x400) == 0)))) {
    FUN_007d3550(param_1,s_CRC_error_008e02e8);
    return;
  }
  FUN_007d3620(param_1,s_CRC_error_008e02e8);
  return;
}

