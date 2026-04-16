/*
 * Decompiled function
 * Entry address: 0x7db910
 * Signature: undefined FUN_007db910(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007dcab0 @ 0x7dcab0 | (global)
 * CALLEE: FUN_007d2be0 @ 0x7d2be0 | (global)
 * CALLEE: FUN_007d2e10 @ 0x7d2e10 | (global)
 * CALLEE: FUN_007d2e30 @ 0x7d2e30 | (global)
 * CALLEE: FUN_007dec70 @ 0x7dec70 | (global)
 * CALLEE: FUN_007d3510 @ 0x7d3510 | (global)
 * TYPE: undefined2 * | undefined2
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 | undefined1
 */

void FUN_007db910(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined2 *puVar8;
  undefined1 uStack_c;
  undefined1 uStack_b;
  undefined1 uStack_a;
  undefined1 uStack_9;
  undefined1 uStack_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  undefined1 uStack_5;
  undefined1 uStack_4;
  undefined1 uStack_3;
  
  piVar6 = param_2;
  iVar5 = param_1;
  iVar3 = param_2[3];
  iVar2 = (uint)((char)param_2[1] != '\b') * 4 + 6;
  if (*param_2 != 0) {
    iVar7 = FUN_007dcab0(param_1,*param_2,&param_1);
    if (iVar7 != 0) {
      iVar3 = iVar7 + 2 + iVar3 * iVar2;
      param_2._0_2_ = CONCAT11((char)((uint)iVar3 >> 0x10),(char)((uint)iVar3 >> 0x18));
      param_2._0_3_ = CONCAT12((char)((uint)iVar3 >> 8),param_2._0_2_);
      param_2 = (int *)CONCAT13((char)iVar3,param_2._0_3_);
      FUN_007d2be0(iVar5,&param_2,4);
      FUN_007d2be0(iVar5,&DAT_0088315c,4);
      FUN_007d2e10(iVar5);
      FUN_007d2e30(iVar5,&DAT_0088315c,4);
      iVar3 = param_1;
      iVar7 = iVar7 + 1;
      if ((param_1 != 0) && (iVar7 != 0)) {
        FUN_007d2e30(iVar5,param_1,iVar7);
        FUN_007d2be0(iVar5,iVar3,iVar7);
      }
      piVar1 = piVar6 + 1;
      if (piVar1 != (int *)0x0) {
        FUN_007d2e30(iVar5,piVar1,1);
        FUN_007d2be0(iVar5,piVar1,1);
      }
      puVar8 = (undefined2 *)piVar6[2];
      if (puVar8 < puVar8 + piVar6[3] * 5) {
        do {
          if ((char)piVar6[1] == '\b') {
            uStack_c = *(undefined1 *)puVar8;
            uStack_b = *(undefined1 *)(puVar8 + 1);
            uStack_a = *(undefined1 *)(puVar8 + 2);
            uStack_9 = *(undefined1 *)(puVar8 + 3);
            uStack_7 = (undefined1)puVar8[4];
            uStack_8 = (undefined1)((ushort)puVar8[4] >> 8);
          }
          else {
            uStack_b = (undefined1)*puVar8;
            uStack_c = (undefined1)((ushort)*puVar8 >> 8);
            uStack_9 = (undefined1)puVar8[1];
            uStack_a = (undefined1)((ushort)puVar8[1] >> 8);
            uStack_7 = (undefined1)puVar8[2];
            uStack_8 = (undefined1)((ushort)puVar8[2] >> 8);
            uStack_5 = (undefined1)puVar8[3];
            uStack_6 = (undefined1)((ushort)puVar8[3] >> 8);
            uStack_3 = (undefined1)puVar8[4];
            uStack_4 = (undefined1)((ushort)puVar8[4] >> 8);
          }
          if (iVar2 != 0) {
            FUN_007d2e30(iVar5,&uStack_c,iVar2);
            FUN_007d2be0(iVar5,&uStack_c,iVar2);
          }
          puVar8 = puVar8 + 5;
        } while (puVar8 < (undefined2 *)(piVar6[2] + piVar6[3] * 10));
      }
      uVar4 = *(undefined4 *)(iVar5 + 0x110);
      param_2._0_2_ = CONCAT11((char)((uint)uVar4 >> 0x10),(char)((uint)uVar4 >> 0x18));
      param_2._0_3_ = CONCAT12((char)((uint)uVar4 >> 8),param_2._0_2_);
      param_2 = (int *)CONCAT13((char)uVar4,param_2._0_3_);
      FUN_007d2be0(iVar5,&param_2,4);
      FUN_007dec70(iVar5,param_1);
      return;
    }
  }
  FUN_007d3510(iVar5,s_Empty_keyword_in_sPLT_chunk_008dfe74);
  return;
}

