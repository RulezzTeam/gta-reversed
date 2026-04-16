/*
 * Decompiled function
 * Entry address: 0x1157470
 * Signature: undefined FUN_01157470(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01159360 @ 0x1159360 | (global)
 * CALLEE: FUN_01158b10 @ 0x1158b10 | (global)
 * CALLEE: FUN_01156d60 @ 0x1156d60 | (global)
 * CALLEE: FUN_01156ba0 @ 0x1156ba0 | (global)
 * CALLEE: FUN_01156ce0 @ 0x1156ce0 | (global)
 * CALLEE: _memmove @ 0x115be10 | (global)
 * CALLEE: FUN_01159b90 @ 0x1159b90 | (global)
 * CALLEE: FUN_01156e30 @ 0x1156e30 | (global)
 * CALLEE: FUN_01156ea0 @ 0x1156ea0 | (global)
 * CALLEE: FUN_01156c70 @ 0x1156c70 | (global)
 * CALLEE: FUN_01159460 @ 0x1159460 | (global)
 * CALLEE: FUN_011584f0 @ 0x11584f0 | (global)
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: uint * | uint
 * TYPE: void * | void
 */

int FUN_01157470(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  undefined4 uVar5;
  void *unaff_ESI;
  undefined4 *puVar6;
  undefined4 auStack_40 [3];
  char cStack_34;
  
  iVar1 = param_1;
  uVar5 = param_2;
  if ((*(int *)(param_1 + 8) == 2) && (*(int *)(param_1 + 0xc) == 0)) {
    FUN_01159360(param_1,3);
    uVar5 = param_2;
    iVar2 = FUN_01158b10(iVar1,param_2);
    if (iVar2 == 0) goto LAB_011574a1;
    FUN_01159360(iVar1,2);
  }
  if (*(int *)(iVar1 + 8) == 3) {
    iVar2 = FUN_01158b10(iVar1,uVar5);
    if (iVar2 != 0) {
      if (iVar2 != -0xc) {
        return iVar2;
      }
      return -0x7ffff6fc;
    }
LAB_011574a1:
    *(undefined4 *)(iVar1 + 0xc) = 0xff;
    return 0;
  }
  if (*(int *)(iVar1 + 0xc) != 0xda) {
    if (*(int *)(iVar1 + 0xc) == 0x10) goto LAB_01157651;
    iVar2 = FUN_01156d60(iVar1);
    if (iVar2 == 0) {
      if (*(char *)((int)unaff_ESI + 0xf) != '\x02') {
        return -0x7fffeffc;
      }
      *(undefined4 *)(iVar1 + 0xc) = 0xcd;
      return 0;
    }
    puVar6 = auStack_40;
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
    }
    FUN_01156ba0(iVar1,auStack_40);
    if (cStack_34 != ' ') {
      if (cStack_34 == '\x11') {
        *(undefined4 *)(iVar1 + 0xc) = 0;
        return -0x7ffff6ff;
      }
      if (cStack_34 == '\x02') {
        *(undefined4 *)(iVar1 + 0xc) = 0;
        return -0x7ffff6fe;
      }
      goto LAB_01157651;
    }
  }
  iVar2 = FUN_01156ce0(iVar1);
  if (iVar2 == 0) {
    iVar2 = 0;
    while ((((((*(char *)(iVar2 + (int)unaff_ESI) != '\0' ||
               (*(char *)(iVar2 + 1 + (int)unaff_ESI) != -1)) ||
              (*(char *)(iVar2 + 2 + (int)unaff_ESI) != -1)) ||
             (((*(char *)(iVar2 + 3 + (int)unaff_ESI) != -1 ||
               (*(char *)(iVar2 + 4 + (int)unaff_ESI) != -1)) ||
              ((*(char *)(iVar2 + 5 + (int)unaff_ESI) != -1 ||
               ((*(char *)(iVar2 + 6 + (int)unaff_ESI) != -1 ||
                (*(char *)(iVar2 + 7 + (int)unaff_ESI) != -1)))))))) ||
            (*(char *)(iVar2 + 8 + (int)unaff_ESI) != -1)) ||
           (((*(char *)(iVar2 + 9 + (int)unaff_ESI) != -1 ||
             (*(char *)(iVar2 + 10 + (int)unaff_ESI) != -1)) ||
            (*(char *)(iVar2 + 0xb + (int)unaff_ESI) != '\0'))))) {
      iVar2 = iVar2 + 1;
      if (0x92f < iVar2) {
        *(undefined4 *)(iVar1 + 0xc) = 0;
        return -0x7ffff700;
      }
    }
    _memmove(unaff_ESI,(void *)(iVar2 + (int)unaff_ESI),0x930);
    puVar3 = (uint *)((int)unaff_ESI + 0xc);
    iVar2 = (int)&DAT_01422f80 - (int)puVar3;
    iVar4 = 0x249;
    do {
      *puVar3 = *puVar3 ^ *(uint *)(iVar2 + (int)puVar3);
      puVar3 = puVar3 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    if (*(char *)((int)unaff_ESI + 0xf) != '\x02') {
      return -0x7fffeffc;
    }
    *(undefined4 *)(iVar1 + 0xc) = 0xda;
    return 0;
  }
  puVar6 = auStack_40;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar6 = 0;
    puVar6 = puVar6 + 1;
  }
  if (*(int *)(iVar1 + 8) == 1) {
    FUN_01159b90(iVar1,auStack_40);
  }
  else if (*(int *)(iVar1 + 8) == 2) {
    FUN_01159460(iVar1,auStack_40);
  }
  else {
    FUN_011584f0(iVar1,auStack_40);
  }
LAB_01157651:
  param_1 = 0;
  iVar4 = FUN_01156e30(&param_1);
  iVar2 = param_1;
  if (((iVar4 == 0) && (0 < param_1)) && (iVar4 = FUN_01156ea0(iVar1,0x930), iVar4 == 0)) {
    iVar4 = FUN_01156c70(iVar1);
    if (iVar4 == 0) {
      FUN_01156ea0(iVar1,iVar2);
      *(undefined4 *)(iVar1 + 0xc) = 0x10;
      return 0;
    }
    FUN_01156ea0(iVar1,iVar2);
  }
  *(undefined4 *)(iVar1 + 0xc) = 0;
  return -0x7ffff6fd;
}

