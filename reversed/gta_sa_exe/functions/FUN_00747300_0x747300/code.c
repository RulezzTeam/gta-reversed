/*
 * Decompiled function
 * Entry address: 0x747300
 * Signature: undefined FUN_00747300(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x85813c | (global)
 * CALLEE: ? @ 0x858138 | (global)
 * CALLEE: operator_new @ 0x821195 | (global)
 * CALLEE: ? @ 0x858134 | (global)
 * CALLEE: ? @ 0x858130 | (global)
 * CALLEE: _free @ 0x8213ae | (global)
 * CALLEE: ? @ 0x8580dc | (global)
 * CALLEE: ? @ 0x8580d4 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: typedef DWORD ulong | typedef DWORD ulong
 * TYPE: uint | uint
 * TYPE: typedef LPSTR CHAR * | typedef LPSTR CHAR
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: typedef BOOL int | typedef BOOL int
 * TYPE: typedef UINT uint | typedef UINT uint
 * TYPE: bool | bool
 */

void FUN_00747300(void)

{
  DWORD DVar1;
  LPSTR lpBuffer;
  UINT UVar2;
  BOOL BVar3;
  LPSTR lpString1;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  bool bVar8;
  CHAR aCStack_110 [8];
  undefined4 uStack_108;
  DWORD DStack_104;
  CHAR aCStack_100 [256];
  
  iVar6 = 0;
  uStack_108 = 0;
  SetErrorMode(1);
  DVar1 = GetLogicalDriveStringsA(0,(LPSTR)0x0);
  lpBuffer = operator_new(DVar1);
  DVar1 = GetLogicalDriveStringsA(DVar1,lpBuffer);
  uVar4 = 0;
  DStack_104 = DVar1;
  if (DVar1 != 0) {
    do {
      aCStack_110[iVar6] = lpBuffer[uVar4];
      iVar6 = iVar6 + 1;
      if (lpBuffer[uVar4] == '\0') {
        UVar2 = GetDriveTypeA(aCStack_110);
        if ((UVar2 == 5) &&
           (BVar3 = GetVolumeInformationA
                              (aCStack_110,aCStack_100,0xff,(LPDWORD)0x0,(LPDWORD)0x0,(LPDWORD)0x0,
                               (LPSTR)0x0,0), BVar3 != 0)) {
          iVar6 = 0x10;
          bVar8 = true;
          pcVar5 = aCStack_100;
          pcVar7 = "GTA_SAN_ANDREAS";
          do {
            if (iVar6 == 0) break;
            iVar6 = iVar6 + -1;
            bVar8 = *pcVar5 == *pcVar7;
            pcVar5 = pcVar5 + 1;
            pcVar7 = pcVar7 + 1;
          } while (bVar8);
          DVar1 = DStack_104;
          if (bVar8) {
            iVar6 = lstrlenA(aCStack_110);
            lpString1 = operator_new(iVar6 + 0x21);
            lstrcpyA(lpString1,aCStack_110);
            break;
          }
        }
        iVar6 = 0;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < DVar1);
  }
                    /* WARNING: Subroutine does not return */
  _free(lpBuffer);
}

