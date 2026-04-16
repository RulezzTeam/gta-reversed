/*
 * Decompiled function
 * Entry address: 0x42c2b0
 * Signature: undefined FUN_0042c2b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_00421980 @ 0x421980 | (global)
 * CALLEE: thunk_FUN_00401438 @ 0x421440 | (global)
 * CALLEE: FUN_00420a10 @ 0x420a10 | (global)
 * CALLEE: FUN_005674e0 @ 0x5674e0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00534540 @ 0x534540 | (global)
 * CALLEE: FUN_00420d40 @ 0x420d40 | (global)
 * CALLEE: FUN_00568b80 @ 0x568b80 | (global)
 * CALLEE: FUN_0041ccb0 @ 0x41ccb0 | (global)
 * CALLEE: FUN_0040fec0 @ 0x40fec0 | (global)
 * CALLEE: FUN_004217c0 @ 0x4217c0 | (global)
 * CALLEE: FUN_0059bbc0 @ 0x59bbc0 | (global)
 * CALLEE: FUN_004241c0 @ 0x4241c0 | (global)
 * CALLEE: FUN_006d2330 @ 0x6d2330 | (global)
 * CALLEE: FUN_00563220 @ 0x563220 | (global)
 * CALLEE: FUN_006beeb0 @ 0x6beeb0 | (global)
 * CALLEE: thunk_FUN_00401c57 @ 0x6af420 | (global)
 * CALLEE: thunk_FUN_004011ef @ 0x41c070 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0063cb10 @ 0x63cb10 | (global)
 * CALLEE: FUN_00681af0 @ 0x681af0 | (global)
 * CALLEE: FUN_004af820 @ 0x4af820 | (global)
 * CALLEE: FUN_004ab420 @ 0x4ab420 | (global)
 * CALLEE: FUN_004af890 @ 0x4af890 | (global)
 * TYPE: float10 | float10
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: undefined2 | undefined2
 * TYPE: undefined * *[3] | undefined * *[3
 * TYPE: char | char
 * TYPE: uint | uint
 * TYPE: byte | byte
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0042c2b0(int param_1,int param_2)

{
  uint *puVar1;
  float fVar2;
  char cVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  int *piVar10;
  float10 fVar11;
  float fVar12;
  undefined4 uVar13;
  float fStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  float fStack_8c;
  undefined4 uStack_88;
  undefined1 auStack_84 [4];
  undefined **appuStack_80 [3];
  undefined2 uStack_72;
  undefined1 auStack_68 [8];
  float fStack_60;
  undefined1 auStack_3c [12];
  undefined1 auStack_30 [12];
  undefined1 auStack_24 [12];
  undefined1 auStack_18 [12];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00837486;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if ((_DAT_00c0bc38 != 0.0) && ((param_2 < 0xe || (ExceptionList = &pvStack_c, 0x17 < param_2)))) {
    ExceptionList = &pvStack_c;
    uVar5 = _rand();
    fStack_98 = (float)(uVar5 & 0xffff);
    iVar6 = FUN_00821b40();
    if (iVar6 != 0) {
      ExceptionList = pvStack_c;
      return 0;
    }
  }
  iVar6 = FUN_00421980(1);
  if (((-1 < iVar6) && ((&DAT_008e4cd0)[iVar6 * 0x14] == '\x01')) &&
     (piVar7 = (int *)thunk_FUN_00401438(iVar6,1), piVar7 != (int *)0x0)) {
    puVar8 = (undefined4 *)FUN_00420a10(auStack_3c);
    uStack_94 = *puVar8;
    uStack_90 = puVar8[1];
    fStack_8c = (float)puVar8[2];
    fStack_98 = 1e+09;
    cVar3 = FUN_005674e0(&uStack_94,0x447a0000,auStack_68,auStack_84,1,0,0,0,1,0,0);
    if (cVar3 != '\0') {
      fStack_98 = fStack_60;
    }
    cVar3 = FUN_005674e0(&uStack_94,0xc47a0000,auStack_68,auStack_84,1,0,0,0,1,0,0);
    if (cVar3 != '\0') {
      fVar12 = fStack_60 - fStack_8c;
      if (fVar12 < 0.0) {
        fVar12 = -fVar12;
      }
      fVar2 = fStack_98 - fStack_8c;
      if (fVar2 < 0.0) {
        fVar2 = -fVar2;
      }
      if (fVar12 < fVar2) {
        fStack_98 = fStack_60;
      }
    }
    if (fStack_98 <= 1e+09) {
      fVar11 = (float10)(**(code **)(*piVar7 + 0xd4))();
      fStack_8c = (float)(fVar11 + (float10)fStack_98);
      fStack_98 = *(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)((int)piVar7 + 0x22)] + 0x14) + 0x24
                            );
      cVar3 = FUN_00534540();
      fVar12 = fStack_98;
      if ((cVar3 == '\0') && (cVar3 = FUN_00420d40(&uStack_94,fStack_98), cVar3 != '\0')) {
        uStack_88 = 1;
        (**(code **)*piVar7)(1);
      }
      else {
        FUN_00568b80(&uStack_94,fVar12,1,&uStack_88,2,0,0,1,1,0,0);
        if ((short)uStack_88 == 0) {
          fStack_98 = (float)(uint)*(byte *)(param_1 + 0x3d0);
          *(byte *)(param_1 + 0x36) = *(byte *)(param_1 + 0x36) & 7 | 0x18;
          *(undefined1 *)(param_1 + 0x3b9) = 2;
          bVar4 = FUN_00821b40();
          *(byte *)(param_1 + 0x42e) = *(byte *)(param_1 + 0x42e) | 8;
          fStack_98 = (float)(uint)bVar4;
          uVar13 = 0x3ca3d70a;
          fVar12 = (float)(int)fStack_98;
          *(byte *)(param_1 + 0x3d0) = bVar4;
          uVar9 = FUN_0041ccb0(auStack_30);
          uVar9 = FUN_0040fec0(auStack_18,uVar9,fVar12,uVar13);
          piVar10 = (int *)FUN_0040fec0(auStack_24,uVar9);
          *(int *)(param_1 + 0x44) = *piVar10;
          *(int *)(param_1 + 0x48) = piVar10[1];
          *(int *)(param_1 + 0x4c) = piVar10[2];
          FUN_004217c0(param_1,param_2,2,1,1,99);
          FUN_0059bbc0(*(undefined4 *)(param_1 + 0x14));
          FUN_004241c0(&fStack_98);
          piVar7[0x11] = *(int *)(param_1 + 0x44);
          piVar7[0x12] = *(int *)(param_1 + 0x48);
          piVar7[0x13] = *(int *)(param_1 + 0x4c);
          *(byte *)((int)piVar7 + 0x36) = *(byte *)((int)piVar7 + 0x36) & 7 | 0x18;
          *(byte *)(piVar7 + 0x10b) = *(byte *)(piVar7 + 0x10b) | 1;
          FUN_006d2330(1);
          FUN_00563220(piVar7);
          if (piVar7[0x164] == 9) {
            FUN_006beeb0();
          }
          else {
            thunk_FUN_00401c57();
          }
          thunk_FUN_004011ef(piVar7,1);
          *(uint *)(*(int *)(param_1 + 0x460) + 0x478) =
               *(uint *)(*(int *)(param_1 + 0x460) + 0x478) | 0x800;
          iVar6 = 0;
          if (*(char *)(param_1 + 0x488) != '\0') {
            piVar10 = (int *)(param_1 + 0x464);
            do {
              if (*piVar10 != 0) {
                puVar1 = (uint *)(*piVar10 + 0x478);
                *puVar1 = *puVar1 | 0x800;
              }
              iVar6 = iVar6 + 1;
              piVar10 = piVar10 + 1;
            } while (iVar6 < (int)(uint)*(byte *)(param_1 + 0x488));
          }
          fStack_98 = (float)FUN_0061a5a0(0x24);
          uStack_4 = 0;
          if (fStack_98 == 0.0) {
            uVar9 = 0;
          }
          else {
            uVar9 = FUN_0063cb10(piVar7,0,0x41200000);
          }
          uStack_4 = 0xffffffff;
          FUN_00681af0(uVar9,4,0);
          FUN_004af820(*(undefined4 *)(param_1 + 0x460));
          appuStack_80[0] = &PTR_FUN_00858e68;
          uStack_72 = 0x451;
          uStack_4 = 1;
          FUN_004ab420(appuStack_80,0);
          *(undefined2 *)((int)piVar7 + 0x4a6) = 0xff;
          *(byte *)(piVar7 + 0x10b) = *(byte *)(piVar7 + 0x10b) | 0x40;
          uStack_4 = 0xffffffff;
          appuStack_80[0] = &PTR_FUN_00858e68;
          FUN_004af890();
          ExceptionList = pvStack_c;
          return 1;
        }
        (**(code **)*piVar7)(1);
      }
    }
    else {
      (**(code **)*piVar7)(1);
    }
  }
  ExceptionList = pvStack_c;
  return 0;
}

