/*
 * Decompiled function
 * Entry address: 0x82fe68
 * Signature: undefined FUN_0082fe68(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _free @ 0x82413f | (global)
 * CALLEE: _calloc @ 0x824416 | (global)
 * CALLEE: _malloc @ 0x824257 | (global)
 * CALLEE: FUN_00835996 @ 0x835996 | (global)
 * CALLEE: FUN_0082fe09 @ 0x82fe09 | (global)
 * TYPE: char * | char
 * TYPE: undefined * * | undefined
 * TYPE: int | int
 * TYPE: undefined2 | undefined2
 * TYPE: undefined4 * | undefined4
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc9c2cc | DAT_00c9c2cc | read | type:— | value:../../data/globals/DAT_00c9c2cc/code.c | xrefs:../../data/globals/DAT_00c9c2cc/references.md
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0082fe68(void)

{
  char *pcVar1;
  char cVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  undefined **_Memory;
  char *pcVar9;
  undefined **ppuVar10;
  
  if ((DAT_00c9af38 == 0) && (DAT_00c9af34 == 0)) {
    if (((DAT_00c9c2cc != (int *)0x0) && (*DAT_00c9c2cc == 0)) &&
       (DAT_00c9c2cc != *(int **)(PTR_DAT_008e2f14 + 0x2c))) {
                    /* WARNING: Subroutine does not return */
      _free(DAT_00c9c2cc);
    }
    DAT_00c9c2d0 = (undefined4 *)0x0;
    DAT_00c9c2cc = (undefined4 *)0x0;
    _Memory = &PTR_DAT_008e378c;
    DAT_00c9af00 = (undefined **)0x0;
    ppuVar10 = DAT_00c9af00;
    puVar4 = DAT_00c9c2cc;
  }
  else {
    _Memory = _calloc(1,0x30);
    if (_Memory == (undefined **)0x0) {
      return 1;
    }
    puVar4 = (undefined4 *)PTR_PTR_008e37bc;
    ppuVar10 = _Memory;
    for (iVar8 = 0xc; iVar8 != 0; iVar8 = iVar8 + -1) {
      *ppuVar10 = (undefined *)*puVar4;
      puVar4 = puVar4 + 1;
      ppuVar10 = ppuVar10 + 1;
    }
    puVar4 = _malloc(4);
    if (puVar4 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
      _free(_Memory);
    }
    *puVar4 = 0;
    if (DAT_00c9af38 == 0) {
      DAT_00c9c2d0 = (undefined4 *)0x0;
      *_Memory = PTR_DAT_008e378c;
      _Memory[1] = PTR_DAT_008e3790;
      _Memory[2] = PTR_DAT_008e3794;
    }
    else {
      DAT_00c9c2d0 = _malloc(4);
      if (DAT_00c9c2d0 == (undefined4 *)0x0) {
LAB_0082ff73:
                    /* WARNING: Subroutine does not return */
        _free(_Memory);
      }
      *DAT_00c9c2d0 = 0;
      uVar3 = DAT_00c9af66;
      iVar8 = FUN_00835996(1,DAT_00c9af66,0xe,_Memory);
      iVar5 = FUN_00835996(1,uVar3,0xf,_Memory + 1);
      iVar6 = FUN_00835996(1,uVar3,0x10,_Memory + 2);
      if (iVar6 != 0 || (iVar8 != 0 || iVar5 != 0)) {
        FUN_0082fe09(_Memory);
        goto LAB_0082ff73;
      }
      pcVar7 = _Memory[2];
      while (*pcVar7 != '\0') {
        cVar2 = *pcVar7;
        if ((cVar2 < '0') || ('9' < cVar2)) {
          pcVar9 = pcVar7;
          if (cVar2 != ';') goto LAB_0082ff9f;
          do {
            pcVar1 = pcVar9 + 1;
            *pcVar9 = *pcVar1;
            pcVar9 = pcVar1;
          } while (*pcVar1 != '\0');
        }
        else {
          *pcVar7 = cVar2 + -0x30;
LAB_0082ff9f:
          pcVar7 = pcVar7 + 1;
        }
      }
    }
    ppuVar10 = _Memory;
    if (((DAT_00c9c2cc != (int *)0x0) && (*DAT_00c9c2cc == 0)) &&
       (DAT_00c9c2cc != *(int **)(PTR_DAT_008e2f14 + 0x2c))) {
                    /* WARNING: Subroutine does not return */
      _free(DAT_00c9c2cc);
    }
  }
  DAT_00c9c2cc = puVar4;
  DAT_00c9af00 = ppuVar10;
  _DAT_008e37d8 = 1;
  DAT_008e37d4 = **_Memory;
  PTR_PTR_008e37bc = (undefined *)_Memory;
  return 0;
}

