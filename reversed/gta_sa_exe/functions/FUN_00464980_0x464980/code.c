/*
 * Decompiled function
 * Entry address: 0x464980
 * Signature: undefined FUN_00464980(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00578f50 @ 0x578f50 | (global)
 * CALLEE: FUN_007170c0 @ 0x7170c0 | (global)
 * CALLEE: FUN_00573ee0 @ 0x573ee0 | (global)
 * CALLEE: thunk_FUN_00409737 @ 0x727b60 | (global)
 * CALLEE: FUN_00728350 @ 0x728350 | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: FUN_00728520 @ 0x728520 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float10 | float10
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: char | char
 */

void FUN_00464980(char param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  puVar6 = &DAT_00a92d68;
  iVar7 = 0x80;
  do {
    if (*(char *)(puVar6 + 1) == param_1) {
      switch(*puVar6) {
      case 1:
        FUN_00578f50(puVar6[2],puVar6[3],puVar6[4],puVar6 + 8,(int)puVar6 + 0x2a,
                     *(undefined1 *)(puVar6 + 0xd));
        break;
      case 2:
        uStack_24 = puVar6[3];
        uStack_30 = puVar6[2];
        uStack_28 = puVar6[4];
        uStack_2c = puVar6[5];
        puVar5 = (undefined4 *)FUN_007170c0(0,0,0,0xbe);
        FUN_00573ee0(&uStack_30,puVar6 + 8,0,*puVar5,*(undefined1 *)(puVar6 + 0xe),1);
        break;
      case 3:
        uStack_14 = puVar6[3];
        uStack_20 = puVar6[2];
        uStack_18 = puVar6[4];
        uStack_1c = puVar6[5];
        thunk_FUN_00409737(&uStack_20,puVar6 + 7);
        break;
      case 4:
        uStack_4 = puVar6[3];
        uStack_10 = puVar6[2];
        uStack_8 = puVar6[4];
        uStack_c = puVar6[5];
        FUN_00728350(&uStack_10,puVar6 + 7);
        break;
      case 5:
        fVar8 = ((float10)(float)puVar6[4] + (float10)(float)puVar6[2]) * (float10)0.5;
        fVar9 = ((float10)(float)puVar6[5] + (float10)(float)puVar6[3]) * (float10)0.5;
        fVar10 = (float10)fcos((float10)(float)puVar6[6]);
        fVar11 = (float10)fsin((float10)(float)puVar6[6]);
        fVar1 = (float)(fVar10 * (fVar9 - (float10)(float)puVar6[3]));
        fVar2 = (float)((float10)(float)fVar11 * (fVar8 - (float10)(float)puVar6[2]));
        fVar3 = (float)(fVar10 * (fVar8 - (float10)(float)puVar6[2]));
        fVar4 = (float)((float10)(float)fVar11 * (fVar9 - (float10)(float)puVar6[3]));
        FUN_00728520((float)((float10)-fVar3 + (float10)fVar4 + fVar8),
                     (float)((-(float10)fVar2 - (float10)fVar1) + fVar9),
                     (float)((float10)fVar4 + (float10)fVar3 + fVar8),
                     (float)(((float10)fVar2 - (float10)fVar1) + fVar9),
                     (float)(((float10)-fVar3 - (float10)fVar4) + fVar8),
                     (float)((float10)fVar1 + -(float10)fVar2 + fVar9),
                     (float)(((float10)fVar3 - (float10)fVar4) + fVar8),
                     (float)((float10)fVar2 + (float10)fVar1 + fVar9),puVar6 + 7);
      }
    }
    puVar6 = puVar6 + 0xf;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  return;
}

