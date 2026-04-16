/*
 * Decompiled function
 * Entry address: 0x4c77e0
 * Signature: undefined FUN_004c77e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_00405ac5 @ 0x72fb30 | (global)
 * CALLEE: _strstr @ 0x822650 | (global)
 * CALLEE: FUN_0074c790 @ 0x74c790 | (global)
 * CALLEE: _strncmp @ 0x8214d0 | (global)
 * CALLEE: FUN_007328a0 @ 0x7328a0 | (global)
 * CALLEE: FUN_004c7720 @ 0x4c7720 | (global)
 * TYPE: uint | uint
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 */

uint FUN_004c77e0(uint param_1)

{
  uint uVar1;
  char *_Str;
  char *pcVar2;
  int iVar3;
  undefined1 *puVar4;
  
  uVar1 = param_1;
  _Str = (char *)thunk_FUN_00405ac5(*(undefined4 *)(param_1 + 4));
  pcVar2 = _strstr(_Str,"_vlo");
  if (pcVar2 == (char *)0x0) {
    param_1 = param_1 & 0xffffff00;
    FUN_0074c790(*(undefined4 *)(uVar1 + 0x18),&LAB_004c77c0,&param_1);
    if ((char)param_1 == '\0') {
      iVar3 = _strncmp(_Str,"windscreen",10);
      if (iVar3 != 0) {
        puVar4 = &LAB_00733240;
        goto LAB_004c784d;
      }
    }
    puVar4 = &LAB_00733f80;
  }
  else {
    puVar4 = &LAB_007331e0;
  }
LAB_004c784d:
  FUN_007328a0(uVar1,puVar4);
  FUN_004c7720(uVar1,0);
  return uVar1;
}

