/*
 * Decompiled function
 * Entry address: 0x464500
 * Signature: undefined FUN_00464500(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int * | int
 * TYPE: ushort * | ushort
 * TYPE: uint | uint
 * TYPE: short | short
 * TYPE: char | char
 */

void FUN_00464500(int param_1)

{
  char cVar1;
  short sVar2;
  ushort uVar3;
  ushort *puVar4;
  int iVar5;
  ushort *puVar6;
  int *piVar7;
  int in_ECX;
  uint uVar8;
  int *piVar9;
  
  cVar1 = **(char **)(in_ECX + 0x14);
  piVar9 = (int *)(param_1 + 0x3c);
  *(char **)(in_ECX + 0x14) = *(char **)(in_ECX + 0x14) + 1;
  do {
    if (cVar1 == '\0') {
      return;
    }
    switch(cVar1) {
    case '\x01':
    case '\x06':
      iVar5 = **(int **)(in_ECX + 0x14);
      *(int **)(in_ECX + 0x14) = *(int **)(in_ECX + 0x14) + 1;
      *piVar9 = iVar5;
      break;
    case '\x02':
      uVar3 = **(ushort **)(in_ECX + 0x14);
      *(ushort **)(in_ECX + 0x14) = *(ushort **)(in_ECX + 0x14) + 1;
      *piVar9 = *(int *)((int)&DAT_00a49960 + (uint)uVar3);
      break;
    case '\x03':
      uVar3 = **(ushort **)(in_ECX + 0x14);
      *(ushort **)(in_ECX + 0x14) = *(ushort **)(in_ECX + 0x14) + 1;
      uVar8 = (uint)uVar3;
      goto LAB_00464571;
    case '\x04':
      cVar1 = **(char **)(in_ECX + 0x14);
      *(char **)(in_ECX + 0x14) = *(char **)(in_ECX + 0x14) + 1;
      *piVar9 = (int)cVar1;
      break;
    case '\x05':
      sVar2 = **(short **)(in_ECX + 0x14);
      *(short **)(in_ECX + 0x14) = *(short **)(in_ECX + 0x14) + 1;
      iVar5 = (int)sVar2;
      goto LAB_00464685;
    case '\a':
      puVar4 = *(ushort **)(in_ECX + 0x14);
      uVar3 = *puVar4;
      uVar8 = (uint)puVar4[1];
      if ((short)puVar4[2] < 0) {
        iVar5 = *(int *)((int)&DAT_00a49960 + uVar8);
        *(ushort **)(in_ECX + 0x14) = puVar4 + 3;
        *piVar9 = *(int *)((int)&DAT_00a49960 + iVar5 * 4 + (uint)uVar3);
      }
      else {
        if (*(char *)(in_ECX + 0xdc) == '\0') {
          piVar7 = (int *)(in_ECX + 0x3c + uVar8 * 4);
        }
        else {
          piVar7 = &DAT_00a48960 + uVar8;
        }
        iVar5 = *piVar7;
        *(ushort **)(in_ECX + 0x14) = puVar4 + 3;
        *piVar9 = *(int *)((int)&DAT_00a49960 + iVar5 * 4 + (uint)uVar3);
      }
      break;
    case '\b':
      puVar4 = *(ushort **)(in_ECX + 0x14);
      uVar3 = *puVar4;
      puVar6 = puVar4 + 3;
      uVar8 = (uint)puVar4[1];
      if ((short)puVar4[2] < 0) {
        uVar8 = *(uint *)((int)&DAT_00a49960 + uVar8);
        *(ushort **)(in_ECX + 0x14) = puVar6;
        uVar8 = (uint)uVar3 + (uVar8 & 0xffff);
      }
      else if (*(char *)(in_ECX + 0xdc) == '\0') {
        uVar8 = *(uint *)(in_ECX + 0x3c + uVar8 * 4);
        *(ushort **)(in_ECX + 0x14) = puVar6;
        uVar8 = (uint)uVar3 + (uVar8 & 0xffff);
      }
      else {
        uVar8 = (&DAT_00a48960)[uVar8];
        *(ushort **)(in_ECX + 0x14) = puVar6;
        uVar8 = (uint)uVar3 + (uVar8 & 0xffff);
      }
LAB_00464571:
      if (*(char *)(in_ECX + 0xdc) == '\0') {
        piVar7 = (int *)(in_ECX + 0x3c + uVar8 * 4);
      }
      else {
        piVar7 = &DAT_00a48960 + uVar8;
      }
      iVar5 = *piVar7;
LAB_00464685:
      *piVar9 = iVar5;
    }
    cVar1 = **(char **)(in_ECX + 0x14);
    piVar9 = piVar9 + 1;
    *(char **)(in_ECX + 0x14) = *(char **)(in_ECX + 0x14) + 1;
  } while( true );
}

