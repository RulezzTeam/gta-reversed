/*
 * Decompiled function
 * Entry address: 0x464250
 * Signature: undefined FUN_00464250(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_0156e2b0 @ 0x463ca0 | (global)
 * CALLEE: thunk_FUN_0156e350 @ 0x463cf0 | (global)
 * CALLEE: FUN_00463cc0 @ 0x463cc0 | (global)
 * TYPE: int | int
 * TYPE: undefined1 | undefined1
 * TYPE: ushort | ushort
 * TYPE: char | char
 * TYPE: ushort[2] | ushort[2
 * TYPE: short | short
 * TYPE: undefined2 | undefined2
 */

int FUN_00464250(void)

{
  undefined1 uVar1;
  char cVar2;
  ushort uVar3;
  undefined2 uVar4;
  short sVar5;
  undefined1 *puVar6;
  int iVar7;
  int *piVar8;
  int in_ECX;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  ushort auStack_8 [2];
  int iStack_4;
  
  puVar6 = *(undefined1 **)(in_ECX + 0x14);
  uVar1 = *puVar6;
  iVar7 = -1;
  *(undefined1 **)(in_ECX + 0x14) = puVar6 + 1;
  switch(uVar1) {
  case 1:
  case 6:
    iVar7 = **(int **)(in_ECX + 0x14);
    *(int **)(in_ECX + 0x14) = *(int **)(in_ECX + 0x14) + 1;
    *(undefined1 **)(in_ECX + 0x14) = puVar6;
    return iVar7;
  case 2:
    uVar3 = **(ushort **)(in_ECX + 0x14);
    *(ushort **)(in_ECX + 0x14) = *(ushort **)(in_ECX + 0x14) + 1;
    iVar7 = *(int *)((int)&DAT_00a49960 + (uint)uVar3);
    *(undefined1 **)(in_ECX + 0x14) = puVar6;
    return iVar7;
  case 3:
    uVar4 = **(undefined2 **)(in_ECX + 0x14);
    *(undefined2 **)(in_ECX + 0x14) = *(undefined2 **)(in_ECX + 0x14) + 1;
    piVar8 = (int *)thunk_FUN_0156e2b0(uVar4);
    iVar7 = *piVar8;
    *(undefined1 **)(extraout_ECX + 0x14) = puVar6;
    return iVar7;
  case 4:
    cVar2 = **(char **)(in_ECX + 0x14);
    *(char **)(in_ECX + 0x14) = *(char **)(in_ECX + 0x14) + 1;
    *(undefined1 **)(in_ECX + 0x14) = puVar6;
    return (int)cVar2;
  case 5:
    sVar5 = **(short **)(in_ECX + 0x14);
    *(short **)(in_ECX + 0x14) = *(short **)(in_ECX + 0x14) + 1;
    *(undefined1 **)(in_ECX + 0x14) = puVar6;
    return (int)sVar5;
  case 7:
    thunk_FUN_0156e350(0,auStack_8,&iStack_4);
    iVar7 = *(int *)((int)&DAT_00a49960 + iStack_4 * 4 + (uint)auStack_8[0]);
    *(undefined1 **)(extraout_ECX_00 + 0x14) = puVar6;
    return iVar7;
  case 8:
    thunk_FUN_0156e350(0,auStack_8,&iStack_4);
    piVar8 = (int *)FUN_00463cc0(auStack_8[0],iStack_4,1);
    iVar7 = *piVar8;
    in_ECX = extraout_ECX_01;
  }
  *(undefined1 **)(in_ECX + 0x14) = puVar6;
  return iVar7;
}

