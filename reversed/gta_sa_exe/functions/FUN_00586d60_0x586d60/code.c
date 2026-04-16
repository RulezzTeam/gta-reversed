/*
 * Decompiled function
 * Entry address: 0x586d60
 * Signature: undefined FUN_00586d60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_0156aa10 @ 0x464d50 | (global)
 * CALLEE: FUN_00584770 @ 0x584770 | (global)
 * CALLEE: thunk_FUN_00401fa0 @ 0x58fd50 | (global)
 * CALLEE: FUN_0043ea00 @ 0x43ea00 | (global)
 * CALLEE: FUN_00583530 @ 0x583530 | (global)
 * CALLEE: thunk_FUN_005832f5 @ 0x5832f0 | (global)
 * CALLEE: FUN_00583420 @ 0x583420 | (global)
 * CALLEE: FUN_00583480 @ 0x583480 | (global)
 * CALLEE: FUN_00583af0 @ 0x583af0 | (global)
 * CALLEE: FUN_00585ff0 @ 0x585ff0 | (global)
 * CALLEE: FUN_0056e400 @ 0x56e400 | (global)
 * CALLEE: FUN_00584070 @ 0x584070 | (global)
 * CALLEE: FUN_005859f0 @ 0x5859f0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float10 | float10
 * TYPE: uint | uint
 * TYPE: undefined1 | undefined1
 * TYPE: char | char
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: byte | byte
 */

/* WARNING: Removing unreachable block (ram,0x00586dde) */
/* WARNING: Removing unreachable block (ram,0x00586e1c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00586d60(float param_1,char param_2)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  float fVar4;
  char cVar5;
  undefined1 uVar6;
  uint uVar7;
  uint extraout_EDX;
  float10 fVar8;
  undefined4 uVar9;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined1 auStack_18 [8];
  float fStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  float fStack_4;
  
  iVar3 = (int)param_1;
  iVar1 = (int)param_1 * 0x28;
  if ((((&DAT_00ba8716)[(int)param_1 * 0x28] & 0x3c) != 0x14) ||
     (cVar5 = thunk_FUN_0156aa10(), cVar5 == '\0')) {
    bVar2 = (&DAT_00ba8715)[iVar1];
    if (bVar2 >> 6 == 0) {
      uVar7 = FUN_00584770((&DAT_00ba86f0)[(int)param_1 * 10],bVar2 & 1,0);
    }
    else {
      if (bVar2 >> 6 == 1) {
        uVar9 = 0xd;
      }
      else {
        uVar9 = 0;
      }
      uVar7 = thunk_FUN_00401fa0(uVar9);
    }
    if (((bool)param_2 != ((&DAT_00ba8714)[iVar1] == '\0')) &&
       ((((&DAT_00ba8716)[iVar1] & 3) == 3 || (((&DAT_00ba8716)[iVar1] & 3) == 2)))) {
      uStack_c = (&DAT_00ba86f8)[(int)param_1 * 10];
      uStack_8 = (&DAT_00ba86fc)[(int)param_1 * 10];
      fStack_4 = (float)(&DAT_00ba8700)[(int)param_1 * 10];
      if ((&DAT_00ba8710)[(int)param_1 * 10] != 0) {
        FUN_0043ea00(&uStack_c);
      }
      uStack_20 = uStack_c;
      uStack_1c = uStack_8;
      FUN_00583530(auStack_18,&uStack_20);
      fVar8 = (float10)thunk_FUN_005832f5(auStack_18);
      param_1 = (float)fVar8;
      uVar6 = FUN_00583420(param_1);
      if (DAT_00a444a3 != '\0') {
        param_1 = 255.0;
      }
      if (((&DAT_00ba8715)[iVar1] & 0x20) == 0) {
        uVar6 = (undefined1)uVar7;
      }
      FUN_00583480(&uStack_20,auStack_18);
      fVar4 = fStack_4;
      if (param_2 == '\0') {
        if ((&DAT_00ba8714)[iVar1] == '\0') {
          FUN_0056e400(auStack_18,0);
          if (fVar4 - _FUN_00858ca0 <= fStack_10) {
            param_1 = 1.4013e-45;
            if (fStack_10 <= fVar4 + 4.0) {
              param_1 = 2.8026e-45;
            }
          }
          else {
            param_1 = 0.0;
          }
          if ((DAT_00ba67a1 == '\0') || (DAT_00ba678f != '\0')) {
            FUN_00584070(uStack_20,uStack_1c,(int)(short)(&DAT_00ba870c)[iVar3 * 0x14],uVar7 >> 0x18
                         ,uVar7 >> 0x10,uVar7 >> 8,uVar6,param_1);
            FUN_005859f0(1,iVar3);
          }
        }
      }
      else if ((((&DAT_00ba8714)[iVar1] != '\0') &&
               ((((extraout_EDX & 4) == 0 || (param_1 < 1.0 != (param_1 == 1.0))) ||
                (DAT_00ba67a1 != '\0')))) && (cVar5 = FUN_00583af0(iVar3), cVar5 != '\0')) {
        FUN_00585ff0((short)(char)(&DAT_00ba8714)[iVar1],uStack_20,uStack_1c,0xff);
        return;
      }
    }
  }
  return;
}

