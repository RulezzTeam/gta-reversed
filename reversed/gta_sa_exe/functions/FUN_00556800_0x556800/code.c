/*
 * Decompiled function
 * Entry address: 0x556800
 * Signature: undefined FUN_00556800(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00420c40 @ 0x420c40 | (global)
 * CALLEE: FUN_00734650 @ 0x734650 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007ef450 @ 0x7ef450 | (global)
 * CALLEE: FUN_007ef550 @ 0x7ef550 | (global)
 * CALLEE: FUN_007ef520 @ 0x7ef520 | (global)
 * TYPE: float * | float
 * TYPE: int | int
 * TYPE: char | char
 */

void FUN_00556800(void)

{
  char cVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  float *in_ECX;
  
  cVar1 = FUN_00420c40(in_ECX + 0x30,0x41a00000,&DAT_00b6fa74);
  if ((cVar1 != '\0') ||
     ((DAT_00b6f998 != '\0' &&
      (cVar1 = FUN_00420c40(in_ECX + 0x30,0x41a00000,&DAT_00b6fabc), cVar1 != '\0')))) {
    if (DAT_00b6f03c == 0) {
      pfVar2 = (float *)&DAT_00b6f02c;
    }
    else {
      pfVar2 = (float *)(DAT_00b6f03c + 0x30);
    }
    if (SQRT((pfVar2[1] - in_ECX[1]) * (pfVar2[1] - in_ECX[1]) +
             (*pfVar2 - *in_ECX) * (*pfVar2 - *in_ECX)) < 120.0) {
      FUN_00734650();
      pfVar3 = &DAT_00c4d958;
      pfVar2 = in_ECX + 2;
      do {
        pfVar3[6] = -0.0;
        *pfVar3 = pfVar2[-2];
        pfVar3[1] = pfVar2[-1];
        pfVar3[2] = *pfVar2;
        pfVar3 = pfVar3 + 9;
        pfVar2 = pfVar2 + 3;
      } while ((int)pfVar3 < 0xc4ddd8);
      (**(code **)(DAT_00c97b24 + 0x20))(8,1);
      (**(code **)(DAT_00c97b24 + 0x20))(0xc,1);
      (**(code **)(DAT_00c97b24 + 0x20))(10,5);
      (**(code **)(DAT_00c97b24 + 0x20))(0xb,6);
      (**(code **)(DAT_00c97b24 + 0x20))(9,2);
      (**(code **)(DAT_00c97b24 + 0x20))(1,0);
      iVar4 = FUN_007ef450(&DAT_00c4d958,0x20,0,0);
      if (iVar4 != 0) {
        FUN_007ef550(1,&DAT_008cd818,0x3e);
        FUN_007ef520();
      }
      if (*(char *)((int)in_ECX + 0x325) == '\x06') {
        DAT_00c4d970 = 0x80000000;
        DAT_00c4d958 = *in_ECX;
        DAT_00c4d95c = in_ECX[1];
        DAT_00c4d960 = in_ECX[2];
        DAT_00c4d994 = 0x80000000;
        DAT_00c4d97c = 0x4431547b;
        DAT_00c4d980 = 0x44650ccd;
        DAT_00c4d984 = 0x42540000;
        iVar4 = FUN_007ef450(&DAT_00c4d958,2,0,0);
        if (iVar4 != 0) {
          FUN_007ef550(1,&DAT_008cd818,2);
          FUN_007ef520();
          return;
        }
      }
    }
  }
  return;
}

