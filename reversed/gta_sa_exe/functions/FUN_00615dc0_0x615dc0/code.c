/*
 * Decompiled function
 * Entry address: 0x615dc0
 * Signature: undefined FUN_00615dc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059f120 @ 0x59f120 | (global)
 * CALLEE: FUN_00534540 @ 0x534540 | (global)
 * CALLEE: FUN_00563280 @ 0x563280 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00732b20 @ 0x732b20 | (global)
 * CALLEE: FUN_00536bc0 @ 0x536bc0 | (global)
 * CALLEE: FUN_00610ed0 @ 0x610ed0 | (global)
 * CALLEE: FUN_00614670 @ 0x614670 | (global)
 * TYPE: char | char
 * TYPE: float | float
 * TYPE: byte | byte
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: float10 | float10
 */

void FUN_00615dc0(undefined4 *param_1,float *param_2)

{
  char *pcVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  byte bVar5;
  float *pfVar6;
  uint uVar7;
  int iVar8;
  float10 fVar9;
  float fStack_4;
  
  cVar4 = FUN_0059f120();
  if (cVar4 != '\0') {
    if (param_1[5] == 0) {
      pfVar6 = (float *)(param_1 + 1);
    }
    else {
      pfVar6 = (float *)(param_1[5] + 0x30);
    }
    fVar2 = SQRT((*pfVar6 - *param_2) * (*pfVar6 - *param_2) +
                 (pfVar6[1] - param_2[1]) * (pfVar6[1] - param_2[1]) +
                 (pfVar6[2] - param_2[2]) * (pfVar6[2] - param_2[2]));
    if (*(char *)(param_1 + 0x4f) != '\x03') {
      iVar8 = param_1[0x5c];
      if (iVar8 == 0) {
        fStack_4 = 100000.0;
      }
      else {
        if (*(int *)(iVar8 + 0x14) == 0) {
          pfVar6 = (float *)(iVar8 + 4);
        }
        else {
          pfVar6 = (float *)(*(int *)(iVar8 + 0x14) + 0x30);
        }
        fStack_4 = SQRT((*pfVar6 - *param_2) * (*pfVar6 - *param_2) +
                        (pfVar6[1] - param_2[1]) * (pfVar6[1] - param_2[1]) +
                        (pfVar6[2] - param_2[2]) * (pfVar6[2] - param_2[2]));
      }
      uVar7 = (uint)*(short *)((int)param_1 + 0x22);
      if ((uVar7 == DAT_008cd6ac) || (uVar7 == DAT_008cd6b0)) {
        fVar3 = 750.0;
      }
      else {
        fVar3 = 80.0;
      }
      if (fVar2 <= fVar3) {
        return;
      }
      fVar9 = (float10)FUN_00610ed0(uVar7);
      if ((float10)fStack_4 <= fVar9) {
        return;
      }
      FUN_00614670(param_1);
      return;
    }
    uVar7 = (uint)*(short *)((int)param_1 + 0x22);
    if ((((uVar7 == DAT_008cd57c) || (uVar7 == DAT_008cd580)) || (uVar7 == DAT_008cd584)) ||
       (uVar7 == DAT_008cd638)) {
      bVar5 = fVar2 < 120.0 | (byte)((ushort)((ushort)(fVar2 == 120.0) << 0xe) >> 8);
    }
    else {
      if ((DAT_008cd68c <= uVar7) && (uVar7 <= DAT_008cd698)) {
        if (fVar2 <= 64.5) {
          if (fVar2 <= 35.0) {
            return;
          }
          cVar4 = FUN_00534540();
          if (cVar4 != '\0') {
            return;
          }
        }
LAB_00615ea5:
        FUN_00563280(param_1);
        (**(code **)*param_1)(1);
        return;
      }
      if (((54.5 < fVar2) || ((25.0 < fVar2 && (cVar4 = FUN_00534540(), cVar4 == '\0')))) ||
         ((uint)param_1[0x54] < DAT_00b7cb84)) goto LAB_00615ea5;
      pcVar1 = (char *)param_1[6];
      if (pcVar1 == (char *)0x0) {
        return;
      }
      if (*pcVar1 != '\x02') {
        return;
      }
      if ((param_1[0x50] & 0x400000) == 0) {
        return;
      }
      iVar8 = FUN_00732b20(pcVar1);
      if (iVar8 == 0) goto LAB_00615f2c;
      bVar5 = FUN_00536bc0();
    }
    if (bVar5 == 0) {
LAB_00615f2c:
      FUN_00563280(param_1);
      (**(code **)*param_1)(1);
      return;
    }
  }
  return;
}

