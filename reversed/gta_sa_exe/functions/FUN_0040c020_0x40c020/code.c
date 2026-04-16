/*
 * Decompiled function
 * Entry address: 0x40c020
 * Signature: undefined FUN_0040c020(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00611c30 @ 0x611c30 | (global)
 * CALLEE: FUN_00611c20 @ 0x611c20 | (global)
 * CALLEE: FUN_00611e10 @ 0x611e10 | (global)
 * CALLEE: FUN_004089a0 @ 0x4089a0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

undefined4 FUN_0040c020(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 auStack_30 [12];
  
  iVar2 = 0;
  iVar1 = FUN_00611c30();
  if (0 < iVar1) {
    do {
      iVar1 = FUN_00611c20(iVar2);
      if (((*(short *)((&DAT_00a9b0c8)[iVar1] + 8) == 0) &&
          (((&DAT_008e4cc6)[iVar1 * 0x14] & 6) == 0)) && ((&DAT_008e4cd0)[iVar1 * 0x14] == '\x01'))
      goto LAB_0040c165;
      iVar2 = iVar2 + 1;
      iVar1 = FUN_00611c30();
    } while (iVar2 < iVar1);
  }
  iVar1 = 0;
  if (DAT_009654bc != '\0') {
    iVar1 = 2;
  }
  iVar2 = FUN_00611c30();
  if (iVar1 < iVar2) {
    iVar2 = 0;
    iVar1 = FUN_00611c30();
    if (0 < iVar1) {
      do {
        iVar1 = FUN_00611c20(iVar2);
        if (((*(short *)((&DAT_00a9b0c8)[iVar1] + 8) == 0) &&
            (((&DAT_008e4cc6)[iVar1 * 0x14] & 6) == 0)) && ((&DAT_008e4cd0)[iVar1 * 0x14] == '\x01')
           ) goto LAB_0040c165;
        iVar2 = iVar2 + 1;
        iVar1 = FUN_00611c30();
      } while (iVar2 < iVar1);
    }
  }
  puVar3 = &DAT_00c0e9f8;
  puVar4 = auStack_30;
  for (iVar1 = 0xb; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  *(undefined2 *)puVar4 = *(undefined2 *)puVar3;
  FUN_00611e10();
  iVar2 = 0;
  iVar1 = FUN_00611c30();
  if (0 < iVar1) {
    do {
      iVar1 = FUN_00611c20(iVar2);
      if (((*(short *)((&DAT_00a9b0c8)[iVar1] + 8) == 0) &&
          (((&DAT_008e4cc6)[iVar1 * 0x14] & 6) == 0)) && ((&DAT_008e4cd0)[iVar1 * 0x14] == '\x01'))
      {
LAB_0040c165:
        FUN_004089a0(iVar1);
        return 1;
      }
      iVar2 = iVar2 + 1;
      iVar1 = FUN_00611c30();
    } while (iVar2 < iVar1);
  }
  return 0;
}

