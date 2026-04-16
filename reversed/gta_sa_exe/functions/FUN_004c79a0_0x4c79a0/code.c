/*
 * Decompiled function
 * Entry address: 0x4c79a0
 * Signature: undefined FUN_004c79a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_00405ac5 @ 0x72fb30 | (global)
 * CALLEE: FUN_0074c790 @ 0x74c790 | (global)
 * CALLEE: _strstr @ 0x822650 | (global)
 * CALLEE: FUN_007328a0 @ 0x7328a0 | (global)
 * CALLEE: FUN_004c7720 @ 0x4c7720 | (global)
 * TYPE: uint | uint
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: undefined1 * | undefined1
 */

uint FUN_004c79a0(uint param_1)

{
  uint uVar1;
  char *_Str;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  bool bVar5;
  undefined1 *puVar6;
  
  uVar1 = param_1;
  _Str = (char *)thunk_FUN_00405ac5(*(undefined4 *)(param_1 + 4));
  param_1 = param_1 & 0xffffff00;
  FUN_0074c790(*(undefined4 *)(uVar1 + 0x18),&LAB_004c77c0,&param_1);
  iVar3 = 8;
  bVar5 = true;
  pcVar2 = _Str;
  pcVar4 = "boat_hi";
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    bVar5 = *pcVar2 == *pcVar4;
    pcVar2 = pcVar2 + 1;
    pcVar4 = pcVar4 + 1;
  } while (bVar5);
  if (!bVar5) {
    pcVar2 = _strstr(_Str,"_vlo");
    if (pcVar2 != (char *)0x0) {
      puVar6 = &LAB_007334f0;
      goto LAB_004c7a0d;
    }
    if ((char)param_1 != '\0') {
      puVar6 = &LAB_007344a0;
      goto LAB_004c7a0d;
    }
  }
  puVar6 = &LAB_00733550;
LAB_004c7a0d:
  FUN_007328a0(uVar1,puVar6);
  FUN_004c7720(uVar1,0);
  return uVar1;
}

