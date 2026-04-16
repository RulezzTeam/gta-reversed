/*
 * Decompiled function
 * Entry address: 0x556070
 * Signature: undefined FUN_00556070(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005a1ee0 @ 0x5a1ee0 | (global)
 * CALLEE: FUN_005a1d70 @ 0x5a1d70 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00563220 @ 0x563220 | (global)
 * TYPE: int | int
 * TYPE: undefined2 | undefined2
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

void FUN_00556070(void)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  undefined2 uVar5;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083cc6b;
  pvStack_c = ExceptionList;
  piVar1 = (int *)(in_ECX + 0x314);
  if (*(int *)(in_ECX + 0x314) == 0) {
    switch(*(undefined1 *)(in_ECX + 0x325)) {
    case 1:
    case 4:
    case 6:
    case 7:
      uVar5 = DAT_008cd700;
      break;
    case 2:
      uVar5 = DAT_008cd6fc;
      break;
    case 3:
      uVar5 = DAT_008cd740;
      break;
    case 5:
      uVar5 = DAT_008cd71c;
      break;
    default:
      goto switchD_005560b0_default;
    }
    ExceptionList = &pvStack_c;
    iVar4 = FUN_005a1ee0(0x17c);
    uStack_4 = 0;
    if (iVar4 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_005a1d70(uVar5,1);
    }
    uStack_4 = 0xffffffff;
    *piVar1 = iVar4;
    FUN_00571b70(piVar1);
    uVar2 = *(undefined4 *)(in_ECX + 0x17c);
    iVar4 = *piVar1;
    uVar3 = *(undefined4 *)(in_ECX + 0x178);
    if (*(int *)(iVar4 + 0x14) == 0) {
      *(undefined4 *)(iVar4 + 4) = *(undefined4 *)(in_ECX + 0x174);
      *(undefined4 *)(iVar4 + 8) = uVar3;
      *(undefined4 *)(iVar4 + 0xc) = uVar2;
    }
    else {
      *(undefined4 *)(*(int *)(iVar4 + 0x14) + 0x30) = *(undefined4 *)(in_ECX + 0x174);
      *(undefined4 *)(*(int *)(iVar4 + 0x14) + 0x34) = uVar3;
      *(undefined4 *)(*(int *)(iVar4 + 0x14) + 0x38) = uVar2;
    }
    *(undefined1 *)(*piVar1 + 0x13c) = 5;
    (**(code **)(*(int *)*piVar1 + 0x10))(0);
    *(uint *)(*piVar1 + 0x40) = *(uint *)(*piVar1 + 0x40) | 0x2000000;
    FUN_00563220(*piVar1);
    *(undefined4 *)(in_ECX + 0x318) = 0;
    *(undefined1 *)(in_ECX + 0x326) = 0;
  }
switchD_005560b0_default:
  ExceptionList = pvStack_c;
  return;
}

