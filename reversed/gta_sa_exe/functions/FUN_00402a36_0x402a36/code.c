/*
 * Decompiled function
 * Entry address: 0x402a36
 * Signature: undefined FUN_00402a36(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0xc9e872, 4) | (global)
 * CALLEE: ? @ (ram, 0xc9e87a, 4) | (global)
 * CALLEE: ? @ (ram, 0xc9e86e, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00402a36(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_EDX;
  
  if ((DAT_00c9e1c0 & 2) == 0) {
    iVar1 = (*DAT_00c9e872)(&DAT_00c9e8b4,0xc0000000,3,0,3,0,0);
    if (iVar1 != -1) {
      DAT_00c9e8ae = 0;
      _DAT_00c9e8b0 = 0;
      DAT_00c9e9b2 = iVar1;
      iVar1 = (*DAT_00c9e87a)(iVar1,0x9c402450,&DAT_00c9e8ae,6,&DAT_00c9e8ae,6,&DAT_00c9e9bf,0);
      if (((iVar1 != 0) && (DAT_00c9e8b0 == -0x506)) && (0x3ff < DAT_00c9e8b2)) {
        uVar2 = 0;
        goto LAB_00402b02;
      }
      (*DAT_00c9e86e)(DAT_00c9e9b2);
    }
    DAT_00c9e1c0 = DAT_00c9e1c0 | 2;
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0xffffffff;
  }
LAB_00402b02:
  return CONCAT44(in_EDX,uVar2);
}

