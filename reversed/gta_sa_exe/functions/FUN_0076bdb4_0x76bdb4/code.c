/*
 * Decompiled function
 * Entry address: 0x76bdb4
 * Signature: undefined FUN_0076bdb4(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0076eb84 @ 0x76eb84 | (global)
 * CALLEE: FUN_0076edae @ 0x76edae | (global)
 * CALLEE: FUN_00825bd3 @ 0x825bd3 | (global)
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: undefined1 | undefined1
 * TYPE: bool | bool
 */

void FUN_0076bdb4(int param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  bool bVar4;
  undefined1 auStack_104 [255];
  undefined1 uStack_5;
  
  *(undefined4 *)(param_1 + 0x2c) = 1;
  if (*(int *)(param_1 + 0x38) != 0) {
    iVar1 = 0xd;
    bVar4 = true;
    pcVar2 = param_2;
    pcVar3 = "syntax error";
    do {
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      bVar4 = *pcVar2 == *pcVar3;
      pcVar2 = pcVar2 + 1;
      pcVar3 = pcVar3 + 1;
    } while (bVar4);
    if (bVar4) {
      if ((*(int *)(param_1 + 0x34) == 0) || (*(int *)(param_1 + 0x60) != 9)) {
        FUN_0076edae(0x5dc,param_1 + 0x60);
      }
      else {
        FUN_0076eb84(param_1 + 4,(int *)(param_1 + 0x60),0x5e0,"invalid preprocessor command \'%s\'"
                     ,*(undefined4 *)(param_1 + 0x68));
      }
    }
    else {
      FUN_00825bd3(auStack_104,0x100,param_2,&stack0x0000000c);
      uStack_5 = 0;
      FUN_0076eb84(param_1 + 4,param_1 + 0x60,0,&DAT_0085c714,auStack_104);
    }
  }
  return;
}

