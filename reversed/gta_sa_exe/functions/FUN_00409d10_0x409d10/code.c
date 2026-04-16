/*
 * Decompiled function
 * Entry address: 0x409d10
 * Signature: undefined FUN_00409d10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053cf30 @ 0x53cf30 | (global)
 * CALLEE: FUN_004087e0 @ 0x4087e0 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_005df150 @ 0x5df150 | (global)
 * CALLEE: FUN_00486240 @ 0x486240 | (global)
 * CALLEE: FUN_0059f120 @ 0x59f120 | (global)
 * CALLEE: FUN_00563280 @ 0x563280 | (global)
 * CALLEE: FUN_00565510 @ 0x565510 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00731a00 @ 0x731a00 | (global)
 * CALLEE: FUN_004089a0 @ 0x4089a0 | (global)
 * CALLEE: FUN_00731a70 @ 0x731a70 | (global)
 * CALLEE: FUN_005324a0 @ 0x5324a0 | (global)
 * CALLEE: FUN_004c4b70 @ 0x4c4b70 | (global)
 * CALLEE: FUN_00731850 @ 0x731850 | (global)
 * CALLEE: FUN_004c4b40 @ 0x4c4b40 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: uint | uint
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb74490 | DAT_00b74490 | read | type:— | value:../../data/globals/DAT_00b74490/code.c | xrefs:../../data/globals/DAT_00b74490/references.md
 * GLOBAL: 0xb7449c | DAT_00b7449c | read | type:— | value:../../data/globals/DAT_00b7449c/code.c | xrefs:../../data/globals/DAT_00b7449c/references.md
 * GLOBAL: 0xc8800c | DAT_00c8800c | read | type:— | value:../../data/globals/DAT_00c8800c/code.c | xrefs:../../data/globals/DAT_00c8800c/references.md
 */

void FUN_00409d10(int param_1,char *param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uStack_8;
  int iStack_4;
  
  iVar5 = (&DAT_00a9b0c8)[param_1];
  iVar8 = *(int *)(iVar5 + 4);
  iVar2 = FUN_0053cf30(param_2);
  if (iVar2 == iVar8) {
    if (*(int *)(&DAT_008e4ccc + param_1 * 0x14) != 0) {
      uStack_8 = (&DAT_008e4904)[(uint)(byte)(&DAT_008e4cc7)[param_1 * 0x14] * 0xc] +
                 *(int *)(&DAT_008e4cc8 + param_1 * 0x14);
      iStack_4 = *(int *)(&DAT_008e4ccc + param_1 * 0x14);
      FUN_004087e0(param_1,param_3);
      return;
    }
  }
  if (0 < *(short *)(iVar5 + 8)) {
    iVar8 = DAT_00b74490[2];
    if (iVar8 != 0) {
      iVar2 = iVar8 * 0x7c4;
      do {
        iVar8 = iVar8 + -1;
        iVar2 = iVar2 + -0x7c4;
        if (*(short *)(iVar5 + 8) < 1) break;
        if ((((-1 < *(char *)(iVar8 + DAT_00b74490[1])) &&
             (iVar6 = *DAT_00b74490 + iVar2, iVar6 != 0)) && (*(short *)(iVar6 + 0x22) == param_1))
           && ((cVar1 = FUN_005df8f0(), cVar1 == '\0' && (cVar1 = FUN_005df150(), cVar1 != '\0'))))
        {
          FUN_00486240(iVar6);
        }
      } while (iVar8 != 0);
    }
    iVar8 = DAT_00b7449c[2];
    if (iVar8 != 0) {
      iVar2 = iVar8 * 0x19c;
      do {
        iVar8 = iVar8 + -1;
        iVar2 = iVar2 + -0x19c;
        if (*(short *)(iVar5 + 8) < 1) break;
        if (((-1 < *(char *)(iVar8 + DAT_00b7449c[1])) &&
            (puVar7 = (undefined4 *)(*DAT_00b7449c + iVar2), puVar7 != (undefined4 *)0x0)) &&
           ((*(short *)((int)puVar7 + 0x22) == param_1 && (cVar1 = FUN_0059f120(), cVar1 != '\0'))))
        {
          FUN_00563280(puVar7);
          FUN_00565510(puVar7);
          (**(code **)*puVar7)(1);
        }
      } while (iVar8 != 0);
    }
  }
  iVar8 = *(int *)(iVar5 + 4);
  uVar3 = FUN_0053cf30(param_2);
  *(undefined4 *)(iVar5 + 4) = uVar3;
  iVar5 = 0;
  piVar4 = &DAT_00a9b0cc;
  do {
    iVar2 = piVar4[-1];
    if ((iVar2 != 0) && (*(int *)(iVar2 + 4) == iVar8)) {
      iVar5 = iVar2;
    }
    iVar2 = *piVar4;
    if ((iVar2 != 0) && (*(int *)(iVar2 + 4) == iVar8)) {
      iVar5 = iVar2;
    }
    iVar2 = piVar4[1];
    if ((iVar2 != 0) && (*(int *)(iVar2 + 4) == iVar8)) {
      iVar5 = iVar2;
    }
    iVar2 = piVar4[2];
    if ((iVar2 != 0) && (*(int *)(iVar2 + 4) == iVar8)) {
      iVar5 = iVar2;
    }
    iVar2 = piVar4[3];
    if ((iVar2 != 0) && (*(int *)(iVar2 + 4) == iVar8)) {
      iVar5 = iVar2;
    }
    iVar2 = piVar4[4];
    if ((iVar2 != 0) && (*(int *)(iVar2 + 4) == iVar8)) {
      iVar5 = iVar2;
    }
    iVar2 = piVar4[5];
    if ((iVar2 != 0) && (*(int *)(iVar2 + 4) == iVar8)) {
      iVar5 = iVar2;
    }
    iVar2 = piVar4[6];
    if ((iVar2 != 0) && (*(int *)(iVar2 + 4) == iVar8)) {
      iVar5 = iVar2;
    }
    iVar2 = piVar4[7];
    if ((iVar2 != 0) && (*(int *)(iVar2 + 4) == iVar8)) {
      iVar5 = iVar2;
    }
    iVar2 = piVar4[8];
    if ((iVar2 != 0) && (*(int *)(iVar2 + 4) == iVar8)) {
      iVar5 = iVar2;
    }
    piVar4 = piVar4 + 10;
  } while ((int)piVar4 < 0xa9c06c);
  if ((iVar5 != 0) && (iVar5 = (int)*(short *)(iVar5 + 10), iVar5 != -1)) {
    if (*(char *)(iVar5 + DAT_00c8800c[1]) < '\0') {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(*DAT_00c8800c + iVar5 * 0xc);
    }
    if (*piVar4 != 0) {
      FUN_00731a00(iVar5);
      FUN_004089a0(param_1);
      FUN_00731a70(iVar5);
      goto LAB_00409f65;
    }
  }
  FUN_004089a0(param_1);
LAB_00409f65:
  FUN_005324a0(param_2,&uStack_8,&iStack_4);
  FUN_004c4b70();
  iVar5 = FUN_00731850(param_2);
  if (iVar5 == -1) {
    param_2 = "generic";
  }
  FUN_004c4b40(param_2);
  iVar5 = param_1 * 0x14;
  *(uint *)(&DAT_008e4cc8 + iVar5) = uStack_8 & 0xffffff;
  *(int *)(&DAT_008e4ccc + iVar5) = iStack_4;
  (&DAT_008e4cc7)[iVar5] = (char)(uStack_8 >> 0x18);
  *(undefined2 *)(&DAT_008e4cc4 + iVar5) = 0xffff;
  FUN_004087e0(param_1,param_3);
  return;
}

