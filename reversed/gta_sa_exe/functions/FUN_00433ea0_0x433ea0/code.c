/*
 * Decompiled function
 * Entry address: 0x433ea0
 * Signature: undefined FUN_00433ea0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00420a10 @ 0x420a10 | (global)
 * CALLEE: FUN_00412970 @ 0x412970 | (global)
 * CALLEE: FUN_00433280 @ 0x433280 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: thunk_FUN_015667c0 @ 0x421150 | (global)
 * CALLEE: FUN_00681af0 @ 0x681af0 | (global)
 * CALLEE: FUN_0061a3b0 @ 0x61a3b0 | (global)
 * TYPE: float10 | float10
 * TYPE: float * | float
 * TYPE: undefined4 | undefined4
 * TYPE: int * | int
 * TYPE: byte | byte
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00433ea0(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 param_5)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  undefined4 *puVar4;
  float *pfVar5;
  undefined4 uVar6;
  float *pfVar7;
  int *piVar8;
  float10 fVar9;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined1 auStack_18 [12];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00837506;
  pvStack_c = ExceptionList;
  if ((*(int *)(&DAT_0096f854 + (*(uint *)(param_1 + 0x394) & 0xffff) * 4) == 0) ||
     (*(int *)(&DAT_0096f854 + (*(uint *)(param_1 + 0x390) & 0xffff) * 4) == 0)) {
    *(undefined1 *)(param_1 + 0x3ba) = 0xb;
    *param_4 = 0;
    *param_3 = 0;
    *param_2 = 0;
  }
  else {
    ExceptionList = &pvStack_c;
    if (*(char *)(param_1 + 0x3ba) == '-') {
      ExceptionList = &pvStack_c;
      iVar3 = FUN_00420a10(&uStack_24);
      uVar6 = *(undefined4 *)(iVar3 + 4);
      puVar4 = (undefined4 *)FUN_00420a10(&uStack_30);
      uStack_24 = *puVar4;
      uStack_1c = 0;
      uStack_20 = uVar6;
      iVar3 = FUN_00420a10(&uStack_30);
      uVar6 = *(undefined4 *)(iVar3 + 4);
      puVar4 = (undefined4 *)FUN_00420a10(&uStack_3c);
      uStack_30 = *puVar4;
      iVar1 = *(int *)(param_1 + 0x14);
      uStack_28 = 0;
      iVar3 = iVar1 + 0x30;
      if (iVar1 == 0) {
        iVar3 = param_1 + 4;
        puVar4 = (undefined4 *)(param_1 + 4);
      }
      else {
        puVar4 = (undefined4 *)(iVar1 + 0x30);
      }
      uStack_38 = *(undefined4 *)(iVar3 + 4);
      uStack_3c = *puVar4;
      uStack_34 = 0;
      uStack_2c = uVar6;
      fVar9 = (float10)FUN_00412970(&uStack_24,&uStack_30,&uStack_3c);
      if (fVar9 < (float10)6.0) {
        *(undefined1 *)(param_1 + 0x3ba) = 0x31;
      }
    }
    puVar4 = (undefined4 *)FUN_00420a10(&uStack_24);
    uStack_1c = puVar4[2];
    FUN_00433280(param_1,0,*puVar4,puVar4[1],param_2,param_3,param_4,param_5);
    bVar2 = *(byte *)(param_1 + 0x3d0);
    if (7 < bVar2) {
      bVar2 = 8;
    }
    *(byte *)(param_1 + 0x3d0) = bVar2;
    pfVar7 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
    if (*(int *)(param_1 + 0x14) == 0) {
      pfVar7 = (float *)(param_1 + 4);
    }
    pfVar5 = (float *)FUN_00420a10(auStack_18);
    if (SQRT((pfVar5[1] - pfVar7[1]) * (pfVar5[1] - pfVar7[1]) +
             (*pfVar5 - *pfVar7) * (*pfVar5 - *pfVar7)) < _FUN_00858ca0) {
      *(undefined1 *)(param_1 + 0x3ba) = 0xb;
      *(byte *)(param_1 + 0x3dc) = *(byte *)(param_1 + 0x3dc) | 2;
      *(byte *)(param_1 + 0x428) = *(byte *)(param_1 + 0x428) & 0xaf;
      if (*(int *)(param_1 + 0x460) != 0) {
        iVar3 = FUN_0061a5a0(0x14);
        uStack_4 = 0;
        if (iVar3 == 0) {
          uVar6 = 0;
        }
        else {
          uVar6 = thunk_FUN_015667c0(0,1,0);
        }
        uStack_4 = 0xffffffff;
        FUN_00681af0(uVar6,3,0);
      }
      piVar8 = (int *)(param_1 + 0x464);
      iVar3 = 8;
      do {
        if (*piVar8 != 0) {
          puVar4 = (undefined4 *)FUN_0061a5a0(0x14);
          uStack_4 = 1;
          if (puVar4 == (undefined4 *)0x0) {
            puVar4 = (undefined4 *)0x0;
          }
          else {
            FUN_0061a3b0();
            *puVar4 = &PTR_FUN_00858eb0;
            puVar4[3] = 0;
            *(undefined1 *)(puVar4 + 4) = 1;
            *(undefined1 *)((int)puVar4 + 0x11) = 0;
          }
          uStack_4 = 0xffffffff;
          FUN_00681af0(puVar4,3,0);
        }
        piVar8 = piVar8 + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      ExceptionList = pvStack_c;
      return;
    }
  }
  ExceptionList = pvStack_c;
  return;
}

