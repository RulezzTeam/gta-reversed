/*
 * Decompiled function
 * Entry address: 0x43df20
 * Signature: undefined FUN_0043df20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_0156ced0 @ 0x43d350 | (global)
 * CALLEE: FUN_00506ea0 @ 0x506ea0 | (global)
 * CALLEE: FUN_006d1080 @ 0x6d1080 | (global)
 * CALLEE: FUN_0055c180 @ 0x55c180 | (global)
 * CALLEE: FUN_006d2370 @ 0x6d2370 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 */

void FUN_0043df20(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = thunk_FUN_0156ced0(param_1);
  if (cVar1 != '\0') {
    DAT_0096a6ec = DAT_0096a6ec + -1;
    FUN_00506ea0(0x2b,0,0x3f800000);
  }
  *(short *)(&DAT_00969a50 + (param_2 + *(short *)(param_1 + 0x22) * 2) * 2) =
       *(short *)(&DAT_00969a50 + (param_2 + *(short *)(param_1 + 0x22) * 2) * 2) + 1;
  uVar2 = FUN_006d1080();
  switch(uVar2) {
  case 1:
  case 2:
    uVar2 = 0x7a;
    break;
  case 3:
  case 5:
    uVar2 = 0x7c;
    break;
  case 4:
    uVar2 = 0x7b;
    break;
  default:
    goto switchD_0043df70_default;
  }
  FUN_0055c180(uVar2,0x3f800000);
switchD_0043df70_default:
  if ((DAT_0096a704 != 1) && (DAT_0096a704 != 4)) {
    return;
  }
  if (*(short *)(param_1 + 0x22) == 0x1b0) {
    FUN_0055c180();
    return;
  }
  cVar1 = FUN_006d2370();
  if (cVar1 == '\0') {
    FUN_0055c180();
    return;
  }
  FUN_0055c180();
  return;
}

