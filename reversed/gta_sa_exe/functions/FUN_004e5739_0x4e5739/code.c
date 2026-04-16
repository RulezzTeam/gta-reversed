/*
 * Decompiled function
 * Entry address: 0x4e5739
 * Signature: undefined FUN_004e5739(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004e4470 @ 0x4e4470 | (global)
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: short | short
 * TYPE: undefined4 | undefined4
 * TYPE: undefined2 | undefined2
 */

undefined4 FUN_004e5739(undefined4 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  char in_AL;
  short sVar2;
  int unaff_ESI;
  bool bVar3;
  
  if (in_AL == '\0') {
    return 0;
  }
  uVar1 = *(undefined2 *)(unaff_ESI + 0x92);
  sVar2 = FUN_004e4470(param_2,uVar1);
  if (-1 < sVar2) {
    switch(uVar1) {
    case 0:
      bVar3 = (&DAT_008af8a8)[(sVar2 * 0xd1 + (int)*(short *)(unaff_ESI + 0x94)) * 2] == -1;
      break;
    case 1:
      bVar3 = *(short *)(&DAT_008ba4d0 + ((int)*(short *)(unaff_ESI + 0x94) + sVar2 * 0x2e) * 4) ==
              -1;
      break;
    case 2:
      bVar3 = *(short *)(&DAT_008bbef8 + ((int)*(short *)(unaff_ESI + 0x94) + sVar2 * 0x14) * 4) ==
              -1;
      break;
    case 3:
      if (*(short *)(&DAT_008be620 + ((int)*(short *)(unaff_ESI + 0x94) + sVar2 * 0x34) * 4) != -1)
      {
        return 1;
      }
      return 0;
    default:
      goto switchD_004e5767_caseD_4;
    }
    if (!bVar3) {
      return 1;
    }
  }
switchD_004e5767_caseD_4:
  return 0;
}

