/*
 * Decompiled function
 * Entry address: 0x7dd130
 * Signature: undefined FUN_007dd130(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007d3510 @ 0x7d3510 | (global)
 * CALLEE: FUN_007dcab0 @ 0x7dcab0 | (global)
 * CALLEE: FUN_007debd0 @ 0x7debd0 | (global)
 * CALLEE: FUN_007d2be0 @ 0x7d2be0 | (global)
 * CALLEE: FUN_007d2e10 @ 0x7d2e10 | (global)
 * CALLEE: FUN_007d2e30 @ 0x7d2e30 | (global)
 * CALLEE: FUN_007dec70 @ 0x7dec70 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: char * | char
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 | undefined1
 */

void FUN_007dd130(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,
                 int *param_6,char *param_7,int *param_8)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iStack_18;
  int iStack_14;
  int iStack_10;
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
  
  iVar5 = param_1;
  if (3 < param_5) {
    FUN_007d3510(param_1,s_Unrecognized_equation_type_for_p_008e01e0);
  }
  param_2 = FUN_007dcab0(iVar5,param_2,&iStack_18);
  iVar2 = (int)param_6;
  uVar7 = 0xffffffff;
  param_2 = param_2 + 1;
  pcVar6 = param_7;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  iVar10 = (~uVar7 - 1) + (uint)(param_6 != (int *)0x0);
  param_1 = iVar10 + 10 + param_2;
  iStack_10 = iVar10;
  param_6 = (int *)FUN_007debd0(iVar5,(int)param_6 * 4);
  iVar9 = 0;
  if (0 < iVar2) {
    iStack_14 = (int)param_8 - (int)param_6;
    piVar8 = param_6;
    do {
      uVar7 = 0xffffffff;
      pcVar6 = *(char **)(iStack_14 + (int)piVar8);
      do {
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      iVar10 = (uint)(iVar9 != iVar2 + -1) + (~uVar7 - 1);
      param_1 = param_1 + iVar10;
      *piVar8 = iVar10;
      iVar9 = iVar9 + 1;
      piVar8 = piVar8 + 1;
      iVar10 = iStack_10;
    } while (iVar9 < iVar2);
  }
  iVar9 = param_1;
  uVar7 = (uint)param_1 >> 0x18;
  uVar4 = (uint)param_1 >> 0x10;
  param_1 = CONCAT13((char)iVar9,
                     CONCAT12((char)((uint)iVar9 >> 8),CONCAT11((char)uVar4,(char)uVar7)));
  FUN_007d2be0(iVar5,&param_1,4);
  FUN_007d2be0(iVar5,&DAT_0088313c,4);
  FUN_007d2e10(iVar5);
  FUN_007d2e30(iVar5,&DAT_0088313c,4);
  iVar9 = iStack_18;
  if ((iStack_18 != 0) && (param_2 != 0)) {
    FUN_007d2e30(iVar5,iStack_18,param_2);
    FUN_007d2be0(iVar5,iVar9,param_2);
  }
  uStack_c = (undefined1)((uint)param_3 >> 0x18);
  uStack_9 = (undefined1)param_3;
  uStack_b = (undefined1)((uint)param_3 >> 0x10);
  uStack_a = (undefined1)((uint)param_3 >> 8);
  uStack_8 = (undefined1)((uint)param_4 >> 0x18);
  uStack_7 = (undefined1)((uint)param_4 >> 0x10);
  uStack_5 = (undefined1)param_4;
  uStack_6 = (undefined1)((uint)param_4 >> 8);
  uStack_4 = (undefined1)param_5;
  uStack_3 = (undefined1)iVar2;
  FUN_007d2e30(iVar5,&uStack_c,10);
  FUN_007d2be0(iVar5,&uStack_c,10);
  pcVar6 = param_7;
  if ((param_7 != (char *)0x0) && (iVar10 != 0)) {
    FUN_007d2e30(iVar5,param_7,iVar10);
    FUN_007d2be0(iVar5,pcVar6,iVar10);
  }
  FUN_007dec70(iVar5,iStack_18);
  if (0 < iVar2) {
    pcVar6 = (char *)((int)param_6 - (int)param_8);
    param_5 = iVar2;
    piVar8 = param_8;
    param_7 = pcVar6;
    do {
      iVar2 = *piVar8;
      iVar10 = *(int *)(pcVar6 + (int)piVar8);
      if ((iVar2 != 0) && (iVar10 != 0)) {
        FUN_007d2e30(iVar5,iVar2,iVar10);
        FUN_007d2be0(iVar5,iVar2,iVar10);
        pcVar6 = param_7;
      }
      piVar8 = piVar8 + 1;
      param_5 = param_5 + -1;
    } while (param_5 != 0);
  }
  FUN_007dec70(iVar5,param_6);
  uVar3 = *(undefined4 *)(iVar5 + 0x110);
  param_5 = CONCAT13((char)uVar3,
                     CONCAT12((char)((uint)uVar3 >> 8),
                              CONCAT11((char)((uint)uVar3 >> 0x10),(char)((uint)uVar3 >> 0x18))));
  FUN_007d2be0(iVar5,&param_5,4);
  return;
}

