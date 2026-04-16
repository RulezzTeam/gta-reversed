/*
 * Decompiled function
 * Entry address: 0x728b40
 * Signature: undefined FUN_00728b40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00503060 @ 0x503060 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00728b40(void)

{
  undefined4 *in_ECX;
  int iVar1;
  undefined4 *puVar2;
  
  *in_ECX = 0;
  *(undefined2 *)(in_ECX + 1) = 0;
  in_ECX[2] = DAT_00b7cb84;
  puVar2 = in_ECX + 0xc3;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  _DAT_00c80700 = 0;
  _DAT_00c80702 = 1;
  _DAT_00c80706 = 1;
  _DAT_00c80704 = 2;
  _DAT_00c8070a = 2;
  _DAT_00c8070e = 5;
  _DAT_00c80712 = 5;
  _DAT_00c80710 = 6;
  _DAT_00c80716 = 6;
  _DAT_00c8071a = 9;
  _DAT_00c8071e = 9;
  _DAT_00c80708 = 3;
  _DAT_00c8070c = 4;
  _DAT_00c80714 = 7;
  _DAT_00c80718 = 8;
  _DAT_00c8071c = 10;
  _DAT_00c80720 = 0xb;
  _DAT_00c80722 = 10;
  FUN_00503060(in_ECX);
  return;
}

