/*
 * Decompiled function
 * Entry address: 0x4d7aa0
 * Signature: undefined FUN_004d7aa0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined * | undefined
 * TYPE: int * | int
 * TYPE: undefined1 | undefined1
 * TYPE: char | char
 */

undefined1 FUN_004d7aa0(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  char unaff_BL;
  undefined1 uVar3;
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int *piStack_20;
  undefined *puStack_1c;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  undefined *puStack_10;
  undefined4 *puStack_c;
  
  piVar1 = (int *)(param_2 * 100);
  uVar3 = 0;
  if (((*(int *)(in_ECX + 8) != 0) &&
      (puStack_14 = *(undefined4 **)(in_ECX + 0xc), puStack_14 != (undefined4 *)0x0)) &&
     (DAT_00b60660 == '\x01')) {
    puStack_c = &param_2;
    puStack_10 = &DAT_00859340;
    param_2 = 0;
    uStack_18 = 0x4d7ae1;
    iVar2 = (**(code **)*puStack_14)();
    if (-1 < iVar2) {
      uStack_18 = 4;
      puStack_1c = &DAT_008ac198 + unaff_BL * 4;
      piStack_20 = (int *)0x0;
      uStack_24 = 0;
      uStack_28 = 2;
      puStack_2c = &DAT_0085efdc;
      iVar2 = (**(code **)(*piVar1 + 0x10))(piVar1);
      uVar3 = 0;
      if (-1 < iVar2) {
        iVar2 = (**(code **)(*piStack_20 + 0x10))(piStack_20,&DAT_0085efdc,5,0,0,&puStack_2c,4);
        if (-1 < iVar2) {
          uVar3 = 1;
        }
      }
      if (piStack_20 != (int *)0x0) {
        (**(code **)(*piStack_20 + 8))(piStack_20);
      }
    }
  }
  return uVar3;
}

