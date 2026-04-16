/*
 * Decompiled function
 * Entry address: 0x464100
 * Signature: undefined FUN_00464100(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00401f48 @ 0x401f48 | (global)
 * TYPE: ushort * | ushort
 * TYPE: int | int
 * TYPE: undefined1 | undefined1
 * TYPE: char | char
 * TYPE: short | short
 * TYPE: uint | uint
 */

void FUN_00464100(void)

{
  undefined1 uVar1;
  char cVar2;
  short sVar3;
  ushort uVar4;
  ushort *puVar5;
  int in_EAX;
  int iVar6;
  int *piVar7;
  int in_ECX;
  char in_DL;
  uint uVar8;
  int *unaff_EBX;
  int unaff_EBP;
  
  if (in_DL == '\0') {
    piVar7 = (int *)(in_ECX + 0x3c + in_EAX * 4);
  }
  else {
    piVar7 = &DAT_00a48960 + in_EAX;
  }
  iVar6 = *piVar7;
LAB_0046420e:
  *unaff_EBX = iVar6;
switchD_004640b6_default:
  unaff_EBX = unaff_EBX + 1;
  unaff_EBP = unaff_EBP + -1;
  if (unaff_EBP == 0) {
    return;
  }
  uVar1 = **(undefined1 **)(in_ECX + 0x14);
  *(undefined1 **)(in_ECX + 0x14) = *(undefined1 **)(in_ECX + 0x14) + 1;
  switch(uVar1) {
  case 1:
  case 6:
    iVar6 = **(int **)(in_ECX + 0x14);
    *(int **)(in_ECX + 0x14) = *(int **)(in_ECX + 0x14) + 1;
    *unaff_EBX = iVar6;
    goto switchD_004640b6_default;
  case 2:
    uVar4 = **(ushort **)(in_ECX + 0x14);
    *(ushort **)(in_ECX + 0x14) = *(ushort **)(in_ECX + 0x14) + 1;
    *unaff_EBX = *(int *)((int)&DAT_00a49960 + (uint)uVar4);
    goto switchD_004640b6_default;
  case 3:
    *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 2;
    break;
  case 4:
    cVar2 = **(char **)(in_ECX + 0x14);
    *(char **)(in_ECX + 0x14) = *(char **)(in_ECX + 0x14) + 1;
    *unaff_EBX = (int)cVar2;
    goto switchD_004640b6_default;
  case 5:
    goto switchD_004640b6_caseD_5;
  case 7:
    puVar5 = *(ushort **)(in_ECX + 0x14);
    uVar4 = *puVar5;
    uVar8 = (uint)puVar5[1];
    if ((short)puVar5[2] < 0) {
      iVar6 = *(int *)((int)&DAT_00a49960 + uVar8);
      *(ushort **)(in_ECX + 0x14) = puVar5 + 3;
      *unaff_EBX = *(int *)((int)&DAT_00a49960 + iVar6 * 4 + (uint)uVar4);
    }
    else {
      if (*(char *)(in_ECX + 0xdc) == '\0') {
        piVar7 = (int *)(in_ECX + 0x3c + uVar8 * 4);
      }
      else {
        piVar7 = &DAT_00a48960 + uVar8;
      }
      iVar6 = *piVar7;
      *(ushort **)(in_ECX + 0x14) = puVar5 + 3;
      *unaff_EBX = *(int *)((int)&DAT_00a49960 + iVar6 * 4 + (uint)uVar4);
    }
    goto switchD_004640b6_default;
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
    break;
  default:
    goto switchD_004640b6_default;
  }
  FUN_00401f48();
  return;
switchD_004640b6_caseD_5:
  sVar3 = **(short **)(in_ECX + 0x14);
  *(short **)(in_ECX + 0x14) = *(short **)(in_ECX + 0x14) + 1;
  iVar6 = (int)sVar3;
  goto LAB_0046420e;
}

