/*
 * Decompiled function
 * Entry address: 0x7db350
 * Signature: undefined FUN_007db350(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007d3510 @ 0x7d3510 | (global)
 * CALLEE: FUN_007d2be0 @ 0x7d2be0 | (global)
 * CALLEE: FUN_007d2e10 @ 0x7d2e10 | (global)
 * CALLEE: FUN_007d2e30 @ 0x7d2e30 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_007db350(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2;
  iVar2 = param_1;
  if (3 < param_2) {
    FUN_007d3510(param_1,s_Invalid_sRGB_rendering_intent_sp_008dfdec);
  }
  param_2 = CONCAT31(param_2._1_3_,(char)iVar3);
  param_1 = 0x1000000;
  FUN_007d2be0(iVar2,&param_1,4);
  FUN_007d2be0(iVar2,&DAT_00883164,4);
  FUN_007d2e10(iVar2);
  FUN_007d2e30(iVar2,&DAT_00883164,4);
  FUN_007d2e30(iVar2,&param_2,1);
  FUN_007d2be0(iVar2,&param_2,1);
  uVar1 = *(undefined4 *)(iVar2 + 0x110);
  param_1 = CONCAT13((char)uVar1,
                     CONCAT12((char)((uint)uVar1 >> 8),
                              CONCAT11((char)((uint)uVar1 >> 0x10),(char)((uint)uVar1 >> 0x18))));
  FUN_007d2be0(iVar2,&param_1,4);
  return;
}

