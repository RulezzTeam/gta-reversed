/*
 * Decompiled function
 * Entry address: 0x53cf30
 * Signature: undefined FUN_0053cf30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00823a0e @ 0x823a0e | (global)
 * TYPE: char | char
 * TYPE: uint | uint
 */

uint FUN_0053cf30(char *param_1)

{
  char *pcVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = 0xffffffff;
  cVar2 = *param_1;
  while (cVar2 != '\0') {
    uVar3 = FUN_00823a0e(cVar2);
    pcVar1 = param_1 + 1;
    uVar4 = uVar4 >> 8 ^ *(uint *)(&DAT_008cd068 + ((uVar3 ^ uVar4) & 0xff) * 4);
    param_1 = param_1 + 1;
    cVar2 = *pcVar1;
  }
  return uVar4;
}

