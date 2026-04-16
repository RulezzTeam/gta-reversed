/*
 * Decompiled function
 * Entry address: 0x672080
 * Signature: undefined FUN_00672080(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0040fd10 @ 0x40fd10 | (global)
 * CALLEE: FUN_005f7f40 @ 0x5f7f40 | (global)
 * CALLEE: FUN_00671fe0 @ 0x671fe0 | (global)
 * CALLEE: FUN_0066a320 @ 0x66a320 | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined4[16] | undefined4[16
 */

void FUN_00672080(int param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  int in_ECX;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 auStack_80 [16];
  undefined4 auStack_40 [16];
  
  iVar5 = *(int *)(param_1 + 0x47c);
  iVar3 = *(int *)(*(int *)(in_ECX + 0xc) + 0x14);
  if (iVar3 == 0) {
    iVar3 = *(int *)(in_ECX + 0xc) + 4;
  }
  else {
    iVar3 = iVar3 + 0x30;
  }
  FUN_0040fd10(0x3f866666,iVar3,0,0,0xff);
  puVar4 = auStack_80;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  iVar3 = (iVar5 + 0x130) - (int)auStack_40;
  iVar5 = 0;
  do {
    puVar4 = (undefined4 *)((int)auStack_40 + iVar5);
    iVar1 = *(int *)((int)puVar4 + iVar3);
    if ((iVar1 == *(int *)(in_ECX + 0xc)) || (cVar2 = FUN_005f7f40(param_1,iVar1), cVar2 != '\0')) {
      *puVar4 = 0;
    }
    else {
      *puVar4 = *(undefined4 *)((int)puVar4 + iVar3);
    }
    iVar5 = iVar5 + 4;
  } while (iVar5 < 0x40);
  auStack_80[0] = *(undefined4 *)(in_ECX + 0xc);
  cVar2 = FUN_00671fe0(param_1,param_2,auStack_40,auStack_80);
  while (cVar2 != '\0') {
    FUN_0066a320(param_2,auStack_80);
    cVar2 = FUN_00671fe0(param_1,param_2,auStack_40,auStack_80);
  }
  return;
}

