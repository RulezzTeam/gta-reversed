/*
 * Decompiled function
 * Entry address: 0x408000
 * Signature: undefined thunk_FUN_015662f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_015704a0 @ 0x407dd0 | (global)
 * CALLEE: FUN_00cb73e0 @ 0xcb73e0 | (global)
 * CALLEE: FUN_00611bb0 @ 0x611bb0 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: ushort * | ushort
 * TYPE: undefined4 | undefined4
 * TYPE: byte | byte
 * TYPE: short * | short
 */

undefined4 thunk_FUN_015662f0(uint param_1)

{
  int iVar1;
  int iVar2;
  ushort *puVar3;
  short *psVar4;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  undefined4 uStack_18;
  uint uStack_14;
  
  *(undefined1 *)((&DAT_00a9b0c8)[param_1] + 0x50) = 0;
  iVar1 = 0;
  if (0 < DAT_00c0ecb2) {
    do {
      if ((ushort)(&DAT_00c0f26e)[iVar1] == param_1) goto LAB_0156634d;
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_00c0ecb2);
  }
  uStack_14 = param_1;
  uStack_18 = 0x1566327;
  uStack_18 = thunk_FUN_015704a0();
  if ((char)uStack_18 == '\0') {
    uStack_14 = (uint)(in_NT & 1) * 0x4000 | (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
                0x40 | (uint)(in_AF & 1) * 0x10 | 4 | (uint)(in_ID & 1) * 0x200000 |
                (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
                (uint)(in_AC & 1) * 0x40000;
    FUN_00cb73e0(&DAT_0155ff80,&uStack_18);
  }
LAB_0156634d:
  uStack_14 = param_1;
  uStack_18 = 0x1566353;
  FUN_00611bb0();
  psVar4 = &DAT_00c0ec9c;
  iVar1 = 0;
  do {
    iVar2 = 0;
    if (0 < *psVar4) {
      puVar3 = (ushort *)((int)&DAT_00c0f074 + iVar1);
      do {
        if (*puVar3 == param_1) {
          uStack_14 = param_1;
          uStack_18 = 0x156638d;
          FUN_00611bb0();
          break;
        }
        iVar2 = iVar2 + 1;
        puVar3 = puVar3 + 1;
      } while (iVar2 < *psVar4);
    }
    psVar4 = psVar4 + 1;
    iVar1 = iVar1 + 0x2e;
    if (0xc0ecaf < (int)psVar4) {
      uStack_14 = param_1;
      uStack_18 = 0x15663a6;
      FUN_00611bb0();
      return 1;
    }
  } while( true );
}

