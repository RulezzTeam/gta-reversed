/*
 * Decompiled function
 * Entry address: 0x5d84c0
 * Signature: undefined FUN_005d84c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f0990 @ 0x7f0990 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: char | char
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: float10 | float10
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_005d84c0(void)

{
  char cVar1;
  char cVar2;
  float fVar3;
  float fVar4;
  int in_EAX;
  int iVar5;
  int in_ECX;
  float *unaff_ESI;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  undefined4 uVar6;
  
  cVar1 = *(char *)(in_EAX + 2);
  cVar2 = *(char *)(in_EAX + 3);
  if (*(int *)(in_ECX + 0x3c) == 0) {
    uVar6 = *(undefined4 *)(in_ECX + 4);
  }
  else {
    uVar6 = *(undefined4 *)(*(int *)(in_ECX + 0x3c) + 4);
  }
  iVar5 = FUN_007f0990(uVar6);
  fVar3 = *(float *)(iVar5 + 0x30);
  fVar4 = *(float *)(iVar5 + 0x34);
  iVar5 = FUN_00821b40();
  *unaff_ESI = (float)-(((float10)fVar3 -
                        (float10)iVar5 * (float10)((float)(int)cVar1 * 0.125 * 50.0)) * extraout_ST0
                       );
  iVar5 = FUN_00821b40();
  unaff_ESI[1] = (float)-(((float10)fVar4 -
                          (float10)iVar5 * (float10)((float)(int)cVar2 * 0.125 * 50.0)) *
                         extraout_ST0_00);
  return 1;
}

