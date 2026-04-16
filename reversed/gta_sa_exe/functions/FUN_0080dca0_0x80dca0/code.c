/*
 * Decompiled function
 * Entry address: 0x80dca0
 * Signature: undefined FUN_0080dca0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x2e, 4) | (global)
 * TYPE: byte | byte
 * TYPE: undefined2 | undefined2
 * TYPE: uint | uint
 * TYPE: int | int
 */

/* WARNING: Removing unreachable block (ram,0x0080dcdd) */

uint FUN_0080dca0(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined2 unaff_BX;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  undefined2 uStack_10;
  
  uVar2 = CONCAT22(unaff_BX,(ushort)(in_NT & 1) * 0x4000 | (ushort)(in_IF & 1) * 0x200 |
                            (ushort)(in_TF & 1) * 0x100 | 0x40 | (ushort)(in_AF & 1) * 0x10) | 4;
  uVar3 = uVar2 ^ 0x200000;
  uStack_10 = (undefined2)(uVar3 >> 0x10);
  if (CONCAT22(uStack_10,
               (ushort)((uVar3 & 0x4000) != 0) * 0x4000 | (ushort)((uVar3 & 0x200) != 0) * 0x200 |
               (ushort)((uVar3 & 0x100) != 0) * 0x100 | (ushort)((uVar3 & 0x40) != 0) * 0x40 |
               (ushort)((uVar3 & 0x10) != 0) * 0x10 | (ushort)((uVar3 & 4) != 0) * 4) == uVar2) {
    return 0;
  }
  iVar1 = cpuid_Version_info(1);
  return *(uint *)(iVar1 + 8) >> 0x1a & 1;
}

