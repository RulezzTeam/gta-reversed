/*
 * Decompiled function
 * Entry address: 0x833ff8
 * Signature: undefined FUN_00833ff8(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0082b181 @ 0x82b181 | (global)
 * CALLEE: FUN_0082b18a @ 0x82b18a | (global)
 * CALLEE: FUN_00833e02 @ 0x833e02 | (global)
 * CALLEE: ? @ 0x8580a0 | (global)
 * CALLEE: ? @ 0x8581b4 | (global)
 * CALLEE: ? @ 0x858078 | (global)
 * CALLEE: ? @ 0x858094 | (global)
 * CALLEE: __dosmaperr @ 0x82b193 | (global)
 * CALLEE: __set_osfhnd @ 0x833c31 | (global)
 * CALLEE: __lseek_lk @ 0x82b912 | (global)
 * CALLEE: FUN_0082b44a @ 0x82b44a | (global)
 * CALLEE: FUN_00836201 @ 0x836201 | (global)
 * CALLEE: FUN_0082adef @ 0x82adef | (global)
 * TYPE: byte | byte
 * TYPE: uint | uint
 * TYPE: typedef LPCSTR CHAR * | typedef LPCSTR CHAR
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: typedef HANDLE void * | typedef HANDLE void
 * TYPE: bool | bool
 * TYPE: typedef DWORD ulong | typedef DWORD ulong
 * TYPE: char | char
 * TYPE: /winbase.h/_SECURITY_ATTRIBUTES
pack()
Structure _SECURITY_ATTRIBUTES {
   0   DWORD   4   nLength   | /winbase.h/_SECURITY_ATTRIBUTES
pack()
Structure _SECURITY_ATTRIBUTES {
   0   DWORD   4   nLength   ""
   4   LPVOID   4   lpSecurityDescriptor   ""
   8   BOOL   4   bInheritHandle   ""
}
Length: 12 Alignment: 4
 */

uint FUN_00833ff8(undefined4 *param_1,uint *param_2,LPCSTR param_3,uint param_4,byte param_5)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  undefined4 *puVar4;
  HANDLE hFile;
  int *piVar5;
  int iVar6;
  int in_ECX;
  DWORD DVar7;
  int iVar8;
  bool bVar9;
  _SECURITY_ATTRIBUTES _Stack_20;
  DWORD DStack_14;
  DWORD DStack_10;
  uint uStack_c;
  char cStack_6;
  byte bStack_5;
  
  bVar9 = -1 < (char)param_4;
  _Stack_20.nLength = 0xc;
  _Stack_20.lpSecurityDescriptor = (LPVOID)0x0;
  if (bVar9) {
    bStack_5 = 0;
  }
  else {
    bStack_5 = 0x10;
  }
  _Stack_20.bInheritHandle = (BOOL)bVar9;
  if (((param_4 & 0x8000) == 0) && (((param_4 & 0x4000) != 0 || (DAT_00c9b09c != 0x8000)))) {
    bStack_5 = bStack_5 | 0x80;
  }
  uVar3 = param_4 & 3;
  if (uVar3 == 0) {
    DStack_14 = 0x80000000;
  }
  else if (uVar3 == 1) {
    DStack_14 = 0x40000000;
  }
  else {
    if (uVar3 != 2) goto LAB_0083407f;
    DStack_14 = 0xc0000000;
  }
  if (in_ECX == 0x10) {
    uStack_c = 0;
  }
  else if (in_ECX == 0x20) {
    uStack_c = 1;
  }
  else if (in_ECX == 0x30) {
    uStack_c = 2;
  }
  else {
    if (in_ECX != 0x40) {
LAB_0083407f:
      puVar4 = (undefined4 *)FUN_0082b181();
      *puVar4 = 0x16;
      puVar4 = (undefined4 *)FUN_0082b18a();
      *puVar4 = 0;
      return 0xffffffff;
    }
    uStack_c = 3;
  }
  uVar3 = param_4 & 0x700;
  if (uVar3 < 0x401) {
    if ((uVar3 == 0x400) || (uVar3 == 0)) {
      DStack_10 = 3;
    }
    else if (uVar3 == 0x100) {
      DStack_10 = 4;
    }
    else {
      if (uVar3 == 0x200) goto LAB_00834126;
      if (uVar3 != 0x300) goto LAB_0083410c;
      DStack_10 = 2;
    }
  }
  else {
    if (uVar3 != 0x500) {
      if (uVar3 == 0x600) {
LAB_00834126:
        DStack_10 = 5;
        goto LAB_00834136;
      }
      if (uVar3 != 0x700) {
LAB_0083410c:
        puVar4 = (undefined4 *)FUN_0082b181();
        *puVar4 = 0x16;
        puVar4 = (undefined4 *)FUN_0082b18a();
        *puVar4 = 0;
        return 0xffffffff;
      }
    }
    DStack_10 = 1;
  }
LAB_00834136:
  DVar7 = 0x80;
  if (((param_4 & 0x100) != 0) && (-1 < (char)(~(byte)DAT_00c9ac04 & param_5))) {
    DVar7 = 1;
  }
  if ((param_4 & 0x40) != 0) {
    DStack_14 = CONCAT13(DStack_14._3_1_,0x10000);
    DVar7 = DVar7 | 0x4000000;
    if (DAT_00c9ac08 == 2) {
      uStack_c = uStack_c | 4;
    }
  }
  if ((param_4 & 0x1000) != 0) {
    DVar7 = DVar7 | 0x100;
  }
  if ((param_4 & 0x20) == 0) {
    if ((param_4 & 0x10) != 0) {
      DVar7 = DVar7 | 0x10000000;
    }
  }
  else {
    DVar7 = DVar7 | 0x8000000;
  }
  uVar3 = FUN_00833e02();
  if (uVar3 == 0xffffffff) {
    puVar4 = (undefined4 *)FUN_0082b181();
    *puVar4 = 0x18;
    puVar4 = (undefined4 *)FUN_0082b18a();
    *puVar4 = 0;
  }
  else {
    *param_1 = 1;
    *param_2 = uVar3;
    hFile = CreateFileA(param_3,DStack_14,uStack_c,&_Stack_20,DStack_10,DVar7,(HANDLE)0x0);
    if (hFile != (HANDLE)0xffffffff) {
      DVar7 = GetFileType(hFile);
      if (DVar7 != 0) {
        if (DVar7 == 2) {
          bStack_5 = bStack_5 | 0x40;
        }
        else if (DVar7 == 3) {
          bStack_5 = bStack_5 | 8;
        }
        __set_osfhnd(uVar3,(intptr_t)hFile);
        bVar2 = bStack_5 | 1;
        iVar8 = (uVar3 & 0x1f) * 0x24;
        bStack_5 = bStack_5 & 0x48;
        *(byte *)(iVar8 + 4 + (&DAT_00c9c300)[(int)uVar3 >> 5]) = bVar2;
        if (((bStack_5 == 0) && ((char)bVar2 < '\0')) && ((param_4 & 2) != 0)) {
          DStack_14 = __lseek_lk(uVar3,0xffffffff,2);
          if (DStack_14 == -1) {
            piVar5 = (int *)FUN_0082b18a();
            if (*piVar5 == 0x83) goto LAB_00834278;
          }
          else {
            cStack_6 = '\0';
            iVar6 = FUN_0082b44a(uVar3,&cStack_6,1);
            if ((((iVar6 != 0) || (cStack_6 != '\x1a')) ||
                (iVar6 = FUN_00836201(uVar3,DStack_14), iVar6 != -1)) &&
               (iVar6 = __lseek_lk(uVar3,0,0), iVar6 != -1)) goto LAB_00834278;
          }
          FUN_0082adef(uVar3);
          return 0xffffffff;
        }
LAB_00834278:
        if (bStack_5 != 0) {
          return uVar3;
        }
        if ((param_4 & 8) == 0) {
          return uVar3;
        }
        pbVar1 = (byte *)(iVar8 + 4 + (&DAT_00c9c300)[(int)uVar3 >> 5]);
        *pbVar1 = *pbVar1 | 0x20;
        return uVar3;
      }
      CloseHandle(hFile);
    }
    DVar7 = GetLastError();
    __dosmaperr(DVar7);
  }
  return 0xffffffff;
}

