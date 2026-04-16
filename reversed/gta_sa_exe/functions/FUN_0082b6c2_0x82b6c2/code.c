/*
 * Decompiled function
 * Entry address: 0x82b6c2
 * Signature: undefined FUN_0082b6c2(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __lseeki64_lk @ 0x834389 | (global)
 * CALLEE: ? @ 0x8581cc | (global)
 * CALLEE: ? @ 0x858094 | (global)
 * CALLEE: FUN_0082b181 @ 0x82b181 | (global)
 * CALLEE: FUN_0082b18a @ 0x82b18a | (global)
 * CALLEE: __dosmaperr @ 0x82b193 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: typedef DWORD ulong | typedef DWORD ulong
 * TYPE: ulong | ulong
 * TYPE: undefined4 * | undefined4
 * TYPE: typedef BOOL int | typedef BOOL int
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_0082b6c2(uint param_1,char *param_2,uint param_3)

{
  int *piVar1;
  char *pcVar2;
  char cVar3;
  char *pcVar4;
  BOOL BVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  uint unaff_retaddr;
  char acStack_424 [1028];
  DWORD DStack_20;
  int iStack_1c;
  DWORD DStack_18;
  char *pcStack_14;
  int iStack_10;
  ulong uStack_c;
  uint uStack_8;
  
  uStack_8 = DAT_008e31bc ^ unaff_retaddr;
  DStack_18 = 0;
  iStack_1c = 0;
  if (param_3 == 0) {
    return 0;
  }
  piVar1 = &DAT_00c9c300 + ((int)param_1 >> 5);
  iVar8 = (param_1 & 0x1f) * 0x24;
  if ((*(byte *)(*piVar1 + 4 + iVar8) & 0x20) != 0) {
    __lseeki64_lk(param_1,0,0,2);
  }
  if ((*(byte *)((undefined4 *)(*piVar1 + iVar8) + 1) & 0x80) == 0) {
    BVar5 = WriteFile(*(HANDLE *)(*piVar1 + iVar8),param_2,param_3,&DStack_20,(LPOVERLAPPED)0x0);
    if (BVar5 == 0) {
      uStack_c = GetLastError();
    }
    else {
      uStack_c = 0;
      DStack_18 = DStack_20;
    }
LAB_0082b7c4:
    if (DStack_18 != 0) {
      return DStack_18 - iStack_1c;
    }
    if (uStack_c != 0) {
      if (uStack_c == 5) {
        puVar6 = (undefined4 *)FUN_0082b181();
        *puVar6 = 9;
        puVar6 = (undefined4 *)FUN_0082b18a();
        *puVar6 = 5;
        return -1;
      }
      __dosmaperr(uStack_c);
      return -1;
    }
  }
  else {
    pcStack_14 = param_2;
    uStack_c = 0;
    if (param_3 != 0) {
      do {
        uVar7 = (int)pcStack_14 - (int)param_2;
        pcVar4 = acStack_424;
        iStack_10 = 0;
        do {
          if (param_3 <= uVar7) break;
          pcVar2 = pcStack_14 + 1;
          cVar3 = *pcStack_14;
          uVar7 = uVar7 + 1;
          pcStack_14 = pcVar2;
          if (cVar3 == '\n') {
            iStack_1c = iStack_1c + 1;
            *pcVar4 = '\r';
            pcVar4 = pcVar4 + 1;
            iStack_10 = iStack_10 + 1;
          }
          *pcVar4 = cVar3;
          pcVar4 = pcVar4 + 1;
          iStack_10 = iStack_10 + 1;
        } while (iStack_10 < 0x400);
        BVar5 = WriteFile(*(HANDLE *)(*piVar1 + iVar8),acStack_424,(int)pcVar4 - (int)acStack_424,
                          &DStack_20,(LPOVERLAPPED)0x0);
        if (BVar5 == 0) {
          uStack_c = GetLastError();
          goto LAB_0082b7c4;
        }
        DStack_18 = DStack_18 + DStack_20;
        if (((int)DStack_20 < (int)pcVar4 - (int)acStack_424) ||
           (param_3 <= (uint)((int)pcStack_14 - (int)param_2))) goto LAB_0082b7c4;
      } while( true );
    }
  }
  if (((*(byte *)(*piVar1 + 4 + iVar8) & 0x40) != 0) && (*param_2 == '\x1a')) {
    return 0;
  }
  puVar6 = (undefined4 *)FUN_0082b181();
  *puVar6 = 0x1c;
  puVar6 = (undefined4 *)FUN_0082b18a();
  *puVar6 = 0;
  return -1;
}

