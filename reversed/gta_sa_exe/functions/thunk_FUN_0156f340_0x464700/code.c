/*
 * Decompiled function
 * Entry address: 0x464700
 * Signature: undefined thunk_FUN_0156f340(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: undefined2 * | undefined2
 * TYPE: char | char
 * TYPE: ushort | ushort
 */

uint thunk_FUN_0156f340(void)

{
  char cVar1;
  ushort uVar2;
  undefined2 *puVar3;
  int iVar4;
  int iVar5;
  undefined2 *puVar6;
  int in_ECX;
  uint uVar7;
  undefined4 unaff_EDI;
  undefined2 uStack_4;
  
  cVar1 = **(char **)(in_ECX + 0x14);
  *(char **)(in_ECX + 0x14) = *(char **)(in_ECX + 0x14) + 1;
  iVar5 = (int)cVar1;
  if (iVar5 == 2) {
    uVar2 = **(ushort **)(in_ECX + 0x14);
    *(ushort **)(in_ECX + 0x14) = *(ushort **)(in_ECX + 0x14) + 1;
    return (uint)uVar2;
  }
  iVar5 = iVar5 + -7;
  if (iVar5 != 0) {
    uStack_4 = (undefined2)in_ECX;
    return CONCAT22((short)((uint)iVar5 >> 0x10),uStack_4);
  }
  puVar3 = *(undefined2 **)(in_ECX + 0x14);
  iVar5 = CONCAT22((short)((uint)unaff_EDI >> 0x10),*puVar3);
  puVar6 = puVar3 + 3;
  uVar7 = (uint)(ushort)puVar3[1];
  if ((short)puVar3[2] < 0) {
    iVar4 = *(int *)((int)&DAT_00a49960 + uVar7);
    *(undefined2 **)(in_ECX + 0x14) = puVar6;
    return iVar5 + iVar4 * 4;
  }
  if (*(char *)(in_ECX + 0xdc) != '\0') {
    iVar4 = (&DAT_00a48960)[uVar7];
    *(undefined2 **)(in_ECX + 0x14) = puVar6;
    return iVar5 + iVar4 * 4;
  }
  iVar4 = *(int *)(in_ECX + 0x3c + uVar7 * 4);
  *(undefined2 **)(in_ECX + 0x14) = puVar6;
  return iVar5 + iVar4 * 4;
}

