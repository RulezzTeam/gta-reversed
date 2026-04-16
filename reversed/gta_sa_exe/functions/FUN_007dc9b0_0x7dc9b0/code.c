/*
 * Decompiled function
 * Entry address: 0x7dc9b0
 * Signature: undefined FUN_007dc9b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007d3510 @ 0x7d3510 | (global)
 * CALLEE: FUN_007d2be0 @ 0x7d2be0 | (global)
 * CALLEE: FUN_007d2e10 @ 0x7d2e10 | (global)
 * CALLEE: FUN_007d2e30 @ 0x7d2e30 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined2 | undefined2
 */

void FUN_007dc9b0(int param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = param_3;
  iVar4 = param_1;
  if (param_3 <= (int)(uint)*(ushort *)(param_1 + 0x118)) {
    iVar3 = param_3 * 2;
    param_3._0_2_ = CONCAT11((char)((uint)iVar3 >> 0x10),(char)((uint)iVar3 >> 0x18));
    param_3._0_3_ = CONCAT12((char)((uint)iVar3 >> 8),(undefined2)param_3);
    param_3 = CONCAT13((char)iVar3,(undefined3)param_3);
    FUN_007d2be0(param_1,&param_3,4);
    FUN_007d2be0(iVar4,&DAT_0088311c,4);
    FUN_007d2e10(iVar4);
    FUN_007d2e30(iVar4,&DAT_0088311c,4);
    iVar3 = param_2;
    iVar6 = 0;
    if (0 < iVar5) {
      do {
        uVar1 = *(undefined2 *)(iVar3 + iVar6 * 2);
        param_1._0_2_ = CONCAT11((char)uVar1,(char)((ushort)uVar1 >> 8));
        FUN_007d2e30(iVar4,&param_1,2);
        FUN_007d2be0(iVar4,&param_1,2);
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar5);
    }
    uVar2 = *(undefined4 *)(iVar4 + 0x110);
    param_3._0_2_ = CONCAT11((char)((uint)uVar2 >> 0x10),(char)((uint)uVar2 >> 0x18));
    param_3._0_3_ = CONCAT12((char)((uint)uVar2 >> 8),(undefined2)param_3);
    param_3 = CONCAT13((char)uVar2,(undefined3)param_3);
    FUN_007d2be0(iVar4,&param_3,4);
    return;
  }
  FUN_007d3510(param_1,s_Invalid_number_of_histogram_entr_008e0064);
  return;
}

