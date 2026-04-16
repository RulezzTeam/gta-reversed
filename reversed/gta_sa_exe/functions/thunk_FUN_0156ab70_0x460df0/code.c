/*
 * Decompiled function
 * Entry address: 0x460df0
 * Signature: undefined thunk_FUN_0156ab70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00cb73e0 @ 0xcb73e0 | (global)
 * TYPE: byte | byte
 * TYPE: uint | uint
 * TYPE: char * | char
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

char * thunk_FUN_0156ab70(undefined4 param_1,undefined4 param_2,undefined4 param_3,
                         undefined4 param_4,undefined4 param_5,undefined4 param_6,char param_7)

{
  int iVar1;
  int extraout_ECX;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  uint uStack_8;
  char *pcStack_4;
  
  iVar1 = 0;
  pcStack_4 = &DAT_00a43aec;
  do {
    if (pcStack_4[-0x1c] == '\0') {
LAB_0156ac02:
      if (iVar1 < 0x10) {
        pcStack_4 = (char *)(iVar1 * 0x1c);
        pcStack_4[0xa43ad0] = '\x01';
        pcStack_4[0xa43ad1] = '\x01';
        *(undefined4 *)(pcStack_4 + 0xa43ab8) = param_1;
        *(undefined4 *)(pcStack_4 + 0xa43abc) = param_2;
        *(undefined4 *)(pcStack_4 + 0xa43ac0) = param_3;
        *(undefined4 *)(pcStack_4 + 0xa43ac4) = param_4;
        *(undefined4 *)(pcStack_4 + 0xa43ac8) = param_5;
        *(undefined4 *)(pcStack_4 + 0xa43acc) = param_6;
        pcStack_4[0xa43ad2] = param_7;
      }
      return pcStack_4;
    }
    if (*pcStack_4 == '\0') {
      iVar1 = iVar1 + 1;
      goto LAB_0156ac02;
    }
    if (pcStack_4[0x1c] == '\0') {
      iVar1 = iVar1 + 2;
      goto LAB_0156ac02;
    }
    if (pcStack_4[0x38] == '\0') {
      iVar1 = iVar1 + 3;
      goto LAB_0156ac02;
    }
    if (pcStack_4[0x54] == '\0') {
      iVar1 = iVar1 + 4;
      goto LAB_0156ac02;
    }
    if (pcStack_4[0x70] == '\0') {
      iVar1 = iVar1 + 5;
      goto LAB_0156ac02;
    }
    if (pcStack_4[0x8c] == '\0') {
      iVar1 = iVar1 + 6;
      goto LAB_0156ac02;
    }
    if (pcStack_4[0xa8] == '\0') {
      uStack_8 = (uint)(in_NT & 1) * 0x4000 | (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100
                 | 0x40 | (uint)(in_AF & 1) * 0x10 | 4 | (uint)(in_ID & 1) * 0x200000 |
                 (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
                 (uint)(in_AC & 1) * 0x40000;
      iVar1 = FUN_00cb73e0(&DAT_01560010,&uStack_8);
      iVar1 = extraout_ECX + iVar1;
      goto LAB_0156ac02;
    }
    pcStack_4 = pcStack_4 + 0xe0;
    iVar1 = iVar1 + 8;
    if (0xa43cab < (int)pcStack_4) {
      return pcStack_4;
    }
  } while( true );
}

