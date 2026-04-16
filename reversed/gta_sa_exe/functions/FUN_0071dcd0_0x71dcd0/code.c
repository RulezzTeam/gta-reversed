/*
 * Decompiled function
 * Entry address: 0x71dcd0
 * Signature: undefined FUN_0071dcd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: int | int
 * TYPE: undefined2 | undefined2
 * TYPE: ushort | ushort
 * TYPE: undefined1 | undefined1
 * TYPE: float | float
 * TYPE: byte | byte
 * TYPE: char | char
 */

void FUN_0071dcd0(void)

{
  undefined1 uVar1;
  undefined2 uVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  byte bVar9;
  float in_stack_0000001c;
  float in_stack_00000020;
  float in_stack_00000024;
  int in_stack_00000028;
  char in_stack_0000002c;
  
  iVar4 = FUN_00821b40();
  iVar5 = FUN_00821b40();
  iVar6 = FUN_00821b40();
  iVar8 = DAT_00c73f98;
  iVar7 = DAT_00c73cc4;
  bVar9 = iVar4 == 0;
  if (iVar5 == 0) {
    bVar9 = bVar9 + 1;
  }
  if (iVar6 == 0) {
    bVar9 = bVar9 + 1;
  }
  if (bVar9 < 2) {
    for (; in_stack_0000001c < 0.0; in_stack_0000001c = in_stack_0000001c + 360.0) {
    }
    for (; 360.0 < in_stack_0000001c; in_stack_0000001c = in_stack_0000001c - 360.0) {
    }
    for (; in_stack_00000020 < 0.0; in_stack_00000020 = in_stack_00000020 + 360.0) {
    }
    for (; 360.0 < in_stack_00000020; in_stack_00000020 = in_stack_00000020 - 360.0) {
    }
    for (; in_stack_00000024 < 0.0; in_stack_00000024 = in_stack_00000024 + 360.0) {
    }
    for (; 360.0 < in_stack_00000024; in_stack_00000024 = in_stack_00000024 - 360.0) {
    }
    if (in_stack_0000002c == '\0') {
      if (DAT_00c73f98 < 1000) {
        iVar7 = DAT_00c73f98 * 0x12;
        uVar2 = FUN_00821b40();
        *(undefined2 *)(&DAT_00c73fa0 + iVar7) = uVar2;
        uVar2 = FUN_00821b40();
        *(undefined2 *)(&DAT_00c73fa2 + iVar7) = uVar2;
        uVar2 = FUN_00821b40();
        *(undefined2 *)(&DAT_00c73fa4 + iVar7) = uVar2;
        uVar2 = FUN_00821b40();
        *(undefined2 *)(&DAT_00c73fa6 + iVar7) = uVar2;
        uVar2 = FUN_00821b40();
        *(undefined2 *)(&DAT_00c73fa8 + iVar7) = uVar2;
        uVar2 = FUN_00821b40();
        *(undefined2 *)(&DAT_00c73faa + iVar7) = uVar2;
        uVar1 = FUN_00821b40();
        (&DAT_00c73fae)[iVar7] = uVar1;
        uVar1 = FUN_00821b40();
        (&DAT_00c73fad)[iVar7] = uVar1;
        uVar1 = FUN_00821b40();
        (&DAT_00c73fac)[iVar7] = uVar1;
        if (in_stack_00000028 == 0) {
          (&DAT_00c73fb1)[iVar7] = (&DAT_00c73fb1)[iVar7] & 0x7f;
        }
        else {
          *(ushort *)(&DAT_00c73fb0 + iVar7) = *(ushort *)(&DAT_00c73fb0 + iVar7) | 0x8000;
        }
        uVar3 = *(ushort *)(&DAT_00c73fb0 + iVar7) ^ DAT_008d5d68;
        DAT_008d5d68 = (ushort)iVar8;
        *(ushort *)(&DAT_00c73fb0 + iVar7) = *(ushort *)(&DAT_00c73fb0 + iVar7) ^ uVar3 & 0x7fff;
        DAT_00c73f98 = iVar8 + 1;
        return;
      }
    }
    else if (DAT_00c73cc4 < 0x28) {
      iVar8 = DAT_00c73cc4 * 0x12;
      uVar2 = FUN_00821b40();
      *(undefined2 *)(&DAT_00c73cc8 + iVar8) = uVar2;
      uVar2 = FUN_00821b40();
      *(undefined2 *)(&DAT_00c73cca + iVar8) = uVar2;
      uVar2 = FUN_00821b40();
      *(undefined2 *)(&DAT_00c73ccc + iVar8) = uVar2;
      uVar2 = FUN_00821b40();
      *(undefined2 *)(&DAT_00c73cce + iVar8) = uVar2;
      uVar2 = FUN_00821b40();
      *(undefined2 *)(&DAT_00c73cd0 + iVar8) = uVar2;
      uVar2 = FUN_00821b40();
      *(undefined2 *)(&DAT_00c73cd2 + iVar8) = uVar2;
      uVar1 = FUN_00821b40();
      (&DAT_00c73cd6)[iVar8] = uVar1;
      uVar1 = FUN_00821b40();
      (&DAT_00c73cd5)[iVar8] = uVar1;
      uVar1 = FUN_00821b40();
      DAT_00c73cc4 = iVar7 + 1;
      (&DAT_00c73cd4)[iVar8] = uVar1;
    }
  }
  return;
}

