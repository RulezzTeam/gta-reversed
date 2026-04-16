/*
 * Decompiled function
 * Entry address: 0x452090
 * Signature: undefined thunk_FUN_0156d150(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0044fa30 @ 0x44fa30 | (global)
 * CALLEE: FUN_00cb73e0 @ 0xcb73e0 | (global)
 * CALLEE: thunk_FUN_01569710 @ 0x44d230 | (global)
 * TYPE: byte | byte
 * TYPE: short * | short
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: ushort | ushort
 * TYPE: int | int
 */

/* WARNING: Instruction at (ram,0x0156d1db) overlaps instruction at (ram,0x0156d1da)
    */

short * thunk_FUN_0156d150(undefined4 param_1,undefined4 param_2,undefined4 param_3,short *param_4,
                          short *param_5,undefined4 param_6)

{
  ushort uVar1;
  short **ppsVar2;
  int iVar3;
  short sVar4;
  short *psVar5;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  short *psStack_24;
  uint uStack_20;
  short *psStack_10;
  short asStack_c [6];
  
  ppsVar2 = &psStack_10;
  iVar3 = 4;
  do {
    *(undefined2 *)ppsVar2 = 0xffff;
    ppsVar2 = ppsVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  uStack_20 = 1;
  psStack_24 = (short *)0x0;
  psStack_24 = (short *)FUN_0044fa30(param_1,param_2,param_3,0,4,&psStack_10,0x497423fe,param_6,0);
  sVar4 = (short)psStack_10;
  uVar1 = sVar4 + 1;
  if (uVar1 == 0) {
    *param_4 = sVar4;
    *param_5 = sVar4;
    return param_4;
  }
  *(short **)param_4 = psStack_10;
  uStack_20 = (uint)(in_NT & 1) * 0x4000 | (uint)SBORROW2(sVar4,-1) * 0x800 |
              (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
              (uint)((short)uVar1 < 0) * 0x80 | (uint)(in_AF & 1) * 0x10 |
              (uint)((POPCOUNT(uVar1 & 0xff) & 1U) == 0) * 4 | (uint)(sVar4 != -1) |
              (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 |
              (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000;
  iVar3 = FUN_00cb73e0(&DAT_01560064,&psStack_24);
  psVar5 = asStack_c;
  do {
    if (*psVar5 != -1) {
      uStack_20 = *(uint *)psVar5;
      psStack_24 = psStack_10;
      psStack_24 = (short *)thunk_FUN_01569710();
      if ((char)psStack_24 == '\0') {
        *(undefined4 *)param_5 = *(undefined4 *)(asStack_c + iVar3 * 2 + -2);
        return psStack_24;
      }
    }
    iVar3 = iVar3 + 1;
    psVar5 = psVar5 + 2;
  } while (iVar3 < 4);
  return psStack_24;
}

