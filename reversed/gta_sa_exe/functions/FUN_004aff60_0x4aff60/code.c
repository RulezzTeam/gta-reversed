/*
 * Decompiled function
 * Entry address: 0x4aff60
 * Signature: undefined FUN_004aff60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006478b0 @ 0x6478b0 | (global)
 * CALLEE: FUN_00647d10 @ 0x647d10 | (global)
 * CALLEE: FUN_0064f680 @ 0x64f680 | (global)
 * CALLEE: FUN_00647950 @ 0x647950 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: int | int
 */

void FUN_004aff60(int param_1)

{
  int iVar1;
  int in_ECX;
  void *pvStack_18;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00839f88;
  pvStack_c = ExceptionList;
  iVar1 = *(int *)(in_ECX + 0x38);
  ExceptionList = &pvStack_c;
  *(undefined1 *)(in_ECX + 0x37) = 10;
  if (*(int *)(iVar1 + 0x460) == param_1) {
    *(undefined1 *)(in_ECX + 0x37) = 10;
    goto LAB_004affc5;
  }
  if (*(int *)(iVar1 + 0x590) != 9) {
    if (*(int *)(iVar1 + 0x464) == param_1) {
      *(undefined1 *)(in_ECX + 0x37) = 8;
      goto LAB_004affc5;
    }
    if (*(int *)(iVar1 + 0x468) != param_1) {
      if (*(int *)(iVar1 + 0x46c) == param_1) {
        *(undefined1 *)(in_ECX + 0x37) = 9;
      }
      goto LAB_004affc5;
    }
  }
  *(undefined1 *)(in_ECX + 0x37) = 0xb;
LAB_004affc5:
  FUN_006478b0(iVar1,(int)*(char *)(in_ECX + 0x37),1);
  FUN_00647d10(param_1);
  FUN_0064f680(param_1);
  FUN_00647950();
  ExceptionList = pvStack_18;
  return;
}

