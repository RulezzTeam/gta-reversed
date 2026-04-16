/*
 * Decompiled function
 * Entry address: 0x4e5920
 * Signature: undefined FUN_004e5920(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004e4470 @ 0x4e4470 | (global)
 * CALLEE: FUN_004e44f0 @ 0x4e44f0 | (global)
 * CALLEE: FUN_004e53b0 @ 0x4e53b0 | (global)
 * CALLEE: FUN_004e4760 @ 0x4e4760 | (global)
 * CALLEE: FUN_004e4700 @ 0x4e4700 | (global)
 * CALLEE: FUN_004d9c10 @ 0x4d9c10 | (global)
 * TYPE: int | int
 * TYPE: short | short
 * TYPE: undefined2 * | undefined2
 * TYPE: ushort | ushort
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 */

int FUN_004e5920(undefined4 param_1,short *param_2)

{
  uint uVar1;
  char cVar2;
  short sVar3;
  short sVar4;
  ushort uVar5;
  short sVar6;
  int iVar7;
  undefined4 uVar8;
  short *psVar9;
  undefined2 *puVar10;
  int in_ECX;
  short sVar11;
  short sVar12;
  uint uVar13;
  ushort uVar14;
  undefined2 uVar15;
  bool bVar16;
  undefined4 uStack_50;
  
  if ((short)param_1 < 0) {
    return 0xffff;
  }
  if (0x167 < (short)param_1) {
    return 0xffff;
  }
  sVar3 = *(short *)(in_ECX + 0x92);
  if (sVar3 < 0) {
    return 0xffff;
  }
  if (5 < sVar3) {
    return 0xffff;
  }
  sVar3 = FUN_004e4470(param_1,sVar3);
  if (sVar3 < 0) {
    return 0xffff;
  }
  *param_2 = sVar3;
  cVar2 = FUN_004e44f0(param_1);
  if (cVar2 != '\0') {
    sVar4 = 0;
    if (*(short *)(in_ECX + 0x92) != 2) {
      sVar4 = (*(short *)(in_ECX + 0x96) == 0) + 1;
    }
    iVar7 = ((int)sVar4 + sVar3 * 3) * 4;
    *(undefined2 *)(in_ECX + 0xa6) = *(undefined2 *)((int)&PTR_DAT_008c64ac + sVar4 * 2);
    uVar14 = *(ushort *)(&DAT_008c64b8 + iVar7);
    uVar5 = *(ushort *)(&DAT_008c64ba + iVar7);
    goto LAB_004e59b8;
  }
  switch(*(undefined2 *)(in_ECX + 0x92)) {
  case 0:
    if (0x67 < sVar3) {
      return 0xffff;
    }
    iVar7 = (sVar3 * 0xd1 + (int)*(short *)(in_ECX + 0x94)) * 2;
    *(undefined2 *)(in_ECX + 0xa6) = *(undefined2 *)(&DAT_008af700 + *(short *)(in_ECX + 0x94) * 2);
    uVar14 = (ushort)(byte)(&DAT_008af8a8)[iVar7];
    uVar5 = (ushort)(byte)(&DAT_008af8a9)[iVar7];
    bVar16 = (&DAT_008af8a8)[iVar7] == 0xff;
    goto LAB_004e59bc;
  case 1:
    if (0x22 < sVar3) {
      return 0xffff;
    }
    *(undefined2 *)(in_ECX + 0xa6) = *(undefined2 *)(&DAT_008ba470 + *(short *)(in_ECX + 0x94) * 2);
    iVar7 = (sVar3 * 0x2e + (int)*(short *)(in_ECX + 0x94)) * 4;
    uVar14 = *(ushort *)(&DAT_008ba4d0 + iVar7);
    uVar5 = *(ushort *)(&DAT_008ba4d2 + iVar7);
    break;
  case 2:
    if (0x6f < sVar3) {
      return 0xffff;
    }
    uVar8 = FUN_004e53b0();
    sVar4 = FUN_004e4760(uVar8);
    if ((short)uVar8 != 5) {
      do {
        if (*(short *)(&DAT_008bbef8 + ((int)sVar4 + sVar3 * 0x14) * 4) != -1) break;
        uVar8 = FUN_004e4700(uVar8);
        sVar4 = FUN_004e4760(uVar8);
      } while ((short)uVar8 != 5);
    }
    iVar7 = ((int)sVar4 + sVar3 * 0x14) * 4;
    *(undefined2 *)(in_ECX + 0xa6) = *(undefined2 *)(&DAT_008bbed0 + sVar4 * 2);
    uVar14 = *(ushort *)(&DAT_008bbef8 + iVar7);
    uVar5 = *(ushort *)(&DAT_008bbefa + iVar7);
    break;
  case 3:
    if (0x70 < sVar3) {
      return 0xffff;
    }
    iVar7 = (sVar3 * 0x34 + (int)*(short *)(in_ECX + 0x94)) * 4;
    *(undefined2 *)(in_ECX + 0xa6) = *(undefined2 *)(&DAT_008be5b8 + *(short *)(in_ECX + 0x94) * 2);
    uVar14 = *(ushort *)(&DAT_008be620 + iVar7);
    uVar5 = *(ushort *)(&DAT_008be622 + iVar7);
    break;
  case 4:
    if (0x78 < sVar3) {
      return 0xffff;
    }
    *(undefined2 *)(in_ECX + 0xa6) = *(undefined2 *)(&DAT_008c4288 + *(short *)(in_ECX + 0x94) * 2);
    iVar7 = ((int)*(short *)(in_ECX + 0x94) + sVar3 * 0x12) * 4;
    uVar14 = *(ushort *)(&DAT_008c42b0 + iVar7);
    uVar5 = *(ushort *)(&DAT_008c42b2 + iVar7);
    if (uVar14 == 0xffff) {
      return 0xffff;
    }
    goto LAB_004e5b69;
  default:
    goto switchD_004e59dc_default;
  }
LAB_004e59b8:
  bVar16 = uVar14 == 0xffff;
LAB_004e59bc:
  if (!bVar16) {
LAB_004e5b69:
    iVar7 = (int)(short)uVar5 - (int)(short)uVar14;
    sVar3 = FUN_004d9c10(0,iVar7);
    uVar1 = iVar7 + 1;
    uVar13 = uVar1;
    if (0x13 < (int)uVar1) {
      uVar13 = 0x14;
    }
    sVar4 = 0;
    sVar11 = 0;
    sVar12 = (short)uVar13;
    if (0 < sVar12) {
      do {
        if (sVar11 == 0x96) break;
        iVar7 = (int)sVar4;
        sVar6 = (short)((sVar3 + iVar7) % (int)uVar1) + uVar14;
        *(short *)(in_ECX + 0xa4) = sVar6;
        *(short *)(&uStack_50 + iVar7) = sVar6;
        sVar11 = 0;
        do {
          if ((sVar6 == (&DAT_00b61418)[sVar11 * 2]) &&
             (*(short *)(in_ECX + 0xa6) == (&DAT_00b6141a)[sVar11 * 2])) {
            *(short *)((int)&uStack_50 + iVar7 * 4 + 2) = sVar11;
            break;
          }
          sVar11 = sVar11 + 1;
        } while (sVar11 < 0x96);
        sVar4 = sVar4 + 1;
      } while (sVar4 < sVar12);
    }
    if ((sVar4 == sVar12) && (sVar11 != 0x96)) {
      uVar15 = (undefined2)uStack_50;
      sVar3 = 0;
      if (0 < sVar12) {
        psVar9 = (short *)((int)&uStack_50 + 2);
        uVar13 = uVar13 & 0xffff;
        do {
          if (sVar3 < *psVar9) {
            uStack_50 = (uint)(ushort)psVar9[-1];
            sVar3 = *psVar9;
          }
          uVar15 = (undefined2)uStack_50;
          psVar9 = psVar9 + 2;
          uVar13 = uVar13 - 1;
        } while (uVar13 != 0);
      }
      *(undefined2 *)(in_ECX + 0xa4) = uVar15;
    }
    puVar10 = &DAT_00b6166a;
    iVar7 = 0x95;
    do {
      puVar10[1] = puVar10[-1];
      puVar10[2] = *puVar10;
      puVar10 = puVar10 + -2;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
    DAT_00b61418 = *(undefined2 *)(in_ECX + 0xa4);
    DAT_00b6141a = *(undefined2 *)(in_ECX + 0xa6);
    return (uint)*(ushort *)(in_ECX + 0xa4) - (int)(short)uVar14;
  }
switchD_004e59dc_default:
  return 0xffff;
}

