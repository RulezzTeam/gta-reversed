/*
 * Decompiled function
 * Entry address: 0x464080
 * Signature: undefined FUN_00464080(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00401f48 @ 0x401f48 | (global)
 * TYPE: ushort | ushort
 * TYPE: short | short
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined1 | undefined1
 * TYPE: uint | uint
 */

void FUN_00464080(ushort param_1)

{
  undefined1 uVar1;
  char cVar2;
  short sVar3;
  ushort uVar4;
  ushort *puVar5;
  int iVar6;
  int in_ECX;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  
  if (param_1 != 0) {
    uVar10 = (uint)param_1;
    piVar9 = &DAT_00a43c78;
    do {
      uVar1 = **(undefined1 **)(in_ECX + 0x14);
      *(undefined1 **)(in_ECX + 0x14) = *(undefined1 **)(in_ECX + 0x14) + 1;
      switch(uVar1) {
      case 1:
      case 6:
        iVar6 = **(int **)(in_ECX + 0x14);
        *(int **)(in_ECX + 0x14) = *(int **)(in_ECX + 0x14) + 1;
        *piVar9 = iVar6;
        break;
      case 2:
        uVar4 = **(ushort **)(in_ECX + 0x14);
        *(ushort **)(in_ECX + 0x14) = *(ushort **)(in_ECX + 0x14) + 1;
        *piVar9 = *(int *)((int)&DAT_00a49960 + (uint)uVar4);
        break;
      case 3:
        *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 2;
        goto code_r0x004640fb;
      case 4:
        cVar2 = **(char **)(in_ECX + 0x14);
        *(char **)(in_ECX + 0x14) = *(char **)(in_ECX + 0x14) + 1;
        *piVar9 = (int)cVar2;
        break;
      case 5:
        sVar3 = **(short **)(in_ECX + 0x14);
        *(short **)(in_ECX + 0x14) = *(short **)(in_ECX + 0x14) + 1;
        *piVar9 = (int)sVar3;
        break;
      case 7:
        puVar5 = *(ushort **)(in_ECX + 0x14);
        uVar4 = *puVar5;
        uVar7 = (uint)puVar5[1];
        if ((short)puVar5[2] < 0) {
          iVar6 = *(int *)((int)&DAT_00a49960 + uVar7);
          *(ushort **)(in_ECX + 0x14) = puVar5 + 3;
          *piVar9 = *(int *)((int)&DAT_00a49960 + iVar6 * 4 + (uint)uVar4);
        }
        else {
          if (*(char *)(in_ECX + 0xdc) == '\0') {
            piVar8 = (int *)(in_ECX + 0x3c + uVar7 * 4);
          }
          else {
            piVar8 = &DAT_00a48960 + uVar7;
          }
          iVar6 = *piVar8;
          *(ushort **)(in_ECX + 0x14) = puVar5 + 3;
          *piVar9 = *(int *)((int)&DAT_00a49960 + iVar6 * 4 + (uint)uVar4);
        }
        break;
      case 8:
        iVar6 = *(int *)(in_ECX + 0x14) + 6;
        if (*(short *)(*(int *)(in_ECX + 0x14) + 4) < 0) {
          *(int *)(in_ECX + 0x14) = iVar6;
        }
        else if (*(char *)(in_ECX + 0xdc) == '\0') {
          *(int *)(in_ECX + 0x14) = iVar6;
        }
        else {
          *(int *)(in_ECX + 0x14) = iVar6;
        }
code_r0x004640fb:
        FUN_00401f48();
        return;
      }
      piVar9 = piVar9 + 1;
      uVar10 = uVar10 - 1;
    } while (uVar10 != 0);
  }
  return;
}

