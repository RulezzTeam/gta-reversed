/*
 * Decompiled function
 * Entry address: 0x113e780
 * Signature: undefined FUN_0113e780(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0113f140 @ 0x113f140 | (global)
 * CALLEE: FUN_012431c0 @ 0x12431c0 | (global)
 * CALLEE: ? @ (register, 0x0, 4) | (global)
 * CALLEE: FUN_00e3be40 @ 0xe3be40 | (global)
 * CALLEE: FUN_00e3ab50 @ 0xe3ab50 | (global)
 * CALLEE: FUN_01134db0 @ 0x1134db0 | (global)
 * CALLEE: FUN_00e3bf80 @ 0xe3bf80 | (global)
 * CALLEE: FUN_00e3bd50 @ 0xe3bd50 | (global)
 * CALLEE: ? @ (ram, 0x1557622, 4) | (global)
 * CALLEE: FUN_00e3c380 @ 0xe3c380 | (global)
 * CALLEE: FUN_0113eca0 @ 0x113eca0 | (global)
 * CALLEE: FUN_00e3aee0 @ 0xe3aee0 | (global)
 * CALLEE: FUN_01138ca0 @ 0x1138ca0 | (global)
 * CALLEE: FUN_01138bd0 @ 0x1138bd0 | (global)
 * CALLEE: FUN_00e3bed0 @ 0xe3bed0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined * | undefined
 * TYPE: char | char
 * TYPE: void * | void
 */

undefined1 FUN_0113e780(void)

{
  char cVar1;
  code *pcVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uStack_288;
  undefined1 *puStack_284;
  undefined1 auStack_280 [28];
  undefined4 uStack_264;
  int iStack_260;
  undefined4 uStack_25c;
  int iStack_258;
  undefined1 *puStack_254;
  undefined *puStack_250;
  int iStack_24c;
  undefined4 uStack_248;
  int iStack_244;
  int iStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  int iStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  int iStack_200;
  undefined1 uStack_1f9;
  undefined1 auStack_1f8 [52];
  undefined1 *puStack_1c4;
  undefined1 uStack_1bf;
  undefined1 uStack_1be;
  undefined1 uStack_1bd;
  undefined1 auStack_1bc [104];
  undefined1 *puStack_154;
  undefined1 auStack_150 [104];
  undefined1 *puStack_e8;
  undefined1 auStack_b0 [52];
  undefined1 auStack_7c [52];
  int iStack_48;
  undefined1 auStack_44 [52];
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_012c19e7;
  pvStack_10 = ExceptionList;
  iStack_240 = 0x113e7ac;
  ExceptionList = &pvStack_10;
  iStack_240 = FUN_0113f140();
  iStack_240 = iStack_240 + 0x108;
  iStack_244 = 0x113e7ba;
  iStack_244 = FUN_0113f140();
  iStack_244 = iStack_244 + 8;
  uStack_248 = 0x113e7cc;
  pcVar2 = (code *)FUN_012431c0();
  uStack_248 = 0x113e7ce;
  uStack_248 = (*pcVar2)();
  iStack_24c = 0x113e7dd;
  pcVar2 = (code *)FUN_012431c0();
  iStack_24c = 0x113e7df;
  iStack_24c = (*pcVar2)();
  puStack_250 = (undefined *)0x113e7eb;
  uStack_208 = FUN_00e3be40();
  uStack_8 = 0;
  iStack_24c = 0x113e80f;
  uStack_204 = uStack_208;
  iStack_24c = FUN_012431c0();
  puStack_250 = (undefined *)0x113e81b;
  FUN_00e3be40();
  uStack_8._0_1_ = 2;
  iStack_24c = 0x113e82a;
  FUN_00e3ab50();
  iStack_24c = 0x113e835;
  iVar3 = FUN_012431c0();
  if (iVar3 == 0) {
    iStack_24c = 0x113e845;
    piVar4 = (int *)FUN_0113f140();
    iStack_20c = *piVar4;
    if (iStack_20c == -0x219b6f28) {
      iStack_24c = 0x113e939;
      iStack_24c = FUN_0113f140();
      iStack_24c = iStack_24c + 0x108;
      puStack_250 = &DAT_01545378;
      puStack_254 = (undefined1 *)0x113e949;
      puStack_250 = (undefined *)FUN_01134db0();
      puStack_254 = (undefined1 *)0x113e95b;
      pcVar2 = (code *)FUN_012431c0();
      puStack_254 = (undefined1 *)0x113e95d;
      puStack_254 = (undefined1 *)(*pcVar2)();
      iStack_258 = 0x113e96c;
      pcVar2 = (code *)FUN_012431c0();
      iStack_258 = 0x113e96e;
      iStack_258 = (*pcVar2)();
      uStack_25c = 0x113e97a;
      uStack_224 = FUN_00e3be40();
      uStack_8._0_1_ = 4;
      iStack_258 = 0x113e99b;
      uStack_220 = uStack_224;
      uVar5 = FUN_012431c0();
      puStack_154 = (undefined1 *)&uStack_288;
      uStack_228 = FUN_00e3be40(uVar5);
      uStack_22c = FUN_00e3bf80(auStack_1bc);
      iStack_258 = 0x113e9d5;
      FUN_00e3ab50();
      uStack_8._0_1_ = 2;
      iStack_258 = 0x113e9e4;
      FUN_00e3ab50();
      iStack_24c = 0x113e9ef;
      FUN_012431c0();
    }
    else if (iStack_20c == 0x117fabf5) {
      iStack_24c = 0x113e876;
      iStack_24c = FUN_0113f140();
      iStack_24c = iStack_24c + 0x108;
      puStack_250 = &DAT_01545378;
      puStack_254 = (undefined1 *)0x113e886;
      puStack_250 = (undefined *)FUN_01134db0();
      puStack_254 = (undefined1 *)0x113e898;
      pcVar2 = (code *)FUN_012431c0();
      puStack_254 = (undefined1 *)0x113e89a;
      puStack_254 = (undefined1 *)(*pcVar2)();
      iStack_258 = 0x113e8a9;
      pcVar2 = (code *)FUN_012431c0();
      iStack_258 = 0x113e8ab;
      iStack_258 = (*pcVar2)();
      uStack_25c = 0x113e8b7;
      uStack_214 = FUN_00e3be40();
      uStack_8._0_1_ = 3;
      iStack_258 = 0x113e8d8;
      uStack_210 = uStack_214;
      uVar5 = FUN_012431c0();
      puStack_e8 = (undefined1 *)&uStack_288;
      uStack_218 = FUN_00e3be40(uVar5);
      uStack_21c = FUN_00e3bf80(auStack_150);
      iStack_258 = 0x113e912;
      FUN_00e3ab50();
      uStack_8._0_1_ = 2;
      iStack_258 = 0x113e921;
      FUN_00e3ab50();
      iStack_24c = 0x113e92c;
      FUN_012431c0();
    }
  }
  iStack_24c = 0x113e9fa;
  iVar3 = FUN_012431c0();
  if (iVar3 == 0) {
    if (((*(int *)(iStack_200 + 0x74) != 1) && (*(int *)(iStack_200 + 0x74) != 2)) &&
       (*(int *)(iStack_200 + 0x74) != 7)) {
      iStack_24c = 0x113ea32;
      iVar3 = FUN_0113f140();
      uStack_230 = *(undefined4 *)(iVar3 + 4);
      switch(uStack_230) {
      case 0:
        *(undefined4 *)(iStack_200 + 0x74) = 3;
        break;
      case 1:
        *(undefined4 *)(iStack_200 + 0x74) = 6;
        break;
      case 2:
        *(undefined4 *)(iStack_200 + 0x74) = 5;
        break;
      case 3:
        if (*(int *)(iStack_200 + 0x74) == 0) {
          *(undefined4 *)(iStack_200 + 0x74) = 4;
        }
      }
    }
    iStack_24c = 0;
    puStack_250 = (undefined *)0x113eaa1;
    FUN_0113f140();
    puStack_250 = (undefined *)0x113eaad;
    FUN_00e3bd50();
    uStack_1bd = 0;
    uStack_8 = 0xffffffff;
    iStack_24c = 0x113eac6;
    FUN_00e3ab50();
  }
  else {
    iStack_24c = 0x113ead9;
    iStack_24c = FUN_0113f140();
    iStack_24c = iStack_24c + 8;
    puStack_250 = (undefined *)0x113eae3;
    iStack_48 = (*DAT_01557622)();
    if (iStack_48 == 0) {
      *(undefined4 *)(iStack_200 + 0x74) = 7;
      uStack_1be = 0;
      uStack_8 = 0xffffffff;
      puStack_250 = (undefined *)0x113eb12;
      FUN_00e3ab50();
      uStack_1bd = uStack_1be;
    }
    else {
      puStack_250 = (undefined *)0x0;
      puStack_254 = (undefined1 *)0x113eb27;
      FUN_00e3c380();
      uStack_8._0_1_ = 5;
      puStack_250 = (undefined *)0x0;
      puStack_254 = (undefined1 *)0x113eb35;
      FUN_00e3c380();
      uStack_8._0_1_ = 6;
      puStack_250 = auStack_44;
      puStack_254 = auStack_7c;
      iStack_258 = 0x113eb49;
      iStack_258 = FUN_0113f140();
      iStack_258 = iStack_258 + 0x108;
      uStack_25c = 0x113eb5a;
      uStack_25c = FUN_012431c0();
      iStack_260 = iStack_48;
      uStack_264 = 0x113eb6a;
      cVar1 = FUN_0113eca0();
      if (cVar1 == '\0') {
        uStack_1bf = 0;
        uStack_8._0_1_ = 5;
        puStack_250 = (undefined *)0x113eb84;
        FUN_00e3aee0();
        uStack_8 = CONCAT31(uStack_8._1_3_,2);
        puStack_250 = (undefined *)0x113eb90;
        FUN_00e3aee0();
        uStack_8 = 0xffffffff;
        puStack_250 = (undefined *)0x113eba2;
        FUN_00e3ab50();
        uStack_1bd = uStack_1bf;
      }
      else {
        puStack_250 = (undefined *)0x113ebb5;
        iVar3 = FUN_012431c0();
        if (iVar3 == 0) {
          puStack_250 = (undefined *)0x113ebc1;
          iVar3 = FUN_012431c0();
          if (iVar3 == 0) {
            puStack_250 = (undefined *)0x113ebca;
            iVar3 = FUN_01138ca0();
            if (iVar3 == 0) {
              puStack_250 = (undefined *)0x0;
              puStack_254 = (undefined1 *)0x113ebd5;
              iVar3 = FUN_01138bd0();
              if (iVar3 != 0) {
                *(undefined4 *)(iStack_200 + 0x74) = 1;
              }
            }
          }
        }
        puStack_1c4 = auStack_280;
        puStack_284 = auStack_b0;
        uStack_288 = 0x113ec00;
        uStack_238 = FUN_00e3bed0();
        uStack_8._0_1_ = 7;
        puStack_284 = auStack_1f8;
        uStack_288 = 0x113ec25;
        uStack_234 = uStack_238;
        FUN_0113f140();
        uStack_8._0_1_ = 6;
        uStack_288 = 0x113ec35;
        uStack_23c = FUN_00e3bf80();
        puStack_250 = (undefined *)0x113ec46;
        FUN_00e3ab50();
        uStack_1f9 = 1;
        uStack_8._0_1_ = 5;
        puStack_250 = (undefined *)0x113ec59;
        FUN_00e3aee0();
        uStack_8 = CONCAT31(uStack_8._1_3_,2);
        puStack_250 = (undefined *)0x113ec65;
        FUN_00e3aee0();
        uStack_8 = 0xffffffff;
        puStack_250 = (undefined *)0x113ec77;
        FUN_00e3ab50();
        uStack_1bd = uStack_1f9;
      }
    }
  }
  ExceptionList = pvStack_10;
  return uStack_1bd;
}

