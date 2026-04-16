/*
 * Decompiled function
 * Entry address: 0x40cfd0
 * Signature: undefined FUN_0040cfd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00731aa0 @ 0x731aa0 | (global)
 * CALLEE: thunk_FUN_015664b0 @ 0x409a90 | (global)
 * CALLEE: FUN_004089a0 @ 0x4089a0 | (global)
 * CALLEE: FUN_004d4010 @ 0x4d4010 | (global)
 * CALLEE: thunk_FUN_004019b9 @ 0x407ad0 | (global)
 * CALLEE: FUN_00514b80 @ 0x514b80 | (global)
 * CALLEE: thunk_FUN_01566ef0 @ 0x40b340 | (global)
 * CALLEE: FUN_00611c30 @ 0x611c30 | (global)
 * CALLEE: FUN_0040c020 @ 0x40c020 | (global)
 * CALLEE: FUN_00409760 @ 0x409760 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: float10 | float10
 * TYPE: char | char
 */

undefined4 FUN_0040cfd0(undefined4 param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  float10 fVar6;
  
  if (*(short *)(DAT_008e4c5c + 2) == -1) {
    iVar5 = 0;
  }
  else {
    iVar5 = DAT_009654b4 + *(short *)(DAT_008e4c5c + 2) * 0x14;
  }
  if (iVar5 != DAT_008e4c60) {
    do {
      iVar1 = (iVar5 + -0x8e4cc0) / 0x14;
      if ((*(byte *)(iVar5 + 6) & (byte)param_1) == 0) {
        if (iVar1 < 20000) {
          if (*(short *)((&DAT_00a9b0c8)[iVar1] + 8) == 0) {
LAB_0040d260:
            FUN_004089a0(iVar1);
            return 1;
          }
        }
        else if (iVar1 < 25000) {
          iVar3 = FUN_00731aa0(iVar1 + -20000);
          if ((iVar3 == 0) && (cVar2 = thunk_FUN_015664b0(iVar1 + -20000), cVar2 == '\0')) {
            FUN_004089a0(iVar1);
            return 1;
          }
        }
        else if ((iVar1 < 0x63e7) || (0x649a < iVar1)) {
          if ((0x6675 < iVar1) && ((&DAT_00a47b64)[(iVar1 + -0x6676) * 0x20] == '\0'))
          goto LAB_0040d260;
        }
        else {
          iVar3 = FUN_004d4010(iVar1 + -0x63e7);
          if ((iVar3 == 0) && (cVar2 = thunk_FUN_004019b9(iVar1 + -0x63e7), cVar2 == '\0')) {
            FUN_004089a0(iVar1);
            return 1;
          }
        }
        if (*(short *)(iVar5 + 2) == -1) {
          iVar5 = 0;
        }
        else {
          iVar5 = DAT_009654b4 + *(short *)(iVar5 + 2) * 0x14;
        }
      }
      else if (*(short *)(iVar5 + 2) == -1) {
        iVar5 = 0;
      }
      else {
        iVar5 = DAT_009654b4 + *(short *)(iVar5 + 2) * 0x14;
      }
    } while (iVar5 != DAT_008e4c60);
  }
  puVar4 = (undefined4 *)(DAT_00b6f03c + 0x30);
  if (DAT_00b6f03c == 0) {
    puVar4 = &DAT_00b6f02c;
  }
  fVar6 = (float10)FUN_00514b80(0);
  if (((((float10)(float)puVar4[2] - fVar6 <= (float10)50.0) ||
       (((DAT_008e4bb0 < 5 || (cVar2 = thunk_FUN_01566ef0(), cVar2 == '\0')) &&
        ((iVar5 = FUN_00611c30(), iVar5 < 5 || (cVar2 = FUN_0040c020(), cVar2 == '\0')))))) &&
      ((DAT_009654bd != '\0' ||
       (((cVar2 = FUN_00409760(0,param_1), cVar2 == '\0' &&
         ((DAT_008e4bb0 < 5 || (cVar2 = thunk_FUN_01566ef0(), cVar2 == '\0')))) &&
        (((iVar5 = FUN_00611c30(), iVar5 < 8 &&
          ((DAT_00b72914 == 0 || (iVar5 = FUN_00611c30(), iVar5 < 5)))) ||
         (cVar2 = FUN_0040c020(), cVar2 == '\0')))))))) &&
     (((cVar2 = FUN_00409760(1,param_1), cVar2 == '\0' &&
       (((iVar5 = FUN_00611c30(), iVar5 < 8 &&
         ((DAT_00b72914 == 0 || (iVar5 = FUN_00611c30(), iVar5 < 5)))) ||
        (cVar2 = FUN_0040c020(), cVar2 == '\0')))) &&
      ((DAT_008e4bb0 < 5 || (cVar2 = thunk_FUN_01566ef0(), cVar2 == '\0')))))) {
    return 0;
  }
  return 1;
}

