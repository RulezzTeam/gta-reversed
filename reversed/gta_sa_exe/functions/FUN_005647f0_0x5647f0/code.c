/*
 * Decompiled function
 * Entry address: 0x5647f0
 * Signature: undefined FUN_005647f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_004067d8 @ 0x546ff0 | (global)
 * CALLEE: FUN_0059ad70 @ 0x59ad70 | (global)
 * CALLEE: FUN_0054ef40 @ 0x54ef40 | (global)
 * CALLEE: FUN_00532b00 @ 0x532b00 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00542860 @ 0x542860 | (global)
 * CALLEE: FUN_00542800 @ 0x542800 | (global)
 * TYPE: int | int
 * TYPE: byte | byte
 */

void FUN_005647f0(void)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  
  piVar1 = DAT_00b74494;
  iVar7 = DAT_00b74494[2];
  if (iVar7 != 0) {
    iVar4 = iVar7 * 0xa18;
    do {
      iVar5 = iVar7 + -1;
      iVar7 = iVar7 + -1;
      iVar4 = iVar4 + -0xa18;
      if (((-1 < *(char *)(iVar5 + piVar1[1])) && (iVar5 = *piVar1 + iVar4, iVar5 != 0)) &&
         (*(int *)(iVar5 + 0xfc) != 0)) {
        *(int *)(iVar5 + 0x128) = *(int *)(iVar5 + 0xfc);
        thunk_FUN_004067d8();
        if (*(int *)(iVar5 + 0x18) != 0) {
          iVar3 = *(int *)(*(int *)(iVar5 + 0x18) + 4) + 0x10;
          if (*(int *)(iVar5 + 0x14) == 0) {
            FUN_0054ef40(iVar3);
          }
          else {
            FUN_0059ad70(iVar3);
          }
        }
        FUN_00532b00();
      }
    } while (iVar7 != 0);
  }
  piVar1 = DAT_00b7449c;
  iVar7 = DAT_00b7449c[2];
  if (iVar7 != 0) {
    iVar4 = iVar7 * 0x19c;
    do {
      iVar5 = iVar7 + -1;
      iVar7 = iVar7 + -1;
      iVar4 = iVar4 + -0x19c;
      if (((-1 < *(char *)(iVar5 + piVar1[1])) &&
          (piVar6 = (int *)(*piVar1 + iVar4), piVar6 != (int *)0x0)) && (piVar6[0x3f] != 0)) {
        (**(code **)(*piVar6 + 0xc))();
        bVar2 = *(byte *)((int)piVar6 + 0x36) & 7;
        if ((1 < bVar2) && (bVar2 < 5)) {
          FUN_00542860();
        }
        thunk_FUN_004067d8();
        if (piVar6[6] != 0) {
          iVar5 = *(int *)(piVar6[6] + 4) + 0x10;
          if (piVar6[5] == 0) {
            FUN_0054ef40(iVar5);
          }
          else {
            FUN_0059ad70(iVar5);
          }
        }
        FUN_00532b00();
        if (piVar6[6] != 0) {
          iVar5 = *(int *)(piVar6[6] + 4) + 0x10;
          if (piVar6[5] == 0) {
            FUN_0054ef40(iVar5);
          }
          else {
            FUN_0059ad70(iVar5);
          }
        }
        FUN_00532b00();
        (**(code **)(*piVar6 + 8))();
        bVar2 = *(byte *)((int)piVar6 + 0x36) & 7;
        if ((((bVar2 != 1) && (bVar2 != 5)) && ((piVar6[7] & 4U) == 0)) &&
           ((piVar6[7] & 0x40000U) == 0)) {
          FUN_00542800();
        }
      }
    } while (iVar7 != 0);
  }
  return;
}

