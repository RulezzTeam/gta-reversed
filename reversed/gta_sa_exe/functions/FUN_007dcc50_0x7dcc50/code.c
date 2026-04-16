/*
 * Decompiled function
 * Entry address: 0x7dcc50
 * Signature: undefined FUN_007dcc50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007dcab0 @ 0x7dcab0 | (global)
 * CALLEE: FUN_007d2be0 @ 0x7d2be0 | (global)
 * CALLEE: FUN_007d2e10 @ 0x7d2e10 | (global)
 * CALLEE: FUN_007d2e30 @ 0x7d2e30 | (global)
 * CALLEE: FUN_007dec70 @ 0x7dec70 | (global)
 * CALLEE: FUN_007d3510 @ 0x7d3510 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 */

void FUN_007dcc50(int param_1,int param_2,char *param_3)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  char *pcVar8;
  
  iVar4 = param_1;
  if (param_2 != 0) {
    iVar5 = FUN_007dcab0(param_1,param_2,&param_1);
    if (iVar5 != 0) {
      if ((param_3 == (char *)0x0) || (*param_3 == '\0')) {
        iVar7 = 0;
      }
      else {
        uVar6 = 0xffffffff;
        pcVar8 = param_3;
        do {
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          cVar2 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar2 != '\0');
        iVar7 = ~uVar6 - 1;
      }
      iVar1 = iVar5 + 1 + iVar7;
      param_2 = CONCAT13((char)iVar1,
                         CONCAT12((char)((uint)iVar1 >> 8),
                                  CONCAT11((char)((uint)iVar1 >> 0x10),(char)((uint)iVar1 >> 0x18)))
                        );
      FUN_007d2be0(iVar4,&param_2,4);
      FUN_007d2be0(iVar4,&DAT_0088316c,4);
      FUN_007d2e10(iVar4);
      FUN_007d2e30(iVar4,&DAT_0088316c,4);
      iVar1 = param_1;
      iVar5 = iVar5 + 1;
      if ((param_1 != 0) && (iVar5 != 0)) {
        FUN_007d2e30(iVar4,param_1,iVar5);
        FUN_007d2be0(iVar4,iVar1,iVar5);
      }
      pcVar8 = param_3;
      if (((iVar7 != 0) && (param_3 != (char *)0x0)) && (iVar7 != 0)) {
        FUN_007d2e30(iVar4,param_3,iVar7);
        FUN_007d2be0(iVar4,pcVar8,iVar7);
      }
      uVar3 = *(undefined4 *)(iVar4 + 0x110);
      param_3 = (char *)CONCAT13((char)uVar3,
                                 CONCAT12((char)((uint)uVar3 >> 8),
                                          CONCAT11((char)((uint)uVar3 >> 0x10),
                                                   (char)((uint)uVar3 >> 0x18))));
      FUN_007d2be0(iVar4,&param_3,4);
      FUN_007dec70(iVar4,iVar1);
      return;
    }
  }
  FUN_007d3510(iVar4,s_Empty_keyword_in_tEXt_chunk_008e0180);
  return;
}

