/*
 * Decompiled function
 * Entry address: 0x805a20
 * Signature: undefined FUN_00805a20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_008088d0 @ 0x8088d0 | (global)
 * CALLEE: FUN_00808820 @ 0x808820 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: uint | uint
 */

undefined4 * FUN_00805a20(undefined4 *param_1,int param_2)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  undefined4 *puVar10;
  char *pcVar11;
  undefined4 *puVar12;
  int iStack_10;
  uint uStack_c;
  int iStack_8;
  undefined4 uStack_4;
  
  puVar2 = (undefined4 *)*param_1;
  iVar4 = puVar2[8];
  if (param_2 != 0) {
    iVar4 = iVar4 + 1;
  }
  iVar8 = puVar2[0xb];
  uVar6 = 0xffffffff;
  pcVar9 = (char *)*puVar2;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar1 != '\0');
  iStack_10 = iVar8 * 0xc + iVar4 * 0x10 + (~uVar6 + 3 & 0xfffffffc) + 0x40;
  if (iVar8 != 0) {
    puVar5 = (undefined4 *)puVar2[0xc];
    do {
      pcVar9 = (char *)*puVar5;
      uVar6 = 0xffffffff;
      puVar5 = puVar5 + 3;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      iStack_10 = iStack_10 + (~uVar6 + 3 & 0xfffffffc) + iVar4 * 4;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
  }
  puVar5 = (undefined4 *)(**(code **)(DAT_00c97b24 + 0x134))(iStack_10,0x30409);
  if (puVar5 == (undefined4 *)0x0) {
    iStack_8 = 1;
    uStack_4 = FUN_008088d0(0x80000013,iStack_10);
    FUN_00808820(&iStack_8);
    return (undefined4 *)0x0;
  }
  uVar6 = 0xffffffff;
  *puVar5 = puVar5 + 0x10;
  pcVar9 = (char *)*puVar2;
  pcVar11 = pcVar9;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar11 + 1;
  } while (cVar1 != '\0');
  pcVar11 = (char *)*puVar5;
  iStack_10 = (int)(puVar5 + 0x10) + (~uVar6 + 3 & 0xfffffffc);
  do {
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
    *pcVar11 = cVar1;
    pcVar11 = pcVar11 + 1;
  } while (cVar1 != '\0');
  iVar8 = 7;
  puVar10 = puVar2;
  puVar12 = puVar5;
  while( true ) {
    puVar12 = puVar12 + 1;
    puVar10 = puVar10 + 1;
    if (iVar8 == 0) break;
    iVar8 = iVar8 + -1;
    *puVar12 = *puVar10;
  }
  puVar5[8] = iVar4;
  puVar5[9] = iStack_10;
  iStack_10 = iStack_10 + iVar4 * 0xc;
  uVar6 = 0;
  if (puVar2[8] != 0) {
    iVar8 = 0;
    do {
      uVar6 = uVar6 + 1;
      *(undefined4 *)(iVar8 + 4 + puVar5[9]) = *(undefined4 *)(iVar8 + 4 + puVar2[9]);
      *(undefined4 *)(iVar8 + puVar5[9]) = *(undefined4 *)(iVar8 + puVar2[9]);
      *(undefined4 *)(iVar8 + 8 + puVar5[9]) = *(undefined4 *)(iVar8 + 8 + puVar2[9]);
      iVar8 = iVar8 + 0xc;
    } while (uVar6 < (uint)puVar2[8]);
  }
  if (param_2 != 0) {
    iVar8 = uVar6 * 0xc;
    *(undefined4 *)(iVar8 + 4 + puVar5[9]) = 0;
    *(int *)(iVar8 + puVar5[9]) = param_2;
    *(undefined4 *)(iVar8 + 8 + puVar5[9]) = 0;
  }
  puVar5[10] = iStack_10;
  iStack_8 = iVar4 * 4;
  iStack_10 = iStack_10 + iStack_8;
  puVar10 = (undefined4 *)puVar2[10];
  puVar12 = (undefined4 *)puVar5[10];
  for (uVar6 = puVar2[8] & 0x3fffffff; uVar6 != 0; uVar6 = uVar6 - 1) {
    *puVar12 = *puVar10;
    puVar10 = puVar10 + 1;
    puVar12 = puVar12 + 1;
  }
  for (iVar8 = 0; iVar8 != 0; iVar8 = iVar8 + -1) {
    *(undefined1 *)puVar12 = *(undefined1 *)puVar10;
    puVar10 = (undefined4 *)((int)puVar10 + 1);
    puVar12 = (undefined4 *)((int)puVar12 + 1);
  }
  if (param_2 != 0) {
    *(undefined4 *)(puVar5[10] + -4 + iVar4 * 4) = 0;
  }
  uVar3 = puVar2[0xb];
  puVar5[0xc] = iStack_10;
  puVar5[0xb] = uVar3;
  uStack_c = 0;
  iStack_10 = iStack_10 + puVar2[0xb] * 0xc;
  if (puVar2[0xb] != 0) {
    iVar8 = 0;
    do {
      *(int *)(iVar8 + puVar5[0xc]) = iStack_10;
      pcVar9 = *(char **)(iVar8 + puVar2[0xc]);
      uVar6 = 0xffffffff;
      pcVar11 = pcVar9;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar11;
        pcVar11 = pcVar11 + 1;
      } while (cVar1 != '\0');
      iStack_10 = iStack_10 + (~uVar6 + 3 & 0xfffffffc);
      pcVar11 = *(char **)(iVar8 + puVar5[0xc]);
      do {
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
        *pcVar11 = cVar1;
        pcVar11 = pcVar11 + 1;
      } while (cVar1 != '\0');
      *(int *)(iVar8 + 4 + puVar5[0xc]) = iStack_10;
      iStack_10 = iStack_10 + iStack_8;
      puVar10 = *(undefined4 **)(iVar8 + 4 + puVar2[0xc]);
      puVar12 = *(undefined4 **)(iVar8 + 4 + puVar5[0xc]);
      for (uVar6 = puVar2[8] & 0x3fffffff; uVar6 != 0; uVar6 = uVar6 - 1) {
        *puVar12 = *puVar10;
        puVar10 = puVar10 + 1;
        puVar12 = puVar12 + 1;
      }
      for (iVar7 = 0; iVar7 != 0; iVar7 = iVar7 + -1) {
        *(undefined1 *)puVar12 = *(undefined1 *)puVar10;
        puVar10 = (undefined4 *)((int)puVar10 + 1);
        puVar12 = (undefined4 *)((int)puVar12 + 1);
      }
      if (param_2 != 0) {
        *(undefined4 *)(*(int *)(iVar8 + 4 + puVar5[0xc]) + -4 + iVar4 * 4) =
             *(undefined4 *)(iVar8 + 8 + puVar2[0xc]);
      }
      *(undefined4 *)(iVar8 + 8 + puVar5[0xc]) = *(undefined4 *)(iVar8 + 8 + puVar2[0xc]);
      uStack_c = uStack_c + 1;
      iVar8 = iVar8 + 0xc;
    } while (uStack_c < (uint)puVar2[0xb]);
  }
  uVar3 = puVar2[0xd];
  puVar5[0xe] = 1;
  puVar5[0xd] = uVar3;
  puVar5[0xf] = 0;
  if ((puVar2[0xf] == 0) && (puVar2[0xe] != 0)) {
    (**(code **)(DAT_00c97b24 + 0x138))(puVar2);
  }
  *param_1 = puVar5;
  return puVar5;
}

