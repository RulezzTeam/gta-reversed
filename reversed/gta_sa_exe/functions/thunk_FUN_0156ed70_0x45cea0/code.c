/*
 * Decompiled function
 * Entry address: 0x45cea0
 * Signature: undefined thunk_FUN_0156ed70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: FUN_004087e0 @ 0x4087e0 | (global)
 * CALLEE: thunk_FUN_0040ea15 @ 0x40ea10 | (global)
 * CALLEE: FUN_005e4730 @ 0x5e4730 | (global)
 * CALLEE: FUN_0060d5b0 @ 0x60d5b0 | (global)
 * CALLEE: FUN_0045c7d0 @ 0x45c7d0 | (global)
 * CALLEE: FUN_005a82c0 @ 0x5a82c0 | (global)
 * CALLEE: FUN_00cb73e0 @ 0xcb73e0 | (global)
 * CALLEE: FUN_0059ae70 @ 0x59ae70 | (global)
 * CALLEE: FUN_005e47e0 @ 0x5e47e0 | (global)
 * CALLEE: FUN_00563280 @ 0x563280 | (global)
 * CALLEE: FUN_00563220 @ 0x563220 | (global)
 * TYPE: byte | byte
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb74490 | DAT_00b74490 | read | type:— | value:../../data/globals/DAT_00b74490/code.c | xrefs:../../data/globals/DAT_00b74490/references.md
 */

int thunk_FUN_0156ed70(int param_1,char param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  uint uStack_24;
  int iStack_20;
  uint uStack_1c;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00837a85;
  pvStack_c = ExceptionList;
  if ((*(char *)(DAT_00b74490[1] + (&DAT_0097f838)[*(byte *)(param_1 + 1)]) < '\0') ||
     ((&DAT_0097f838)[*(byte *)(param_1 + 1)] * 0x7c4 + *DAT_00b74490 == 0)) {
    ExceptionList = &pvStack_c;
    if (*(char *)(param_1 + 4) == '\0') {
      ExceptionList = &pvStack_c;
      if (param_2 != '\0') {
        iStack_20 = (int)*(short *)(param_1 + 2);
        uStack_1c = DAT_015605b4 << 9 | DAT_015605b4 >> 0x17;
        in_NT = (in_NT & 1) != 0;
        in_IF = (in_IF & 1) != 0;
        in_TF = (in_TF & 1) != 0;
        in_AF = (in_AF & 1) != 0;
        in_ID = (in_ID & 1) != 0;
        in_AC = (in_AC & 1) != 0;
        in_VIP = 0;
        in_VIF = 0;
        LOCK();
        UNLOCK();
        uStack_24 = 0x156ede9;
        ExceptionList = &pvStack_c;
        FUN_004087e0();
        uStack_24 = 0;
        thunk_FUN_0040ea15();
      }
    }
    iStack_20 = (int)*(short *)(param_1 + 2);
    if ((&DAT_008e4cd0)[iStack_20 * 0x14] == '\x01') {
      if (*(char *)(param_1 + 4) == '\0') {
        uStack_1c = (&DAT_0097f838)[*(byte *)(param_1 + 1)] << 8;
        iStack_20 = 0x7a4;
        uStack_24 = 0x156ee2c;
        iVar1 = FUN_005e4730();
        iVar2 = 0;
        uStack_4 = 0;
        if (iVar1 != 0) {
          uStack_1c = 1;
          iStack_20 = 0;
          uStack_24 = 0x156ee47;
          iVar2 = FUN_0060d5b0();
        }
        iStack_20 = *(undefined4 *)(*(int *)(iVar2 + 0x480) + 4);
        uStack_1c = param_3;
        uStack_4 = 0xffffffff;
        uStack_24 = 0x156ee65;
        FUN_0045c7d0();
        uStack_24 = 1;
        FUN_005a82c0(iVar2);
        *(uint *)(iVar2 + 0x478) = *(uint *)(iVar2 + 0x478) | 0x200000;
        *(byte *)(iVar2 + 0x36) = *(byte *)(iVar2 + 0x36) & 7 | 8;
        uStack_1c = 0x156ef24;
        FUN_0059ae70();
        uStack_1c = 3;
        iStack_20 = 0x156ef2d;
        FUN_005e47e0();
        iStack_20 = 0x156ef33;
        uStack_1c = iVar2;
        FUN_00563280();
        uStack_24 = 0x156ef39;
        iStack_20 = iVar2;
        FUN_00563220();
        ExceptionList = pvStack_c;
        return iVar2;
      }
      if (param_2 == '\0') {
        iStack_20 = (&DAT_0097f838)[*(byte *)(param_1 + 1)] << 8;
        uStack_24 = (uint)(in_NT & 1) * 0x4000 | (uint)(in_IF & 1) * 0x200 |
                    (uint)(in_TF & 1) * 0x100 | (uint)(iStack_20 < 0) * 0x80 |
                    (uint)(iStack_20 == 0) * 0x40 | (uint)(in_AF & 1) * 0x10 | 4 |
                    (uint)((int)((&DAT_0097f838)[*(byte *)(param_1 + 1)] << 7) < 0) |
                    (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 |
                    (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000;
        uStack_1c = iStack_20;
        FUN_00cb73e0(&DAT_015600a0,&uStack_24);
        LOCK();
        UNLOCK();
        LOCK();
        UNLOCK();
        return iStack_20;
      }
    }
    else {
      uStack_1c = 0;
      uStack_24 = 0x156ef57;
      FUN_004087e0();
    }
  }
  ExceptionList = pvStack_c;
  return 0;
}

