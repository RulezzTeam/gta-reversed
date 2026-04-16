/*
 * Decompiled function
 * Entry address: 0x7dbb40
 * Signature: undefined FUN_007dbb40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007d2be0 @ 0x7d2be0 | (global)
 * CALLEE: FUN_007d2e10 @ 0x7d2e10 | (global)
 * CALLEE: FUN_007d2e30 @ 0x7d2e30 | (global)
 * CALLEE: FUN_007d3510 @ 0x7d3510 | (global)
 * TYPE: byte | byte
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_007dbb40(int param_1,byte *param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  undefined4 uVar4;
  byte *pbVar5;
  byte bVar6;
  int iVar7;
  
  pbVar5 = param_2;
  if ((param_3 & 2) == 0) {
    bVar6 = param_2[3];
    if ((bVar6 == 0) || (*(byte *)(param_1 + 0x128) < bVar6)) goto LAB_007dbc9c;
    param_2 = (byte *)CONCAT31(param_2._1_3_,bVar6);
    iVar7 = 1;
  }
  else {
    bVar6 = 8;
    if (param_3 != 3) {
      bVar6 = *(byte *)(param_1 + 0x128);
    }
    bVar1 = *param_2;
    if (((((bVar1 == 0) || (bVar6 < bVar1)) || (bVar2 = param_2[1], bVar2 == 0)) ||
        ((bVar6 < bVar2 || (bVar3 = param_2[2], bVar3 == 0)))) || (bVar6 < bVar3))
    goto LAB_007dbc9c;
    param_2._3_1_ = SUB41(pbVar5,3);
    param_2._0_3_ = CONCAT12(bVar3,CONCAT11(bVar2,bVar1));
    iVar7 = 3;
  }
  if ((param_3 & 4) != 0) {
    bVar6 = pbVar5[4];
    if ((bVar6 == 0) || (*(byte *)(param_1 + 0x128) < bVar6)) {
LAB_007dbc9c:
      FUN_007d3510(param_1,s_Invalid_sBIT_depth_specified_008dfe90);
      return;
    }
    *(byte *)((int)&param_2 + iVar7) = bVar6;
    iVar7 = iVar7 + 1;
  }
  param_3 = iVar7 << 0x18;
  FUN_007d2be0(param_1,&param_3,4);
  FUN_007d2be0(param_1,&DAT_00883154,4);
  FUN_007d2e10(param_1);
  FUN_007d2e30(param_1,&DAT_00883154,4);
  if (iVar7 != 0) {
    FUN_007d2e30(param_1,&param_2,iVar7);
    FUN_007d2be0(param_1,&param_2,iVar7);
  }
  uVar4 = *(undefined4 *)(param_1 + 0x110);
  param_3 = CONCAT13((char)uVar4,
                     CONCAT12((char)((uint)uVar4 >> 8),
                              CONCAT11((char)((uint)uVar4 >> 0x10),(char)((uint)uVar4 >> 0x18))));
  FUN_007d2be0(param_1,&param_3,4);
  return;
}

