/*
 * Decompiled function
 * Entry address: 0x12a5b00
 * Signature: undefined FUN_012a5b00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x1557622, 4) | (global)
 * CALLEE: ? @ (ram, 0x155762a, 4) | (global)
 * CALLEE: ? @ (const, 0x10, 4) | (global)
 * CALLEE: ? @ (unique, 0x7d100, 4) | (global)
 * CALLEE: ? @ (const, 0x48, 4) | (global)
 * CALLEE: FUN_012a5e08 @ 0x12a5e08 | (global)
 * TYPE: bool | bool
 * TYPE: byte * | byte
 * TYPE: uint * | uint
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: undefined8 | undefined8
 * TYPE: undefined * | undefined
 * TYPE: undefined4[11] | undefined4[11
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined8 FUN_012a5b00(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  code *pcVar3;
  undefined8 uVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  int iVar8;
  uint *puVar9;
  undefined4 in_EDX;
  uint uVar10;
  byte *pbVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte *pbVar14;
  uint *unaff_EDI;
  byte *pbVar15;
  bool bVar16;
  byte bStack_65;
  undefined4 auStack_64 [11];
  uint uStack_38;
  uint uStack_34;
  byte *pbStack_28;
  byte *pbStack_24;
  int iStack_20;
  byte *pbStack_14;
  int iStack_10;
  
  iVar8 = *(int *)(param_1 + 0x3c);
  uStack_34 = *(uint *)(param_1 + iVar8 + 0x78);
  uStack_38 = *(uint *)(param_1 + iVar8 + 0x78) + *(int *)(param_1 + iVar8 + 0x7c);
  iVar8 = *(int *)(param_1 + iVar8 + 0x78);
  iStack_10 = *(int *)(param_1 + iVar8 + 0x18);
  pbStack_24 = param_1 + *(int *)(param_1 + iVar8 + 0x24);
  pbStack_28 = param_1 + *(int *)(param_1 + iVar8 + 0x1c);
  pbStack_14 = param_1 + *(int *)(param_1 + iVar8 + 0x20);
  if ((param_2 < (byte *)0x80000000) || ((byte *)0x8000ffff < param_2)) {
    for (uVar10 = 0; uVar10 != *(int *)(param_1 + iVar8 + 0x18) * 4; uVar10 = uVar10 + 4) {
      iVar5 = 0;
      puVar9 = (uint *)(param_1 + *(int *)(param_1 + *(int *)(param_1 + iVar8 + 0x20) + uVar10));
      do {
        iVar5 = iVar5 + 1;
        puVar9 = (uint *)((int)puVar9 + 1);
      } while (*(byte *)puVar9 != 0);
      iVar6 = 0;
      pbVar12 = param_2;
      do {
        iVar6 = iVar6 + 1;
        pbVar12 = pbVar12 + 1;
      } while (*pbVar12 != 0);
      if (iVar6 == iVar5) {
        bVar16 = true;
        pbVar12 = param_2;
        puVar9 = (uint *)(param_1 + *(int *)(param_1 + *(int *)(param_1 + iVar8 + 0x20) + uVar10));
        do {
          pbVar14 = pbVar12;
          unaff_EDI = puVar9;
          if (iVar6 == 0) break;
          iVar6 = iVar6 + -1;
          unaff_EDI = (uint *)((int)puVar9 + 1);
          pbVar14 = pbVar12 + 1;
          bVar16 = *pbVar12 == (byte)*puVar9;
          pbVar12 = pbVar14;
          puVar9 = unaff_EDI;
        } while (bVar16);
        if (bVar16) {
          puVar7 = (uint *)(param_1 + *(int *)(param_1 + iVar8 + 0x24) + (uVar10 / 4) * 2);
          puVar9 = (uint *)(pbStack_28 + (uint)(ushort)*puVar7 * 4);
          goto LAB_012a5c4c;
        }
      }
    }
    pbVar12 = (byte *)0x0;
    goto LAB_012a5dfd;
  }
  puVar7 = (uint *)(pbStack_28 +
                   (int)(param_2 + (-0x80000000 - *(int *)(param_1 + iVar8 + 0x10))) * 4);
  puVar9 = puVar7;
  pbVar14 = param_2;
LAB_012a5c4c:
  uVar10 = *puVar9;
  while ((uStack_34 < uVar10 && (uVar10 < uStack_38))) {
    iVar8 = 0;
    pbVar11 = param_1 + uVar10;
    for (pbVar12 = pbVar11; *pbVar12 != 0x2e; pbVar12 = pbVar12 + 1) {
      iVar8 = iVar8 + 1;
    }
    pbVar12 = pbVar11;
    pbVar13 = (byte *)auStack_64;
    for (iVar8 = iVar8 + 1; iVar8 != 0; iVar8 = iVar8 + -1) {
      *pbVar13 = *pbVar12;
      pbVar12 = pbVar12 + 1;
      pbVar13 = pbVar13 + 1;
    }
    pbVar13[-1] = 0;
    param_1 = (byte *)(*DAT_01557622)(auStack_64,unaff_EDI,puVar7,pbVar14);
    if (param_1 == (byte *)0x0) {
      iVar8 = (*DAT_0155762a)(auStack_64[0]);
      param_1 = (byte *)0x0;
      if (iVar8 != 0) {
        pcVar3 = (code *)swi(3);
        param_1 = (byte *)(*pcVar3)();
      }
    }
    for (; *pbVar11 != 0x2e; pbVar11 = pbVar11 + 1) {
    }
    iVar8 = *(int *)(param_1 + 0x3c);
    uStack_34 = *(uint *)(param_1 + iVar8 + 0x78);
    uStack_38 = uStack_34 + *(int *)(param_1 + iVar8 + 0x7c);
    iVar8 = *(int *)(param_1 + iVar8 + 0x78);
    iStack_10 = *(int *)(param_1 + iVar8 + 0x18);
    pbStack_24 = param_1 + *(int *)(param_1 + iVar8 + 0x24);
    pbStack_28 = param_1 + *(int *)(param_1 + iVar8 + 0x1c);
    pbStack_14 = param_1 + *(int *)(param_1 + iVar8 + 0x20);
    iStack_20 = 0;
    for (pbVar12 = pbVar11 + 1; *pbVar12 != 0; pbVar12 = pbVar12 + 1) {
      iStack_20 = iStack_20 + 1;
    }
    iStack_20 = iStack_20 + 1;
    iVar8 = iStack_10;
    pbVar12 = pbStack_14;
    do {
      iVar5 = iVar8;
      iVar8 = iStack_20;
      pbVar13 = pbVar11 + 1;
      pbVar15 = param_1 + *(int *)pbVar12;
      do {
        pbVar14 = pbVar13;
        if (iVar8 == 0) break;
        iVar8 = iVar8 + -1;
        pbVar14 = pbVar13 + 1;
        bVar2 = *pbVar15;
        bVar1 = *pbVar13;
        pbVar13 = pbVar14;
        pbVar15 = pbVar15 + 1;
      } while (bVar1 == bVar2);
      if ((char)iVar8 == '\0') goto LAB_012a5d58;
      pbVar12 = pbVar12 + 4;
      iVar8 = iVar5 + -1;
    } while (iVar5 + -1 != 0);
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
LAB_012a5d58:
    puVar7 = (uint *)((uint)*(ushort *)(pbStack_24 + (iStack_10 - iVar5) * 2) * 4);
    unaff_EDI = (uint *)(pbStack_28 + (int)puVar7);
    uVar10 = *unaff_EDI;
  }
  pbVar12 = param_1 + uVar10;
  iVar8 = *(int *)(param_1 + *(int *)(param_1 + 0x3c) + 0x50);
  puVar9 = (uint *)(param_1 + *(int *)(param_1 + 0x3c) + 0xf8);
  iVar5 = 0;
  while (param_1 + puVar9[3] + puVar9[2] <= pbVar12) {
    puVar9 = puVar9 + 10;
    iVar5 = iVar5 + 1;
  }
  if (iVar5 == 0) {
LAB_012a5de2:
    bVar16 = (*pbVar12 ^ 0x45) < 0x89;
    if ((*pbVar12 ^ 0x45) != 0x89) {
LAB_012a5dec:
      FUN_012a5e08();
      if ((!bVar16) || ((param_1 <= pbVar12 && (pbVar12 <= param_1 + iVar8)))) goto LAB_012a5dfd;
    }
  }
  else if ((*puVar9 != 0x6c65722e) && (*puVar9 != 0x7273722e)) {
    bVar16 = *puVar9 < 0x7865742e;
    if (*puVar9 == 0x7865742e) goto LAB_012a5de2;
    goto LAB_012a5dec;
  }
  uVar4 = rdtsc();
  pbVar12 = pbVar12 + (int)((ulonglong)uVar4 >> 0x20);
LAB_012a5dfd:
  return CONCAT44(in_EDX,pbVar12);
}

