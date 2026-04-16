/*
 * Decompiled function
 * Entry address: 0x6cf030
 * Signature: undefined FUN_006cf030(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_01561f20 @ 0x4594c0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00564a20 @ 0x564a20 | (global)
 * CALLEE: FUN_00406d10 @ 0x406d10 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: char | char
 * TYPE: int * | int
 * TYPE: short | short
 * TYPE: float10 | float10
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006cf030(void)

{
  int *piVar1;
  char cVar2;
  int *in_ECX;
  short sVar3;
  float unaff_EDI;
  float10 fVar4;
  undefined4 auStackY_2004c [32744];
  undefined4 uStack_74;
  int *piStack_70;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  float fStack_50;
  undefined4 auStack_4c [19];
  
  if (in_ECX[0x131] == 0) {
    uStack_74 = 0x6cf04a;
    cVar2 = thunk_FUN_01561f20();
    if ((cVar2 == '\0') && (*(short *)((int)in_ECX + 0x22) != 0x262)) {
      uStack_74 = 0;
      uStack_58 = 0;
      uStack_54 = 0;
      fStack_50 = 0.0;
      fStack_64 = 0.0;
      fStack_60 = 0.0;
      fStack_5c = 0.0;
      piStack_70 = in_ECX;
      cVar2 = (**(code **)(*in_ECX + 0xec))(&fStack_64);
      if (cVar2 != '\0') {
        FUN_00564a20(&piStack_70,0x41200000,1,&uStack_74,0x10,auStack_4c,0,1,0,0,0);
        sVar3 = 0;
        if (0 < (short)uStack_74) {
          do {
            piVar1 = (int *)auStack_4c[sVar3];
            if ((piVar1 != in_ECX) &&
               (cVar2 = (**(code **)(*piVar1 + 0xf0))(&fStack_64,0), cVar2 != '\0')) {
              fStack_50 = fStack_68 - fStack_5c;
              if ((SQRT(((float)piStack_70 - fStack_64) * ((float)piStack_70 - fStack_64) +
                        (unaff_EDI - fStack_60) * (unaff_EDI - fStack_60)) < _DAT_008d3470) &&
                 (fVar4 = (float10)FUN_00406d10(fStack_68 - fStack_5c),
                 fVar4 < (float10)_DAT_008d3474)) {
                (**(code **)(*in_ECX + 0xf4))(piVar1,0);
                return;
              }
            }
            sVar3 = sVar3 + 1;
            if ((short)uStack_74 <= sVar3) {
              return;
            }
          } while( true );
        }
      }
    }
  }
  return;
}

