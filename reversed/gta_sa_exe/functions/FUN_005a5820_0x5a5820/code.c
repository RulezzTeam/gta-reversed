/*
 * Decompiled function
 * Entry address: 0x5a5820
 * Signature: undefined FUN_005a5820(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005619d0 @ 0x5619d0 | (global)
 * CALLEE: FUN_007fb2d0 @ 0x7fb2d0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_007faec0 @ 0x7faec0 | (global)
 * CALLEE: FUN_00561a00 @ 0x561a00 | (global)
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: undefined4 * | undefined4
 */

/* WARNING: Removing unreachable block (ram,0x005a5962) */
/* WARNING: Removing unreachable block (ram,0x005a58d4) */
/* WARNING: Removing unreachable block (ram,0x005a591c) */

void FUN_005a5820(undefined4 *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  int iStack_10;
  
  iVar1 = *param_2;
  uVar2 = *param_1;
  FUN_005619d0();
  iVar5 = FUN_007fb2d0(iVar1,0,2);
  iVar6 = FUN_007fb2d0(uVar2,0,3);
  iStack_10 = 0;
  if (0 < *(int *)(iVar1 + 0xc) * *(int *)(iVar1 + 0x10)) {
    pcVar8 = (char *)(iVar6 + 1);
    iVar7 = iVar5 + 2;
    do {
      param_2 = (int *)((uint)*(byte *)(iVar6 + 3) << 0x18);
      cVar3 = FUN_00821b40();
      if (cVar3 == '\0') {
        param_2 = (int *)((uint)param_2._1_3_ << 8);
      }
      else {
        param_2 = (int *)CONCAT31(param_2._1_3_,cVar3);
      }
      cVar3 = FUN_00821b40();
      if (cVar3 == '\0') {
        cVar3 = '\0';
      }
      cVar4 = FUN_00821b40();
      if (cVar4 == '\0') {
        cVar4 = '\0';
      }
      pcVar8[-1] = (char)param_2;
      *(char *)((iVar6 - iVar5) + iVar7) = cVar4;
      *pcVar8 = cVar3;
      pcVar8[2] = param_2._3_1_;
      iVar7 = iVar7 + 4;
      pcVar8 = pcVar8 + 4;
      iStack_10 = iStack_10 + 1;
    } while (iStack_10 < *(int *)(iVar1 + 0xc) * *(int *)(iVar1 + 0x10));
  }
  FUN_007faec0(iVar1);
  FUN_007faec0(uVar2);
  FUN_00561a00();
  return;
}

