/*
 * Decompiled function
 * Entry address: 0x533d30
 * Signature: undefined FUN_00533d30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0059ad70 @ 0x59ad70 | (global)
 * CALLEE: FUN_0054ef40 @ 0x54ef40 | (global)
 * CALLEE: FUN_0049cce0 @ 0x49cce0 | (global)
 * CALLEE: FUN_0049cd50 @ 0x49cd50 | (global)
 * CALLEE: FUN_005d7200 @ 0x5d7200 | (global)
 * CALLEE: FUN_00542800 @ 0x542800 | (global)
 * CALLEE: FUN_005523c0 @ 0x5523c0 | (global)
 * CALLEE: FUN_005329a0 @ 0x5329a0 | (global)
 * CALLEE: FUN_004d15e0 @ 0x4d15e0 | (global)
 * CALLEE: FUN_004cea80 @ 0x4cea80 | (global)
 * CALLEE: FUN_004c4ba0 @ 0x4c4ba0 | (global)
 * CALLEE: FUN_00409650 @ 0x409650 | (global)
 * CALLEE: FUN_00533790 @ 0x533790 | (global)
 * CALLEE: FUN_00734820 @ 0x734820 | (global)
 * CALLEE: FUN_005d7f40 @ 0x5d7f40 | (global)
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00533d30(void)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  char *pcVar6;
  int *in_ECX;
  
  if ((char)in_ECX[7] < '\0') {
    piVar1 = (int *)(&DAT_00a9b0c8)[*(short *)((int)in_ECX + 0x22)];
    if ((in_ECX[7] & 0x200U) == 0) {
      iVar3 = (**(code **)(*piVar1 + 0x2c))();
      in_ECX[6] = iVar3;
    }
    else {
      DAT_00a9b0b0 = 1;
      iVar3 = (**(code **)(*piVar1 + 0x2c))();
      in_ECX[6] = iVar3;
      DAT_00a9b0b0 = 0;
    }
    if (in_ECX[6] != 0) {
      if ((*(byte *)((int)in_ECX + 0x36) & 7) == 1) {
        _DAT_00b71804 = _DAT_00b71804 + 1;
      }
      if (in_ECX[5] == 0) {
        FUN_0054ef40(*(int *)(in_ECX[6] + 4) + 0x10);
      }
      else {
        FUN_0059ad70(*(int *)(in_ECX[6] + 4) + 0x10);
      }
      if (*(char *)in_ECX[6] == '\x01') {
        cVar2 = FUN_0049cce0();
        if (cVar2 != '\0') {
          FUN_0049cd50();
        }
        if (in_ECX[6] != 0) {
          FUN_005d7200(in_ECX[6],1);
        }
      }
      else if ((*(char *)in_ECX[6] == '\x02') && ((*(byte *)((int)piVar1 + 0x13) & 1) != 0)) {
        if ((*(byte *)((int)in_ECX + 0x36) & 7) == 4) {
          if (in_ECX[0x2d] == 0) {
            FUN_00542800();
          }
          (**(code **)(*in_ECX + 0x10))(0);
        }
        else {
          puVar4 = (undefined4 *)FUN_005523c0(0xc);
          if (puVar4 != (undefined4 *)0x0) {
            *puVar4 = in_ECX;
          }
          FUN_005329a0(&DAT_00b9acc8);
        }
        if ((((in_ECX[0xc] != 0) && (pcVar6 = *(char **)(in_ECX[0xc] + 0x18), pcVar6 != (char *)0x0)
             ) && (*pcVar6 == '\x02')) &&
           ((iVar3 = FUN_004d15e0(pcVar6), iVar3 != 0 &&
            (iVar5 = FUN_004d15e0(in_ECX[6]), iVar5 != 0)))) {
          FUN_004cea80(*(undefined4 *)(iVar3 + 0x20));
        }
      }
      FUN_004c4ba0();
      iVar3 = FUN_00409650();
      in_ECX[10] = iVar3;
      FUN_00533790();
      pcVar6 = (char *)in_ECX[6];
      if (*pcVar6 != '\x01') {
        pcVar6 = (char *)FUN_00734820(pcVar6);
      }
      iVar3 = FUN_005d7f40(pcVar6);
      if (iVar3 == 0) {
        in_ECX[7] = in_ECX[7] | 0x10000000;
      }
    }
  }
  return;
}

