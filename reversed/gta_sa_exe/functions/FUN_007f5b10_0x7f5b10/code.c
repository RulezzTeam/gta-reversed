/*
 * Decompiled function
 * Entry address: 0x7f5b10
 * Signature: undefined FUN_007f5b10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f5a00 @ 0x7f5a00 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined4 * | undefined4
 */

bool FUN_007f5b10(uint param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *unaff_EBP;
  uint uVar6;
  uint unaff_EDI;
  uint uVar7;
  uint *unaff_retaddr;
  
  uVar7 = param_1 * param_2;
  if ((DAT_00c9bf1c & 0x10000) != 0) {
    uVar6 = (((&DAT_00c97b98)[DAT_00c97b94] + -1 + param_1) / param_1) * param_1;
    uVar5 = uVar6 + uVar7;
    if (uVar6 + uVar7 <= (uint)(&DAT_00c97ba8)[DAT_00c97b94]) goto LAB_007f5bac;
    uVar4 = 0;
    do {
      if (uVar4 != DAT_00c97b94) {
        uVar6 = (((&DAT_00c97b98)[uVar4] + -1 + param_1) / param_1) * param_1;
        uVar5 = uVar6 + uVar7;
        if (uVar5 <= (uint)(&DAT_00c97ba8)[uVar4]) {
          DAT_00c97b94 = uVar4;
          if (uVar4 < 4) goto LAB_007f5bac;
          break;
        }
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < 4);
    DAT_00c97b94 = DAT_00c97b94 + 1;
    if (3 < DAT_00c97b94) {
      DAT_00c97b94 = 0;
    }
  }
  uVar6 = 0;
  uVar5 = uVar7;
LAB_007f5bac:
  if ((uint)(&DAT_00c97ba8)[DAT_00c97b94] <= uVar7 && uVar7 - (&DAT_00c97ba8)[DAT_00c97b94] != 0) {
    for (iVar3 = DAT_00c97b8c; iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x10)) {
      if (*(int *)(iVar3 + 8) == (&DAT_00c97bb8)[DAT_00c97b94]) {
        *(undefined4 *)(iVar3 + 4) = 0;
        *(undefined4 *)(iVar3 + 0xc) = 0;
        break;
      }
    }
    puVar1 = &DAT_00c97bb8 + DAT_00c97b94;
    (&DAT_00c97ba8)[DAT_00c97b94] = uVar7;
    FUN_007f5a00(uVar7,puVar1);
  }
  piVar2 = (int *)(&DAT_00c97bb8)[DAT_00c97b94];
  if (uVar6 == 0) {
    iVar3 = (**(code **)(*piVar2 + 0x2c))(piVar2,0,uVar7,param_4,0x2800);
    (&DAT_00c97b98)[DAT_00c97b94] = uVar7;
    *unaff_retaddr = 0;
  }
  else {
    iVar3 = (**(code **)(*piVar2 + 0x2c))(piVar2,uVar6,uVar7,param_4,0x1800);
    (&DAT_00c97b98)[DAT_00c97b94] = uVar5;
    *unaff_retaddr = uVar6 / unaff_EDI;
  }
  *unaff_EBP = (&DAT_00c97bb8)[DAT_00c97b94];
  return -1 < iVar3;
}

