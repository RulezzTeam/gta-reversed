/*
 * Decompiled function
 * Entry address: 0x7cffa0
 * Signature: undefined FUN_007cffa0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007cfe00 @ 0x7cfe00 | (global)
 * CALLEE: FUN_007daf10 @ 0x7daf10 | (global)
 * CALLEE: FUN_007d34f0 @ 0x7d34f0 | (global)
 * CALLEE: FUN_007dc4f0 @ 0x7dc4f0 | (global)
 * CALLEE: FUN_007dc760 @ 0x7dc760 | (global)
 * CALLEE: FUN_007dc9b0 @ 0x7dc9b0 | (global)
 * CALLEE: FUN_007dd020 @ 0x7dd020 | (global)
 * CALLEE: FUN_007dd130 @ 0x7dd130 | (global)
 * CALLEE: FUN_007dd3a0 @ 0x7dd3a0 | (global)
 * CALLEE: FUN_007dd500 @ 0x7dd500 | (global)
 * CALLEE: FUN_007db910 @ 0x7db910 | (global)
 * CALLEE: FUN_007d3510 @ 0x7d3510 | (global)
 * CALLEE: FUN_007dcd90 @ 0x7dcd90 | (global)
 * CALLEE: FUN_007dcc50 @ 0x7dcc50 | (global)
 * CALLEE: FUN_007d3480 @ 0x7d3480 | (global)
 * CALLEE: FUN_007da940 @ 0x7da940 | (global)
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: uint | uint
 * TYPE: byte | byte
 */

void FUN_007cffa0(int param_1,int param_2)

{
  char *pcVar1;
  char *pcVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  
  FUN_007cfe00(param_1,param_2);
  if ((*(byte *)(param_2 + 8) & 8) == 0) {
    if (*(char *)(param_2 + 0x19) == '\x03') {
      FUN_007d34f0(param_1,s_Valid_palette_required_for_palet_008dee20);
    }
  }
  else {
    FUN_007daf10(param_1,*(undefined4 *)(param_2 + 0x10),*(undefined2 *)(param_2 + 0x14));
  }
  if ((*(byte *)(param_2 + 8) & 0x10) != 0) {
    if ((((*(uint *)(param_1 + 0x70) & 0x80000) != 0) && (*(char *)(param_2 + 0x19) == '\x03')) &&
       (iVar5 = 0, *(short *)(param_2 + 0x16) != 0)) {
      do {
        pcVar1 = (char *)(iVar5 + *(int *)(param_2 + 0x4c));
        pcVar2 = (char *)(iVar5 + *(int *)(param_2 + 0x4c));
        iVar5 = iVar5 + 1;
        *pcVar2 = -1 - *pcVar1;
      } while (iVar5 < (int)(uint)*(ushort *)(param_2 + 0x16));
    }
    FUN_007dc4f0(param_1,*(undefined4 *)(param_2 + 0x4c),param_2 + 0x50,
                 *(undefined2 *)(param_2 + 0x16),*(undefined1 *)(param_2 + 0x19));
  }
  if ((*(byte *)(param_2 + 8) & 0x20) != 0) {
    FUN_007dc760(param_1,param_2 + 0x5a,*(undefined1 *)(param_2 + 0x19));
  }
  if ((*(byte *)(param_2 + 8) & 0x40) != 0) {
    FUN_007dc9b0(param_1,*(undefined4 *)(param_2 + 0x7c),*(undefined2 *)(param_2 + 0x14));
  }
  if ((*(uint *)(param_2 + 8) & 0x100) != 0) {
    FUN_007dd020(param_1,*(undefined4 *)(param_2 + 100),*(undefined4 *)(param_2 + 0x68),
                 *(undefined1 *)(param_2 + 0x6c));
  }
  if ((*(uint *)(param_2 + 8) & 0x400) != 0) {
    FUN_007dd130(param_1,*(undefined4 *)(param_2 + 0xa0),*(undefined4 *)(param_2 + 0xa4),
                 *(undefined4 *)(param_2 + 0xa8),*(undefined1 *)(param_2 + 0xb4),
                 *(undefined1 *)(param_2 + 0xb5),*(undefined4 *)(param_2 + 0xac),
                 *(undefined4 *)(param_2 + 0xb0));
  }
  if ((*(uint *)(param_2 + 8) & 0x4000) != 0) {
    FUN_007dd3a0(param_1,*(undefined1 *)(param_2 + 0xdc),*(undefined4 *)(param_2 + 0xf0),
                 *(undefined4 *)(param_2 + 0xf4));
  }
  if (*(char *)(param_2 + 8) < '\0') {
    FUN_007dd500(param_1,*(undefined4 *)(param_2 + 0x70),*(undefined4 *)(param_2 + 0x74),
                 *(undefined1 *)(param_2 + 0x78));
  }
  if (((*(uint *)(param_2 + 8) & 0x2000) != 0) && (iVar5 = 0, 0 < *(int *)(param_2 + 0xd8))) {
    iVar7 = 0;
    do {
      FUN_007db910(param_1,*(int *)(param_2 + 0xd4) + iVar7);
      iVar5 = iVar5 + 1;
      iVar7 = iVar7 + 0x10;
    } while (iVar5 < *(int *)(param_2 + 0xd8));
  }
  iVar5 = 0;
  if (0 < *(int *)(param_2 + 0x30)) {
    iVar7 = 0;
    do {
      piVar6 = (int *)(*(int *)(param_2 + 0x38) + iVar7);
      iVar4 = *piVar6;
      if (iVar4 < 1) {
        if (iVar4 == 0) {
          FUN_007dcd90(param_1,piVar6[1],piVar6[2],0,0);
          *(undefined4 *)(iVar7 + *(int *)(param_2 + 0x38)) = 0xfffffffe;
        }
        else if (iVar4 == -1) {
          FUN_007dcc50(param_1,piVar6[1],piVar6[2],0);
          goto LAB_007d01b1;
        }
      }
      else {
        FUN_007d3510(param_1,s_Unable_to_write_international_te_008dedfc);
LAB_007d01b1:
        *(undefined4 *)(iVar7 + *(int *)(param_2 + 0x38)) = 0xfffffffd;
      }
      iVar5 = iVar5 + 1;
      iVar7 = iVar7 + 0x10;
    } while (iVar5 < *(int *)(param_2 + 0x30));
  }
  if ((*(int *)(param_2 + 0xc0) != 0) &&
     (uVar8 = *(uint *)(param_2 + 0xbc), uVar8 < uVar8 + *(int *)(param_2 + 0xc0) * 0x14)) {
    do {
      iVar5 = FUN_007d3480(param_1,uVar8);
      if (((iVar5 != 1) &&
          (((bVar3 = *(byte *)(uVar8 + 0x10), bVar3 != 0 && ((bVar3 & 2) != 0)) &&
           ((bVar3 & 4) == 0)))) &&
         ((((*(byte *)(uVar8 + 3) & 0x20) != 0 || (iVar5 == 3)) ||
          ((*(uint *)(param_1 + 0x6c) & 0x10000) != 0)))) {
        FUN_007da940(param_1,uVar8,*(undefined4 *)(uVar8 + 8),*(undefined4 *)(uVar8 + 0xc));
      }
      uVar8 = uVar8 + 0x14;
    } while (uVar8 < (uint)(*(int *)(param_2 + 0xbc) + *(int *)(param_2 + 0xc0) * 0x14));
  }
  return;
}

