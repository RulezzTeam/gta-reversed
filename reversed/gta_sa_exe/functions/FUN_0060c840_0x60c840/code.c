/*
 * Decompiled function
 * Entry address: 0x60c840
 * Signature: undefined FUN_0060c840(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005effe0 @ 0x5effe0 | (global)
 * CALLEE: FUN_00681740 @ 0x681740 | (global)
 * CALLEE: FUN_005f6a10 @ 0x5f6a10 | (global)
 * CALLEE: FUN_004e3ed0 @ 0x4e3ed0 | (global)
 * CALLEE: FUN_00559a50 @ 0x559a50 | (global)
 * CALLEE: FUN_00558e40 @ 0x558e40 | (global)
 * CALLEE: FUN_00609380 @ 0x609380 | (global)
 * CALLEE: FUN_005f6aa0 @ 0x5f6aa0 | (global)
 * CALLEE: FUN_005f7e80 @ 0x5f7e80 | (global)
 * CALLEE: FUN_005fb210 @ 0x5fb210 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_00632e50 @ 0x632e50 | (global)
 * CALLEE: FUN_004b0a00 @ 0x4b0a00 | (global)
 * CALLEE: FUN_004ab420 @ 0x4ab420 | (global)
 * CALLEE: FUN_005f8020 @ 0x5f8020 | (global)
 * CALLEE: FUN_005fc7e0 @ 0x5fc7e0 | (global)
 * CALLEE: FUN_005e8be0 @ 0x5e8be0 | (global)
 * CALLEE: FUN_004b5620 @ 0x4b5620 | (global)
 * CALLEE: FUN_00608f70 @ 0x608f70 | (global)
 * CALLEE: FUN_004adfd0 @ 0x4adfd0 | (global)
 * CALLEE: FUN_005f7470 @ 0x5f7470 | (global)
 * CALLEE: FUN_0055c180 @ 0x55c180 | (global)
 * CALLEE: FUN_0055b980 @ 0x55b980 | (global)
 * CALLEE: thunk_FUN_0156cd40 @ 0x4442d0 | (global)
 * CALLEE: FUN_005839a0 @ 0x5839a0 | (global)
 * CALLEE: FUN_00583cc0 @ 0x583cc0 | (global)
 * CALLEE: FUN_00583ab0 @ 0x583ab0 | (global)
 * CALLEE: FUN_00583eb0 @ 0x583eb0 | (global)
 * CALLEE: FUN_004ae070 @ 0x4ae070 | (global)
 * CALLEE: FUN_004b0a50 @ 0x4b0a50 | (global)
 * CALLEE: FUN_006090e0 @ 0x6090e0 | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: float10 | float10
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0060c840(int param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int in_ECX;
  uint uVar5;
  float10 fVar6;
  undefined4 uVar7;
  char *pcVar8;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [20];
  undefined1 auStack_24 [24];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083ecfe;
  pvStack_c = ExceptionList;
  if ((*(uint *)(param_1 + 0x478) & 0x400) == 0) {
    ExceptionList = &pvStack_c;
    iVar2 = FUN_00681740(1000);
    if (((iVar2 == 0) &&
        ((((*(int *)(param_1 + 0x598) == 8 || (DAT_0096917c != '\0')) || (DAT_0096917d != '\0')) ||
         (DAT_0096917e != '\0')))) && (cVar1 = FUN_005f6a10(param_1), cVar1 == '\0')) {
      FUN_004e3ed0(0xffffffff,10000,1,0xffffffff,0xffffffff);
      FUN_005effe0(0x7f,0,0x3f800000,1,0,0);
      uVar3 = FUN_00559a50();
      if ((int)(uint)*(byte *)(*(int *)(in_ECX + 0x480) + 0x43) <= (int)uVar3) {
        uVar3 = (uint)*(byte *)(*(int *)(in_ECX + 0x480) + 0x43);
      }
      fVar6 = (float10)FUN_00558e40(0xb5);
      if ((fVar6 == (float10)1.0) ||
         (fVar6 = (float10)FUN_00558e40(0xb5), fVar6 == (float10)_FUN_00858ca0)) {
        uVar3 = 0;
      }
      cVar1 = FUN_00609380();
      if (((cVar1 == '\0') || (iVar2 = FUN_005f6aa0(), 6 < iVar2)) &&
         ((iVar2 = FUN_005f6aa0(), (int)uVar3 <= iVar2 ||
          (iVar2 = FUN_005f6aa0(), (int)uVar3 <= iVar2)))) {
        FUN_005effe0(0x7d,0x9c4,0x3f800000,1,0,0);
        FUN_006090e0(in_ECX);
        uStack_4 = 4;
        FUN_004ab420(auStack_48,0);
        uStack_4 = 0xffffffff;
        FUN_00609140();
      }
      else {
        iVar2 = FUN_005f7e80(param_1);
        if (iVar2 != 0) {
          FUN_005fb210(param_1);
        }
        iVar2 = FUN_0061a5a0(0x28);
        uVar4 = 0;
        uStack_4 = 0;
        if (iVar2 != 0) {
          iVar2 = FUN_0056e210(0xffffffff);
          uVar4 = FUN_00632e50(*(undefined4 *)(*(int *)(iVar2 + 0x480) + 0x38),0);
        }
        uStack_4 = 0xffffffff;
        FUN_004b0a00(3,uVar4,0);
        uStack_4 = 1;
        FUN_004ab420(auStack_24,0);
        FUN_005f8020(param_1);
        FUN_005fc7e0();
        FUN_005e8be0();
        iVar2 = FUN_004b5620(0x10);
        uStack_4._0_1_ = 2;
        if (iVar2 == 0) {
          uVar4 = 0;
        }
        else {
          uVar4 = FUN_00608f70(param_1);
        }
        uStack_4._0_1_ = 1;
        FUN_004adfd0(in_ECX,uVar4);
        uStack_4._0_1_ = 3;
        FUN_005f7470(auStack_38);
        *(uint *)(param_1 + 0x470) = *(uint *)(param_1 + 0x470) & 0xffefffff;
        FUN_0055c180(0xee,0x3f800000);
        FUN_0055b980(1,0x150,0x3f800000);
        pcVar8 = "CODEPLR";
        uVar7 = 2;
        uVar5 = (uint)CONCAT21(CONCAT11(DAT_008d1345,DAT_008d1351),DAT_008d135d) << 8 | 0xff;
        uVar3 = uVar5;
        uVar4 = thunk_FUN_0156cd40(param_1);
        uVar4 = FUN_005839a0(2,uVar4,uVar3,uVar7,pcVar8);
        FUN_00583cc0(uVar4,2);
        FUN_00583ab0(uVar4,uVar5);
        FUN_00583eb0(uVar4,1);
        *(uint *)(param_1 + 0x474) = *(uint *)(param_1 + 0x474) | 0x2000;
        *(undefined4 *)(&DAT_00c0994c + *(int *)(*(int *)(in_ECX + 0x480) + 0x38) * 0x2d4) =
             0x42f00000;
        FUN_005effe0(0x7e,0x9c4,0x3f800000,1,0,0);
        uStack_4 = CONCAT31(uStack_4._1_3_,1);
        FUN_004ae070();
        uStack_4 = 0xffffffff;
        FUN_004b0a50();
      }
    }
    ExceptionList = pvStack_c;
    return;
  }
  ExceptionList = &pvStack_c;
  FUN_005effe0(0x52,0,0x3f800000,0,0,0);
  ExceptionList = pvStack_c;
  return;
}

