/*
 * Decompiled function
 * Entry address: 0x464370
 * Signature: undefined FUN_00464370(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint | uint
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: ushort | ushort
 * TYPE: undefined1 | undefined1
 */

void FUN_00464370(ushort param_1)

{
  undefined1 uVar1;
  ushort uVar2;
  int iVar3;
  ushort *puVar4;
  ushort *puVar5;
  undefined4 *puVar6;
  int in_ECX;
  int *piVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint uVar10;
  
  if (0 < (short)param_1) {
    uVar10 = (uint)param_1;
    puVar9 = &DAT_00a43c78;
    do {
      uVar1 = **(undefined1 **)(in_ECX + 0x14);
      *(undefined1 **)(in_ECX + 0x14) = *(undefined1 **)(in_ECX + 0x14) + 1;
      switch(uVar1) {
      case 2:
        uVar2 = **(ushort **)(in_ECX + 0x14);
        *(ushort **)(in_ECX + 0x14) = *(ushort **)(in_ECX + 0x14) + 1;
        *(undefined4 *)((int)&DAT_00a49960 + (uint)uVar2) = *puVar9;
        break;
      case 3:
        uVar2 = **(ushort **)(in_ECX + 0x14);
        *(ushort **)(in_ECX + 0x14) = *(ushort **)(in_ECX + 0x14) + 1;
        uVar8 = (uint)uVar2;
        goto LAB_004643da;
      case 7:
        puVar4 = *(ushort **)(in_ECX + 0x14);
        uVar2 = *puVar4;
        uVar8 = (uint)puVar4[1];
        if ((short)puVar4[2] < 0) {
          iVar3 = *(int *)((int)&DAT_00a49960 + uVar8);
          *(ushort **)(in_ECX + 0x14) = puVar4 + 3;
          *(undefined4 *)((int)&DAT_00a49960 + iVar3 * 4 + (uint)uVar2) = *puVar9;
        }
        else {
          if (*(char *)(in_ECX + 0xdc) == '\0') {
            piVar7 = (int *)(in_ECX + 0x3c + uVar8 * 4);
          }
          else {
            piVar7 = &DAT_00a48960 + uVar8;
          }
          iVar3 = *piVar7;
          *(ushort **)(in_ECX + 0x14) = puVar4 + 3;
          *(undefined4 *)((int)&DAT_00a49960 + iVar3 * 4 + (uint)uVar2) = *puVar9;
        }
        break;
      case 8:
        puVar4 = *(ushort **)(in_ECX + 0x14);
        uVar2 = *puVar4;
        puVar5 = puVar4 + 3;
        uVar8 = (uint)puVar4[1];
        if ((short)puVar4[2] < 0) {
          uVar8 = *(uint *)((int)&DAT_00a49960 + uVar8);
          *(ushort **)(in_ECX + 0x14) = puVar5;
          uVar8 = (uint)uVar2 + (uVar8 & 0xffff);
        }
        else if (*(char *)(in_ECX + 0xdc) == '\0') {
          uVar8 = *(uint *)(in_ECX + 0x3c + uVar8 * 4);
          *(ushort **)(in_ECX + 0x14) = puVar5;
          uVar8 = (uint)uVar2 + (uVar8 & 0xffff);
        }
        else {
          uVar8 = (&DAT_00a48960)[uVar8];
          *(ushort **)(in_ECX + 0x14) = puVar5;
          uVar8 = (uint)uVar2 + (uVar8 & 0xffff);
        }
LAB_004643da:
        if (*(char *)(in_ECX + 0xdc) == '\0') {
          puVar6 = (undefined4 *)(in_ECX + 0x3c + uVar8 * 4);
        }
        else {
          puVar6 = &DAT_00a48960 + uVar8;
        }
        *puVar6 = *puVar9;
      }
      puVar9 = puVar9 + 1;
      uVar10 = uVar10 - 1;
    } while (uVar10 != 0);
  }
  return;
}

