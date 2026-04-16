/*
 * Decompiled function
 * Entry address: 0x116429a
 * Signature: undefined __ld12cvt(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __IsZeroMan @ 0x1164206 | (global)
 * CALLEE: __CopyMan @ 0x11641eb | (global)
 * CALLEE: __RoundMan @ 0x1164179 | (global)
 * CALLEE: __ShrMan @ 0x116421f | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: ushort | ushort
 * TYPE: uint | uint
 */

/* Library Function - Single Match
    __ld12cvt
   
   Library: Visual Studio 2003 Release */

undefined4 __ld12cvt(ushort *param_1,uint *param_2,int *param_3)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined1 auStack_1c [12];
  uint uStack_10;
  uint uStack_c;
  int iStack_8;
  
  uVar1 = param_1[5];
  uStack_10 = *(uint *)(param_1 + 3);
  uStack_c = *(uint *)(param_1 + 1);
  iStack_8 = (uint)*param_1 << 0x10;
  uVar4 = uVar1 & 0x7fff;
  iVar5 = uVar4 - 0x3fff;
  if (iVar5 == -0x3fff) {
    iVar5 = 0;
    iVar2 = __IsZeroMan();
    if (iVar2 != 0) {
LAB_011643b2:
      uVar3 = 0;
      goto LAB_011643b4;
    }
    uStack_10 = 0;
    uStack_c = 0;
  }
  else {
    __CopyMan(auStack_1c,&uStack_10);
    iVar2 = __RoundMan(&uStack_10,param_3[2]);
    if (iVar2 != 0) {
      iVar5 = uVar4 - 0x3ffe;
    }
    iVar2 = param_3[1];
    if (iVar5 < iVar2 - param_3[2]) {
      uStack_10 = 0;
      uStack_c = 0;
    }
    else {
      if (iVar2 < iVar5) {
        if (*param_3 <= iVar5) {
          uStack_c = 0;
          iStack_8 = 0;
          uStack_10 = 0x80000000;
          __ShrMan(&uStack_10,param_3[3]);
          iVar5 = param_3[5] + *param_3;
          uVar3 = 1;
          goto LAB_011643b4;
        }
        uStack_10 = uStack_10 & 0x7fffffff;
        iVar5 = param_3[5] + iVar5;
        __ShrMan(&uStack_10,param_3[3]);
        goto LAB_011643b2;
      }
      __CopyMan(&uStack_10,auStack_1c);
      __ShrMan(&uStack_10,iVar2 - iVar5);
      __RoundMan(&uStack_10,param_3[2]);
      __ShrMan(&uStack_10,param_3[3] + 1);
    }
  }
  iVar5 = 0;
  uVar3 = 2;
LAB_011643b4:
  uStack_10 = iVar5 << (0x1fU - (char)param_3[3] & 0x1f) |
              -(uint)((uVar1 & 0x8000) != 0) & 0x80000000 | uStack_10;
  if (param_3[4] == 0x40) {
    param_2[1] = uStack_10;
    *param_2 = uStack_c;
  }
  else if (param_3[4] == 0x20) {
    *param_2 = uStack_10;
  }
  return uVar3;
}

