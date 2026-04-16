/*
 * Decompiled function
 * Entry address: 0x660d80
 * Signature: undefined FUN_00660d80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_0040142c @ 0x65e7f0 | (global)
 * CALLEE: FUN_004d3990 @ 0x4d3990 | (global)
 * CALLEE: FUN_004087e0 @ 0x4087e0 | (global)
 * CALLEE: FUN_004d3fb0 @ 0x4d3fb0 | (global)
 * CALLEE: FUN_004d3fd0 @ 0x4d3fd0 | (global)
 * CALLEE: FUN_0053cbe0 @ 0x53cbe0 | (global)
 * CALLEE: FUN_0053cb50 @ 0x53cb50 | (global)
 * TYPE: int | int
 * TYPE: float * | float
 * TYPE: float10 | float10
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_00660d80(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  float *pfVar4;
  int in_ECX;
  float *pfVar5;
  float10 fVar6;
  
  if (*(char *)(in_ECX + 0x15) == '\0') {
    cVar1 = thunk_FUN_0040142c();
    if (cVar1 != '\0') {
      iVar2 = FUN_004d3990(&DAT_0086f92c);
      if ((&DAT_00b5d4b0)[iVar2 * 0x20] == '\x01') {
        FUN_004d3fb0(iVar2);
        *(undefined1 *)(in_ECX + 0x15) = 1;
      }
      else {
        FUN_004087e0(iVar2 + 0x63e7,8);
      }
    }
  }
  else {
    cVar1 = thunk_FUN_0040142c();
    if (cVar1 == '\0') {
      uVar3 = FUN_004d3990(&DAT_0086f92c);
      FUN_004d3fd0(uVar3);
      *(undefined1 *)(in_ECX + 0x15) = 0;
    }
  }
  iVar2 = *(int *)(in_ECX + 0xc);
  if (iVar2 != 0) {
    pfVar5 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
    if (*(int *)(param_1 + 0x14) == 0) {
      pfVar5 = (float *)(param_1 + 4);
    }
    if (*(int *)(iVar2 + 0x14) == 0) {
      pfVar4 = (float *)(iVar2 + 4);
    }
    else {
      pfVar4 = (float *)(*(int *)(iVar2 + 0x14) + 0x30);
    }
    fVar6 = (float10)FUN_0053cbe0(*pfVar4 - *pfVar5,pfVar4[1] - pfVar5[1],0,0);
    fVar6 = (float10)FUN_0053cb50((float)fVar6);
    *(float *)(param_1 + 0x55c) = (float)fVar6;
  }
  return *(undefined4 *)(in_ECX + 8);
}

