/*
 * Decompiled function
 * Entry address: 0x4c4576
 * Signature: undefined FUN_004c4576(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _strncmp @ 0x8214d0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined * | undefined
 * TYPE: char * | char
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 * TYPE: ushort | ushort
 */

void FUN_004c4576(void)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  ushort uVar4;
  int in_ECX;
  char *pcVar5;
  int iVar6;
  undefined1 *puStack00000004;
  undefined4 uStack00000008;
  char *pcStack0000000c;
  undefined4 uStack00000010;
  undefined *puStack00000014;
  undefined4 uStack00000018;
  char *pcStack0000001c;
  undefined4 uStack00000020;
  char *pcStack00000024;
  undefined4 uStack00000028;
  char *pcStack0000002c;
  undefined4 uStack00000030;
  char *pcStack00000034;
  undefined4 uStack00000038;
  char *pcStack0000003c;
  undefined4 uStack00000040;
  undefined4 uStack00000044;
  undefined4 uStack00000048;
  undefined1 *puStack0000004c;
  undefined4 uStack00000050;
  char *pcStack00000054;
  undefined4 uStack00000058;
  char *pcStack0000005c;
  undefined4 uStack00000060;
  undefined *puStack00000064;
  undefined4 uStack00000068;
  char *pcStack0000006c;
  undefined4 uStack00000070;
  char *pcStack00000074;
  undefined4 uStack00000078;
  undefined *puStack0000007c;
  undefined4 uStack00000080;
  undefined *puStack00000084;
  undefined4 uStack00000088;
  undefined *puStack0000008c;
  undefined4 uStack00000090;
  undefined **ppuStack00000094;
  undefined4 uStack00000098;
  undefined *puStack0000009c;
  undefined4 uStack000000a0;
  char *pcStack000000a4;
  undefined4 uStack000000a8;
  char *pcStack000000ac;
  undefined4 uStack000000b0;
  undefined4 uStack000000b4;
  undefined4 uStack000000b8;
  char *in_stack_000000c0;
  
  if (-1 < (short)*(ushort *)(in_ECX + 0x12)) {
    uStack00000058 = 1;
    uStack00000090 = 0xc;
    uStack00000008 = 1;
    uStack00000020 = 0xc;
    iVar6 = 0;
    puStack0000004c = &DAT_0085bb88;
    uStack00000050 = 0;
    pcStack00000054 = "bntl_";
    pcStack0000005c = "bntr_";
    uStack00000060 = 2;
    puStack00000064 = &DAT_0085bb68;
    uStack00000068 = 6;
    pcStack0000006c = "wg_l_";
    uStack00000070 = 8;
    pcStack00000074 = "wg_r_";
    uStack00000078 = 9;
    puStack0000007c = &DAT_0085bb50;
    uStack00000080 = 10;
    puStack00000084 = &DAT_0085bb48;
    uStack00000088 = 0xb;
    puStack0000008c = &DAT_0085bb40;
    ppuStack00000094 = &PTR_DAT_0085bb3c;
    uStack00000098 = 0xe;
    puStack0000009c = &DAT_0085bb34;
    uStack000000a0 = 0xf;
    pcStack000000a4 = "hydralics";
    uStack000000a8 = 0x10;
    pcStack000000ac = "stereo";
    uStack000000b0 = 0x11;
    uStack000000b4 = 0;
    uStack000000b8 = 0;
    puStack00000004 = &DAT_0085bb80;
    pcStack0000000c = "wheel_";
    uStack00000010 = 2;
    puStack00000014 = &DAT_0085bb10;
    uStack00000018 = 0x13;
    pcStack0000001c = "fbmp_";
    pcStack00000024 = "rbmp_";
    uStack00000028 = 0xd;
    pcStack0000002c = "misc_a_";
    uStack00000030 = 0x14;
    pcStack00000034 = "misc_b_";
    uStack00000038 = 0x15;
    pcStack0000003c = "misc_c_";
    uStack00000040 = 0x16;
    uStack00000044 = 0;
    uStack00000048 = 0;
    *(ushort *)(in_ECX + 0x12) = *(ushort *)(in_ECX + 0x12) & 0xff;
    pcVar5 = "bnt_";
    do {
      pcVar2 = pcVar5;
      do {
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      iVar3 = _strncmp(pcVar5,in_stack_000000c0,(int)pcVar2 - (int)(pcVar5 + 1));
      if (iVar3 == 0) {
        uVar4 = (*(ushort *)((int)&stack0x00000050 + iVar6 * 8) | 0xffe0) << 10;
        goto LAB_004c47c8;
      }
      pcVar5 = *(char **)((int)&stack0x00000054 + iVar6 * 8);
      iVar6 = iVar6 + 1;
    } while (pcVar5 != (char *)0x0);
    iVar6 = 0;
    pcVar5 = "chss_";
    while( true ) {
      pcVar2 = pcVar5;
      do {
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      iVar3 = _strncmp(pcVar5,in_stack_000000c0,(int)pcVar2 - (int)(pcVar5 + 1));
      if (iVar3 == 0) break;
      pcVar5 = *(char **)((int)&stack0x0000000c + iVar6 * 8);
      iVar6 = iVar6 + 1;
      if (pcVar5 == (char *)0x0) {
        return;
      }
    }
    uVar4 = *(short *)((int)&stack0x00000008 + iVar6 * 8) << 10 | 0x8100;
LAB_004c47c8:
    *(ushort *)(in_ECX + 0x12) = *(ushort *)(in_ECX + 0x12) | uVar4;
  }
  return;
}

