/*
 * Decompiled function
 * Entry address: 0x671fe0
 * Signature: undefined FUN_00671fe0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0040fd10 @ 0x40fd10 | (global)
 * CALLEE: FUN_00410090 @ 0x410090 | (global)
 * TYPE: int | int
 * TYPE: undefined1 | undefined1
 * TYPE: char | char
 */

undefined1 FUN_00671fe0(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined1 uStack_15;
  undefined1 auStack_14 [20];
  
  uStack_15 = 0;
  iVar4 = 0;
  do {
    iVar1 = *(int *)(param_3 + iVar4 * 4);
    if (iVar1 != 0) {
      if (*(int *)(iVar1 + 0x14) == 0) {
        iVar3 = iVar1 + 4;
      }
      else {
        iVar3 = *(int *)(iVar1 + 0x14) + 0x30;
      }
      FUN_0040fd10(0x3f866666,iVar3,0,0,0xff);
      cVar2 = FUN_00410090(auStack_14);
      if (cVar2 != '\0') {
        iVar3 = 0;
        do {
          if (*(int *)(param_4 + iVar3 * 4) == 0) {
            *(undefined4 *)(param_3 + iVar4 * 4) = 0;
            uStack_15 = 1;
            *(int *)(param_4 + iVar3 * 4) = iVar1;
            break;
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 < 0x10);
      }
    }
    iVar4 = iVar4 + 1;
    if (0xf < iVar4) {
      return uStack_15;
    }
  } while( true );
}

