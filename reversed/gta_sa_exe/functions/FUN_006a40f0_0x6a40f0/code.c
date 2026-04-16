/*
 * Decompiled function
 * Entry address: 0x6a40f0
 * Signature: undefined FUN_006a40f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_00609560 @ 0x609560 | (global)
 * CALLEE: FUN_0053fc10 @ 0x53fc10 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00564a20 @ 0x564a20 | (global)
 * CALLEE: FUN_00406d10 @ 0x406d10 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: short | short
 * TYPE: char | char
 * TYPE: int * | int
 * TYPE: uint | uint
 * TYPE: ushort | ushort
 * TYPE: float10 | float10
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006a40f0(void)

{
  int *piVar1;
  char cVar2;
  short sVar3;
  ushort uVar4;
  int iVar5;
  int *in_ECX;
  uint uVar6;
  short unaff_BP;
  float unaff_ESI;
  float10 fVar7;
  undefined4 auStackY_2004c [32742];
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  float fStack_50;
  undefined4 auStack_4c [19];
  
  if ((*(byte *)((int)in_ECX + 0x36) & 0xf8) != 0) {
    return;
  }
  if (in_ECX[0x118] == 0) {
    return;
  }
  cVar2 = FUN_005df8f0();
  if (cVar2 == '\0') {
    return;
  }
  iVar5 = FUN_00609560();
  if (iVar5 == 0) {
    return;
  }
  sVar3 = FUN_0053fc10();
  fStack_6c = (float)(int)sVar3;
  if (10.0 < ABS((float)(int)fStack_6c)) {
    uVar6 = 0;
    if (in_ECX[0x132] != 0) {
      uVar6 = _DAT_008d3140;
    }
    sVar3 = FUN_0053fc10();
    uVar4 = DAT_008d313c;
    fStack_6c = (float)(int)sVar3;
    if ((float)(int)fStack_6c <= 0.0) {
      if (DAT_008d313c <= *(ushort *)(in_ECX + 0x21b)) goto LAB_006a42a0;
      fStack_6c = DAT_00b7cb5c;
      uVar6 = (uint)DAT_008d313c;
      sVar3 = FUN_0053fc10();
      fStack_68 = (float)(int)sVar3;
      sVar3 = FUN_00821b40();
      if ((int)((uint)*(ushort *)(in_ECX + 0x21b) - (int)sVar3) <= (int)uVar6) {
        fStack_6c = DAT_00b7cb5c;
        sVar3 = FUN_0053fc10();
        fStack_68 = (float)(int)sVar3;
        sVar3 = FUN_00821b40();
        uVar4 = (short)in_ECX[0x21b] - sVar3;
      }
    }
    else {
      fStack_68 = DAT_00b7cb5c;
      sVar3 = FUN_0053fc10();
      fStack_6c = (float)(int)sVar3;
      sVar3 = FUN_00821b40();
      if ((int)((uint)*(ushort *)(in_ECX + 0x21b) - (int)sVar3) < (int)(uVar6 & 0xffff)) {
        uVar4 = (ushort)uVar6;
      }
      else {
        fStack_6c = DAT_00b7cb5c;
        sVar3 = FUN_0053fc10();
        fStack_68 = (float)(int)sVar3;
        sVar3 = FUN_00821b40();
        uVar4 = (short)in_ECX[0x21b] - sVar3;
      }
    }
    *(ushort *)(in_ECX + 0x21b) = uVar4;
  }
LAB_006a42a0:
  if ((*(ushort *)(in_ECX + 0x21b) == DAT_008d313c) && (in_ECX[0x132] == 0)) {
    fStack_64 = 0.0;
    fStack_60 = 0.0;
    fStack_5c = 0.0;
    uStack_58 = 0;
    uStack_54 = 0;
    fStack_50 = 0.0;
    cVar2 = (**(code **)(*in_ECX + 0xf0))(&fStack_64,0);
    if (cVar2 != '\0') {
      FUN_00564a20(&stack0xffffff90,0x41200000,1,&stack0xffffff88,0x10,auStack_4c,0,1,0,0,0);
      sVar3 = 0;
      if (0 < unaff_BP) {
        do {
          piVar1 = (int *)auStack_4c[sVar3];
          if (((piVar1 != in_ECX) &&
              (cVar2 = (**(code **)(*piVar1 + 0xec))(&fStack_64,1), cVar2 != '\0')) &&
             ((*(byte *)(piVar1 + 0x10a) & 8) == 0)) {
            fStack_50 = fStack_5c - fStack_68;
            if ((SQRT((fStack_64 - unaff_ESI) * (fStack_64 - unaff_ESI) +
                      (fStack_60 - fStack_6c) * (fStack_60 - fStack_6c)) < 0.5) &&
               (fVar7 = (float10)FUN_00406d10(fStack_5c - fStack_68), fVar7 < (float10)1.0)) {
              (**(code **)(*piVar1 + 0xf4))();
              *(short *)(in_ECX + 0x21b) = (short)in_ECX[0x21b] + -100;
              return;
            }
          }
          sVar3 = sVar3 + 1;
          if (unaff_BP <= sVar3) {
            return;
          }
        } while( true );
      }
    }
  }
  return;
}

