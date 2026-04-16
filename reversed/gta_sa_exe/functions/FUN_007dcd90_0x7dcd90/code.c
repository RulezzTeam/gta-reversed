/*
 * Decompiled function
 * Entry address: 0x7dcd90
 * Signature: undefined FUN_007dcd90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007dcab0 @ 0x7dcab0 | (global)
 * CALLEE: FUN_007dec70 @ 0x7dec70 | (global)
 * CALLEE: FUN_007db570 @ 0x7db570 | (global)
 * CALLEE: FUN_007d2be0 @ 0x7d2be0 | (global)
 * CALLEE: FUN_007d2e10 @ 0x7d2e10 | (global)
 * CALLEE: FUN_007d2e30 @ 0x7d2e30 | (global)
 * CALLEE: FUN_007db810 @ 0x7db810 | (global)
 * CALLEE: FUN_007da8c0 @ 0x7da8c0 | (global)
 * CALLEE: FUN_007daa50 @ 0x7daa50 | (global)
 * CALLEE: FUN_007d3510 @ 0x7d3510 | (global)
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 */

void FUN_007dcd90(int param_1,int param_2,char *param_3,undefined4 param_4,int param_5)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  int iStack_18;
  undefined1 auStack_14 [20];
  
  iVar3 = param_1;
  if ((param_2 == 0) ||
     (iVar5 = FUN_007dcab0(param_1,param_2,&iStack_18), iVar6 = iStack_18, pcVar4 = param_3,
     iVar5 == 0)) {
    FUN_007d3510(iVar3,s_Empty_keyword_in_zTXt_chunk_008e019c);
    return;
  }
  if ((param_3 == (char *)0x0) ||
     ((*param_3 == '\0' || (uVar7 = 0xffffffff, pcVar8 = param_3, param_5 == -1)))) {
    if ((iStack_18 == 0) || (iVar5 = FUN_007dcab0(iVar3,iStack_18,&param_5), iVar5 == 0)) {
      FUN_007d3510(iVar3,s_Empty_keyword_in_tEXt_chunk_008e0180);
      FUN_007dec70(iVar3,iVar6);
      return;
    }
    if ((pcVar4 == (char *)0x0) || (*pcVar4 == '\0')) {
      iVar6 = 0;
    }
    else {
      uVar7 = 0xffffffff;
      pcVar8 = pcVar4;
      do {
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (cVar1 != '\0');
      iVar6 = ~uVar7 - 1;
    }
    FUN_007da8c0(&param_2,iVar6 + 1 + iVar5);
    FUN_007d2be0(iVar3,&param_2,4);
    FUN_007d2be0(iVar3,&DAT_0088316c,4);
    FUN_007d2e10(iVar3);
    FUN_007d2e30(iVar3,&DAT_0088316c,4);
    iVar5 = iVar5 + 1;
    if ((param_5 != 0) && (iVar5 != 0)) {
      FUN_007d2e30(iVar3,param_5,iVar5);
      FUN_007d2be0(iVar3,param_5,iVar5);
    }
    if (iVar6 != 0) {
      FUN_007daa50(iVar3,pcVar4,iVar6);
    }
    FUN_007da8c0(&param_2,*(undefined4 *)(iVar3 + 0x110));
    FUN_007d2be0(iVar3,&param_2,4);
    FUN_007dec70(iVar3,param_5);
    FUN_007dec70(iVar3,iStack_18);
    return;
  }
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  FUN_007dec70(iVar3,iStack_18);
  iVar6 = FUN_007db570(iVar3,pcVar4,~uVar7 - 1,param_5,auStack_14);
  iVar6 = iVar6 + 2 + iVar5;
  param_3 = (char *)CONCAT13((char)iVar6,
                             CONCAT12((char)((uint)iVar6 >> 8),
                                      CONCAT11((char)((uint)iVar6 >> 0x10),
                                               (char)((uint)iVar6 >> 0x18))));
  FUN_007d2be0(iVar3,&param_3,4);
  FUN_007d2be0(iVar3,&DAT_00883184,4);
  FUN_007d2e10(iVar3);
  FUN_007d2e30(iVar3,&DAT_00883184,4);
  iVar6 = param_2;
  iVar5 = iVar5 + 1;
  if (iVar5 != 0) {
    FUN_007d2e30(iVar3,param_2,iVar5);
    FUN_007d2be0(iVar3,iVar6,iVar5);
  }
  param_1 = CONCAT31(param_1._1_3_,(undefined1)param_5);
  FUN_007d2e30(iVar3,&param_1,1);
  FUN_007d2be0(iVar3,&param_1,1);
  FUN_007db810(iVar3,auStack_14);
  uVar2 = *(undefined4 *)(iVar3 + 0x110);
  param_5 = CONCAT13((char)uVar2,
                     CONCAT12((char)((uint)uVar2 >> 8),
                              CONCAT11((char)((uint)uVar2 >> 0x10),(char)((uint)uVar2 >> 0x18))));
  FUN_007d2be0(iVar3,&param_5,4);
  return;
}

