/*
 * Decompiled function
 * Entry address: 0x80d680
 * Signature: undefined FUN_0080d680(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x2c, 4) | (global)
 * CALLEE: ? @ (const, 0x3a, 4) | (global)
 * CALLEE: ? @ (const, 0x3b, 4) | (global)
 * CALLEE: ? @ (const, 0x3c, 4) | (global)
 * CALLEE: ? @ (const, 0x2d, 4) | (global)
 * CALLEE: ? @ (const, 0x2e, 4) | (global)
 * TYPE: undefined2 | undefined2
 * TYPE: int * | int
 * TYPE: uint | uint
 * TYPE: char | char
 * TYPE: byte | byte
 * TYPE: undefined1 * | undefined1
 * TYPE: bool | bool
 */

/* WARNING: Removing unreachable block (ram,0x0080d7ca) */
/* WARNING: Removing unreachable block (ram,0x0080d7b9) */
/* WARNING: Removing unreachable block (ram,0x0080d7a5) */
/* WARNING: Removing unreachable block (ram,0x0080d73b) */
/* WARNING: Removing unreachable block (ram,0x0080d700) */
/* WARNING: Removing unreachable block (ram,0x0080d6ed) */
/* WARNING: Removing unreachable block (ram,0x0080d6db) */
/* WARNING: Removing unreachable block (ram,0x0080d6ca) */

void FUN_0080d680(int *param_1)

{
  char cVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined2 unaff_BX;
  int iVar7;
  undefined1 *puVar8;
  int *piVar9;
  int *piVar10;
  byte in_AF;
  bool bVar11;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  undefined2 uStack_28;
  uint uStack_c;
  uint uStack_8;
  
  *(undefined1 *)param_1 = 0;
  uVar4 = CONCAT22(unaff_BX,(ushort)(in_NT & 1) * 0x4000 | (ushort)(in_IF & 1) * 0x200 |
                            (ushort)(in_TF & 1) * 0x100 | 0x40 | (ushort)(in_AF & 1) * 0x10) | 4;
  uVar3 = uVar4 ^ 0x200000;
  uStack_28 = (undefined2)(uVar3 >> 0x10);
  if (CONCAT22(uStack_28,
               (ushort)((uVar3 & 0x4000) != 0) * 0x4000 | (ushort)((uVar3 & 0x200) != 0) * 0x200 |
               (ushort)((uVar3 & 0x100) != 0) * 0x100 | (ushort)((uVar3 & 0x40) != 0) * 0x40 |
               (ushort)((uVar3 & 0x10) != 0) * 0x10 | (ushort)((uVar3 & 4) != 0) * 4) == uVar4) {
    return;
  }
  uStack_c = 0;
  puVar2 = (uint *)cpuid(0x80000000);
  if (*puVar2 < 0x80000004) {
    iVar5 = cpuid_basic_info(0);
    iVar7 = *(int *)(iVar5 + 4);
    iVar6 = *(int *)(iVar5 + 8);
    iVar5 = *(int *)(iVar5 + 0xc);
    *param_1 = iVar7;
    param_1[1] = iVar6;
    param_1[2] = iVar5;
    *(undefined1 *)(param_1 + 3) = 0;
    uStack_c = 1;
  }
  else {
    piVar9 = (int *)cpuid_brand_part1_info(0x80000002);
    iVar7 = piVar9[1];
    iVar6 = piVar9[2];
    iVar5 = piVar9[3];
    *param_1 = *piVar9;
    param_1[1] = iVar7;
    param_1[2] = iVar5;
    param_1[3] = iVar6;
    piVar9 = (int *)cpuid_brand_part2_info(0x80000003);
    iVar7 = piVar9[1];
    iVar6 = piVar9[2];
    iVar5 = piVar9[3];
    param_1[4] = *piVar9;
    param_1[5] = iVar7;
    param_1[6] = iVar5;
    param_1[7] = iVar6;
    piVar9 = (int *)cpuid_brand_part3_info(0x80000004);
    iVar7 = piVar9[1];
    iVar6 = piVar9[2];
    iVar5 = piVar9[3];
    param_1[8] = *piVar9;
    param_1[9] = iVar7;
    param_1[10] = iVar5;
    param_1[0xb] = iVar6;
    *(undefined1 *)(param_1 + 0xc) = 0;
    for (iVar5 = 0; *(char *)((int)param_1 + iVar5) == ' '; iVar5 = iVar5 + 1) {
    }
    if (iVar5 != 0) {
      puVar8 = (undefined1 *)((int)param_1 + iVar5);
      piVar9 = param_1;
      for (iVar6 = 0x31 - iVar5; iVar6 != 0; iVar6 = iVar6 + -1) {
        *(undefined1 *)piVar9 = *puVar8;
        puVar8 = puVar8 + 1;
        piVar9 = (int *)((int)piVar9 + 1);
      }
    }
  }
  cVar1 = POPCOUNT(uStack_c);
  if (uStack_c == 0) {
    return;
  }
  uStack_c = 0;
  uStack_8 = 0;
  uStack_28 = (undefined2)iVar7;
  uVar4 = CONCAT22(uStack_28,
                   (ushort)((in_NT & 1) != 0) * 0x4000 | (ushort)((in_IF & 1) != 0) * 0x200 |
                   (ushort)((in_TF & 1) != 0) * 0x100 | (ushort)((in_AF & 1) != 0) * 0x10 |
                   (ushort)(cVar1 == '\0') * 4);
  uVar3 = uVar4 ^ 0x200000;
  uStack_28 = (undefined2)(uVar3 >> 0x10);
  if (CONCAT22(uStack_28,
               (ushort)((uVar3 & 0x4000) != 0) * 0x4000 | (ushort)((uVar3 & 0x200) != 0) * 0x200 |
               (ushort)((uVar3 & 0x100) != 0) * 0x100 | (ushort)((uVar3 & 0x10) != 0) * 0x10 |
               (ushort)((uVar3 & 4) != 0) * 4) == uVar4) goto LAB_0080d7e4;
  puVar2 = (uint *)cpuid(0x80000000);
  if (*puVar2 < 0x80000001) {
LAB_0080d7bf:
    puVar2 = (uint *)cpuid_Version_info(1);
    uVar4 = *puVar2;
  }
  else {
    puVar2 = (uint *)cpuid(0x80000001);
    uVar4 = *puVar2;
    if (uVar4 == 0) goto LAB_0080d7bf;
  }
  uStack_c = uVar4 >> 8 & 0xf;
  uStack_8 = uVar4 >> 4 & 0xf;
LAB_0080d7e4:
  iVar5 = 3;
  bVar11 = true;
  piVar9 = param_1;
  piVar10 = (int *)s_GenuineIntel_008e27f0;
  do {
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    bVar11 = *piVar9 == *piVar10;
    piVar9 = piVar9 + 1;
    piVar10 = piVar10 + 1;
  } while (bVar11);
  if (bVar11) {
    switch(uStack_c) {
    case 4:
      *param_1 = DAT_008e27e4;
      param_1[1] = DAT_008e27e8;
      *(undefined2 *)(param_1 + 2) = DAT_008e27ec;
      return;
    case 5:
      if ((uStack_8 != 4) && (uStack_8 != 8)) {
        *param_1 = DAT_008e27d4;
        param_1[1] = DAT_008e27d8;
        param_1[2] = DAT_008e27dc;
        *(undefined2 *)(param_1 + 3) = DAT_008e27e0;
        return;
      }
      *param_1 = DAT_008e27c0;
      param_1[1] = DAT_008e27c4;
      param_1[2] = DAT_008e27c8;
      param_1[3] = DAT_008e27cc;
      *(undefined2 *)(param_1 + 4) = DAT_008e27d0;
      return;
    case 6:
      switch(uStack_8) {
      case 0:
      case 1:
        *param_1 = DAT_008e27ac;
        param_1[1] = DAT_008e27b0;
        param_1[2] = DAT_008e27b4;
        param_1[3] = DAT_008e27b8;
        *(undefined2 *)(param_1 + 4) = DAT_008e27bc;
        return;
      case 3:
      case 5:
        *param_1 = DAT_008e2798;
        param_1[1] = DAT_008e279c;
        param_1[2] = DAT_008e27a0;
        param_1[3] = DAT_008e27a4;
        *(undefined1 *)(param_1 + 4) = DAT_008e27a8;
        return;
      case 6:
        *param_1 = DAT_008e2788;
        param_1[1] = DAT_008e278c;
        param_1[2] = DAT_008e2790;
        *(undefined2 *)(param_1 + 3) = DAT_008e2794;
        return;
      case 7:
      case 8:
        *param_1 = DAT_008e2774;
        param_1[1] = DAT_008e2778;
        param_1[2] = DAT_008e277c;
        param_1[3] = DAT_008e2780;
        *(undefined2 *)(param_1 + 4) = DAT_008e2784;
        return;
      case 10:
        piVar9 = (int *)s_Intel_Pentium_III_Xeon_008e275c;
        for (iVar5 = 5; iVar5 != 0; iVar5 = iVar5 + -1) {
          *param_1 = *piVar9;
          piVar9 = piVar9 + 1;
          param_1 = param_1 + 1;
        }
        *(short *)param_1 = (short)*piVar9;
        *(undefined1 *)((int)param_1 + 2) = *(undefined1 *)((int)piVar9 + 2);
        return;
      }
      break;
    case 0xf:
      *param_1 = DAT_008e274c;
      param_1[1] = DAT_008e2750;
      param_1[2] = DAT_008e2754;
      param_1[3] = DAT_008e2758;
      return;
    }
  }
  else {
    iVar5 = 3;
    bVar11 = true;
    piVar9 = param_1;
    piVar10 = (int *)s_AuthenticAMD_008e273c;
    do {
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      bVar11 = *piVar9 == *piVar10;
      piVar9 = piVar9 + 1;
      piVar10 = piVar10 + 1;
    } while (bVar11);
    if (!bVar11) {
      iVar5 = 3;
      bVar11 = true;
      piVar9 = param_1;
      piVar10 = (int *)s_AMD_ISBETTER_008e272c;
      do {
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        bVar11 = *piVar9 == *piVar10;
        piVar9 = piVar9 + 1;
        piVar10 = piVar10 + 1;
      } while (bVar11);
      if (!bVar11) {
        return;
      }
    }
    if (uStack_c == 4) {
      *param_1 = DAT_008e26e4;
      param_1[1] = DAT_008e26e8;
    }
    else if (uStack_c == 5) {
      switch(uStack_8) {
      case 0:
      case 1:
      case 2:
      case 3:
        *param_1 = DAT_008e270c;
        *(undefined2 *)(param_1 + 1) = DAT_008e2710;
        *(undefined1 *)((int)param_1 + 6) = DAT_008e2712;
        return;
      case 4:
      case 5:
      case 6:
      case 7:
        *param_1 = DAT_008e2704;
        *(undefined2 *)(param_1 + 1) = DAT_008e2708;
        *(undefined1 *)((int)param_1 + 6) = DAT_008e270a;
        return;
      case 8:
        *param_1 = DAT_008e26f8;
        param_1[1] = DAT_008e26fc;
        *(undefined1 *)(param_1 + 2) = DAT_008e2700;
        return;
      case 9:
      case 0xd:
        *param_1 = DAT_008e26ec;
        param_1[1] = DAT_008e26f0;
        *(undefined2 *)(param_1 + 2) = DAT_008e26f4;
        *(undefined1 *)((int)param_1 + 10) = DAT_008e26f6;
        return;
      }
    }
    else if (uStack_c == 6) {
      switch(uStack_8) {
      case 1:
      case 2:
        *param_1 = DAT_008e2720;
        param_1[1] = DAT_008e2724;
        *(undefined2 *)(param_1 + 2) = DAT_008e2728;
        *(undefined1 *)((int)param_1 + 10) = DAT_008e272a;
        return;
      case 3:
        *param_1 = DAT_008e2714;
        param_1[1] = DAT_008e2718;
        *(undefined2 *)(param_1 + 2) = DAT_008e271c;
        return;
      default:
        *param_1 = DAT_008e2720;
        param_1[1] = DAT_008e2724;
        *(undefined2 *)(param_1 + 2) = DAT_008e2728;
        *(undefined1 *)((int)param_1 + 10) = DAT_008e272a;
        return;
      }
    }
  }
  return;
}

