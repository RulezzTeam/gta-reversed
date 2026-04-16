/*
 * Decompiled function
 * Entry address: 0x616470
 * Signature: undefined FUN_00616470(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006122c0 @ 0x6122c0 | (global)
 * CALLEE: thunk_FUN_00410865 @ 0x410860 | (global)
 * CALLEE: thunk_FUN_0040ea15 @ 0x40ea10 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_00615970 @ 0x615970 | (global)
 * CALLEE: FUN_0044eca0 @ 0x44eca0 | (global)
 * CALLEE: FUN_0060fbd0 @ 0x60fbd0 | (global)
 * CALLEE: thunk_FUN_004018c3 @ 0x612710 | (global)
 * CALLEE: FUN_00600b50 @ 0x600b50 | (global)
 * CALLEE: FUN_004d3a20 @ 0x4d3a20 | (global)
 * CALLEE: __stricmp @ 0x8229b6 | (global)
 * TYPE: undefined2[2] | undefined2[2
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: bool | bool
 */

void FUN_00616470(int param_1,undefined4 param_2,undefined4 param_3,float param_4)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  undefined2 auStack_20 [2];
  undefined2 auStack_1c [2];
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined1 auStack_10 [4];
  undefined1 auStack_c [8];
  float fStack_4;
  
  if (900.0 <= param_4) {
    FUN_006122c0();
    thunk_FUN_00410865(param_2,param_3,param_4,1);
    thunk_FUN_0040ea15(0);
    if (0 < param_1) {
      uVar3 = FUN_00821b40();
      iVar4 = FUN_00615970(param_2,param_3,param_4,0,0x43160000,0,0x43160000,7,uVar3);
      param_1 = param_1 - iVar4;
      iVar4 = 0;
      while ((0 < param_1 && (iVar4 < 0x19))) {
        iVar4 = iVar4 + 1;
        auStack_1c[0] = 0xffff;
        auStack_20[0] = 0xffff;
        cVar2 = FUN_0044eca0(param_2,param_3,auStack_c,auStack_1c,auStack_20,auStack_10);
        if ((cVar2 != '\0') && (cVar2 = FUN_0060fbd0(&uStack_14,&uStack_18,1,1), cVar2 != '\0')) {
          fStack_4 = fStack_4 + 0.9;
          iVar5 = thunk_FUN_004018c3(uStack_14,uStack_18,auStack_c,1);
          param_1 = param_1 + -1;
          FUN_00600b50(7);
          iVar8 = 0;
          bVar1 = false;
          if (0 < DAT_00b4ea28) {
            do {
              if (bVar1) break;
              pcVar6 = (char *)FUN_004d3a20(iVar8);
              iVar7 = __stricmp("jogger",pcVar6);
              if (iVar7 == 0) {
                bVar1 = true;
              }
              else {
                iVar8 = iVar8 + 1;
              }
            } while (iVar8 < DAT_00b4ea28);
          }
          if (*(int *)(iVar5 + 0x4d4) == iVar8) {
            iVar8 = 0;
            bVar1 = false;
            if (0 < DAT_00b4ea28) {
              do {
                if (bVar1) goto LAB_0061662d;
                pcVar6 = (char *)FUN_004d3a20(iVar8);
                iVar7 = __stricmp("man",pcVar6);
                if (iVar7 == 0) {
                  bVar1 = true;
                }
                else {
                  iVar8 = iVar8 + 1;
                }
              } while (iVar8 < DAT_00b4ea28);
              if (bVar1) {
LAB_0061662d:
                *(int *)(iVar5 + 0x4d4) = iVar8;
              }
            }
          }
        }
      }
    }
  }
  return;
}

