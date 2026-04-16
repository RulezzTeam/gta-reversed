/*
 * Decompiled function
 * Entry address: 0x615c90
 * Signature: undefined FUN_00615c90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006116c0 @ 0x6116c0 | (global)
 * CALLEE: FUN_00614720 @ 0x614720 | (global)
 * CALLEE: FUN_0056e250 @ 0x56e250 | (global)
 * CALLEE: FUN_00615970 @ 0x615970 | (global)
 * TYPE: int | int
 * TYPE: float10 | float10
 * TYPE: undefined4 * | undefined4
 */

void FUN_00615c90(void)

{
  undefined4 *puVar1;
  int iVar2;
  float10 fVar3;
  
  iVar2 = 100;
  do {
    DAT_00c0ec30 = DAT_00c0ec6c + DAT_00c0ec70;
    DAT_00c0ec2c = DAT_00c0ec3c + DAT_00c0ec40 + DAT_00c0ec44 + DAT_00c0ec48 + DAT_00c0ec4c +
                   DAT_00c0ec50 + DAT_00c0ec54 + DAT_00c0ec58 + DAT_00c0ec5c + DAT_00c0ec60;
    DAT_00c0ec28 = (DAT_00c0ec64 - DAT_00c0ec34) + DAT_00c0ec68 + DAT_00c0ec2c + DAT_00c0ec30;
    fVar3 = (float10)FUN_006116c0();
    fVar3 = (float10)FUN_006116c0(0x41200000,(float)(fVar3 * (float10)50.5));
    FUN_00614720(0x41200000,(float)(fVar3 * (float10)50.5));
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  puVar1 = (undefined4 *)FUN_0056e250(DAT_00b7cd74);
  fVar3 = (float10)FUN_006116c0(0xffffffff,1);
  fVar3 = (float10)FUN_006116c0(0x41200000,(float)(fVar3 * (float10)50.5));
  FUN_00615970(*puVar1,puVar1[1],puVar1[2],0x41200000,(float)(fVar3 * (float10)50.5));
  return;
}

