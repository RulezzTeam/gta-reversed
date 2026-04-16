/*
 * Decompiled function
 * Entry address: 0x4c7aa0
 * Signature: undefined FUN_004c7aa0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_00405ac5 @ 0x72fb30 | (global)
 * CALLEE: _strstr @ 0x822650 | (global)
 * CALLEE: FUN_0074c790 @ 0x74c790 | (global)
 * CALLEE: FUN_007328a0 @ 0x7328a0 | (global)
 * CALLEE: FUN_004c7720 @ 0x4c7720 | (global)
 * TYPE: uint | uint
 * TYPE: char * | char
 * TYPE: undefined1 * | undefined1
 */

uint FUN_004c7aa0(uint param_1)

{
  uint uVar1;
  char *pcVar2;
  undefined1 *puVar3;
  
  uVar1 = param_1;
  pcVar2 = (char *)thunk_FUN_00405ac5(*(undefined4 *)(param_1 + 4));
  pcVar2 = _strstr(pcVar2,"_vlo");
  if (pcVar2 == (char *)0x0) {
    param_1 = param_1 & 0xffffff00;
    FUN_0074c790(*(undefined4 *)(uVar1 + 0x18),&LAB_004c77c0,&param_1);
    if ((char)param_1 == '\0') {
      puVar3 = &LAB_00733330;
    }
    else {
      puVar3 = &LAB_00734240;
    }
  }
  else {
    puVar3 = &LAB_00732820;
  }
  FUN_007328a0(uVar1,puVar3);
  FUN_004c7720(uVar1,0);
  return uVar1;
}

