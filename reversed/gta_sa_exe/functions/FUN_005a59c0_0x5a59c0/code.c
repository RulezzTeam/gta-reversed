/*
 * Decompiled function
 * Entry address: 0x5a59c0
 * Signature: undefined FUN_005a59c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005619d0 @ 0x5619d0 | (global)
 * CALLEE: FUN_007fb2d0 @ 0x7fb2d0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_007faec0 @ 0x7faec0 | (global)
 * CALLEE: FUN_00561a00 @ 0x561a00 | (global)
 * TYPE: int * | int
 * TYPE: undefined4 * | undefined4
 * TYPE: char * | char
 */

/* WARNING: Removing unreachable block (ram,0x005a5a9d) */
/* WARNING: Removing unreachable block (ram,0x005a5b54) */
/* WARNING: Removing unreachable block (ram,0x005a5afc) */

void FUN_005a59c0(undefined4 *param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  char *pcVar7;
  int iStack_14;
  
  iVar1 = *param_2;
  uVar2 = *param_1;
  uVar3 = *param_3;
  FUN_005619d0();
  FUN_007fb2d0(iVar1,0,2);
  FUN_007fb2d0(uVar3,0,2);
  pcVar7 = (char *)FUN_007fb2d0(uVar2,0,3);
  iStack_14 = 0;
  if (0 < *(int *)(iVar1 + 0xc) * *(int *)(iVar1 + 0x10)) {
    do {
      cVar4 = FUN_00821b40();
      if (cVar4 == '\0') {
        cVar4 = '\0';
      }
      cVar5 = FUN_00821b40();
      if (cVar5 == '\0') {
        cVar5 = '\0';
      }
      cVar6 = FUN_00821b40();
      if (cVar6 == '\0') {
        cVar6 = '\0';
      }
      *pcVar7 = cVar4;
      pcVar7[2] = cVar6;
      pcVar7[1] = cVar5;
      pcVar7 = pcVar7 + 4;
      iStack_14 = iStack_14 + 1;
    } while (iStack_14 < *(int *)(iVar1 + 0xc) * *(int *)(iVar1 + 0x10));
  }
  FUN_007faec0(iVar1);
  FUN_007faec0(uVar3);
  FUN_007faec0(uVar2);
  FUN_00561a00();
  return;
}

