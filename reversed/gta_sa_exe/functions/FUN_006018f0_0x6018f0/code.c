/*
 * Decompiled function
 * Entry address: 0x6018f0
 * Signature: undefined FUN_006018f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053d050 @ 0x53d050 | (global)
 * CALLEE: FUN_006819d0 @ 0x6819d0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00681a00 @ 0x681a00 | (global)
 * CALLEE: FUN_0059ad70 @ 0x59ad70 | (global)
 * CALLEE: FUN_0054ef40 @ 0x54ef40 | (global)
 * CALLEE: FUN_00532b00 @ 0x532b00 | (global)
 * CALLEE: FUN_0053d070 @ 0x53d070 | (global)
 * TYPE: int * | int
 * TYPE: char | char
 */

void FUN_006018f0(void)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int *in_ECX;
  
  FUN_0053d050(0);
  piVar3 = (int *)FUN_006819d0();
  if ((piVar3 != (int *)0x0) && (cVar1 = (**(code **)(*piVar3 + 0xc))(), cVar1 != '\0')) {
    cVar1 = (**(code **)(*piVar3 + 0x20))(*in_ECX);
    if (cVar1 == '\0') {
      piVar3 = (int *)FUN_00681a00(4);
      cVar1 = '\0';
      if ((piVar3 != (int *)0x0) && (cVar2 = (**(code **)(*piVar3 + 0xc))(), cVar2 != '\0')) {
        cVar1 = (**(code **)(*piVar3 + 0x20))(*in_ECX);
      }
      if (cVar1 == '\0') goto LAB_00601985;
    }
    iVar4 = *(int *)(*in_ECX + 0x18);
    if (iVar4 != 0) {
      iVar4 = *(int *)(iVar4 + 4) + 0x10;
      if (*(int *)(*in_ECX + 0x14) == 0) {
        FUN_0054ef40(iVar4);
      }
      else {
        FUN_0059ad70(iVar4);
      }
    }
    FUN_00532b00();
  }
LAB_00601985:
  *(uint *)(*in_ECX + 0x474) = *(uint *)(*in_ECX + 0x474) & 0xfffffbff;
  FUN_0053d070(0);
  return;
}

