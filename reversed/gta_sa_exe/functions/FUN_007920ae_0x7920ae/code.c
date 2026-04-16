/*
 * Decompiled function
 * Entry address: 0x7920ae
 * Signature: undefined FUN_007920ae(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00825bd3 @ 0x825bd3 | (global)
 * CALLEE: FUN_0076eb84 @ 0x76eb84 | (global)
 * CALLEE: FUN_00825c29 @ 0x825c29 | (global)
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: undefined1 | undefined1
 * TYPE: bool | bool
 */

void FUN_007920ae(int param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  bool bVar3;
  char *pcVar4;
  undefined1 auStack_104 [255];
  undefined1 uStack_5;
  
  iVar1 = 0xd;
  bVar3 = true;
  pcVar4 = param_2;
  pcVar2 = "syntax error";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar3 = *pcVar4 == *pcVar2;
    pcVar4 = pcVar4 + 1;
    pcVar2 = pcVar2 + 1;
  } while (bVar3);
  if (!bVar3) {
    FUN_00825bd3(auStack_104,0x100,param_2,&stack0x0000000c);
    uStack_5 = 0;
    FUN_0076eb84(*(int *)(param_1 + 4) + 4,param_1 + 0x20,0,&DAT_0085c714,auStack_104);
    goto LAB_007921d1;
  }
  if (*(int *)(param_1 + 0x40) != 0) goto LAB_007921d1;
  iVar1 = *(int *)(param_1 + 0x20);
  if (iVar1 < 10) {
    if (iVar1 != 9) {
      if (iVar1 == 0) {
        pcVar4 = "version token";
      }
      else {
        if (iVar1 == 1) {
          iVar1 = param_1 + 0x28;
          goto LAB_0079215b;
        }
        if (iVar1 < 2) {
LAB_00792182:
          pcVar4 = "token";
        }
        else if (iVar1 < 5) {
          pcVar4 = "integer constant";
        }
        else {
          if (8 < iVar1) goto LAB_00792182;
          pcVar4 = "float constant";
        }
      }
      goto LAB_0079219c;
    }
    iVar1 = *(int *)(param_1 + 0x28);
LAB_0079215b:
    FUN_00825c29(auStack_104,0x100,"token \'%s\'",iVar1);
  }
  else {
    if (iVar1 == 10) {
      pcVar4 = "string constant";
    }
    else if (iVar1 == 0xc) {
      pcVar4 = "end of line";
    }
    else {
      if (iVar1 != 0xd) goto LAB_00792182;
      pcVar4 = "end of file";
    }
LAB_0079219c:
    FUN_00825c29(auStack_104,0x100,pcVar4);
  }
  FUN_0076eb84(*(int *)(param_1 + 4) + 4,(int *)(param_1 + 0x20),3000,"syntax error: unexpected %s",
               auStack_104);
LAB_007921d1:
  *(undefined4 *)(param_1 + 0x40) = 1;
  return;
}

