/*
 * Decompiled function
 * Entry address: 0x4bc600
 * Signature: undefined FUN_004bc600(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00600dc0 @ 0x600dc0 | (global)
 * CALLEE: FUN_004bc370 @ 0x4bc370 | (global)
 * CALLEE: FUN_00600de0 @ 0x600de0 | (global)
 * CALLEE: FUN_00600e00 @ 0x600e00 | (global)
 * CALLEE: FUN_00681810 @ 0x681810 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00681b60 @ 0x681b60 | (global)
 * CALLEE: FUN_00691230 @ 0x691230 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char | char
 */

void FUN_004bc600(int *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 *in_ECX;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  if (in_ECX[8] != 0) {
    FUN_00600dc0(in_ECX[8],1);
  }
  if (in_ECX[9] != 0) {
    cVar1 = FUN_004bc370(param_1);
    if (cVar1 == '\0') {
      FUN_00600de0(0,0);
      FUN_00600e00(in_ECX[9],0);
    }
    else {
      FUN_00600de0(in_ECX[9],0);
    }
  }
  if (in_ECX[10] != 0) {
    iVar2 = FUN_00681810(0);
    if (iVar2 != 0) {
      piVar3 = (int *)FUN_00681810(0);
      (**(code **)(*piVar3 + 0x18))(*in_ECX,1,0);
    }
    FUN_00681b60(in_ECX[10],0);
  }
  if (in_ECX[0xb] != 0) {
    FUN_00681b60(in_ECX[0xb],2);
  }
  if (in_ECX[0xc] != 0) {
    FUN_00681b60(in_ECX[0xc],4);
  }
  cVar1 = (**(code **)(*param_1 + 0x24))();
  if (cVar1 != '\0') {
    iVar2 = FUN_00681810(3);
    if ((iVar2 != 0) && (iVar2 = (int)(short)param_1[4], iVar2 != -1)) {
      uVar6 = 0;
      uVar5 = 0xffffffff;
      uVar4 = 10000;
      FUN_00681810(3);
      FUN_00691230(iVar2,uVar4,uVar5,uVar6);
    }
  }
  return;
}

