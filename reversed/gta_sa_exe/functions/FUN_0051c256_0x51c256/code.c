/*
 * Decompiled function
 * Entry address: 0x51c256
 * Signature: undefined FUN_0051c256(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_00407e04 @ 0x517130 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_0056ba00 @ 0x56ba00 | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: FUN_00517400 @ 0x517400 | (global)
 * CALLEE: FUN_0050dd70 @ 0x50dd70 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: float10 | float10
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 * | undefined4
 * TYPE: char | char
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0051c256(undefined4 *param_1,float param_2,float param_3)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  float unaff_EDI;
  int iVar4;
  float10 fVar5;
  undefined1 *puVar6;
  float fVar7;
  float fVar8;
  undefined4 *puStack_24;
  undefined1 *puStack_20;
  undefined1 *puStack_1c;
  undefined4 *puStack_18;
  undefined1 *puStack_14;
  
  DAT_00b6f059 = 0;
  if (*(int *)(in_ECX + 0x21c) == 0) {
    DAT_00b6f059 = 0;
    return 0;
  }
  if ((*(byte *)(*(int *)(in_ECX + 0x21c) + 0x36) & 7) != 2) {
    DAT_00b6f059 = 0;
    return 0;
  }
  puStack_14 = &stack0x0000009c;
  puStack_18 = &param_2;
  puStack_1c = &stack0x00000084;
  puStack_20 = &stack0x00000024;
  puStack_24 = (undefined4 *)&stack0x00000060;
  puVar6 = &stack0x0000006c;
  thunk_FUN_00407e04(&stack0x00000000,&param_1,&stack0x00000018,&param_3,puVar6,&stack0x00000090,
                     &stack0x00000078);
  iVar3 = DAT_00b7cb84;
  if ((DAT_00b700b4 & 1) == 0) {
    DAT_00b700b4 = DAT_00b700b4 | 1;
  }
  if ((DAT_008cc488 != 0x3b) || (DAT_008ccb9c < DAT_00b7cb4c - 1U)) {
    DAT_008cc488 = 0x3b;
    DAT_008ccba4 = DAT_008ccbb4 + DAT_00b7cb84;
    iVar4 = 0;
    DAT_00b6ec73 = 0;
    DAT_008ccba0 = DAT_00b7cb84;
    if (0 < DAT_008ccd94) {
      do {
        fVar7 = DAT_008ccd8c;
        puStack_1c = (undefined1 *)(unaff_EDI - _DAT_008ccd90);
        puStack_24 = puStack_18;
        fVar8 = DAT_008ccd8c * 0.5;
        puStack_20 = puStack_14;
        iVar2 = _rand();
        puStack_24 = (undefined4 *)
                     ((fVar7 - fVar8) * (float)iVar2 * 3.051851e-05 + fVar8 + (float)puStack_24);
        fVar8 = DAT_008ccd8c * 0.5;
        fVar7 = DAT_008ccd8c;
        iVar2 = _rand();
        puStack_20 = (undefined1 *)
                     ((fVar7 - fVar8) * (float)iVar2 * 3.051851e-05 + fVar8 + (float)puStack_20);
        DAT_00b7cd68 = puVar6;
        cVar1 = FUN_0056ba00(&puStack_18,&puStack_24,&param_1,&stack0x00000000,1,1,0,0,0,0,0,0);
        DAT_00b7cd68 = (undefined1 *)0x0;
        if (cVar1 != '\0') {
          DAT_00b700b0 = param_3 + _FUN_00858ca0;
          DAT_00b700a8 = param_1;
          DAT_00b700ac = param_2;
          break;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < DAT_008ccd94);
      if (cVar1 == '\0') {
        DAT_00b6ec73 = 1;
        DAT_00b7cd68 = (undefined1 *)0x0;
        return 0;
      }
    }
    iVar4 = _rand();
    DAT_00b700a4 = iVar4 < 0x3fff;
  }
  fVar7 = (float)(iVar3 - DAT_008ccba0) / (float)(DAT_008ccba4 - DAT_008ccba0);
  puStack_24 = DAT_00b700a8;
  puStack_20 = (undefined1 *)DAT_00b700ac;
  puStack_1c = (undefined1 *)DAT_00b700b0;
  fVar8 = 70.0;
  if (5.0 <= SQRT(((float)DAT_00b700a8 - (float)puStack_18) *
                  ((float)DAT_00b700a8 - (float)puStack_18) +
                  (DAT_00b700ac - (float)puStack_14) * (DAT_00b700ac - (float)puStack_14))) {
    if (DAT_00b700a4 != '\0') {
      fVar5 = SQRT(((float10)(float)puStack_18 - (float10)(float)DAT_00b700a8) *
                   ((float10)(float)puStack_18 - (float10)(float)DAT_00b700a8) +
                   ((float10)(float)puStack_14 - (float10)DAT_00b700ac) *
                   ((float10)(float)puStack_14 - (float10)DAT_00b700ac) +
                   ((float10)unaff_EDI - (float10)DAT_00b700b0) *
                   ((float10)unaff_EDI - (float10)DAT_00b700b0)) / (float10)_DAT_008ccd88;
      if ((float10)0.0 <= fVar5) {
        if ((float10)1.0 < fVar5) {
          fVar5 = (float10)1.0;
        }
      }
      else {
        fVar5 = (float10)0.0;
      }
      fVar5 = (float10)fsin(((float10)270.0 - fVar5 * (float10)180.0) * (float10)0.017453292);
      fVar8 = (float)(((float10)_DAT_008ccd84 - (float10)DAT_008ccd80) *
                      (fVar5 + (float10)1.0) * (float10)0.5 + (float10)DAT_008ccd80);
      if (fVar7 < _DAT_008ccd7c) {
        if ((DAT_00b700b4 & 2) == 0) {
          DAT_00b700b4 = DAT_00b700b4 | 2;
          _DAT_00b700a0 = DAT_008ccd80;
        }
        fVar5 = (float10)fVar7 / (float10)_DAT_008ccd7c;
        if ((float10)0.0 <= fVar5) {
          if ((float10)1.0 < fVar5) {
            fVar5 = (float10)1.0;
          }
        }
        else {
          fVar5 = (float10)0.0;
        }
        fVar5 = (float10)fsin(((float10)270.0 - fVar5 * (float10)180.0) * (float10)0.017453292);
        fVar8 = (float)(((float10)fVar8 - (float10)_DAT_00b700a0) *
                        (fVar5 + (float10)1.0) * (float10)0.5 + (float10)_DAT_00b700a0);
      }
    }
    DAT_00b7cd68 = puVar6;
    cVar1 = FUN_0056ba00(&puStack_18,&puStack_24,&stack0x00000080,&stack0xfffffffc,1,1,0,0,0,0,0,0);
    DAT_00b7cd68 = (undefined1 *)0x0;
    iVar3 = DAT_00b7009c;
    if ((DAT_00b700b4 & 4) == 0) {
      DAT_00b700b4 = DAT_00b700b4 | 4;
      iVar3 = DAT_008ccd78;
    }
    if (cVar1 == '\0') {
      DAT_00b7009c = iVar3 + 1;
      if (DAT_008ccd78 < iVar3) {
        DAT_00b7009c = DAT_008ccd78;
      }
    }
    else {
      DAT_00b7009c = iVar3 + -1;
      if (iVar3 == 0) {
        DAT_00b6ec73 = 1;
        DAT_00b7cd68 = (undefined1 *)0x0;
        return 0;
      }
    }
    cVar1 = FUN_00517400(0x17,&puStack_24,&puStack_18,fVar7,0);
    if (cVar1 == '\0') {
      FUN_0050dd70(&puStack_24,&puStack_18,0,fVar8,10.0 - fVar8 * 0.014285714 * 9.7,0x3f800000);
      return 1;
    }
  }
  DAT_00b6ec73 = 1;
  return 0;
}

