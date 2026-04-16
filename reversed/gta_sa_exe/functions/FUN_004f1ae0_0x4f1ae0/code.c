/*
 * Decompiled function
 * Entry address: 0x4f1ae0
 * Signature: undefined FUN_004f1ae0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: undefined3 | undefined3
 * TYPE: int * | int
 * TYPE: undefined1 * | undefined1
 */

/* WARNING: Removing unreachable block (ram,0x004f1bf9) */

uint FUN_004f1ae0(void)

{
  undefined4 in_EAX;
  undefined3 uVar2;
  uint uVar1;
  undefined3 extraout_var;
  int in_ECX;
  int *piVar3;
  int *piVar4;
  int *piStack_7c;
  int *piStack_78;
  undefined4 uStack_74;
  int *piStack_70;
  undefined1 *puStack_6c;
  int *piStack_68;
  undefined4 uStack_64;
  undefined4 *puStack_60;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar2 = (undefined3)((uint)in_EAX >> 8);
  if (*(char *)(in_ECX + 0x65) == '\0') {
    uStack_38 = 0x120ced89;
    uStack_18 = 0x120ced89;
    uStack_2c = 0x3132cf06;
    uStack_c = 0x3132cf06;
    uStack_3c = 0;
    uStack_24 = 0;
    uStack_28 = 0;
    uStack_40 = 0x20;
    uStack_34 = 0x41733bf4;
    uStack_30 = 0xb43c32a1;
    uStack_1c = 0;
    uStack_4 = 0;
    uStack_8 = 0;
    uStack_20 = 0x20;
    uStack_14 = 0x41733bf4;
    uStack_10 = 0xb43c32a1;
    if ((*(byte *)(in_ECX + 0x5c) & 1) != 0) {
      puStack_60 = (undefined4 *)0x4f1b68;
      (**(code **)(**(int **)(in_ECX + 8) + 0x48))();
    }
    piStack_68 = *(int **)(in_ECX + 8);
    puStack_60 = &uStack_40;
    uStack_64 = 2;
    puStack_6c = (undefined1 *)0x4f1b82;
    uVar1 = (**(code **)(*piStack_68 + 0x54))();
    if ((int)uVar1 < 0) {
      return uVar1 & 0xffffff00;
    }
    piStack_7c = *(int **)(in_ECX + 8);
    puStack_6c = &stack0xffffffa4;
    piStack_70 = (int *)&DAT_008592d0;
    uStack_74 = 0;
    piStack_78 = (int *)&DAT_008593b0;
    (**(code **)(*piStack_7c + 0x5c))();
    (**(code **)(*piStack_70 + 0xc))(piStack_70,&DAT_008cba70);
    (**(code **)(*piStack_78 + 8))(piStack_78);
    piVar4 = (int *)&DAT_008592d0;
    piVar3 = (int *)&DAT_008593b0;
    (**(code **)(**(int **)(in_ECX + 8) + 0x5c))
              (*(int **)(in_ECX + 8),&DAT_008593b0,1,&DAT_008592d0,&piStack_7c);
    (**(code **)(*piVar4 + 0xc))(piVar4);
    (**(code **)(*piVar3 + 8))(piVar3);
    *(undefined1 *)(in_ECX + 0x65) = 1;
    uVar2 = extraout_var;
  }
  return CONCAT31(uVar2,1);
}

