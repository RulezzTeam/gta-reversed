/*
 * Decompiled function
 * Entry address: 0x4d8490
 * Signature: undefined FUN_004d8490(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined2 | undefined2
 */

void FUN_004d8490(void)

{
  int iVar1;
  int in_ECX;
  int *piStack_78;
  undefined1 **ppuStack_74;
  int *piStack_70;
  undefined4 *puStack_6c;
  undefined1 *puStack_68;
  undefined4 *puStack_64;
  undefined1 auStack_54 [28];
  undefined2 uStack_38;
  undefined2 uStack_36;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined2 uStack_2c;
  undefined2 uStack_2a;
  undefined2 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined2 *puStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_c = 0;
  uStack_10 = 0;
  puStack_14 = &uStack_38;
  puStack_64 = (undefined4 *)0x0;
  uStack_4 = 0;
  puStack_68 = auStack_54;
  uStack_36 = 1;
  uStack_38 = 1;
  piStack_70 = *(int **)(in_ECX + 0xda0);
  puStack_6c = &uStack_24;
  uStack_20 = 0x10;
  uStack_18 = 0;
  uStack_24 = 0x24;
  uStack_8 = 0;
  uStack_1c = 0x400;
  uStack_28 = 0;
  uStack_2a = 0x10;
  uStack_34 = 0xac44;
  uStack_30 = 0x15888;
  uStack_2c = 2;
  ppuStack_74 = (undefined1 **)0x4d8530;
  iVar1 = (**(code **)(*piStack_70 + 0xc))();
  if (iVar1 < 0) {
    return;
  }
  ppuStack_74 = &puStack_68;
  piStack_78 = (int *)&DAT_00859390;
  iVar1 = (**(code **)*puStack_64)(puStack_64);
  if (iVar1 < 0) {
    return;
  }
  if (piStack_70 != (int *)0x0) {
    if (ppuStack_74 == (undefined1 **)0x0) goto LAB_004d864d;
    iVar1 = (**(code **)*ppuStack_74)(ppuStack_74,&DAT_00859340,&piStack_78);
    if (iVar1 == 0) {
      puStack_64 = (undefined4 *)0xc4d79f1e;
      puStack_6c = (undefined4 *)0x2;
      puStack_68 = (undefined1 *)0xfffffc18;
      iVar1 = (**(code **)(*piStack_78 + 0x10))(piStack_78,&DAT_0085efec,2,0,0,&puStack_64,0x10);
      if (((-1 < iVar1) &&
          (iVar1 = (**(code **)(*piStack_78 + 0x10))(piStack_78,&DAT_0085efdc,2,0,0,&puStack_6c,4),
          -1 < iVar1)) &&
         (iVar1 = (**(code **)(*piStack_78 + 0x10))(piStack_78,&DAT_0085efdc,5,0,0,&puStack_68,4),
         -1 < iVar1)) {
        *(undefined1 *)(in_ECX + 0xda8) = 1;
      }
      if (piStack_78 != (int *)0x0) {
        (**(code **)(*piStack_78 + 8))(piStack_78);
      }
    }
    if (*(char *)(in_ECX + 0xda8) == '\0') {
      *(undefined1 *)(in_ECX + 0xda8) = 2;
    }
  }
  if (ppuStack_74 != (undefined1 **)0x0) {
    (**(code **)(*ppuStack_74 + 8))(ppuStack_74);
  }
LAB_004d864d:
  ppuStack_74 = (undefined1 **)0x0;
  if (piStack_70 != (int *)0x0) {
    (**(code **)(*piStack_70 + 8))(piStack_70);
  }
  return;
}

