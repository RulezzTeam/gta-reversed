/*
 * Decompiled function
 * Entry address: 0x14c3954
 * Signature: undefined FUN_014c3954(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_014c3b5c @ 0x14c3b5c | (global)
 * CALLEE: ? @ (ram, 0x100060b4, 4) | (global)
 * CALLEE: _memset @ 0x14c3e2c | (global)
 * CALLEE: FUN_014c365c @ 0x14c365c | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_014c3954(uint param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iStack_8;
  
  piVar5 = _DAT_10009390;
  do {
    if (piVar5[4] != -1) {
      piVar3 = (int *)piVar5[2];
      iVar1 = ((int)piVar3 + (-0x18 - (int)piVar5) >> 3) * 0x1000 + piVar5[4];
      if (piVar3 < piVar5 + 0x806) {
        do {
          if (((int)param_1 <= *piVar3) && (param_1 < (uint)piVar3[1])) {
            piVar2 = (int *)FUN_014c3b5c(iVar1,*piVar3,param_1);
            if (piVar2 != (int *)0x0) goto LAB_014c3a1f;
            piVar3[1] = param_1;
          }
          piVar3 = piVar3 + 2;
          iVar1 = iVar1 + 0x1000;
        } while (piVar3 < piVar5 + 0x806);
      }
      piVar4 = (int *)piVar5[2];
      iVar1 = piVar5[4];
      for (piVar3 = piVar5 + 6; piVar3 < piVar4; piVar3 = piVar3 + 2) {
        if (((int)param_1 <= *piVar3) && (param_1 < (uint)piVar3[1])) {
          piVar2 = (int *)FUN_014c3b5c(iVar1,*piVar3,param_1);
          if (piVar2 != (int *)0x0) {
LAB_014c3a1f:
            _DAT_10009390 = piVar5;
            *piVar3 = *piVar3 - param_1;
            piVar5[2] = (int)piVar3;
            return piVar2;
          }
          piVar3[1] = param_1;
        }
        iVar1 = iVar1 + 0x1000;
      }
    }
    piVar5 = (int *)*piVar5;
    if (piVar5 == _DAT_10009390) {
      puVar6 = (undefined4 *)&DAT_10007370;
      while ((puVar6[4] == -1 || (puVar6[3] == 0))) {
        puVar6 = (undefined4 *)*puVar6;
        if (puVar6 == (undefined4 *)&DAT_10007370) {
          iVar1 = FUN_014c365c();
          if (iVar1 == 0) {
            return (int *)0x0;
          }
          piVar5 = *(int **)(iVar1 + 0x10);
          *(char *)(piVar5 + 2) = (char)param_1;
          _DAT_10009390 = (int *)iVar1;
          *piVar5 = (int)piVar5 + param_1 + 8;
          piVar5[1] = 0xf0 - param_1;
          *(int *)(iVar1 + 0x18) = *(int *)(iVar1 + 0x18) - (param_1 & 0xff);
          return piVar5 + 0x40;
        }
      }
      piVar5 = (int *)puVar6[3];
      iStack_8 = 0;
      piVar2 = (int *)(((int)((int)piVar5 + (-0x18 - (int)puVar6)) >> 3) * 0x1000 + puVar6[4]);
      iVar1 = *piVar5;
      piVar3 = piVar5;
      for (; (iVar1 == -1 && (iStack_8 < 0x10)); iStack_8 = iStack_8 + 1) {
        piVar3 = piVar3 + 2;
        iVar1 = *piVar3;
      }
      piVar3 = (int *)(*_DAT_100060b4)(piVar2,iStack_8 << 0xc,0x1000,4);
      if (piVar3 != piVar2) {
        return (int *)0x0;
      }
      _memset(piVar2,iStack_8 << 0xc,0);
      piVar3 = piVar5;
      if (0 < iStack_8) {
        piVar4 = piVar2 + 1;
        do {
          *(undefined1 *)(piVar4 + 0x3d) = 0xff;
          piVar4[-1] = (int)(piVar4 + 1);
          *piVar4 = 0xf0;
          *piVar3 = 0xf0;
          piVar3[1] = 0xf1;
          piVar4 = piVar4 + 0x400;
          piVar3 = piVar3 + 2;
          iStack_8 = iStack_8 + -1;
        } while (iStack_8 != 0);
      }
      for (; (piVar3 < puVar6 + 0x806 && (*piVar3 != -1)); piVar3 = piVar3 + 2) {
      }
      _DAT_10009390 = puVar6;
      puVar6[3] = -(uint)(piVar3 < puVar6 + 0x806) & (uint)piVar3;
      *(char *)(piVar2 + 2) = (char)param_1;
      puVar6[2] = piVar5;
      *piVar5 = *piVar5 - param_1;
      piVar2[1] = piVar2[1] - param_1;
      *piVar2 = (int)piVar2 + param_1 + 8;
      return piVar2 + 0x40;
    }
  } while( true );
}

