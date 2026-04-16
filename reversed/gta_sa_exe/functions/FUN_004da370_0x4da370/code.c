/*
 * Decompiled function
 * Entry address: 0x4da370
 * Signature: undefined FUN_004da370(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: int | int
 * TYPE: short | short
 * TYPE: uint | uint
 */

void FUN_004da370(int param_1,short param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  int *piVar4;
  
  switch(*(undefined4 *)(param_1 + 0xc)) {
  case 1:
    break;
  case 2:
    if ((-1 < param_2) && (uVar2 = FUN_00821b40(), uVar2 <= DAT_00b7cb84)) {
      *(undefined4 *)(param_1 + 0x1c) = 0x3fa147ae;
      return;
    }
    break;
  case 3:
    if ((-1 < param_2) && (uVar2 = FUN_00821b40(), uVar2 <= DAT_00b7cb84)) {
      *(undefined4 *)(param_1 + 0x1c) = 0x3f70a3d7;
      return;
    }
    break;
  default:
    if (param_2 == -1) {
      iVar3 = 0;
      piVar4 = (int *)(in_ECX + 0x210);
      while (*piVar4 != param_1) {
        iVar3 = iVar3 + 1;
        piVar4 = piVar4 + 5;
        if (299 < iVar3) {
          return;
        }
      }
      iVar1 = in_ECX + iVar3 * 0x14;
      *(undefined4 *)(in_ECX + (iVar3 * 5 + 0x82) * 4) = 0;
      *(undefined4 *)(iVar1 + 0x20c) = 0;
      *(undefined1 *)(iVar1 + 0x219) = 0xc3;
      *(undefined1 *)(iVar1 + 0x21a) = 0xc3;
      *(undefined4 *)(iVar1 + 0x210) = 0;
      *(undefined1 *)(iVar1 + 0x218) = 0;
      *(int *)(in_ECX + 0x204) = *(int *)(in_ECX + 0x204) + -1;
    }
    break;
  case 0x80:
    if ((-1 < param_2) && (uVar2 = FUN_00821b40(), uVar2 <= DAT_00b7cb84)) {
      *(undefined4 *)(param_1 + 0x1c) = 0x3f0f5c29;
      return;
    }
  }
  return;
}

