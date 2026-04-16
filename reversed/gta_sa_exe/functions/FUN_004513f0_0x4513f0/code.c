/*
 * Decompiled function
 * Entry address: 0x4513f0
 * Signature: undefined FUN_004513f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00420a10 @ 0x420a10 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: bool | bool
 * TYPE: float | float
 */

void FUN_004513f0(undefined4 *param_1,float param_2,float param_3,float param_4,float param_5,
                 float param_6,float param_7)

{
  float fVar1;
  bool bVar2;
  bool bVar3;
  undefined4 *puVar4;
  int in_ECX;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iStack_44;
  int iStack_40;
  int iStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined1 auStack_18 [12];
  undefined1 auStack_c [12];
  
  iVar6 = 0;
  bVar2 = false;
  piVar5 = (int *)(in_ECX + 0x804);
  iStack_44 = 0;
  bVar3 = false;
  iStack_38 = 0x40;
  do {
    iVar7 = *piVar5;
    if ((iVar7 != 0) && (iStack_40 = piVar5[0x230], 0 < iStack_40)) {
      do {
        fVar1 = (float)(int)*(short *)(iVar7 + 8) * 0.125;
        if (((param_2 < fVar1) &&
            (((fVar1 < param_3 &&
              (fVar1 = (float)(int)*(short *)(iVar7 + 10) * 0.125, param_4 < fVar1)) &&
             (fVar1 < param_5)))) &&
           (((fVar1 = (float)(int)*(short *)(iVar7 + 0xc) * 0.125, param_6 < fVar1 &&
             (fVar1 < param_7)) && ((*(byte *)(iVar7 + 0x1a) & 0xf0) == 0x20)))) {
          if (iVar6 == 0) {
            puVar4 = (undefined4 *)FUN_00420a10(auStack_18);
            uStack_2c = puVar4[1];
            uStack_30 = *puVar4;
            uStack_28 = puVar4[2];
            bVar2 = true;
            iVar6 = iStack_44;
          }
          if (iVar6 == DAT_00977b9c) {
            puVar4 = (undefined4 *)FUN_00420a10(auStack_c);
            uStack_1c = puVar4[2];
            uStack_24 = *puVar4;
            uStack_20 = puVar4[1];
            bVar3 = true;
            iVar6 = iStack_44;
          }
          iVar6 = iVar6 + 1;
          iStack_44 = iVar6;
        }
        iVar7 = iVar7 + 0x1c;
        iStack_40 = iStack_40 + -1;
      } while (iStack_40 != 0);
    }
    piVar5 = piVar5 + 1;
    iStack_38 = iStack_38 + -1;
  } while (iStack_38 != 0);
  DAT_00977b9c = DAT_00977b9c + 1;
  if (iVar6 <= DAT_00977b9c) {
    DAT_00977b9c = 0;
  }
  if (bVar2) {
    if (!bVar3) {
      *param_1 = uStack_30;
      param_1[1] = uStack_2c;
      param_1[2] = uStack_28;
      return;
    }
    *param_1 = uStack_24;
    param_1[1] = uStack_20;
    param_1[2] = uStack_1c;
    return;
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}

