/*
 * Decompiled function
 * Entry address: 0x830141
 * Signature: undefined FUN_00830141(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _calloc @ 0x824416 | (global)
 * CALLEE: _malloc @ 0x824257 | (global)
 * CALLEE: _free @ 0x82413f | (global)
 * CALLEE: FUN_00835996 @ 0x835996 | (global)
 * CALLEE: FUN_00830068 @ 0x830068 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: undefined2 | undefined2
 * TYPE: undefined * * | undefined
 */

undefined4 FUN_00830141(void)

{
  char *pcVar1;
  char cVar2;
  undefined2 uVar3;
  undefined4 *_Memory;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  char *pcVar20;
  char *pcVar21;
  undefined **ppuVar22;
  undefined4 *puVar23;
  
  if ((DAT_00c9af34 == 0) && (DAT_00c9af38 == 0)) {
    DAT_00c9c2c8 = (undefined4 *)0x0;
    DAT_00c9c2cc = (undefined4 *)0x0;
    PTR_PTR_008e37bc = (undefined *)&PTR_DAT_008e378c;
    DAT_00c9af00 = (undefined4 *)0x0;
  }
  else {
    _Memory = _calloc(1,0x30);
    if (_Memory == (undefined4 *)0x0) {
      return 1;
    }
    puVar4 = _malloc(4);
    if (puVar4 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
      _free(_Memory);
    }
    *puVar4 = 0;
    if (DAT_00c9af34 == 0) {
      ppuVar22 = &PTR_DAT_008e378c;
      puVar23 = _Memory;
      for (iVar5 = 0xc; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar23 = *ppuVar22;
        ppuVar22 = ppuVar22 + 1;
        puVar23 = puVar23 + 1;
      }
      DAT_00c9c2c8 = (undefined4 *)0x0;
    }
    else {
      DAT_00c9c2c8 = _malloc(4);
      if (DAT_00c9c2c8 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
        _free(_Memory);
      }
      *DAT_00c9c2c8 = 0;
      uVar3 = DAT_00c9af60;
      iVar5 = FUN_00835996(1,DAT_00c9af60,0x15,_Memory + 3);
      iVar6 = FUN_00835996(1,uVar3,0x14,_Memory + 4);
      iVar7 = FUN_00835996(1,uVar3,0x16,_Memory + 5);
      iVar8 = FUN_00835996(1,uVar3,0x17,_Memory + 6);
      iVar9 = FUN_00835996(1,uVar3,0x18,_Memory + 7);
      iVar10 = FUN_00835996(1,uVar3,0x50,_Memory + 8);
      iVar11 = FUN_00835996(1,uVar3,0x51,_Memory + 9);
      iVar12 = FUN_00835996(0,uVar3,0x1a,_Memory + 10);
      iVar13 = FUN_00835996(0,uVar3,0x19,(int)_Memory + 0x29);
      iVar14 = FUN_00835996(0,uVar3,0x54,(int)_Memory + 0x2a);
      iVar15 = FUN_00835996(0,uVar3,0x55,(int)_Memory + 0x2b);
      iVar16 = FUN_00835996(0,uVar3,0x56,_Memory + 0xb);
      iVar17 = FUN_00835996(0,uVar3,0x57,(int)_Memory + 0x2d);
      iVar18 = FUN_00835996(0,uVar3,0x52,(int)_Memory + 0x2e);
      iVar19 = FUN_00835996(0,uVar3,0x53,(int)_Memory + 0x2f);
      if (iVar19 != 0 ||
          (((((((((((((iVar5 != 0 || iVar6 != 0) || iVar7 != 0) || iVar8 != 0) || iVar9 != 0) ||
                  iVar10 != 0) || iVar11 != 0) || iVar12 != 0) || iVar13 != 0) || iVar14 != 0) ||
             iVar15 != 0) || iVar16 != 0) || iVar17 != 0) || iVar18 != 0)) {
        FUN_00830068(_Memory);
                    /* WARNING: Subroutine does not return */
        _free(_Memory);
      }
      pcVar20 = (char *)_Memory[7];
      while (*pcVar20 != '\0') {
        cVar2 = *pcVar20;
        if ((cVar2 < '0') || ('9' < cVar2)) {
          pcVar21 = pcVar20;
          if (cVar2 != ';') goto LAB_00830314;
          do {
            pcVar1 = pcVar21 + 1;
            *pcVar21 = *pcVar1;
            pcVar21 = pcVar1;
          } while (*pcVar1 != '\0');
        }
        else {
          *pcVar20 = cVar2 + -0x30;
LAB_00830314:
          pcVar20 = pcVar20 + 1;
        }
      }
    }
    *_Memory = *(undefined4 *)PTR_PTR_008e37bc;
    _Memory[1] = *(undefined4 *)(PTR_PTR_008e37bc + 4);
    _Memory[2] = *(undefined4 *)(PTR_PTR_008e37bc + 8);
    PTR_PTR_008e37bc = (undefined *)_Memory;
    DAT_00c9af00 = _Memory;
    DAT_00c9c2cc = puVar4;
  }
  return 0;
}

