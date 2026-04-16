/*
 * Decompiled function
 * Entry address: 0x40eb70
 * Signature: undefined FUN_0040eb70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00572300 @ 0x572300 | (global)
 * CALLEE: FUN_0056e010 @ 0x56e010 | (global)
 * CALLEE: FUN_004089a0 @ 0x4089a0 | (global)
 * CALLEE: FUN_004090a0 @ 0x4090a0 | (global)
 * CALLEE: FUN_00409430 @ 0x409430 | (global)
 * CALLEE: thunk_FUN_00405175 @ 0x405170 | (global)
 * CALLEE: thunk_FUN_0040ea15 @ 0x40ea10 | (global)
 * CALLEE: FUN_0040d3f0 @ 0x40d3f0 | (global)
 * CALLEE: FUN_005858d0 @ 0x5858d0 | (global)
 * CALLEE: thunk_FUN_01565690 @ 0x44de00 | (global)
 * CALLEE: FUN_00572400 @ 0x572400 | (global)
 * CALLEE: FUN_00610420 @ 0x610420 | (global)
 * CALLEE: FUN_00421900 @ 0x421900 | (global)
 * CALLEE: FUN_004087e0 @ 0x4087e0 | (global)
 * CALLEE: thunk_FUN_0156c100 @ 0x40a150 | (global)
 * CALLEE: FUN_004084f0 @ 0x4084f0 | (global)
 * CALLEE: FUN_006160a0 @ 0x6160a0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: byte * | byte
 */

void FUN_0040eb70(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined1 auStack_c [12];
  
  uVar1 = FUN_00572300(param_1);
  uStack_18 = 0;
  uStack_14 = 0;
  uStack_10 = 0;
  DAT_009654bd = 1;
  if (DAT_00b7cd98 != 0) {
    puVar2 = (undefined4 *)FUN_0056e010(auStack_c,0xffffffff);
    uStack_18 = *puVar2;
    uStack_14 = puVar2[1];
    uStack_10 = puVar2[2];
  }
  if (*(short *)(DAT_008e4c54 + 2) == -1) {
    iVar5 = 0;
  }
  else {
    iVar5 = DAT_009654b4 + *(short *)(DAT_008e4c54 + 2) * 0x14;
  }
  if (iVar5 != DAT_008e4c58) {
    do {
      if (*(short *)(iVar5 + 2) == -1) {
        iVar6 = 0;
      }
      else {
        iVar6 = DAT_009654b4 + *(short *)(iVar5 + 2) * 0x14;
      }
      if ((*(byte *)(iVar5 + 6) & 0x3e) == 0) {
        FUN_004089a0((iVar5 + -0x8e4cc0) / 0x14);
      }
      iVar5 = iVar6;
    } while (iVar6 != DAT_008e4c58);
  }
  DAT_00b76850 = 0;
  FUN_004090a0();
  FUN_00409430(param_1);
  thunk_FUN_00405175(*param_1,param_1[1],param_1[2],1);
  thunk_FUN_0040ea15(0);
  FUN_0040d3f0(param_1,0x20);
  FUN_005858d0(param_1);
  thunk_FUN_01565690(*param_1,param_1[1],param_1[2]);
  if (DAT_00b72914 == 0) {
    if (DAT_008a5a88 != '\0') {
      iVar5 = FUN_00572400(param_1,0);
      iVar6 = FUN_00572400(&uStack_18,0);
      if (iVar5 != iVar6) {
        iVar5 = 5;
        do {
          if (DAT_00c0bc68 != 0) {
            FUN_00572400(param_1,0);
            uVar3 = FUN_00610420();
            iVar6 = FUN_00421900(uVar3);
            if (-1 < iVar6) {
              FUN_004087e0(iVar6,8);
            }
          }
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
    }
    thunk_FUN_0156c100(uVar1);
  }
  thunk_FUN_0040ea15(0);
  FUN_004084f0(param_1);
  pbVar4 = &DAT_008e4cc6;
  do {
    *pbVar4 = *pbVar4 & 0xdf;
    pbVar4 = pbVar4 + 0x14;
  } while ((int)pbVar4 < 0x9654b6);
  DAT_009654bd = 0;
  if (DAT_00b7cd98 == 0) {
    return;
  }
  FUN_006160a0();
  return;
}

