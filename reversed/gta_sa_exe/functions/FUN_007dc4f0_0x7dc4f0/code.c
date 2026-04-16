/*
 * Decompiled function
 * Entry address: 0x7dc4f0
 * Signature: undefined FUN_007dc4f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007da8c0 @ 0x7da8c0 | (global)
 * CALLEE: FUN_007d2be0 @ 0x7d2be0 | (global)
 * CALLEE: FUN_007d2e10 @ 0x7d2e10 | (global)
 * CALLEE: FUN_007d2e30 @ 0x7d2e30 | (global)
 * CALLEE: FUN_007d3510 @ 0x7d3510 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined2 * | undefined2
 * TYPE: undefined1 | undefined1
 */

void FUN_007dc4f0(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 uStack_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  undefined1 uStack_5;
  undefined1 uStack_4;
  undefined1 uStack_3;
  
  iVar6 = param_4;
  iVar4 = param_1;
  if (param_5 == 3) {
    if ((0 < param_4) && (param_4 <= (int)(uint)*(ushort *)(param_1 + 0x118))) {
      FUN_007da8c0(&param_1,param_4);
      FUN_007d2be0(iVar4,&param_1,4);
      FUN_007d2be0(iVar4,&DAT_0088317c,4);
      FUN_007d2e10(iVar4);
      FUN_007d2e30(iVar4,&DAT_0088317c,4);
      iVar5 = param_2;
      if ((param_2 != 0) && (iVar6 != 0)) {
        FUN_007d2e30(iVar4,param_2,iVar6);
        FUN_007d2be0(iVar4,iVar5,iVar6);
      }
      FUN_007da8c0(&param_1,*(undefined4 *)(iVar4 + 0x110));
      FUN_007d2be0(iVar4,&param_1,4);
      return;
    }
    FUN_007d3510(param_1,s_Invalid_number_of_transparent_co_008e0010);
    return;
  }
  if (param_5 == 0) {
    uStack_7 = (undefined1)*(undefined2 *)(param_3 + 8);
    uStack_8 = (undefined1)((ushort)*(undefined2 *)(param_3 + 8) >> 8);
    FUN_007da8c0(&param_3,2);
    iVar4 = param_1;
    FUN_007d2be0(param_1,&param_3,4);
    FUN_007d2be0(iVar4,&DAT_0088317c,4);
    FUN_007d2e10(iVar4);
    FUN_007d2e30(iVar4,&DAT_0088317c,4);
    FUN_007d2e30(iVar4,&uStack_8,2);
    FUN_007d2be0(iVar4,&uStack_8,2);
    FUN_007da8c0(&param_1,*(undefined4 *)(iVar4 + 0x110));
    FUN_007d2be0(iVar4,&param_1,4);
    return;
  }
  if (param_5 == 2) {
    uStack_7 = (undefined1)*(undefined2 *)(param_3 + 2);
    puVar1 = (undefined2 *)(param_3 + 4);
    uStack_8 = (undefined1)((ushort)*(undefined2 *)(param_3 + 2) >> 8);
    uStack_5 = (undefined1)*puVar1;
    puVar2 = (undefined2 *)(param_3 + 6);
    param_3 = 0x6000000;
    uStack_6 = (undefined1)((ushort)*puVar1 >> 8);
    uStack_3 = (undefined1)*puVar2;
    uStack_4 = (undefined1)((ushort)*puVar2 >> 8);
    FUN_007d2be0(param_1,&param_3,4);
    FUN_007d2be0(iVar4,&DAT_0088317c,4);
    FUN_007d2e10(iVar4);
    FUN_007d2e30(iVar4,&DAT_0088317c,4);
    FUN_007d2e30(iVar4,&uStack_8,6);
    FUN_007d2be0(iVar4,&uStack_8,6);
    uVar3 = *(undefined4 *)(iVar4 + 0x110);
    param_1 = CONCAT13((char)uVar3,
                       CONCAT12((char)((uint)uVar3 >> 8),
                                CONCAT11((char)((uint)uVar3 >> 0x10),(char)((uint)uVar3 >> 0x18))));
    FUN_007d2be0(iVar4,&param_1,4);
    return;
  }
  FUN_007d3510(param_1,s_Can_t_write_tRNS_with_an_alpha_c_008dffe8);
  return;
}

