/*
 * Decompiled function
 * Entry address: 0x51cc36
 * Signature: undefined FUN_0051cc36(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_00407e04 @ 0x517130 | (global)
 * CALLEE: FUN_0056ba00 @ 0x56ba00 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: FUN_00517400 @ 0x517400 | (global)
 * CALLEE: FUN_0050dd70 @ 0x50dd70 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: float | float
 * TYPE: undefined4 * | undefined4
 * TYPE: float10 | float10
 * TYPE: int | int
 * TYPE: char | char
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_0051cc36(float param_1,float param_2,float param_3,float param_4,float param_5,float param_6,
            int param_7,float param_8,float param_9,float param_10)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  int in_ECX;
  int iVar6;
  float unaff_EBX;
  float unaff_EBP;
  float10 fVar7;
  float unaff_retaddr;
  undefined4 *puStack_2c;
  undefined1 *puStack_28;
  undefined1 *puStack_24;
  undefined1 *puStack_20;
  undefined1 *puStack_1c;
  undefined1 *puStack_18;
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
  puStack_14 = &stack0x00000080;
  puStack_18 = &stack0x0000004c;
  puStack_1c = &stack0x00000074;
  puStack_20 = &stack0x00000060;
  puStack_24 = &stack0x00000068;
  puStack_28 = &stack0x00000034;
  puStack_2c = &param_10;
  thunk_FUN_00407e04(&stack0x00000000,&stack0x0000005c,&stack0x00000040,&param_1);
  iVar6 = DAT_00b7cb84;
  param_7 = DAT_00b7cb84;
  if (_DAT_008ccddc <= param_6) {
    if ((DAT_008cc488 != 0x3f) || (DAT_008ccb9c < DAT_00b7cb4c - 1U)) {
      DAT_008cc488 = 0x3f;
      DAT_008ccba4 = DAT_008ccbc4 + DAT_00b7cb84;
      DAT_00b6ec77 = 0;
      DAT_008ccba0 = DAT_00b7cb84;
      DAT_00b7cd68 = &stack0x00000050;
      cVar4 = FUN_0056ba00(&param_4,&puStack_2c,&stack0x00000064,&stack0x0000002c,1,1,0,0,0,0,0,0);
      DAT_00b7cd68 = (undefined1 *)0x0;
      if (cVar4 != '\0') {
        DAT_00b6ec77 = 1;
        DAT_00b7cd68 = (undefined1 *)0x0;
        return 0;
      }
      _DAT_00b700d0 = 1.0;
      iVar5 = _rand();
      if (iVar5 < 0x3fff) {
        _DAT_00b700d0 = _DAT_00b700d0 * -1.0;
      }
      _DAT_00b700cc = 1.0;
      iVar5 = _rand();
      if (iVar5 < 0x3fff) {
        _DAT_00b700cc = _DAT_00b700cc * -1.0;
      }
      iVar5 = _rand();
      if (iVar5 < 0x3fff) {
        _DAT_008ccdd8 = -1.0;
      }
    }
    fVar1 = (float)(iVar6 - DAT_008ccba0) / (float)(DAT_008ccba4 - DAT_008ccba0);
    puStack_18 = (undefined1 *)param_3;
    puStack_20 = (undefined1 *)param_1;
    puStack_1c = (undefined1 *)param_2;
    puStack_14 = (undefined1 *)unaff_EBP;
    FUN_0059c910();
    FUN_0059c910();
    fVar2 = 1.0 - fVar1;
    fVar3 = 1.0 - (fVar1 + fVar1);
    puStack_20 = (undefined1 *)((float)puStack_20 * fVar3 * _DAT_00b700cc);
    puStack_1c = (undefined1 *)((float)puStack_1c * fVar3 * _DAT_00b700cc);
    puStack_18 = (undefined1 *)((float)puStack_18 * fVar3 * _DAT_00b700cc);
    puStack_14 = (undefined1 *)((float)puStack_14 * fVar2 * _DAT_008ccdd8);
    param_1 = (float)puStack_20 * _DAT_008ccdd4 + param_4;
    param_2 = param_5 + (float)puStack_1c * _DAT_008ccdd4;
    param_3 = (float)puStack_18 * _DAT_008ccdd4 + param_6;
    fVar3 = param_10 * _DAT_008ccdcc;
    fVar7 = (float10)fsin((float10)_DAT_008ccdc8 *
                          (((float10)param_7 - (float10)DAT_008ccba0) /
                          ((float10)DAT_008ccba4 - (float10)DAT_008ccba0)) * (float10)360.0 *
                          (float10)0.017453292);
    param_10 = param_10 * _DAT_008ccdc4;
    puStack_2c = (undefined4 *)
                 ((float)((float10)param_8 * (float10)_DAT_008ccdc4 * fVar7) +
                 param_8 * _DAT_008ccdcc + (float)puStack_14 * _DAT_008ccdd0 + param_1);
    puStack_28 = (undefined1 *)
                 (float)((float10)param_9 * (float10)_DAT_008ccdc4 * fVar7 +
                        (float10)(param_9 * _DAT_008ccdcc +
                                 unaff_EBX * fVar2 * _DAT_008ccdd8 * _DAT_008ccdd0 + param_2));
    puStack_24 = (undefined1 *)
                 ((float)((float10)param_10 * fVar7) +
                 fVar3 + param_3 + unaff_retaddr * fVar2 * _DAT_008ccdd8 * _DAT_008ccdd0);
    DAT_00b7cd68 = &stack0x00000050;
    cVar4 = FUN_0056ba00(&param_4,&puStack_2c,&stack0x00000090,&stack0x00000034,1,1,0,0,0,0,0,0);
    DAT_00b7cd68 = (undefined1 *)0x0;
    iVar6 = DAT_00b700c4;
    if ((_DAT_00b700c8 & 1) == 0) {
      _DAT_00b700c8 = _DAT_00b700c8 | 1;
      iVar6 = DAT_008ccdc0;
    }
    if (cVar4 == '\0') {
      DAT_00b700c4 = iVar6 + 1;
      if (DAT_008ccdc0 < iVar6) {
        DAT_00b700c4 = DAT_008ccdc0;
      }
    }
    else {
      DAT_00b700c4 = iVar6 + -1;
      if (iVar6 == 0) {
        DAT_00b6ec77 = 1;
        DAT_00b7cd68 = (undefined1 *)0x0;
        return 0;
      }
    }
    cVar4 = FUN_00517400(0x1b,&puStack_2c,&param_4,fVar1,0);
    if (cVar4 == '\0') {
      FUN_0050dd70(&puStack_2c,&param_4,0,0x428c0000,0x40a00000,0x3f800000);
      return 1;
    }
  }
  DAT_00b6ec77 = 1;
  return 0;
}

