/*
 * Decompiled function
 * Entry address: 0x41b000
 * Signature: undefined FUN_0041b000(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0041ac40 @ 0x41ac40 | (global)
 * CALLEE: FUN_004181b0 @ 0x4181b0 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: char | char
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0041b000(float *param_1,float *param_2,float *param_3,undefined1 *param_4)

{
  float fVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  char cVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 *puStack_cc0;
  undefined4 uStack_cbc;
  undefined1 *puStack_cb8;
  float fStack_cb4;
  float fStack_cb0;
  float fStack_cac;
  float fStack_ca8;
  float fStack_ca4;
  float fStack_ca0;
  float fStack_c9c;
  float fStack_c98;
  float fStack_c94;
  float fStack_c90;
  float fStack_c8c;
  float fStack_c88;
  undefined1 auStack_c80 [1600];
  undefined1 auStack_640 [1600];
  
  DAT_009655cc = auStack_c80;
  DAT_009655c8 = auStack_640;
  uVar5 = FUN_0041ac40(param_1,param_2);
  if ((char)uVar5 != '\0') {
    fStack_cac = *param_2 - *param_1;
    fStack_cb4 = param_1[3];
    puStack_cc0 = param_4;
    fStack_ca8 = param_2[1] - param_1[1];
    fStack_c94 = *param_1;
    fStack_cb0 = DAT_008a5b10;
    fStack_c90 = param_1[1];
    fStack_ca4 = param_2[2] - param_1[2];
    fStack_c8c = param_1[2];
    puStack_cb8 = (undefined1 *)0x3f800000;
    fVar1 = 1.0 - (float)param_4;
    uVar7 = DAT_009655d8;
    puVar8 = DAT_009655cc;
    puVar10 = DAT_009655c8;
    do {
      puVar2 = (undefined1 *)(fVar1 * 0.5 + (float)puStack_cc0);
      fStack_c88 = (float)puVar2 * fStack_cb4;
      uStack_cbc = 0;
      fStack_ca0 = fStack_cac * (float)puVar2;
      fStack_c9c = fStack_ca8 * (float)puVar2;
      fStack_c98 = fStack_ca4 * (float)puVar2;
      cVar4 = FUN_004181b0(&fStack_c94,&fStack_ca0,uVar7,puVar8,&uStack_cbc,puVar10);
      puVar6 = puVar2;
      puVar9 = puVar8;
      puVar3 = puVar2;
      if (cVar4 != '\0') {
        puVar6 = puVar10;
        uVar7 = uStack_cbc;
        puVar9 = puVar10;
        puVar10 = puVar8;
        puVar3 = puStack_cc0;
        puStack_cb8 = puVar2;
      }
      puStack_cc0 = puVar3;
      fVar1 = (float)puStack_cb8 - (float)puStack_cc0;
      puVar8 = puVar9;
    } while (fVar1 < fStack_cb0 == 0 && (fVar1 == fStack_cb0) == 0);
    uVar5 = CONCAT31((int3)(CONCAT22((short)((uint)puVar6 >> 0x10),
                                     (ushort)(fVar1 < fStack_cb0) << 8 |
                                     (ushort)(NAN(fVar1) || NAN(fStack_cb0)) << 10 |
                                     (ushort)(fVar1 == fStack_cb0) << 0xe) >> 8),(char)uVar5);
    *param_3 = (float)puVar2;
    _DAT_00b6ec6c = fStack_c88;
  }
  return uVar5;
}

