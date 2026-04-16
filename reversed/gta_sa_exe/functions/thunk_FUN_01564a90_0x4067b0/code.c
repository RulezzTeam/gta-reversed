/*
 * Decompiled function
 * Entry address: 0x4067b0
 * Signature: undefined thunk_FUN_01564a90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00cb73e0 @ 0xcb73e0 | (global)
 * CALLEE: ? @ 0x85809c | (global)
 * CALLEE: FUN_01141980 @ 0x1141980 | (global)
 * TYPE: uint | uint
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: byte | byte
 */

/* WARNING: Instruction at (ram,0x01564b6c) overlaps instruction at (ram,0x01564b6b)
    */

int thunk_FUN_01564a90(char *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  uint uStack_10;
  
  iVar3 = 0;
  do {
    if ((&DAT_008e4010)[iVar3] == 0) break;
    if ((&DAT_008e4014)[iVar3] == 0) {
      iVar3 = iVar3 + 1;
      break;
    }
    if ((&DAT_008e4018)[iVar3] == 0) {
      iVar3 = iVar3 + 2;
      break;
    }
    if ((&DAT_008e401c)[iVar3] == 0) {
      iVar3 = iVar3 + 3;
      break;
    }
    if ((&DAT_008e4020)[iVar3] == 0) {
      iVar3 = iVar3 + 4;
      break;
    }
    if ((&DAT_008e4024)[iVar3] == 0) {
      iVar3 = iVar3 + 5;
      break;
    }
    if ((&DAT_008e4028)[iVar3] == 0) {
      iVar3 = iVar3 + 6;
      break;
    }
    if ((&DAT_008e402c)[iVar3] == 0) {
      uStack_10 = (uint)(in_NT & 1) * 0x4000 | (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100
                  | 0x40 | (uint)(in_AF & 1) * 0x10 | 4 | (uint)(in_ID & 1) * 0x200000 |
                  (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
                  (uint)(in_AC & 1) * 0x40000;
      iVar2 = FUN_00cb73e0(&DAT_0155ff5c,&uStack_10);
      iVar3 = iVar3 + iVar2;
      break;
    }
    iVar3 = iVar3 + 8;
  } while (iVar3 < 0x20);
  uStack_10 = 0x1564b39;
  SetLastError(0);
  uStack_10 = DAT_008e3fe0 | 0x10000001;
  iVar2 = FUN_01141980(&DAT_0040100d,param_1,0x80000000,1,0,3);
  (&DAT_008e4010)[iVar3] = iVar2;
  if (iVar2 != -1) {
    iVar2 = iVar3 * 0x40 - (int)param_1;
    do {
      cVar1 = *param_1;
      param_1[(int)(&DAT_008e4098 + iVar2)] = cVar1;
      param_1 = param_1 + 1;
    } while (cVar1 != '\0');
    return iVar3 << 0x18;
  }
  return 0;
}

