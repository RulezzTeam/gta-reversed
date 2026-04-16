/*
 * Decompiled function
 * Entry address: 0x82b44a
 * Signature: undefined FUN_0082b44a(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x858098 | (global)
 * CALLEE: ? @ 0x858094 | (global)
 * CALLEE: FUN_0082b181 @ 0x82b181 | (global)
 * CALLEE: FUN_0082b18a @ 0x82b18a | (global)
 * CALLEE: __dosmaperr @ 0x82b193 | (global)
 * CALLEE: __lseek_lk @ 0x82b912 | (global)
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: undefined4 * | undefined4
 * TYPE: uint | uint
 * TYPE: typedef DWORD ulong | typedef DWORD ulong
 * TYPE: typedef BOOL int | typedef BOOL int
 * TYPE: byte | byte
 */

int FUN_0082b44a(uint param_1,char *param_2,char *param_3)

{
  int *piVar1;
  byte *pbVar2;
  char *pcVar3;
  char cVar4;
  byte bVar5;
  BOOL BVar6;
  DWORD DVar7;
  undefined4 *puVar8;
  char *pcVar9;
  int iVar10;
  DWORD DStack_10;
  char *pcStack_c;
  char cStack_5;
  
  pcStack_c = (char *)0x0;
  if (param_3 != (char *)0x0) {
    piVar1 = &DAT_00c9c300 + ((int)param_1 >> 5);
    iVar10 = (param_1 & 0x1f) * 0x24;
    bVar5 = *(byte *)(*piVar1 + iVar10 + 4);
    if ((bVar5 & 2) == 0) {
      pcVar9 = param_2;
      if (((bVar5 & 0x48) != 0) && (cVar4 = *(char *)(*piVar1 + iVar10 + 5), cVar4 != '\n')) {
        param_3 = (char *)((int)param_3 - 1);
        *param_2 = cVar4;
        pcVar9 = param_2 + 1;
        pcStack_c = (char *)0x1;
        *(undefined1 *)(*piVar1 + 5 + iVar10) = 10;
      }
      BVar6 = ReadFile(*(HANDLE *)(*piVar1 + iVar10),pcVar9,(DWORD)param_3,&DStack_10,
                       (LPOVERLAPPED)0x0);
      if (BVar6 == 0) {
        DVar7 = GetLastError();
        if (DVar7 == 5) {
          puVar8 = (undefined4 *)FUN_0082b181();
          *puVar8 = 9;
          puVar8 = (undefined4 *)FUN_0082b18a();
          *puVar8 = 5;
        }
        else {
          if (DVar7 == 0x6d) {
            return 0;
          }
          __dosmaperr(DVar7);
        }
        return -1;
      }
      pbVar2 = (byte *)(*piVar1 + 4 + iVar10);
      bVar5 = *pbVar2;
      if (-1 < (char)bVar5) {
        return (int)pcStack_c + DStack_10;
      }
      if ((DStack_10 == 0) || (*param_2 != '\n')) {
        bVar5 = bVar5 & 0xfb;
      }
      else {
        bVar5 = bVar5 | 4;
      }
      *pbVar2 = bVar5;
      pcStack_c = param_2 + (int)pcStack_c + DStack_10;
      param_3 = param_2;
      pcVar9 = param_2;
      if (param_2 < pcStack_c) {
        do {
          cVar4 = *param_3;
          if (cVar4 == '\x1a') {
            pbVar2 = (byte *)(*piVar1 + 4 + iVar10);
            bVar5 = *pbVar2;
            if ((bVar5 & 0x40) == 0) {
              *pbVar2 = bVar5 | 2;
            }
            break;
          }
          if (cVar4 == '\r') {
            if (param_3 < pcStack_c + -1) {
              if (param_3[1] == '\n') {
                pcVar3 = param_3 + 2;
                goto LAB_0082b5c9;
              }
LAB_0082b5e3:
              param_3 = param_3 + 1;
              *pcVar9 = '\r';
            }
            else {
              pcVar3 = param_3 + 1;
              BVar6 = ReadFile(*(HANDLE *)(*piVar1 + iVar10),&cStack_5,1,&DStack_10,
                               (LPOVERLAPPED)0x0);
              if (((BVar6 == 0) && (DVar7 = GetLastError(), DVar7 != 0)) || (DStack_10 == 0))
              goto LAB_0082b5e3;
              if ((*(byte *)(*piVar1 + 4 + iVar10) & 0x48) == 0) {
                if ((pcVar9 == param_2) && (cStack_5 == '\n')) goto LAB_0082b5c9;
                __lseek_lk(param_1,0xffffffff,1);
                if (cStack_5 == '\n') goto LAB_0082b5e7;
                goto LAB_0082b5e3;
              }
              if (cStack_5 == '\n') {
LAB_0082b5c9:
                param_3 = pcVar3;
                *pcVar9 = '\n';
              }
              else {
                *pcVar9 = '\r';
                *(char *)(*piVar1 + 5 + iVar10) = cStack_5;
                param_3 = pcVar3;
              }
            }
            pcVar9 = pcVar9 + 1;
            pcVar3 = param_3;
          }
          else {
            *pcVar9 = cVar4;
            pcVar9 = pcVar9 + 1;
            pcVar3 = param_3 + 1;
          }
LAB_0082b5e7:
          param_3 = pcVar3;
        } while (param_3 < pcStack_c);
      }
      return (int)pcVar9 - (int)param_2;
    }
  }
  return 0;
}

