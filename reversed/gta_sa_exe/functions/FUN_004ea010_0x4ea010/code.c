/*
 * Decompiled function
 * Entry address: 0x4ea010
 * Signature: undefined FUN_004ea010(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00561ad0 @ 0x561ad0 | (global)
 * CALLEE: FUN_004d9570 @ 0x4d9570 | (global)
 * CALLEE: FUN_004d9580 @ 0x4d9580 | (global)
 * CALLEE: FUN_005072c0 @ 0x5072c0 | (global)
 * CALLEE: FUN_005072d0 @ 0x5072d0 | (global)
 * CALLEE: FUN_005072e0 @ 0x5072e0 | (global)
 * CALLEE: FUN_004d80b0 @ 0x4d80b0 | (global)
 * CALLEE: FUN_004082c0 @ 0x4082c0 | (global)
 * CALLEE: FUN_00507280 @ 0x507280 | (global)
 * CALLEE: thunk_FUN_00402182 @ 0x4d8870 | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: float | float
 * TYPE: float10 | float10
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004ea010(void)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  float10 fVar4;
  float10 fVar5;
  float fStack_10;
  undefined1 auStack_c [12];
  
  fStack_10 = -4.0;
  if (((DAT_00b7cb49 != '\0') || (DAT_00b7cb48 != '\0')) && (*(char *)(in_ECX + 3) != '\0'))
  goto LAB_004ea173;
  cVar1 = FUN_00561ad0();
  if (cVar1 == '\0') {
    if (DAT_00b6f065 == '\0') {
      fVar4 = (float10)FUN_004d9570();
      if (((float10)0.0 < fVar4) && (fVar4 = (float10)FUN_004d9580(), (float10)0.0 < fVar4)) {
        if (DAT_00b613e4 == '\0') {
          iVar3 = 0;
          do {
            cVar1 = FUN_005072c0(iVar3);
            if ((cVar1 == '\0') && (iVar2 = FUN_005072d0(iVar3), iVar2 != 0xffff)) {
              iVar2 = FUN_005072e0(iVar3);
              if (iVar2 == 0) goto LAB_004ea1ab;
              FUN_004d80b0(auStack_c,iVar2);
              fVar4 = (float10)FUN_004082c0();
              if (fVar4 < (float10)15.0 != (fVar4 == (float10)15.0)) goto LAB_004ea1ab;
            }
            iVar3 = iVar3 + 1;
          } while (iVar3 < 2);
          if (0.0 <= *(float *)(in_ECX + 0x80)) goto LAB_004ea157;
          fVar4 = (float10)*(float *)(in_ECX + 0x84) + (float10)*(float *)(in_ECX + 0x80);
          if ((float10)0.0 <= fVar4) {
            fVar4 = (float10)0.0;
          }
          *(float *)(in_ECX + 0x80) = (float)fVar4;
        }
        else {
LAB_004ea1ab:
          fVar4 = (float10)FUN_004d9570();
          fVar5 = (float10)FUN_004d9580();
          if ((float10)0.0 <=
              (float10)0.3010299956639812 * ((float10)(float)fVar4 / fVar5) * (float10)20.0 -
              (float10)9.0) {
            fVar4 = (float10)0.0;
          }
          else {
            fVar4 = (float10)FUN_004d9570();
            fVar5 = (float10)FUN_004d9580();
            fVar4 = (float10)0.3010299956639812 * ((float10)(float)fVar4 / fVar5) * (float10)20.0 -
                    (float10)9.0;
          }
          *(float *)(in_ECX + 0x80) = (float)fVar4;
          *(float *)(in_ECX + 0x84) = (float)((float10)-0.02 * fVar4);
        }
        fStack_10 = (float)(fVar4 - (float10)4.0);
      }
    }
    else {
      fStack_10 = -16.0;
    }
  }
  else {
    fStack_10 = -100.0;
  }
LAB_004ea157:
  cVar1 = FUN_00507280();
  if (cVar1 != '\0') {
    fStack_10 = fStack_10 - 20.0;
  }
LAB_004ea173:
  if ((*(char *)(in_ECX + 4) != '\0') && (cVar1 = *(char *)(in_ECX + 0xea), cVar1 != '\0')) {
    if (cVar1 == '\x01') {
      fStack_10 = fStack_10 - _FUN_00858ca0;
    }
    else if (cVar1 == '\x02') {
      fStack_10 = fStack_10 + 1.5;
    }
  }
  thunk_FUN_00402182(*(undefined2 *)(in_ECX + 100),0,fStack_10,0);
  return;
}

