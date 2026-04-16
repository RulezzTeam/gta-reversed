/*
 * Decompiled function
 * Entry address: 0x73af18
 * Signature: undefined FUN_0073af18(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007000e0 @ 0x7000e0 | (global)
 * CALLEE: FUN_0056ba00 @ 0x56ba00 | (global)
 * CALLEE: FUN_00723750 @ 0x723750 | (global)
 * CALLEE: FUN_005def60 @ 0x5def60 | (global)
 * CALLEE: FUN_004d3aa0 @ 0x4d3aa0 | (global)
 * CALLEE: FUN_0073a530 @ 0x73a530 | (global)
 * CALLEE: FUN_006d7c90 @ 0x6d7c90 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_00821e70 @ 0x821e70 | (global)
 * CALLEE: FUN_00506ec0 @ 0x506ec0 | (global)
 * CALLEE: FUN_006eb690 @ 0x6eb690 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: char | char
 */

void FUN_0073af18(void)

{
  int iVar1;
  byte bVar2;
  char cVar3;
  undefined4 *puVar4;
  int iVar5;
  float *unaff_ESI;
  int iStack00000024;
  undefined4 in_stack_00000028;
  float fStack00000030;
  float fStack00000034;
  float fStack00000038;
  float in_stack_0000004c;
  float in_stack_00000050;
  float in_stack_00000054;
  float *in_stack_00000070;
  undefined4 in_stack_00000074;
  
  fStack00000030 = 0.0;
  fStack00000034 = 0.0;
  fStack00000038 = 0.0;
  iStack00000024 = 0;
  FUN_007000e0(0,*unaff_ESI,unaff_ESI[1],unaff_ESI[2],0,0,0,0x40400000,0x3e800000);
  FUN_0056ba00();
  FUN_00723750();
  iVar1 = iStack00000024;
  if (iStack00000024 == 0) {
    cVar3 = FUN_006eb690(*in_stack_00000070);
    if (cVar3 != '\0') {
      fStack00000034 = in_stack_00000070[1];
      fStack00000030 = *in_stack_00000070;
      fStack00000038 = (float)in_stack_00000028;
      FUN_00506ec0();
    }
  }
  else {
    bVar2 = *(byte *)(iStack00000024 + 0x36) & 7;
    if (bVar2 == 3) {
      if ((*(int *)(iStack00000024 + 0x530) != 0x36) && (*(int *)(iStack00000024 + 0x530) != 0x37))
      {
        if (*(int *)(iStack00000024 + 0x14) == 0) {
          puVar4 = (undefined4 *)(iStack00000024 + 4);
        }
        else {
          puVar4 = (undefined4 *)(*(int *)(iStack00000024 + 0x14) + 0x30);
        }
        fStack00000030 = (float)*puVar4;
        fStack00000034 = (float)puVar4[1];
        fStack00000038 = (float)puVar4[2];
        FUN_005def60();
        iVar5 = FUN_004d3aa0();
        *(undefined4 *)(iVar5 + 0x18) = 0;
        *(undefined4 *)(iVar5 + 0x1c) = 0x41000000;
        FUN_0073a530(iVar1,0,0x34,in_stack_00000074);
      }
    }
    else if (bVar2 == 2) {
      fStack00000030 = 0.0;
      fStack00000034 = 0.0;
      fStack00000038 = 0.0;
      FUN_006d7c90(0);
    }
    fStack00000030 = *in_stack_00000070 - *unaff_ESI;
    fStack00000034 = in_stack_00000070[1] - unaff_ESI[1];
    fStack00000038 = in_stack_00000070[2] - unaff_ESI[2];
    FUN_0059c910();
    if (in_stack_0000004c * fStack00000030 +
        in_stack_00000050 * fStack00000034 + in_stack_00000054 * fStack00000038 < 0.0) {
      FUN_00821e70();
      FUN_00506ec0();
      return;
    }
  }
  return;
}

