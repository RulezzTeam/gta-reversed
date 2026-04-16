/*
 * Decompiled function
 * Entry address: 0x446e50
 * Signature: undefined FUN_00446e50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00583d20 @ 0x583d20 | (global)
 * CALLEE: FUN_00587ce0 @ 0x587ce0 | (global)
 * CALLEE: FUN_0056e010 @ 0x56e010 | (global)
 * CALLEE: FUN_0040aa10 @ 0x40aa10 | (global)
 * TYPE: sbyte | sbyte
 * TYPE: int | int
 * TYPE: float * | float
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 */

void FUN_00446e50(void)

{
  char cVar1;
  int in_EAX;
  float *pfVar2;
  undefined4 uVar3;
  sbyte sVar4;
  int unaff_EBX;
  
  if (in_EAX != unaff_EBX) {
    if ((DAT_0096ab4c == unaff_EBX) || (DAT_0096ab4c == 2)) {
      FUN_00587ce0();
      DAT_0096ab98 = unaff_EBX;
    }
    else {
      sVar4 = 7;
      if (DAT_0096ab44 < 0x1d4c1) {
        if (DAT_0096ab44 < 0xea61) {
          if (30000 < DAT_0096ab44) {
            sVar4 = 8;
          }
        }
        else {
          sVar4 = 9;
        }
      }
      else {
        sVar4 = 10;
      }
      if ((DAT_00b7cb84 >> sVar4 & 1) == 0) {
        FUN_00583d20();
      }
      else {
        FUN_00583d20();
      }
    }
  }
  cVar1 = DAT_0096ab92;
  if (DAT_0096ab4c != unaff_EBX) {
    pfVar2 = (float *)FUN_0056e010(&stack0x0000002c,0xffffffff);
    cVar1 = (char)unaff_EBX;
    if ((SQRT((pfVar2[1] - DAT_0096abcc) * (pfVar2[1] - DAT_0096abcc) +
              (*pfVar2 - DAT_0096abc8) * (*pfVar2 - DAT_0096abc8)) < 150.0) &&
       (cVar1 = DAT_0096ab92, DAT_0096ab92 == (char)unaff_EBX)) {
      uVar3 = FUN_0056e010(&stack0x0000002c,0xffffffff);
      FUN_0040aa10(uVar3);
      DAT_0096ab92 = 1;
      return;
    }
  }
  DAT_0096ab92 = cVar1;
  return;
}

