/*
 * Decompiled function
 * Entry address: 0x76ec4d
 * Signature: undefined FUN_0076ec4d(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0076e464 @ 0x76e464 | (global)
 * CALLEE: FUN_00825c29 @ 0x825c29 | (global)
 * CALLEE: FUN_00825bd3 @ 0x825bd3 | (global)
 * CALLEE: FUN_0076e5a5 @ 0x76e5a5 | (global)
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_0076ec4d(int param_1,int param_2,int param_3,undefined4 param_4)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 auStack_1010 [4096];
  int iStack_10;
  undefined1 *puStack_c;
  int *piStack_8;
  
  piStack_8 = (int *)0x76ec5a;
  puVar6 = auStack_1010;
  iStack_10 = 0xffe;
  iVar3 = FUN_0076e464(param_3,&piStack_8);
  if (-1 < iVar3) {
    puVar1 = (uint *)(*(int *)(param_1 + 0x1c) + (int)piStack_8 * 4);
    uVar2 = *puVar1;
    uVar4 = uVar2 & 0xf;
    if (uVar4 == 0xf) {
      piStack_8 = (int *)(param_1 + 8);
      puStack_c = &DAT_008777b8;
      iVar3 = 0xffe;
    }
    else {
      piStack_8 = (int *)(param_1 + 0xc);
      puStack_c = &DAT_00877990;
      if ((((*(uint *)(param_1 + 0x10) == 0) || (uVar4 == 0)) || (*(uint *)(param_1 + 0x10) < uVar4)
          ) || (((uVar2 & 0x10) != 0 && ((uVar2 & 0x20) != 0)))) {
        return 0;
      }
      *puVar1 = uVar2 | 0x20;
      iVar3 = iStack_10;
    }
    if (param_2 != 0) {
      if (*(int *)(param_2 + 0x10) != 0) {
        iVar3 = FUN_00825c29(auStack_1010,0xffe,&DAT_0085c714,*(int *)(param_2 + 0x10));
        if (iVar3 < 0) {
          iVar3 = 0xffe;
        }
        puVar6 = auStack_1010 + iVar3;
        iVar3 = 0xffe - iVar3;
      }
      iVar5 = *(int *)(param_2 + 0x14);
      if (iVar5 == 0) {
        iVar5 = 1;
      }
      iVar5 = FUN_00825c29(puVar6,iVar3,"(%u): ",iVar5);
      if (iVar5 < 0) {
        iVar5 = iVar3;
      }
      puVar6 = puVar6 + iVar5;
      iVar3 = iVar3 - iVar5;
    }
    if (param_3 != 0) {
      iVar5 = FUN_00825c29(puVar6,iVar3,"%s X%u: ",puStack_c,param_3);
      if (iVar5 < 0) {
        iVar5 = iVar3;
      }
      puVar6 = puVar6 + iVar5;
      iVar3 = iVar3 - iVar5;
    }
    iVar5 = FUN_00825bd3(puVar6,iVar3,param_4,&stack0x00000014);
    if (iVar5 < 0) {
      iVar5 = iVar3;
    }
    (puVar6 + iVar5)[1] = 0;
    puVar6[iVar5] = 10;
    *piStack_8 = *piStack_8 + 1;
    iVar3 = FUN_0076e5a5(auStack_1010);
  }
  return iVar3;
}

