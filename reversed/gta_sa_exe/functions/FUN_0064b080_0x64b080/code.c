/*
 * Decompiled function
 * Entry address: 0x64b080
 * Signature: undefined FUN_0064b080(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00616920 @ 0x616920 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: FUN_006c22c0 @ 0x6c22c0 | (global)
 * CALLEE: FUN_00540670 @ 0x540670 | (global)
 * CALLEE: FUN_006c2250 @ 0x6c2250 | (global)
 * CALLEE: FUN_006c21e0 @ 0x6c21e0 | (global)
 * CALLEE: FUN_00646600 @ 0x646600 | (global)
 * CALLEE: FUN_004d3aa0 @ 0x4d3aa0 | (global)
 * CALLEE: FUN_004cebe0 @ 0x4cebe0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: short * | short
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: uint | uint
 * TYPE: int | int
 */

void FUN_0064b080(short *param_1)

{
  bool bVar1;
  short *psVar2;
  char cVar3;
  short *psVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int in_ECX;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  float fStack_4;
  
  psVar2 = param_1;
  if (*(int *)(param_1 + 10) == 0) {
    psVar4 = param_1 + 2;
  }
  else {
    psVar4 = (short *)(*(int *)(param_1 + 10) + 0x30);
  }
  uStack_c = *(undefined4 *)psVar4;
  uStack_8 = *(undefined4 *)(psVar4 + 2);
  fStack_4 = *(float *)(psVar4 + 4);
  FUN_00616920(&uStack_c);
  if (*(int *)(psVar2 + 10) == 0) {
    psVar4 = psVar2 + 2;
  }
  else {
    psVar4 = (short *)(*(int *)(psVar2 + 10) + 0x30);
  }
  if (fStack_4 < *(float *)(psVar4 + 4) - 1.0) {
    *(undefined1 *)(in_ECX + 8) = 1;
    return;
  }
  *(undefined1 *)(*(int *)(in_ECX + 0x10) + 0xb8) = 0;
  iVar6 = *(int *)(in_ECX + 0x10);
  *(float *)(iVar6 + 0x44) = *(float *)(iVar6 + 0x44) + 0.001;
  *(float *)(iVar6 + 0x48) = *(float *)(iVar6 + 0x48) + 0.001;
  *(float *)(iVar6 + 0x4c) = *(float *)(iVar6 + 0x4c) + 0.001;
  iVar6 = *(int *)(in_ECX + 0x10);
  *(float *)(iVar6 + 0x50) = *(float *)(iVar6 + 0x50) + 0.001;
  *(float *)(iVar6 + 0x54) = *(float *)(iVar6 + 0x54) + 0.001;
  *(float *)(iVar6 + 0x58) = *(float *)(iVar6 + 0x58) + 0.001;
  cVar3 = FUN_005df8f0();
  if (cVar3 != '\0') {
    if (*(int *)(psVar2 + 0x2cc) == 0) {
      psVar4 = (short *)FUN_0053fb70(0);
    }
    else {
      psVar4 = param_1;
      if (*(int *)(psVar2 + 0x2cc) == 1) {
        psVar4 = (short *)FUN_0053fb70(1);
      }
    }
    bVar1 = false;
    if ((*(int *)(*(int *)(in_ECX + 0x10) + 0x590) == 0) && (uVar5 = FUN_006c22c0(), 0xe0 < uVar5))
    {
      bVar1 = true;
    }
    if ((((psVar4[0x87] == 0) && (*(int *)(*(int *)(in_ECX + 0x10) + 0x4f8) != 6)) &&
        (((cVar3 = FUN_00540670(), cVar3 != '\0' ||
          ((((*psVar4 != 0 || (psVar4[1] != 0)) || (psVar4[8] != 0)) ||
           ((psVar4[9] != 0 || (psVar4[10] != 0)))))) || (psVar4[0xb] != 0)))) ||
       ((*(int *)(*(int *)(in_ECX + 0x10) + 0x490) != 0 || (bVar1)))) {
      if ((*(int *)(*(int *)(in_ECX + 0x10) + 0x590) == 0) &&
         ((iVar6 = FUN_006c2250(*(undefined4 *)(in_ECX + 0x14)), iVar6 == 0 ||
          (iVar6 = FUN_006c2250(*(undefined4 *)(in_ECX + 0x14)), iVar6 == 2)))) {
        iVar6 = FUN_006c2250(*(undefined4 *)(in_ECX + 0x14));
        FUN_006c21e0(*(undefined4 *)(in_ECX + 0x14),iVar6 + 1);
      }
      *(undefined1 *)(in_ECX + 8) = 1;
      return;
    }
  }
  FUN_00646600(&uStack_10,&param_1);
  uVar7 = FUN_004d3aa0(*(undefined4 *)(psVar2 + 0xc),uStack_10,param_1);
  *(undefined4 *)(in_ECX + 0xc) = uVar7;
  FUN_004cebe0(&LAB_00646680,in_ECX);
  return;
}

