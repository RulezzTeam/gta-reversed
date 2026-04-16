/*
 * Decompiled function
 * Entry address: 0x406b70
 * Signature: undefined FUN_00406b70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x8580c0 | (global)
 * CALLEE: FUN_0072f4c0 @ 0x72f4c0 | (global)
 * CALLEE: ? @ 0x85809c | (global)
 * CALLEE: ? @ 0x8580b8 | (global)
 * CALLEE: thunk_FUN_01564a90 @ 0x4067b0 | (global)
 * CALLEE: thunk_FUN_0156c2c0 @ 0x406a20 | (global)
 * CALLEE: FUN_00406690 @ 0x406690 | (global)
 * CALLEE: FUN_004068f0 @ 0x4068f0 | (global)
 * CALLEE: FUN_0072f4f0 @ 0x72f4f0 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 * TYPE: uint | uint
 */

void FUN_00406b70(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  uint uStack_10;
  DWORD DStack_c;
  DWORD DStack_8;
  DWORD DStack_4;
  
  puVar4 = &DAT_008e4098;
  puVar5 = &DAT_008e4010;
  for (iVar3 = 0x20; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  do {
    *puVar4 = 0;
    puVar4 = puVar4 + 0x40;
  } while ((int)puVar4 < 0x8e4898);
  GetDiskFreeSpaceA((LPCSTR)0x0,&DStack_4,&uStack_10,&DStack_8,&DStack_c);
  uVar1 = 0;
  if (uStack_10 < 0x801) {
    uVar1 = 0x20000000;
  }
  DAT_008e3fe0 = uVar1 | 0x40000000;
  DAT_008e3fe8 = 1;
  DAT_008e3fe4 = 0;
  uVar2 = FUN_0072f4c0(0x800,uStack_10,0);
  SetLastError(0);
  DAT_008e4094 = 0;
  DAT_008e4090 = param_1;
  DAT_008e3ffc = LocalAlloc(0x40,param_1 * 0x30);
  thunk_FUN_01564a90(&DAT_00858af4,0);
  iVar3 = thunk_FUN_0156c2c0(0,uVar2,0,1);
  FUN_00406690();
  DAT_008e3fe4 = 1;
  if (iVar3 != 1) {
    DAT_008e3fe0 = DAT_008e3fe0 & 0xbfffffff;
    DAT_008e3fe8 = 0;
  }
  FUN_004068f0();
  FUN_0072f4f0(uVar2);
  return;
}

