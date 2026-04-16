/*
 * Decompiled function
 * Entry address: 0x7fe420
 * Signature: undefined FUN_007fe420(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007fdb80 @ 0x7fdb80 | (global)
 * CALLEE: FUN_007fdcd0 @ 0x7fdcd0 | (global)
 * CALLEE: FUN_007fea70 @ 0x7fea70 | (global)
 * CALLEE: FUN_007feb70 @ 0x7feb70 | (global)
 * CALLEE: FUN_007fec70 @ 0x7fec70 | (global)
 * CALLEE: FUN_007fe0a0 @ 0x7fe0a0 | (global)
 * CALLEE: FUN_007fecc0 @ 0x7fecc0 | (global)
 * CALLEE: FUN_007fed00 @ 0x7fed00 | (global)
 * CALLEE: FUN_007fe1a0 @ 0x7fe1a0 | (global)
 * CALLEE: FUN_007fe1f0 @ 0x7fe1f0 | (global)
 * CALLEE: FUN_007fe240 @ 0x7fe240 | (global)
 * CALLEE: FUN_007fe290 @ 0x7fe290 | (global)
 * CALLEE: FUN_007fe2e0 @ 0x7fe2e0 | (global)
 * CALLEE: FUN_007fe330 @ 0x7fe330 | (global)
 * CALLEE: FUN_007fe380 @ 0x7fe380 | (global)
 * CALLEE: FUN_007fe3d0 @ 0x7fe3d0 | (global)
 * CALLEE: FUN_007fc2d0 @ 0x7fc2d0 | (global)
 * TYPE: uint | uint
 * TYPE: float * | float
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc97c28 | DAT_00c97c28 | read | type:— | value:../../data/globals/DAT_00c97c28/code.c | xrefs:../../data/globals/DAT_00c97c28/references.md
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_007fe420(undefined4 param_1,float *param_2)

{
  int iVar1;
  int iVar2;
  float fVar3;
  uint uVar4;
  float *extraout_EDX;
  
  uVar4 = 0;
  switch(param_1) {
  case 1:
    uVar4 = FUN_007fdcd0(param_2,0);
    return uVar4;
  case 2:
    if (param_2 != DAT_00c9a50c) {
      DAT_00c9893c = *(undefined4 *)(&DAT_0088493c + (int)param_2 * 4);
      DAT_00c9a50c = param_2;
      (**(code **)(*DAT_00c97c28 + 0x114))(DAT_00c97c28,0,1,DAT_00c9893c);
    }
    if (param_2 != DAT_00c9a510) {
      DAT_00c9a510 = param_2;
      _DAT_00c98940 = *(undefined4 *)(&DAT_0088493c + (int)param_2 * 4);
      (**(code **)(*DAT_00c97c28 + 0x114))(DAT_00c97c28,0,2,_DAT_00c98940);
    }
    return 1;
  case 3:
    if (param_2 != DAT_00c9a50c) {
      DAT_00c9a50c = param_2;
      DAT_00c9893c = *(undefined4 *)(&DAT_0088493c + (int)param_2 * 4);
      (**(code **)(*DAT_00c97c28 + 0x114))(DAT_00c97c28,0,1,DAT_00c9893c);
    }
    return 1;
  case 4:
    if (param_2 != DAT_00c9a510) {
      DAT_00c9a510 = param_2;
      _DAT_00c98940 = *(undefined4 *)(&DAT_0088493c + (int)param_2 * 4);
      (**(code **)(*DAT_00c97c28 + 0x114))(DAT_00c97c28,0,2,_DAT_00c98940);
      return 1;
    }
    break;
  case 5:
    return (uint)(param_2 != (float *)0x0);
  case 6:
    uVar4 = FUN_007feb70(param_2);
    return uVar4;
  case 7:
    uVar4 = FUN_007fec70(param_2);
    return uVar4;
  case 8:
    uVar4 = FUN_007fea70(param_2);
    return uVar4;
  case 9:
    uVar4 = FUN_007fdb80(param_2);
    return uVar4;
  case 10:
    if (param_2 != DAT_00c9a5c8) {
      _DAT_00c99268 = *(undefined4 *)(&DAT_0088490c + (int)param_2 * 4);
      if (DAT_00c9926c == 0) {
        DAT_00c9926c = 1;
        (&DAT_00c98b40)[DAT_00c9a5ec] = 0x13;
        DAT_00c9a5ec = DAT_00c9a5ec + 1;
      }
      DAT_00c9a5c8 = param_2;
    }
    return 1;
  case 0xb:
    if (param_2 != DAT_00c9a5cc) {
      _DAT_00c99270 = *(undefined4 *)(&DAT_0088490c + (int)param_2 * 4);
      if (DAT_00c99274 == 0) {
        DAT_00c99274 = 1;
        (&DAT_00c98b40)[DAT_00c9a5ec] = 0x14;
        DAT_00c9a5ec = DAT_00c9a5ec + 1;
      }
      DAT_00c9a5cc = param_2;
    }
    return 1;
  case 0xc:
    uVar4 = FUN_007fe0a0(param_2);
    return uVar4;
  case 0xd:
    uVar4 = FUN_007fecc0(param_2);
    return uVar4;
  case 0xe:
    if (param_2 == (float *)0x0) {
      if (DAT_00c9a4f4 != 0) {
        DAT_00c992b0 = 0;
        if (DAT_00c992b4 == 0) {
          DAT_00c992b4 = 1;
          (&DAT_00c98b40)[DAT_00c9a5ec] = 0x1c;
          DAT_00c9a5ec = DAT_00c9a5ec + 1;
        }
        DAT_00c9a4f4 = 0;
      }
    }
    else if ((DAT_00c9a4f4 == 0) && ((DAT_00c9bf24 & 0x180) != 0)) {
      DAT_00c992b0 = 1;
      if (DAT_00c992b4 == 0) {
        DAT_00c992b4 = 1;
        (&DAT_00c98b40)[DAT_00c9a5ec] = 0x1c;
        DAT_00c9a5ec = DAT_00c9a5ec + 1;
      }
      DAT_00c9a4f4 = 1;
      return 1;
    }
    return 1;
  case 0xf:
    if (param_2 != DAT_00c9a500) {
      DAT_00c992e0 = param_2;
      if (DAT_00c992e4 == 0) {
        DAT_00c992e4 = 1;
        (&DAT_00c98b40)[DAT_00c9a5ec] = 0x22;
        DAT_00c9a5ec = DAT_00c9a5ec + 1;
      }
      DAT_00c9a500 = param_2;
    }
    return 1;
  case 0x10:
    if (param_2 == DAT_00c9a4f8) goto LAB_007fe5f1;
    if (((DAT_00c9bf24 & 0x100) == 0) || ((DAT_00c9bf24 & 0x100000) == 0)) {
      if ((DAT_00c992e8 != 0) && (DAT_00c992e8 = 0, DAT_00c992ec == 0)) {
        DAT_00c992ec = 1;
        (&DAT_00c98b40)[DAT_00c9a5ec] = 0x23;
        DAT_00c9a5ec = DAT_00c9a5ec + 1;
      }
      DAT_00c99630 = *(int *)(&DAT_008848fc + (int)param_2 * 4);
LAB_007fe5c5:
      if (DAT_00c99634 == 0) {
        (&DAT_00c98b40)[DAT_00c9a5ec] = 0x8c;
        DAT_00c9a5ec = DAT_00c9a5ec + 1;
        DAT_00c99634 = 1;
      }
    }
    else {
      DAT_00c992e8 = *(int *)(&DAT_008848fc + (int)param_2 * 4);
      if (DAT_00c992ec == 0) {
        (&DAT_00c98b40)[DAT_00c9a5ec] = 0x23;
        DAT_00c9a5ec = DAT_00c9a5ec + 1;
        DAT_00c992ec = 1;
      }
      if (DAT_00c99630 != 0) {
        DAT_00c99630 = 0;
        goto LAB_007fe5c5;
      }
    }
    DAT_00c9a4f8 = param_2;
LAB_007fe5f1:
    if (param_2 == (float *)0x1) {
      iVar1 = *(int *)(DAT_00c9bcc0 + 0x88);
      iVar2 = *(int *)(DAT_00c9bcc0 + 0x84);
      if ((DAT_00c992f0 != iVar1) && (DAT_00c992f0 = iVar1, DAT_00c992f4 == 0)) {
        (&DAT_00c98b40)[DAT_00c9a5ec] = 0x24;
        DAT_00c9a5ec = DAT_00c9a5ec + 1;
        DAT_00c992f4 = 1;
      }
      if ((DAT_00c992f8 != iVar2) && (DAT_00c992f8 = iVar2, DAT_00c992fc == 0)) {
        (&DAT_00c98b40)[DAT_00c9a5ec] = 0x25;
        DAT_00c9a5ec = DAT_00c9a5ec + 1;
        DAT_00c992fc = 1;
      }
    }
    return 1;
  case 0x11:
    fVar3 = *param_2;
    if ((fVar3 != DAT_00c9a4fc) && (DAT_00c99300 = fVar3, DAT_00c9a4fc = fVar3, DAT_00c99304 == 0))
    {
      DAT_00c99304 = 1;
      (&DAT_00c98b40)[DAT_00c9a5ec] = 0x26;
      DAT_00c9a5ec = DAT_00c9a5ec + 1;
    }
    return 1;
  default:
    goto switchD_007fe434_caseD_12;
  case 0x14:
    uVar4 = FUN_007fed00(param_2);
    return uVar4;
  case 0x15:
    uVar4 = FUN_007fe1a0(param_2);
    return uVar4;
  case 0x16:
    uVar4 = FUN_007fe1f0(param_2);
    return uVar4;
  case 0x17:
    uVar4 = FUN_007fe240(param_2);
    return uVar4;
  case 0x18:
    uVar4 = FUN_007fe290(param_2);
    return uVar4;
  case 0x19:
    uVar4 = FUN_007fe2e0(param_2);
    return uVar4;
  case 0x1a:
    uVar4 = FUN_007fe330(param_2);
    return uVar4;
  case 0x1b:
    uVar4 = FUN_007fe380(param_2);
    return uVar4;
  case 0x1c:
    uVar4 = FUN_007fe3d0(param_2);
    return uVar4;
  case 0x1d:
    if (param_2 != DAT_00c9a5d0) {
      DAT_00c9a5d0 = param_2;
      DAT_00c9a5d4 = (uint)(param_2 != (float *)&DAT_00000008);
      if (DAT_00c992a8 != 0) {
        FUN_007fc2d0(0xf,DAT_00c9a5d4);
        param_2 = extraout_EDX;
      }
      _DAT_00c99298 = *(undefined4 *)(&DAT_008849c4 + (int)param_2 * 4);
      if (DAT_00c9929c == 0) {
        DAT_00c9929c = 1;
        (&DAT_00c98b40)[DAT_00c9a5ec] = 0x19;
        DAT_00c9a5ec = DAT_00c9a5ec + 1;
      }
    }
    return 1;
  case 0x1e:
    FUN_007fc2d0(0x18,param_2);
  }
  uVar4 = 1;
switchD_007fe434_caseD_12:
  return uVar4;
}

