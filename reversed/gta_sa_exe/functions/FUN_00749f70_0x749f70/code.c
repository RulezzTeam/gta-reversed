/*
 * Decompiled function
 * Entry address: 0x749f70
 * Signature: undefined FUN_00749f70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0074a290 @ 0x74a290 | (global)
 * CALLEE: FUN_007effb0 @ 0x7effb0 | (global)
 * CALLEE: FUN_00808740 @ 0x808740 | (global)
 * CALLEE: FUN_00749dc0 @ 0x749dc0 | (global)
 * CALLEE: FUN_0074a520 @ 0x74a520 | (global)
 * CALLEE: FUN_007520d0 @ 0x7520d0 | (global)
 * CALLEE: FUN_00749e60 @ 0x749e60 | (global)
 * CALLEE: FUN_00804ef0 @ 0x804ef0 | (global)
 * CALLEE: FUN_0074a490 @ 0x74a490 | (global)
 * CALLEE: FUN_00807de0 @ 0x807de0 | (global)
 * CALLEE: FUN_00749d40 @ 0x749d40 | (global)
 * CALLEE: FUN_00804f40 @ 0x804f40 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_008088d0 @ 0x8088d0 | (global)
 * CALLEE: FUN_00808820 @ 0x808820 | (global)
 * CALLEE: FUN_007f01a0 @ 0x7f01a0 | (global)
 * CALLEE: FUN_0074a1c0 @ 0x74a1c0 | (global)
 * CALLEE: FUN_00749bb0 @ 0x749bb0 | (global)
 * CALLEE: FUN_007f08a0 @ 0x7f08a0 | (global)
 * CALLEE: FUN_00808770 @ 0x808770 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

int FUN_00749f70(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int iStack_8;
  int iStack_4;
  
  iVar4 = FUN_0074a290();
  if (iVar4 != 0) {
    iStack_8 = iVar4;
    iVar5 = FUN_007effb0(*(undefined4 *)(param_1 + 4));
    *(int *)(iVar4 + 4) = iVar5;
    if (iVar5 == 0) {
      FUN_00808740(&DAT_008d6264,iVar4);
      puVar3 = *(undefined4 **)(iVar4 + 8);
      do {
        if (puVar3 == (undefined4 *)(iVar4 + 8)) break;
        puVar1 = (undefined4 *)*puVar3;
        puVar2 = puVar3 + -0x10;
        FUN_00749dc0(puVar2);
        puVar3 = puVar1;
      } while (puVar2 != (undefined4 *)0x0);
      puVar3 = *(undefined4 **)(iVar4 + 0x10);
      do {
        if (puVar3 == (undefined4 *)(iVar4 + 0x10)) break;
        puVar2 = (undefined4 *)*puVar3;
        iVar5 = (int)puVar3 + (-4 - DAT_00c924dc);
        FUN_0074a520(puVar3[-1],iVar5);
        FUN_007520d0(iVar5);
        puVar3 = puVar2;
      } while (iVar5 != 0);
    }
    else {
      iStack_4 = 1;
      puVar3 = *(undefined4 **)(param_1 + 8);
      while (puVar3 != (undefined4 *)(param_1 + 8)) {
        puVar2 = (undefined4 *)*puVar3;
        iVar4 = FUN_00749e60(puVar3 + -0x10);
        if (iVar4 == 0) {
          iStack_4 = 0;
          iVar4 = iStack_8;
          break;
        }
        if (puVar3[-0xf] == 0) {
          FUN_00808740(&DAT_008d624c,iVar4);
          if (*(int *)(iVar4 + 0x14) != 0) {
            FUN_00807de0(*(int *)(iVar4 + 0x14));
          }
          FUN_00749d40(iVar4,0,0);
          FUN_00804f40(iVar4);
          (**(code **)(DAT_00c97b24 + 0x148))(*(undefined4 *)(DAT_00c924ac + DAT_00c97b24),iVar4);
          uStack_14 = 2;
          uStack_10 = FUN_008088d0(5);
          FUN_00808820(&uStack_14);
          iVar4 = iStack_8;
          break;
        }
        FUN_00804ef0(iVar4,*(undefined4 *)(puVar3[-0xf] + 0xa0));
        *(byte *)(iVar4 + 3) = *(byte *)(iVar4 + 3) | 1;
        FUN_0074a490(iStack_8,iVar4);
        puVar3 = puVar2;
        iVar4 = iStack_8;
      }
      FUN_007f01a0(*(undefined4 *)(param_1 + 4));
      if (iStack_4 != 0) {
        *(undefined4 *)(iVar4 + 0x28) = *(undefined4 *)(param_1 + 0x28);
        FUN_00808770(&DAT_008d6264,iVar4,param_1);
        return iVar4;
      }
      FUN_00808740(&DAT_008d6264,iVar4);
      puVar3 = *(undefined4 **)(iVar4 + 8);
      do {
        if (puVar3 == (undefined4 *)(iVar4 + 8)) break;
        puVar1 = (undefined4 *)*puVar3;
        puVar2 = puVar3 + -0x10;
        FUN_00749dc0(puVar2);
        puVar3 = puVar1;
      } while (puVar2 != (undefined4 *)0x0);
      puVar3 = *(undefined4 **)(iVar4 + 0x10);
      do {
        if (puVar3 == (undefined4 *)(iVar4 + 0x10)) break;
        puVar2 = (undefined4 *)*puVar3;
        iVar5 = FUN_0074a1c0((int)puVar3 + (-4 - DAT_00c924dc),0);
        puVar3 = puVar2;
      } while (iVar5 != 0);
    }
    FUN_00749bb0(iVar4,&LAB_0074a200,0);
    if (*(int *)(iVar4 + 4) != 0) {
      FUN_007f08a0(*(int *)(iVar4 + 4));
    }
    (**(code **)(DAT_00c97b24 + 0x148))(*(undefined4 *)(DAT_00c924ac + 4 + DAT_00c97b24),iVar4);
  }
  return 0;
}

