/*
 * Decompiled function
 * Entry address: 0x566510
 * Signature: undefined FUN_00566510(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_00408258 @ 0x563470 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: short | short
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_00566510(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  short sVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  int aiStack_13888 [20001];
  
  piVar8 = aiStack_13888;
  for (iVar3 = 20000; iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar8 = 0;
    piVar8 = piVar8 + 1;
  }
  if (DAT_00b7cd78 == -1) {
    thunk_FUN_00408258();
    sVar5 = 1;
  }
  else {
    sVar5 = DAT_00b7cd78 + 1;
  }
  uVar7 = 0;
  DAT_00b7cd78 = sVar5;
  do {
    uVar9 = 0;
    uVar6 = ((int)uVar7 < 1) - 1 & uVar7;
    do {
      uVar4 = ((int)uVar9 < 1) - 1 & uVar9;
      if (0x76 < (int)uVar4) {
        uVar4 = 0x77;
      }
      uVar2 = uVar6;
      if (0x76 < (int)uVar6) {
        uVar2 = 0x77;
      }
      iVar3 = uVar2 * 0x78 + uVar4;
      for (piVar8 = (int *)(&DAT_00b7d0b8)[iVar3 * 2]; piVar8 != (int *)0x0;
          piVar8 = (int *)piVar8[1]) {
        iVar1 = *piVar8;
        if (*(short *)(iVar1 + 0x2c) != sVar5) {
          *(short *)(iVar1 + 0x2c) = sVar5;
          aiStack_13888[*(short *)(iVar1 + 0x22)] = aiStack_13888[*(short *)(iVar1 + 0x22)] + 1;
          sVar5 = DAT_00b7cd78;
        }
      }
      for (piVar8 = (int *)(&DAT_00b7d0bc)[iVar3 * 2]; piVar8 != (int *)0x0;
          piVar8 = (int *)piVar8[1]) {
        iVar3 = *piVar8;
        if (*(short *)(iVar3 + 0x2c) != sVar5) {
          *(short *)(iVar3 + 0x2c) = sVar5;
          aiStack_13888[*(short *)(iVar3 + 0x22)] = aiStack_13888[*(short *)(iVar3 + 0x22)] + 1;
          sVar5 = DAT_00b7cd78;
        }
      }
      uVar9 = uVar9 + 1;
    } while ((int)uVar9 < 0x78);
    uVar7 = uVar7 + 1;
  } while ((int)uVar7 < 0x78);
  return;
}

