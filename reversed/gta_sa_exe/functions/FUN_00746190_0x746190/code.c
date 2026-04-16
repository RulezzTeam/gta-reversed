/*
 * Decompiled function
 * Entry address: 0x746190
 * Signature: undefined FUN_00746190(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f2c00 @ 0x7f2c00 | (global)
 * CALLEE: FUN_007f2c30 @ 0x7f2c30 | (global)
 * CALLEE: FUN_007f2c60 @ 0x7f2c60 | (global)
 * CALLEE: ? @ (const, 0x48, 4) | (global)
 * CALLEE: ? @ 0x8582cc | (global)
 * CALLEE: FUN_007f2c90 @ 0x7f2c90 | (global)
 * CALLEE: thunk_FUN_00402012 @ 0x745af0 | (global)
 * CALLEE: FUN_007f2cf0 @ 0x7f2cf0 | (global)
 * CALLEE: FUN_007f2d50 @ 0x7f2d50 | (global)
 * CALLEE: FUN_007460a0 @ 0x7460a0 | (global)
 * CALLEE: FUN_007f8580 @ 0x7f8580 | (global)
 * CALLEE: FUN_007f84f0 @ 0x7f84f0 | (global)
 * CALLEE: FUN_007f2cc0 @ 0x7f2cc0 | (global)
 * CALLEE: ? @ 0x8582f4 | (global)
 * TYPE: typedef INT_PTR int | typedef INT_PTR int
 * TYPE: undefined8 | undefined8
 * TYPE: int | int
 * TYPE: typedef HWND HWND__ * | typedef HWND HWND__
 * TYPE: byte | byte
 * TYPE: typedef HINSTANCE HINSTANCE__ * | typedef HINSTANCE HINSTANCE__
 * TYPE: undefined * | undefined
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc17054 | DAT_00c17054 | read | type:— | value:../../data/globals/DAT_00c17054/code.c | xrefs:../../data/globals/DAT_00c17054/references.md
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00746190(void)

{
  undefined8 uVar1;
  INT_PTR IVar2;
  HWND hWndParent;
  int iVar3;
  undefined *puVar4;
  HINSTANCE pHStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  byte bStack_c;
  
  hWndParent = (HWND)pHStack_1c;
  if (DAT_00c920fc == 0) {
    hWndParent = (HWND)*DAT_00c17054;
    pHStack_1c = (HINSTANCE)DAT_00c17054[1];
    DAT_00c920f0 = FUN_007f2c00();
    if (DAT_00c920f0 == 0) {
      return 0;
    }
    if (0x10 < DAT_00c920f0) {
      DAT_00c920f0 = 0x10;
    }
    iVar3 = 0;
    if (0 < DAT_00c920f0) {
      puVar4 = &DAT_00c8cfc0;
      do {
        FUN_007f2c30(puVar4,iVar3);
        iVar3 = iVar3 + 1;
        puVar4 = puVar4 + 0x50;
      } while (iVar3 < DAT_00c920f0);
    }
    DAT_00c920f4 = FUN_007f2c60();
    uVar1 = rdtsc();
    DAT_00c92104 = (undefined4)((ulonglong)uVar1 >> 0x20);
    DAT_00c92108 = (undefined4)uVar1;
  }
  if (DAT_00c920f0 < 2) {
    DAT_00c92118 = 0;
    iVar3 = FUN_007f2c90(DAT_00c920f4);
    if (iVar3 == 0) {
      return 0;
    }
    if (DAT_00c920fc == 0) {
      iVar3 = thunk_FUN_00402012();
      if ((*(int *)(iVar3 + DAT_00ba6820 * 4) == 0) || (DAT_00ba6820 == 0)) {
        while( true ) {
          iVar3 = FUN_007f2cc0();
          if (iVar3 <= DAT_008d6220) {
            MessageBoxA((HWND)0x0,"Cannot find 800x600x32 video mode","GTA: San Andreas",0);
            return 0;
          }
          FUN_007f2cf0(&iStack_18,DAT_008d6220);
          if ((DAT_008d6218 == 0) ||
             ((((iStack_18 == 800 && (iStack_14 == 600)) && (iStack_10 == 0x20)) &&
              ((bStack_c & 1) != 0)))) break;
          DAT_008d6220 = DAT_008d6220 + 1;
        }
      }
      else {
        _DAT_00ba681c = DAT_00ba6820;
        DAT_008d6220 = DAT_00ba6820;
      }
    }
  }
  else {
    DAT_00c92118 = 1;
    if ((DAT_00c920fc == 0) &&
       (IVar2 = DialogBoxParamA(pHStack_1c,(LPCSTR)0x68,hWndParent,(DLGPROC)&LAB_00745e50,0),
       IVar2 == 0)) {
      return 0;
    }
    iVar3 = FUN_007f2c90(DAT_00c920f4);
    if (iVar3 == 0) {
      return 0;
    }
  }
  FUN_007f2cf0(&iStack_18,DAT_008d6220);
  _DAT_00ba679c = 0;
  iVar3 = FUN_007f2d50(DAT_008d6220);
  if (iVar3 == 0) {
    return 0;
  }
  if ((bStack_c & 1) != 0) {
    iVar3 = FUN_007460a0(iStack_18,iStack_14,iStack_10);
    if (iVar3 != -1) {
      FUN_007f8580(iVar3);
    }
    if ((bStack_c & 1) != 0) {
      DAT_00c17044 = iStack_18;
      DAT_00c17048 = iStack_14;
      DAT_00c17054[2] = 1;
    }
  }
  FUN_007f84f0(DAT_00ba6810);
  return 1;
}

