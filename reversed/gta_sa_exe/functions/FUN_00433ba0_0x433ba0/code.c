/*
 * Decompiled function
 * Entry address: 0x433ba0
 * Signature: undefined FUN_00433ba0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00420a10 @ 0x420a10 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_00433280 @ 0x433280 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: thunk_FUN_015667c0 @ 0x421150 | (global)
 * CALLEE: FUN_00681af0 @ 0x681af0 | (global)
 * CALLEE: FUN_0061a3b0 @ 0x61a3b0 | (global)
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: int * | int
 * TYPE: byte | byte
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00433ba0(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 param_5)

{
  float fVar1;
  byte bVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int *piVar8;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_008374e6;
  pvStack_c = ExceptionList;
  if ((*(int *)(&DAT_0096f854 + (*(uint *)(param_1 + 0x394) & 0xffff) * 4) == 0) ||
     (*(int *)(&DAT_0096f854 + (*(uint *)(param_1 + 0x390) & 0xffff) * 4) == 0)) {
    *(undefined1 *)(param_1 + 0x3ba) = 0xb;
    *param_4 = 0;
    *param_3 = 0;
    *param_2 = 0;
  }
  else {
    if (*(char *)(param_1 + 0x3ba) == '.') {
      ExceptionList = &pvStack_c;
      pfVar3 = (float *)FUN_00420a10(&fStack_18);
      pfVar4 = (float *)FUN_00420a10(&fStack_24);
      fStack_1c = pfVar4[2] - pfVar3[2];
      fStack_20 = pfVar4[1] - pfVar3[1];
      fStack_24 = *pfVar4 - *pfVar3;
      FUN_0059c910();
      pfVar3 = (float *)FUN_00420a10(&fStack_18);
      fStack_1c = fStack_1c + pfVar3[2];
      fStack_20 = fStack_20 + pfVar3[1];
      fStack_24 = fStack_24 + *pfVar3;
      fStack_18 = fStack_24;
      fStack_14 = fStack_20;
      fStack_10 = fStack_1c;
    }
    else {
      ExceptionList = &pvStack_c;
      pfVar3 = (float *)FUN_00420a10(&fStack_18);
      fStack_24 = *pfVar3;
      fStack_20 = pfVar3[1];
      fStack_1c = pfVar3[2];
    }
    FUN_00433280(param_1,0,fStack_24,fStack_20,param_2,param_3,param_4,param_5);
    bVar2 = *(byte *)(param_1 + 0x3d0);
    if (7 < bVar2) {
      bVar2 = 8;
    }
    *(byte *)(param_1 + 0x3d0) = bVar2;
    if (*(int *)(param_1 + 0x14) == 0) {
      pfVar3 = (float *)(param_1 + 4);
    }
    else {
      pfVar3 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
    }
    fVar1 = SQRT((fStack_20 - pfVar3[1]) * (fStack_20 - pfVar3[1]) +
                 (fStack_24 - *pfVar3) * (fStack_24 - *pfVar3));
    if (*(char *)(param_1 + 0x3ba) == '.') {
      if (fVar1 < 4.0) {
        *(undefined1 *)(param_1 + 0x3ba) = 0x32;
        ExceptionList = pvStack_c;
        return;
      }
    }
    else if (fVar1 < _FUN_00858ca0) {
      *(undefined1 *)(param_1 + 0x3ba) = 0xb;
      *(byte *)(param_1 + 0x428) = *(byte *)(param_1 + 0x428) & 0xaf;
      if (*(int *)(param_1 + 0x460) != 0) {
        iVar5 = FUN_0061a5a0(0x14);
        uStack_4 = 0;
        if (iVar5 == 0) {
          uVar6 = 0;
        }
        else {
          uVar6 = thunk_FUN_015667c0(0,1,0);
        }
        uStack_4 = 0xffffffff;
        FUN_00681af0(uVar6,3,0);
      }
      piVar8 = (int *)(param_1 + 0x464);
      iVar5 = 8;
      do {
        if (*piVar8 != 0) {
          puVar7 = (undefined4 *)FUN_0061a5a0(0x14);
          uStack_4 = 1;
          if (puVar7 == (undefined4 *)0x0) {
            puVar7 = (undefined4 *)0x0;
          }
          else {
            FUN_0061a3b0();
            *puVar7 = &PTR_FUN_00858eb0;
            puVar7[3] = 0;
            *(undefined1 *)(puVar7 + 4) = 1;
            *(undefined1 *)((int)puVar7 + 0x11) = 0;
          }
          uStack_4 = 0xffffffff;
          FUN_00681af0(puVar7,3,0);
        }
        piVar8 = piVar8 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      ExceptionList = pvStack_c;
      return;
    }
  }
  ExceptionList = pvStack_c;
  return;
}

