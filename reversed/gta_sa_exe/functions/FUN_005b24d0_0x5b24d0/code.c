/*
 * Decompiled function
 * Entry address: 0x5b24d0
 * Signature: undefined FUN_005b24d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005b24a0 @ 0x5b24a0 | (global)
 * CALLEE: FUN_00536f80 @ 0x536f80 | (global)
 * CALLEE: _sscanf @ 0x8220ad | (global)
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_0082244b @ 0x82244b | (global)
 * CALLEE: _atof @ 0x823cee | (global)
 * TYPE: int * | int
 * TYPE: float * | float
 * TYPE: char * | char
 * TYPE: bool | bool
 * TYPE: double | double
 */

void FUN_005b24d0(float *param_1)

{
  char cVar1;
  bool bVar2;
  char *pcVar3;
  float *pfVar4;
  int in_ECX;
  int iVar5;
  int iVar6;
  int *piVar7;
  double dVar8;
  int iStack_4;
  
  FUN_005b24a0();
  iVar6 = -1;
  bVar2 = true;
  iStack_4 = 0;
  pcVar3 = (char *)FUN_00536f80(param_1);
  if (pcVar3 != (char *)0x0) {
    piVar7 = (int *)(in_ECX + 0x95c);
    pfVar4 = param_1;
    do {
      cVar1 = *pcVar3;
      if ((cVar1 != '#') && (cVar1 != '\0')) {
        if (iStack_4 == 0) {
          if (bVar2) {
            iVar6 = iVar6 + 1;
            piVar7 = piVar7 + 1;
            if (3 < iVar6) {
              return;
            }
            _sscanf(pcVar3,"%d",&iStack_4);
            if ((iVar6 == 0) || (iVar6 == 1)) {
              iVar5 = iStack_4 * 0x10;
            }
            else {
              iVar5 = iStack_4 * 0x28;
            }
            pfVar4 = operator_new(iVar5 + 4);
            *piVar7 = (int)pfVar4;
            *pfVar4 = (float)iStack_4;
            pfVar4 = (float *)(*piVar7 + 4);
            bVar2 = false;
          }
          else if (cVar1 == ';') {
            bVar2 = true;
          }
        }
        else {
          iStack_4 = iStack_4 + -1;
          pcVar3 = (char *)FUN_0082244b(pcVar3,&DAT_00868b10);
          while (pcVar3 != (char *)0x0) {
            dVar8 = _atof(pcVar3);
            *pfVar4 = (float)dVar8;
            pfVar4 = pfVar4 + 1;
            pcVar3 = (char *)FUN_0082244b(0,&DAT_00868b10);
          }
        }
      }
      pcVar3 = (char *)FUN_00536f80(param_1);
    } while (pcVar3 != (char *)0x0);
  }
  return;
}

