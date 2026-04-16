/*
 * Decompiled function
 * Entry address: 0x1140b60
 * Signature: undefined FUN_01140b60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _strlen @ 0x115b620 | (global)
 * CALLEE: FUN_01140f80 @ 0x1140f80 | (global)
 * CALLEE: FUN_0115b560 @ 0x115b560 | (global)
 * CALLEE: _strncpy @ 0x115d310 | (global)
 * CALLEE: _memset @ 0x115ae00 | (global)
 * CALLEE: _memcpy @ 0x115b060 | (global)
 * CALLEE: FUN_01140930 @ 0x1140930 | (global)
 * CALLEE: FUN_01140f10 @ 0x1140f10 | (global)
 * CALLEE: ~exception @ 0x11409d0 | exception
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: void * | void
 * TYPE: char * | char
 * TYPE: undefined1 * | undefined1
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_01140b60(char *param_1)

{
  undefined4 uVar1;
  int in_ECX;
  exception aeStack_103c [8];
  exception aeStack_1034 [8];
  int iStack_102c;
  char *pcStack_1028;
  char *pcStack_1024;
  char cStack_101d;
  char *pcStack_101c;
  undefined1 auStack_1018 [4100];
  size_t sStack_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_012c1b06;
  pvStack_10 = ExceptionList;
  sStack_14 = 0x1140b82;
  pcStack_1024 = param_1;
  cStack_101d = '\0';
  ExceptionList = &pvStack_10;
  sStack_14 = _strlen(param_1);
  pcStack_101c = (char *)0x0;
  FUN_01140f80();
  if (*(char *)(in_ECX + 6) != '\0') {
    pcStack_1028 = (char *)FUN_0115b560(param_1,&DAT_015453a0);
    if (pcStack_1028 != (char *)0x0) {
      _strncpy((char *)(in_ECX + 8),pcStack_1028,0x200);
      *pcStack_1028 = '\0';
    }
  }
  for (iStack_102c = 0; iStack_102c < (int)sStack_14; iStack_102c = iStack_102c + 1) {
    if ((*(char *)(in_ECX + 5) != '\0') && (param_1[iStack_102c] == '\"')) {
      cStack_101d = '\x01' - (cStack_101d != '\0');
    }
    if ((param_1[iStack_102c] == *(char *)(in_ECX + 4)) && (cStack_101d == '\0')) {
      pcStack_101c = param_1 + (iStack_102c - (int)pcStack_1024);
      if (0 < (int)pcStack_101c) {
        _memset(auStack_1018,0,0x1000);
        if (((*(char *)(in_ECX + 5) == '\0') || (*pcStack_1024 != '\"')) ||
           (pcStack_1024[(int)(pcStack_101c + -1)] != '\"')) {
          _memcpy(auStack_1018,pcStack_1024,(size_t)pcStack_101c);
        }
        else {
          _memcpy(auStack_1018,pcStack_1024 + 1,(size_t)(pcStack_101c + -2));
        }
        uVar1 = FUN_01140930(auStack_1018,*(undefined1 *)(in_ECX + 7));
        uStack_8 = 0;
        FUN_01140f10(uVar1);
        uStack_8 = 0xffffffff;
        exception::~exception(aeStack_1034);
      }
      pcStack_1024 = param_1 + iStack_102c + 1;
    }
  }
  pcStack_101c = param_1 + (iStack_102c - (int)pcStack_1024);
  if (0 < (int)pcStack_101c) {
    _memset(auStack_1018,0,0x1000);
    if (((*(char *)(in_ECX + 5) == '\0') || (*pcStack_1024 != '\"')) ||
       (pcStack_1024[(int)(pcStack_101c + -1)] != '\"')) {
      _memcpy(auStack_1018,pcStack_1024,(size_t)pcStack_101c);
    }
    else {
      _memcpy(auStack_1018,pcStack_1024 + 1,(size_t)(pcStack_101c + -2));
    }
    uVar1 = FUN_01140930(auStack_1018,*(undefined1 *)(in_ECX + 7));
    uStack_8 = 1;
    FUN_01140f10(uVar1);
    uStack_8 = 0xffffffff;
    exception::~exception(aeStack_103c);
  }
  ExceptionList = pvStack_10;
  return;
}

