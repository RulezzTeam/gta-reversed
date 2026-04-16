/*
 * Decompiled function
 * Entry address: 0x7db410
 * Signature: undefined FUN_007db410(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007dcab0 @ 0x7dcab0 | (global)
 * CALLEE: FUN_007d3510 @ 0x7d3510 | (global)
 * CALLEE: FUN_007db570 @ 0x7db570 | (global)
 * CALLEE: FUN_007d2be0 @ 0x7d2be0 | (global)
 * CALLEE: FUN_007d2e10 @ 0x7d2e10 | (global)
 * CALLEE: FUN_007d2e30 @ 0x7d2e30 | (global)
 * CALLEE: FUN_007db810 @ 0x7db810 | (global)
 * CALLEE: FUN_007dec70 @ 0x7dec70 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_007db410(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_14 [20];
  
  iVar3 = param_1;
  if (param_2 != 0) {
    iVar4 = FUN_007dcab0(param_1,param_2,&param_1);
    if (iVar4 != 0) {
      if (param_3 != 0) {
        FUN_007d3510(iVar3,s_Unknown_compression_type_in_iCCP_008dfe30);
      }
      if (param_4 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = 0;
        if (param_5 != 0) {
          iVar5 = FUN_007db570(iVar3,param_4,param_5,0,auStack_14);
        }
      }
      iVar1 = iVar4 + 2 + iVar5;
      param_2._0_2_ = CONCAT11((char)((uint)iVar1 >> 0x10),(char)((uint)iVar1 >> 0x18));
      param_2._0_3_ = CONCAT12((char)((uint)iVar1 >> 8),(undefined2)param_2);
      param_2 = CONCAT13((char)iVar1,(undefined3)param_2);
      FUN_007d2be0(iVar3,&param_2,4);
      FUN_007d2be0(iVar3,&DAT_00883124,4);
      FUN_007d2e10(iVar3);
      FUN_007d2e30(iVar3,&DAT_00883124,4);
      iVar1 = param_1;
      *(undefined1 *)(param_1 + 1 + iVar4) = 0;
      iVar4 = iVar4 + 2;
      if ((param_1 != 0) && (iVar4 != 0)) {
        FUN_007d2e30(iVar3,param_1,iVar4);
        FUN_007d2be0(iVar3,iVar1,iVar4);
      }
      if (iVar5 != 0) {
        FUN_007db810(iVar3,auStack_14);
      }
      uVar2 = *(undefined4 *)(iVar3 + 0x110);
      param_2._0_2_ = CONCAT11((char)((uint)uVar2 >> 0x10),(char)((uint)uVar2 >> 0x18));
      param_2._0_3_ = CONCAT12((char)((uint)uVar2 >> 8),(undefined2)param_2);
      param_2 = CONCAT13((char)uVar2,(undefined3)param_2);
      FUN_007d2be0(iVar3,&param_2,4);
      FUN_007dec70(iVar3,param_1);
      return;
    }
  }
  FUN_007d3510(iVar3,s_Empty_keyword_in_iCCP_chunk_008dfe14);
  return;
}

