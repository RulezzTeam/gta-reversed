/*
 * Decompiled function
 * Entry address: 0x5303d0
 * Signature: undefined FUN_005303d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006a0050 @ 0x6a0050 | (global)
 * CALLEE: FUN_0069de90 @ 0x69de90 | (global)
 * CALLEE: FUN_0052f390 @ 0x52f390 | (global)
 * CALLEE: FUN_0052fe10 @ 0x52fe10 | (global)
 * CALLEE: FUN_0069db50 @ 0x69db50 | (global)
 * CALLEE: FUN_0069db70 @ 0x69db70 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: ushort | ushort
 * TYPE: undefined * | undefined
 * TYPE: uint | uint
 */

void FUN_005303d0(ushort param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  undefined *puVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  if (DAT_00ba6818 == '\0') {
    puVar3 = (undefined *)FUN_0052f390(uVar4);
    if (puVar3 != (undefined *)0x0) goto LAB_0053046a;
LAB_00530430:
    puVar3 = (undefined *)FUN_0052fe10(uVar4,0);
    if (puVar3 != (undefined *)0x0) goto LAB_0053046a;
    puVar3 = (undefined *)FUN_0052fe10(uVar4,1);
    if (puVar3 != (undefined *)0x0) goto LAB_0053046a;
    iVar2 = *(int *)(uVar4 * 0x20 + 0xb88 + in_ECX);
    if (iVar2 == 0) {
      puVar3 = (undefined *)FUN_0052f390(uVar4);
      goto LAB_0053046a;
    }
  }
  else {
    iVar2 = *(int *)(uVar4 * 0x20 + 0xb88 + in_ECX);
    if (iVar2 == 0) goto LAB_00530430;
  }
  uVar1 = FUN_006a0050("FEC_JBO",iVar2,0xffffffff,0xffffffff,0xffffffff,0xffffffff,0xffffffff,
                       &DAT_00b7147c);
  FUN_0069de90(uVar1);
  puVar3 = &DAT_00b7147c;
LAB_0053046a:
  iVar2 = FUN_0069db50(puVar3);
  FUN_0069db70(param_2,puVar3,param_3 - iVar2);
  return;
}

