/*
 * Decompiled function
 * Entry address: 0x7706ad
 * Signature: undefined FUN_007706ad(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0076eb84 @ 0x76eb84 | (global)
 * TYPE: uint | uint
 * TYPE: undefined * | undefined
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

undefined * FUN_007706ad(int param_1)

{
  uint uVar1;
  char cVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 *in_ECX;
  int iVar5;
  undefined *puStack_c;
  uint uStack_8;
  
  pcVar3 = *(char **)(param_1 + 8);
  iVar5 = 0;
  puStack_c = (undefined *)0x0;
  if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
    puStack_c = &DAT_00e40000;
  }
  else {
    uStack_8 = 0x10;
    pcVar4 = pcVar3;
    do {
      cVar2 = *pcVar4;
      if (cVar2 != '\0') {
        if (cVar2 < 'x') {
          if ((cVar2 == 'w') || (cVar2 == 'a')) {
            iVar5 = 3;
          }
          else {
            if (cVar2 != 'b') {
              if (cVar2 == 'g') goto LAB_00770751;
              if (cVar2 == 'r') goto LAB_007706fe;
              goto LAB_0077071a;
            }
LAB_0077074d:
            iVar5 = 2;
          }
        }
        else if (cVar2 == 'x') {
LAB_007706fe:
          iVar5 = 0;
        }
        else {
          if (cVar2 != 'y') {
            if (cVar2 == 'z') goto LAB_0077074d;
            goto LAB_0077071a;
          }
LAB_00770751:
          iVar5 = 1;
        }
        pcVar4 = pcVar4 + 1;
      }
      uVar1 = uStack_8 + 2;
      puStack_c = (undefined *)((uint)puStack_c | iVar5 << ((byte)uStack_8 & 0x1f));
      uStack_8 = uVar1;
    } while (uVar1 < 0x18);
    if (*pcVar4 != '\0') {
LAB_0077071a:
      FUN_0076eb84(*in_ECX,param_1,0x7d4,"invalid swizzle \'%s\'",pcVar3);
      in_ECX[0x13] = 1;
      puStack_c = (undefined *)0x0;
    }
  }
  return puStack_c;
}

