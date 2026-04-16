/*
 * Decompiled function
 * Entry address: 0x470510
 * Signature: undefined thunk_FUN_0156b210(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00cb73e0 @ 0xcb73e0 | (global)
 * TYPE: bool | bool
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined4 * | undefined4
 */

char thunk_FUN_0156b210(int param_1,uint param_2,int param_3)

{
  undefined4 *puVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  bool bVar6;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  uint uStack_24;
  int *piStack_20;
  int iStack_c;
  int iStack_8;
  
  iVar3 = -1;
  iStack_c = 0;
  iVar2 = 2;
  piStack_20 = (int *)(in_ECX + 4);
  iStack_8 = 0xf;
  do {
    iVar4 = iVar3;
    if ((piStack_20[-1] == param_1) && (*(ushort *)(piStack_20 + 1) == param_2)) {
      if (*piStack_20 == param_3) {
        iVar4 = iVar2 + -2;
      }
      else {
        iStack_c = iStack_c + 1;
      }
    }
    if ((piStack_20[2] == param_1) && (*(ushort *)(piStack_20 + 4) == param_2)) {
      if (piStack_20[3] == param_3) {
        iVar4 = iVar2 + -1;
      }
      else {
        iStack_c = iStack_c + 1;
      }
    }
    iVar3 = iVar4;
    if (((piStack_20[5] == param_1) && (*(ushort *)(piStack_20 + 7) == param_2)) &&
       (iVar3 = iVar2, piStack_20[6] != param_3)) {
      iStack_c = iStack_c + 1;
      iVar3 = iVar4;
    }
    if ((piStack_20[8] == param_1) && (*(ushort *)(piStack_20 + 10) == param_2)) {
      if (piStack_20[9] == param_3) {
        iVar3 = iVar2 + 1;
      }
      else {
        iStack_c = iStack_c + 1;
      }
    }
    if ((piStack_20[0xb] == param_1) && (*(ushort *)(piStack_20 + 0xd) == param_2)) {
      if (piStack_20[0xc] == param_3) {
        iVar3 = iVar2 + 2;
      }
      else {
        iStack_c = iStack_c + 1;
      }
    }
    iVar2 = iVar2 + 5;
    bVar5 = (int *)0xffffffc3 < piStack_20;
    piStack_20 = piStack_20 + 0xf;
    bVar6 = SBORROW4(iStack_8,1);
    iStack_8 = iStack_8 + -1;
  } while (iStack_8 != 0);
  uStack_24 = (uint)(in_NT & 1) * 0x4000 | (uint)bVar6 * 0x800 | (uint)(in_IF & 1) * 0x200 |
              (uint)(in_TF & 1) * 0x100 | 0x40 | (uint)(in_AF & 1) * 0x10 | 4 | (uint)bVar5 |
              (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 |
              (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000;
  iVar2 = FUN_00cb73e0(&DAT_0156001c,&uStack_24);
  if (iVar3 != iVar2) {
    puVar1 = (undefined4 *)(in_ECX + iVar3 * 0xc);
    *puVar1 = 0xffffffff;
    *(undefined2 *)(puVar1 + 2) = 0;
    puVar1[1] = 0;
  }
  return '\x01' - (iStack_c != 0);
}

