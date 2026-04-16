/*
 * Decompiled function
 * Entry address: 0x744fbd
 * Signature: undefined FUN_00744fbd(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x858008 | (global)
 * CALLEE: ? @ 0x85800c | (global)
 * CALLEE: ? @ 0x858000 | (global)
 * CALLEE: ? @ 0x8580a0 | (global)
 * CALLEE: ? @ 0x858120 | (global)
 * CALLEE: ? @ 0x858078 | (global)
 * TYPE: typedef PHKEY HKEY * | typedef PHKEY HKEY
 * TYPE: typedef REGSAM ACCESS_MASK | typedef REGSAM ACCESS_MASK
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: typedef HANDLE void * | typedef HANDLE void
 * TYPE: typedef LSTATUS LONG | typedef LSTATUS LONG
 * TYPE: char * | char
 * TYPE: typedef DWORD ulong | typedef DWORD ulong
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00744fbd(PHKEY param_1,undefined4 param_2,DWORD param_3)

{
  char *pcVar1;
  LSTATUS LVar2;
  HANDLE pvVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  REGSAM unaff_retaddr;
  
  param_2 = (HKEY)0x0;
  LVar2 = RegOpenKeyExA((HKEY)0x80000001,
                        "Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Shell Folders",0,
                        unaff_retaddr,param_1);
  if (LVar2 == 0) {
    param_3 = 0x100;
    LVar2 = RegQueryValueExA(param_2,"Personal",(LPDWORD)0x0,(LPDWORD)&stack0x00000010,
                             &lpData_00c92368,&param_3);
    if (LVar2 == 0) {
      RegCloseKey(param_2);
      puVar6 = (undefined4 *)0xc92367;
      do {
        pcVar1 = (char *)((int)puVar6 + 1);
        puVar6 = (undefined4 *)((int)puVar6 + 1);
      } while (*pcVar1 != '\0');
      puVar5 = &DAT_008747a8;
      for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
      pvVar3 = CreateFileA(&lpData_00c92368,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x2000080,
                           (HANDLE)0x0);
      if (pvVar3 == (HANDLE)0xffffffff) {
        CreateDirectoryA(&lpData_00c92368,(LPSECURITY_ATTRIBUTES)0x0);
      }
      else {
        CloseHandle(pvVar3);
      }
      iVar4 = 0;
      do {
        pcVar1 = &lpData_00c92368 + iVar4;
        (&lpPathName_00c92268)[iVar4] = *pcVar1;
        iVar4 = iVar4 + 1;
      } while (*pcVar1 != '\0');
      puVar6 = (undefined4 *)0xc92267;
      do {
        puVar5 = puVar6;
        puVar6 = (undefined4 *)((int)puVar5 + 1);
      } while (*(char *)((int)puVar5 + 1) != '\0');
      *(undefined4 *)((int)puVar5 + 1) = 0x6c61475c;
      *(undefined4 *)((int)puVar5 + 5) = 0x7972656c;
      *(undefined1 *)((int)puVar5 + 9) = 0;
      pvVar3 = CreateFileA(&lpPathName_00c92268,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x2000080,
                           (HANDLE)0x0);
      if (pvVar3 == (HANDLE)0xffffffff) {
        CreateDirectoryA(&lpPathName_00c92268,(LPSECURITY_ATTRIBUTES)0x0);
      }
      else {
        CloseHandle(pvVar3);
      }
      iVar4 = 0;
      do {
        pcVar1 = &lpData_00c92368 + iVar4;
        (&lpPathName_00c92168)[iVar4] = *pcVar1;
        iVar4 = iVar4 + 1;
      } while (*pcVar1 != '\0');
      puVar6 = (undefined4 *)0xc92167;
      do {
        puVar5 = puVar6;
        puVar6 = (undefined4 *)((int)puVar5 + 1);
      } while (*(char *)((int)puVar5 + 1) != '\0');
      *(undefined4 *)((int)puVar5 + 1) = 0x6573555c;
      *(undefined4 *)((int)puVar5 + 5) = 0x72542072;
      *(undefined4 *)((int)puVar5 + 9) = 0x736b6361;
      *(undefined1 *)((int)puVar5 + 0xd) = 0;
      pvVar3 = CreateFileA(&lpPathName_00c92168,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x2000080,
                           (HANDLE)0x0);
      if (pvVar3 == (HANDLE)0xffffffff) {
        CreateDirectoryA(&lpPathName_00c92168,(LPSECURITY_ATTRIBUTES)0x0);
        return &lpData_00c92368;
      }
      CloseHandle(pvVar3);
      return &lpData_00c92368;
    }
    RegCloseKey(param_2);
  }
  _lpData_00c92368 = 0x61746164;
  DAT_00c92369._3_1_ = 0;
  return &lpData_00c92368;
}

