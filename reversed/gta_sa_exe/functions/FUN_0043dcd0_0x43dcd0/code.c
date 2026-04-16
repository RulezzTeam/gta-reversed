/*
 * Decompiled function
 * Entry address: 0x43dcd0
 * Signature: undefined FUN_0043dcd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0055c180 @ 0x55c180 | (global)
 * CALLEE: FUN_00559fa0 @ 0x559fa0 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_005f6a10 @ 0x5f6a10 | (global)
 * CALLEE: FUN_0055b980 @ 0x55b980 | (global)
 * CALLEE: FUN_0043d9e0 @ 0x43d9e0 | (global)
 * CALLEE: thunk_FUN_01567170 @ 0x43d2f0 | (global)
 * CALLEE: FUN_00506ea0 @ 0x506ea0 | (global)
 * CALLEE: FUN_00443950 @ 0x443950 | (global)
 * CALLEE: FUN_00610490 @ 0x610490 | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 */

void FUN_0043dcd0(int param_1,int param_2,char param_3,int param_4)

{
  int iVar1;
  char cVar2;
  int extraout_EDX;
  undefined4 uVar3;
  
  switch(*(undefined4 *)(param_1 + 0x598)) {
  case 6:
  case 0x11:
    FUN_0055c180(0x44,0x3fc00000);
    break;
  case 7:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
    FUN_0055c180(0x44,0x3f400000);
    FUN_0055c180(0xef,0x3f800000);
    break;
  case 8:
    FUN_00559fa0(0x44,0x40a00000);
    FUN_0055c180(0xf0,0x3f800000);
    FUN_0056e210(0xffffffff);
    cVar2 = FUN_005f6a10(param_1);
    if (cVar2 != '\0') {
      FUN_0055c180(0xa3,0x3f800000);
      FUN_0055b980(0,0x150,0x3f800000);
    }
  }
  iVar1 = DAT_0096a700;
  if ((DAT_0096a704 != 1) && (DAT_0096a704 != 4)) goto LAB_0043de61;
  if ((((DAT_0096a700 != 0x38) && (DAT_0096a700 != 0x39)) ||
      (cVar2 = FUN_0043d9e0(param_2,DAT_0096a700), param_2 = extraout_EDX, cVar2 == '\0')) &&
     ((param_2 != iVar1 && (param_2 != 0x33)))) {
    if (param_2 == 0x34) {
      if (iVar1 != 0x1c) goto LAB_0043de61;
    }
    else if (param_2 == 0x31) {
      if (iVar1 != 0x32) goto LAB_0043de61;
    }
    else if (param_2 == 0x32) {
      if (iVar1 != 0x31) goto LAB_0043de61;
    }
    else if ((param_2 != 0x25) || (iVar1 != 0x12)) goto LAB_0043de61;
  }
  cVar2 = thunk_FUN_01567170(param_1);
  if ((cVar2 != '\0') && ((DAT_00969a49 == '\0' || (param_3 != '\0')))) {
    DAT_0096a6ec = DAT_0096a6ec + -1;
    FUN_00506ea0(0x2b,0,0x3f800000);
  }
  if (*(int *)(param_1 + 0x598) == 6) {
    uVar3 = 0xce;
  }
  else {
    uVar3 = 0xcd;
  }
  FUN_0055c180(uVar3,0x3f800000);
LAB_0043de61:
  *(short *)(&DAT_00969a50 + (param_4 + *(short *)(param_1 + 0x22) * 2) * 2) =
       *(short *)(&DAT_00969a50 + (param_4 + *(short *)(param_1 + 0x22) * 2) * 2) + 1;
  FUN_0055c180(0x79,0x3f800000);
  if ((*(uint *)(param_1 + 0x470) & 0x400) == 0) {
    (&DAT_00b78e90)[*(int *)(param_1 + 0x598)] = (&DAT_00b78e90)[*(int *)(param_1 + 0x598)] + 1;
  }
  else {
    DAT_00b78ee0 = DAT_00b78ee0 + 1;
  }
  if (param_3 != '\0') {
    FUN_0055c180(0x82,0x3f800000);
  }
  FUN_0055c180(0xb0,0x3f800000);
  if ((param_4 == 0) && ((*(uint *)(DAT_00b7cd98 + 0x46c) & 0x100) == 0)) {
    FUN_00443950(*(undefined4 *)(param_1 + 0x598));
  }
  if (*(int *)(param_1 + 0x598) < 0x11) {
    return;
  }
  FUN_00610490();
  return;
}

