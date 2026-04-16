/*
 * Decompiled function
 * Entry address: 0x707398
 * Signature: undefined FUN_00707398(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 | undefined1
 * TYPE: byte | byte
 * TYPE: undefined2 | undefined2
 * TYPE: ushort | ushort
 * TYPE: uint | uint
 * TYPE: int | int
 */

void FUN_00707398(undefined4 param_1,undefined1 param_2,undefined4 param_3,undefined4 *param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined2 param_9,undefined1 param_10,undefined1 param_11,undefined1 param_12,
                 undefined4 param_13,byte param_14,undefined4 param_15,undefined4 param_16,
                 byte param_17)

{
  uint uVar1;
  int iVar2;
  ushort unaff_SI;
  
  if (unaff_SI < 0x30) {
    uVar1 = (uint)unaff_SI;
    iVar2 = uVar1 * 0x34;
    (&DAT_00c4045e)[iVar2] = param_2;
    (&DAT_00c40454)[uVar1 * 0xd] = param_3;
    (&DAT_00c40430)[uVar1 * 0xd] = *param_4;
    (&DAT_00c40434)[uVar1 * 0xd] = param_4[1];
    (&DAT_00c40438)[uVar1 * 0xd] = param_4[2];
    (&DAT_00c4043c)[uVar1 * 0xd] = param_5;
    (&DAT_00c40440)[uVar1 * 0xd] = param_6;
    (&DAT_00c40444)[uVar1 * 0xd] = param_7;
    (&DAT_00c40448)[uVar1 * 0xd] = param_8;
    (&DAT_00c4045c)[uVar1 * 0x1a] = param_9;
    (&DAT_00c4045f)[iVar2] = param_10;
    (&DAT_00c40460)[iVar2] = param_11;
    (&DAT_00c40461)[iVar2] = param_12;
    (&DAT_00c4044c)[uVar1 * 0xd] = param_13;
    (&DAT_00c40462)[iVar2] = (param_17 & 1) << 2 | (&DAT_00c40462)[iVar2] & 0xfa | param_14 & 1;
    DAT_00c403dc = unaff_SI + 1;
    (&DAT_00c40450)[uVar1 * 0xd] = param_15;
    (&DAT_00c40458)[uVar1 * 0xd] = param_16;
  }
  return;
}

