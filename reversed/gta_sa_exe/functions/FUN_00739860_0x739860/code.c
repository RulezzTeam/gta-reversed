/*
 * Decompiled function
 * Entry address: 0x739860
 * Signature: undefined FUN_00739860(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004aa3f0 @ 0x4aa3f0 | (global)
 * CALLEE: thunk_FUN_01561010 @ 0x465070 | (global)
 * CALLEE: FUN_00587c60 @ 0x587c60 | (global)
 * CALLEE: FUN_00563280 @ 0x563280 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: char | char
 * TYPE: undefined1 | undefined1
 */

undefined1
FUN_00739860(float param_1,float param_2,float param_3,float param_4,float param_5,float param_6,
            char param_7)

{
  undefined4 *puVar1;
  int iVar2;
  float *pfVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  undefined1 uStack_1;
  
  uStack_1 = 0;
  piVar7 = &DAT_00c891a8;
  piVar6 = &DAT_00c89110;
  do {
    puVar1 = (undefined4 *)*piVar6;
    if (((char)piVar7[4] != '\0') &&
       ((((iVar2 = *piVar7, iVar2 == 0x13 || (iVar2 == 0x14)) || (iVar2 == 0x12)) ||
        ((iVar2 == 0x11 || (iVar2 == 0x10)))))) {
      iVar2 = puVar1[5];
      pfVar3 = (float *)(iVar2 + 0x30);
      if (iVar2 == 0) {
        pfVar3 = (float *)(puVar1 + 1);
      }
      if (param_1 <= *pfVar3) {
        pfVar3 = (float *)(iVar2 + 0x30);
        if (iVar2 == 0) {
          pfVar3 = (float *)(puVar1 + 1);
        }
        if (*pfVar3 < param_2 != (*pfVar3 == param_2)) {
          puVar4 = (undefined4 *)(iVar2 + 0x30);
          if (iVar2 == 0) {
            puVar4 = puVar1 + 1;
          }
          if (param_3 <= (float)puVar4[1]) {
            puVar4 = (undefined4 *)(iVar2 + 0x30);
            if (iVar2 == 0) {
              puVar4 = puVar1 + 1;
            }
            if ((float)puVar4[1] < param_4 != ((float)puVar4[1] == param_4)) {
              puVar4 = (undefined4 *)(iVar2 + 0x30);
              if (iVar2 == 0) {
                puVar4 = puVar1 + 1;
              }
              if (param_5 <= (float)puVar4[2]) {
                puVar4 = (undefined4 *)(iVar2 + 0x30);
                if (iVar2 == 0) {
                  puVar4 = puVar1 + 1;
                }
                if (((float)puVar4[2] < param_6 != ((float)puVar4[2] == param_6)) &&
                   (uStack_1 = 1, param_7 != '\0')) {
                  *(undefined1 *)(piVar7 + 4) = 0;
                  if (piVar7[8] != 0) {
                    FUN_004aa3f0();
                    piVar7[8] = 0;
                  }
                  uVar5 = thunk_FUN_01561010(puVar1);
                  FUN_00587c60(3,uVar5);
                  FUN_00563280(puVar1);
                  (**(code **)*puVar1)(1);
                }
              }
            }
          }
        }
      }
    }
    piVar6 = piVar6 + 1;
    piVar7 = piVar7 + 9;
  } while ((int)piVar6 < 0xc89190);
  return uStack_1;
}

