/*
 * Decompiled function
 * Entry address: 0x1471d5c
 * Signature: undefined FUN_01471d5c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _strlen @ 0x1467d0c | (global)
 * CALLEE: FUN_0147219c @ 0x147219c | (global)
 * CALLEE: FUN_01467e9c @ 0x1467e9c | (global)
 * CALLEE: _strncpy @ 0x146980c | (global)
 * CALLEE: _memset @ 0x1467f7c | (global)
 * CALLEE: FUN_0146824c @ 0x146824c | (global)
 * CALLEE: FUN_01471b2c @ 0x1471b2c | (global)
 * CALLEE: FUN_0147212c @ 0x147212c | (global)
 * CALLEE: ~exception @ 0x1471bcc | exception
 * TYPE: char * | char
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_01471d5c(char *param_1)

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
  puStack_c = &LAB_0041cb66;
  pvStack_10 = ExceptionList;
  sStack_14 = 0x1471d7e;
  pcStack_1024 = param_1;
  cStack_101d = '\0';
  ExceptionList = &pvStack_10;
  sStack_14 = _strlen(param_1);
  pcStack_101c = (char *)0x0;
  FUN_0147219c();
  if (*(char *)(in_ECX + 6) != '\0') {
    pcStack_1028 = (char *)FUN_01467e9c(param_1,&DAT_00421ea8);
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
          FUN_0146824c(auStack_1018,pcStack_1024,pcStack_101c);
        }
        else {
          FUN_0146824c(auStack_1018,pcStack_1024 + 1,pcStack_101c + -2);
        }
        uVar1 = FUN_01471b2c(auStack_1018,*(undefined1 *)(in_ECX + 7));
        uStack_8 = 0;
        FUN_0147212c(uVar1);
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
      FUN_0146824c(auStack_1018,pcStack_1024,pcStack_101c);
    }
    else {
      FUN_0146824c(auStack_1018,pcStack_1024 + 1,pcStack_101c + -2);
    }
    uVar1 = FUN_01471b2c(auStack_1018,*(undefined1 *)(in_ECX + 7));
    uStack_8 = 1;
    FUN_0147212c(uVar1);
    uStack_8 = 0xffffffff;
    exception::~exception(aeStack_103c);
  }
  ExceptionList = pvStack_10;
  return;
}

