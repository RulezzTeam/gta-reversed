/*
 * Decompiled function
 * Entry address: 0x834fc2
 * Signature: undefined FUN_00834fc2(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __mbschr @ 0x836697 | (global)
 * CALLEE: copy_environ @ 0x834f61 | (global)
 * CALLEE: FUN_0082c3ec @ 0x82c3ec | (global)
 * CALLEE: _malloc @ 0x824257 | (global)
 * CALLEE: findenv @ 0x834f14 | (global)
 * CALLEE: _free @ 0x82413f | (global)
 * CALLEE: FUN_00824269 @ 0x824269 | (global)
 * CALLEE: _strlen @ 0x826330 | (global)
 * CALLEE: FUN_00826590 @ 0x826590 | (global)
 * CALLEE: ? @ 0x858234 | (global)
 * TYPE: int * | int
 * TYPE: uchar * | uchar
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: typedef LPCSTR CHAR * | typedef LPCSTR CHAR
 * TYPE: undefined4 * | undefined4
 */

/* WARNING: Removing unreachable block (ram,0x00835158) */

undefined4 FUN_00834fc2(uchar *param_1,int param_2)

{
  undefined4 *puVar1;
  uchar uVar2;
  int *piVar3;
  uchar *puVar4;
  int iVar5;
  int iVar6;
  size_t sVar7;
  LPCSTR lpName;
  
  if (param_1 == (uchar *)0x0) {
    return 0xffffffff;
  }
  puVar4 = __mbschr(param_1,0x3d);
  if (puVar4 == (uchar *)0x0) {
    return 0xffffffff;
  }
  if (param_1 == puVar4) {
    return 0xffffffff;
  }
  uVar2 = puVar4[1];
  if (DAT_00c9ac28 == DAT_00c9ac2c) {
    DAT_00c9ac28 = (int *)copy_environ();
  }
  if (DAT_00c9ac28 == (int *)0x0) {
    if ((param_2 == 0) || (DAT_00c9ac30 == (undefined4 *)0x0)) {
      if (uVar2 == '\0') {
        return 0;
      }
      DAT_00c9ac28 = _malloc(4);
      if (DAT_00c9ac28 == (int *)0x0) {
        return 0xffffffff;
      }
      *DAT_00c9ac28 = 0;
      if (DAT_00c9ac30 == (undefined4 *)0x0) {
        DAT_00c9ac30 = _malloc(4);
        if (DAT_00c9ac30 == (undefined4 *)0x0) {
          return 0xffffffff;
        }
        *DAT_00c9ac30 = 0;
      }
    }
    else {
      iVar5 = FUN_0082c3ec();
      if (iVar5 != 0) {
        return 0xffffffff;
      }
    }
  }
  piVar3 = DAT_00c9ac28;
  iVar5 = findenv(param_1);
  if ((-1 < iVar5) && (*piVar3 != 0)) {
                    /* WARNING: Subroutine does not return */
    _free((void *)piVar3[iVar5]);
  }
  if (uVar2 == '\0') {
                    /* WARNING: Subroutine does not return */
    _free(param_1);
  }
  if (iVar5 < 0) {
    iVar5 = -iVar5;
  }
  iVar6 = FUN_00824269(piVar3,iVar5 * 4 + 8);
  if (iVar6 == 0) {
    return 0xffffffff;
  }
  puVar1 = (undefined4 *)(iVar6 + iVar5 * 4);
  puVar1[1] = 0;
  *puVar1 = param_1;
  if (param_2 == 0) {
    DAT_00c9ac28 = (int *)iVar6;
    return 0;
  }
  DAT_00c9ac28 = (int *)iVar6;
  sVar7 = _strlen((char *)param_1);
  lpName = _malloc(sVar7 + 2);
  if (lpName != (LPCSTR)0x0) {
    FUN_00826590(lpName,param_1);
    puVar4[(int)lpName - (int)param_1] = '\0';
    SetEnvironmentVariableA(lpName,(LPCSTR)(puVar4 + ((int)lpName - (int)param_1) + 1));
                    /* WARNING: Subroutine does not return */
    _free(lpName);
  }
  return 0;
}

