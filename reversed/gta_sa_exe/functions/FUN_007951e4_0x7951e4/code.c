/*
 * Decompiled function
 * Entry address: 0x7951e4
 * Signature: undefined FUN_007951e4(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_00781fab @ 0x781fab | (global)
 * CALLEE: FUN_007922d1 @ 0x7922d1 | (global)
 * CALLEE: FUN_00781f55 @ 0x781f55 | (global)
 * CALLEE: FUN_00793e03 @ 0x793e03 | (global)
 * TYPE: int | int
 * TYPE: void * | void
 */

int FUN_007951e4(int param_1)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  pvVar1 = operator_new(0x14);
  if (pvVar1 == (void *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_00781fab(0,*(undefined4 *)(in_ECX + 0x10),"UsageType");
  }
  if (iVar2 == 0) {
    FUN_007922d1(0);
    iVar2 = -0x7ff8fff2;
  }
  else {
    *(int *)(in_ECX + 0x10) = iVar2;
    if (param_1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar3 = FUN_00781f55(param_1);
      *(int *)(iVar2 + 8) = iVar3;
      if (iVar3 == 0) {
        FUN_007922d1(0);
        iVar2 = -0x7ff8fff2;
      }
      else {
        iVar2 = FUN_00793e03(iVar3,*(undefined4 *)(iVar3 + 0x18));
        if (-1 < iVar2) {
          *(byte *)(iVar3 + 0x11) = *(byte *)(iVar3 + 0x11) & 0xf1;
          iVar2 = 0;
        }
      }
    }
  }
  return iVar2;
}

