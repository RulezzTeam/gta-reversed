/*
 * Decompiled function
 * Entry address: 0x5b11c0
 * Signature: undefined FUN_005b11c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005afbc0 @ 0x5afbc0 | (global)
 * CALLEE: FUN_005b02a0 @ 0x5b02a0 | (global)
 * CALLEE: FUN_005b0390 @ 0x5b0390 | (global)
 * CALLEE: FUN_0049e950 @ 0x49e950 | (global)
 * CALLEE: FUN_00734820 @ 0x734820 | (global)
 * CALLEE: FUN_007c7550 @ 0x7c7550 | (global)
 * CALLEE: _atol @ 0x82258e | (global)
 * CALLEE: FUN_00734a40 @ 0x734a40 | (global)
 * CALLEE: FUN_007c51a0 @ 0x7c51a0 | (global)
 * CALLEE: FUN_007c5120 @ 0x7c5120 | (global)
 * CALLEE: FUN_004c5400 @ 0x4c5400 | (global)
 * CALLEE: FUN_007f0990 @ 0x7f0990 | (global)
 * CALLEE: FUN_004a9bb0 @ 0x4a9bb0 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int * | int
 * TYPE: char * | char
 * TYPE: long | long
 */

void FUN_005b11c0(void)

{
  int iVar1;
  int iVar2;
  long lVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  char *pcVar8;
  int iVar9;
  int iStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [64];
  
  iVar5 = 0;
  if (0 < DAT_00bc3fe8) {
    do {
      iVar9 = (&DAT_00bc31c0)[iVar5];
      if (((299 < iVar9) && (iVar9 < 0x140)) && ((&DAT_008e4cd0)[iVar9 * 0x14] != '\x01')) {
        return;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < DAT_00bc3fe8);
  }
  FUN_005afbc0();
  iVar5 = 0;
  if (0 < DAT_00bc3fe8) {
    pcVar8 = &DAT_00bc3288;
    do {
      if ((&DAT_00bc2a34)[iVar5] == '\0') {
        iStack_5c = FUN_005b02a0((&DAT_00bc31c0)[iVar5]);
      }
      if (*pcVar8 != '\0') {
        FUN_005b0390(pcVar8,iStack_5c);
      }
      iVar5 = iVar5 + 1;
      pcVar8 = pcVar8 + 0x20;
    } while (iVar5 < DAT_00bc3fe8);
  }
  iStack_5c = 0;
  if (0 < DAT_00bc3ffc) {
    puVar6 = &DAT_00bc1dc4;
    do {
      uStack_44 = puVar6[1];
      uStack_4c = puVar6[-1];
      uStack_48 = *puVar6;
      uStack_58 = puVar6[2];
      uStack_54 = puVar6[3];
      uStack_50 = puVar6[4];
      iVar9 = 0;
      FUN_0049e950(auStack_40,&uStack_4c,&uStack_58);
      iVar5 = puVar6[-10];
      if ((0 < iVar5) && (iVar5 < DAT_00bc3fe4 + 1)) {
        uVar4 = *(undefined4 *)(*(int *)(&DAT_00bc3f14 + iVar5 * 4) + 0x18);
        iVar5 = FUN_00734820(uVar4);
        if ((iVar5 == 0) || (iVar5 = FUN_007c7550(*(undefined4 *)(iVar5 + 0x18)), iVar5 == 0)) {
          iVar5 = FUN_004c5400(uVar4,puVar6 + -9);
          if (iVar5 != 0) {
            iVar9 = FUN_007f0990(iVar5);
          }
        }
        else {
          lVar3 = _atol((char *)(puVar6 + -9));
          uVar4 = FUN_00734a40(uVar4);
          iVar5 = FUN_007c51a0(uVar4,lVar3);
          iVar9 = FUN_007c5120(uVar4);
          iVar9 = iVar9 + iVar5 * 0x40;
        }
      }
      uVar4 = FUN_004a9bb0(puVar6 + -0x15,auStack_40,iVar9,1);
      iVar5 = DAT_00bc3ffc;
      puVar6[-0xd] = uVar4;
      iStack_5c = iStack_5c + 1;
      puVar6 = puVar6 + 0x1b;
    } while (iStack_5c < iVar5);
  }
  iVar5 = 0;
  if (0 < DAT_00bc2a30) {
    piVar7 = &DAT_00bc2a68;
    do {
      iVar9 = piVar7[2];
      iVar1 = (&DAT_00bc3f18)[*piVar7];
      iVar2 = (&DAT_00bc3f18)[piVar7[1]];
      uVar4 = FUN_00734a40(*(undefined4 *)(iVar1 + 0x18));
      uVar4 = FUN_007c51a0(uVar4,iVar9);
      *(int *)(iVar2 + 0x180) = iVar1;
      *(undefined4 *)(iVar2 + 0x17c) = uVar4;
      iVar5 = iVar5 + 1;
      piVar7 = piVar7 + 3;
    } while (iVar5 < DAT_00bc2a30);
  }
  return;
}

