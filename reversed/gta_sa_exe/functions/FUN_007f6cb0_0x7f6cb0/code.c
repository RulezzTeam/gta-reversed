/*
 * Decompiled function
 * Entry address: 0x7f6cb0
 * Signature: undefined FUN_007f6cb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x8582f0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: /WinDef.h/tagRECT
pack()
Structure tagRECT {
   0   LONG   4   left   ""
   4   LONG   4   top   ""
 | /WinDef.h/tagRECT
pack()
Structure tagRECT {
   0   LONG   4   left   ""
   4   LONG   4   top   ""
   8   LONG   4   right   ""
   12   LONG   4   bottom   ""
}
Length: 16 Alignment: 4
 * TYPE: uint | uint
 * TYPE: int | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc97c20 | DAT_00c97c20 | read | type:— | value:../../data/globals/DAT_00c97c20/code.c | xrefs:../../data/globals/DAT_00c97c20/references.md
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007f6cb0(uint *param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int unaff_EBX;
  uint uVar4;
  tagRECT tStack_10;
  
  if ((param_2 & 1) == 0) {
    DAT_00c9c060 = 1;
    _DAT_00c9c04c = 1;
    _DAT_00c9c070 = 0;
    DAT_00c9c074 = 0x80000000;
    GetWindowRect(DAT_00c97c1c,&tStack_10);
    _DAT_00c9c058 = 3;
    DAT_00c9c040 = (uint)(tStack_10.right == tStack_10.left);
    DAT_00c9c044 = (uint)(tStack_10.bottom == tStack_10.top);
    uVar4 = param_3;
  }
  else {
    DAT_00c9c060 = 0;
    _DAT_00c9c04c = 1;
    _DAT_00c9c070 = param_1[2];
    if (DAT_008e243c <= _DAT_00c9c070) {
      _DAT_00c9c070 = DAT_008e243c;
    }
    DAT_00c9c074 = 0x80000000;
    DAT_00c9c040 = *param_1;
    DAT_00c9c044 = param_1[1];
    _DAT_00c9c058 = 2;
    uVar4 = param_1[3];
  }
  uVar2 = uVar4;
  if (uVar4 == 0x16) {
    iVar1 = (**(code **)(*DAT_00c97c20 + 0x24))
                      (DAT_00c97c20,DAT_00c97c24,DAT_008e2428,0x16,0x15,DAT_00c9c060);
    uVar2 = (iVar1 < 0) + 0x15;
  }
  _DAT_00c9c064 = 1;
  switch(uVar2) {
  case 0x15:
  case 0x16:
  case 0x23:
    DAT_00c9befc = 0x20;
    break;
  case 0x17:
  case 0x18:
  case 0x19:
    DAT_00c9befc = 0x10;
    break;
  default:
    DAT_00c9befc = 0;
  }
  DAT_00c9c048 = uVar2;
  if (DAT_00c9befc != 0x20) goto LAB_007f6e53;
  iVar1 = (**(code **)(*DAT_00c97c20 + 0x28))(DAT_00c97c20,DAT_00c97c24,DAT_008e2428,uVar4,2,1,0x4b)
  ;
  if ((iVar1 == 0) &&
     (iVar1 = (**(code **)(*DAT_00c97c20 + 0x30))
                        (DAT_00c97c20,DAT_00c97c24,DAT_008e2428,uVar4,DAT_00c9c048,0x4b), iVar1 == 0
     )) {
    DAT_00c9c068 = 0x4b;
LAB_007f6e4d:
    DAT_00c97c3c = 1;
LAB_007f6e53:
    if (DAT_00c9befc != 0x10) goto LAB_007f6ffd;
  }
  else {
    iVar1 = (**(code **)(*DAT_00c97c20 + 0x28))
                      (DAT_00c97c20,DAT_00c97c24,DAT_008e2428,uVar4,2,1,0x4f);
    if ((iVar1 == 0) &&
       (iVar1 = (**(code **)(*DAT_00c97c20 + 0x30))
                          (DAT_00c97c20,DAT_00c97c24,DAT_008e2428,uVar4,DAT_00c9c048,0x4f),
       iVar1 == 0)) {
      DAT_00c9c068 = 0x4f;
      goto LAB_007f6e4d;
    }
    iVar1 = (**(code **)(*DAT_00c97c20 + 0x28))
                      (DAT_00c97c20,DAT_00c97c24,DAT_008e2428,uVar4,2,1,0x47);
    if ((iVar1 == 0) &&
       (iVar1 = (**(code **)(*DAT_00c97c20 + 0x30))
                          (DAT_00c97c20,DAT_00c97c24,DAT_008e2428,uVar4,DAT_00c9c048,0x47),
       iVar1 == 0)) {
      DAT_00c9c068 = 0x47;
      DAT_00c97c3c = 0;
      goto LAB_007f6e53;
    }
    iVar1 = (**(code **)(*DAT_00c97c20 + 0x28))
                      (DAT_00c97c20,DAT_00c97c24,DAT_008e2428,uVar4,2,1,0x4d);
    if ((iVar1 == 0) &&
       (iVar1 = (**(code **)(*DAT_00c97c20 + 0x30))
                          (DAT_00c97c20,DAT_00c97c24,DAT_008e2428,uVar4,DAT_00c9c048,0x4d),
       iVar1 == 0)) {
      DAT_00c9c068 = 0x4d;
      DAT_00c97c3c = 0;
      goto LAB_007f6e53;
    }
    DAT_00c9befc = 0x10;
  }
  iVar1 = (**(code **)(*DAT_00c97c20 + 0x28))(DAT_00c97c20,DAT_00c97c24,DAT_008e2428,uVar4,2,1,0x49)
  ;
  if ((iVar1 == 0) &&
     (iVar1 = (**(code **)(*DAT_00c97c20 + 0x30))
                        (DAT_00c97c20,DAT_00c97c24,DAT_008e2428,uVar4,DAT_00c9c048,0x49), iVar1 == 0
     )) {
    DAT_00c9c068 = 0x49;
    DAT_00c97c3c = 1;
  }
  else {
    DAT_00c9c068 = 0x50;
    DAT_00c97c3c = 0;
  }
LAB_007f6ffd:
  DAT_00c9c050 = 0;
  DAT_00c9c054 = 0;
  if ((1 < DAT_008e2430) || (1 < DAT_008e2438)) {
    param_2 = 0;
    iVar1 = DAT_008e2428;
    iVar3 = (**(code **)(*DAT_00c97c20 + 0x2c))
                      (DAT_00c97c20,DAT_00c97c24,DAT_008e2428,DAT_00c9c048,DAT_00c9c060,DAT_008e2430
                       ,&param_2);
    if ((iVar3 < 0) || (unaff_EBX == 0)) {
      iVar3 = (**(code **)(*DAT_00c97c20 + 0x2c))
                        (DAT_00c97c20,DAT_00c97c24,DAT_008e2428,DAT_00c9c048,DAT_00c9c060,1,
                         &stack0xffffffec);
      if ((-1 < iVar3) && (iVar1 != 0)) {
        DAT_00c9c054 = DAT_008e2438 - 2;
        if (iVar1 - 1U < DAT_008e2438 - 2) {
          DAT_00c9c054 = iVar1 - 1U;
        }
        DAT_00c9c050 = 1;
        _DAT_00c9c058 = 1;
        return;
      }
    }
    else {
      DAT_00c9c054 = unaff_EBX + -1;
      DAT_00c9c050 = DAT_008e2430;
    }
    if (DAT_00c9c050 != 0) {
      _DAT_00c9c058 = 1;
    }
  }
  return;
}

