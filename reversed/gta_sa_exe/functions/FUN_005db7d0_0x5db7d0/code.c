/*
 * Decompiled function
 * Entry address: 0x5db7d0
 * Signature: undefined FUN_005db7d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * CALLEE: FUN_00535300 @ 0x535300 | (global)
 * CALLEE: FUN_0072f420 @ 0x72f420 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: short | short
 */

undefined4 * FUN_005db7d0(undefined4 param_1)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *in_ECX;
  int iVar4;
  
  *in_ECX = param_1;
  FUN_00571b70(in_ECX);
  iVar2 = FUN_00535300();
  if ((*(int *)(iVar2 + 0x2c) != 0) && (sVar1 = *(short *)(*(int *)(iVar2 + 0x2c) + 4), 0 < sVar1))
  {
    iVar4 = (int)sVar1;
    *(short *)(in_ECX + 2) = sVar1;
    uVar3 = FUN_0072f420(iVar4 * 4,0);
    in_ECX[1] = uVar3;
    iVar2 = 0;
    if (0 < iVar4) {
      do {
        *(undefined4 *)(in_ECX[1] + iVar2 * 4) = 0;
        iVar2 = iVar2 + 1;
      } while (iVar2 < iVar4);
    }
    iVar2 = in_ECX[4];
    if (iVar2 == 0) {
      DAT_00c03998 = in_ECX[3];
      if (DAT_00c03998 != 0) {
        *(undefined4 *)(DAT_00c03998 + 0x10) = 0;
      }
    }
    else if (in_ECX[3] == 0) {
      *(undefined4 *)(iVar2 + 0xc) = 0;
    }
    else {
      *(int *)(in_ECX[3] + 0x10) = iVar2;
      *(undefined4 *)(in_ECX[4] + 0xc) = in_ECX[3];
    }
    in_ECX[3] = DAT_00c0399c;
    in_ECX[4] = 0;
    DAT_00c0399c = in_ECX;
    if (in_ECX[3] != 0) {
      *(undefined4 **)(in_ECX[3] + 0x10) = in_ECX;
    }
    return in_ECX;
  }
  return (undefined4 *)0x0;
}

