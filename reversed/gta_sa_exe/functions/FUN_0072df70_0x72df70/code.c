/*
 * Decompiled function
 * Entry address: 0x72df70
 * Signature: undefined FUN_0072df70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0072db50 @ 0x72db50 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: undefined2 | undefined2
 * TYPE: uint | uint
 */

void FUN_0072df70(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,uint param_8)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  
  if (((char)param_8 < '\0') || ((param_8 & 0x800) != 0)) {
    FUN_0072db50(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    param_8 = param_8 & 0xf77f;
  }
  iVar1 = DAT_00c87ac8;
  if ((short)param_8 != 0) {
    iVar3 = DAT_00c87ac8 * 0x12;
    uVar2 = FUN_00821b40();
    *(undefined2 *)(&DAT_00c81f50 + iVar3) = uVar2;
    uVar2 = FUN_00821b40();
    *(undefined2 *)(&DAT_00c81f52 + iVar3) = uVar2;
    uVar2 = FUN_00821b40();
    *(undefined2 *)(&DAT_00c81f54 + iVar3) = uVar2;
    uVar2 = FUN_00821b40();
    *(undefined2 *)(&DAT_00c81f56 + iVar3) = uVar2;
    uVar2 = FUN_00821b40();
    *(undefined2 *)(&DAT_00c81f5c + iVar3) = uVar2;
    uVar2 = FUN_00821b40();
    *(undefined2 *)(&DAT_00c81f58 + iVar3) = uVar2;
    uVar2 = FUN_00821b40();
    *(undefined2 *)(&DAT_00c81f5a + iVar3) = uVar2;
    uVar2 = FUN_00821b40();
    DAT_00c87ac8 = iVar1 + 1;
    *(undefined2 *)(&DAT_00c81f5e + iVar3) = uVar2;
    (&DAT_00c81f60)[iVar1 * 9] = (short)param_8;
  }
  return;
}

