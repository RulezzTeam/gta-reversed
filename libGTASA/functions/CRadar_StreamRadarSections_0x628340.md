# Function: `StreamRadarSections`

> **Qualified Name:** `CRadar::StreamRadarSections`

| Property | Value |
| -------- | ----- |
| **Address** | `0x628340` |
| **Signature** | `void StreamRadarSections(int32 x, int32 y)` |
| **Return Type** | `void` |
| **Namespace** | `CRadar` |
| **Class** | `CRadar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 83 |
| **Body Range** | `0x628340` .. `0x62848b` |

## Function Metadata

**Comment:**

Radar.cpp:3251
DWARF DIE: b2c852
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x628340
 * Qualified namespace: CRadar
 * Class / struct (namespace): CRadar
 * Signature: void StreamRadarSections(int32 x, int32 y)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: GetDatabase @ 0x31f860 | TextureDatabaseRuntime
 * CALLEE: Register @ 0x325820 | TextureDatabaseRuntime
 * CALLEE: snprintf @ 0x31f2d0 | <EXTERNAL>
 * CALLEE: GetTexture @ 0x32ce30 | TextureDatabaseRuntime
 * CALLEE: RwTextureDestroy @ 0x328c80 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: RwTexture * | RwTexture
 * TYPE: uint | uint
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: TextureDatabaseRuntime * | TextureDatabaseRuntime
 */

/* Radar.cpp:3251
   DWARF DIE: b2c852
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CRadar::StreamRadarSections(int32 x,int32 y)

{
  long lVar1;
  uint uVar2;
  RwTexture *texture;
  TextureDatabaseRuntime *toRegister;
  long lVar3;
  long lVar4;
  long lVar5;
  char acStack_88 [32];
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  lVar5 = 0;
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
  do {
    lVar4 = 0;
    lVar3 = lVar5;
    do {
      texture = gRadarTextures[lVar3];
                    /* Begin: lexical_block_0_0
                       Unresolved local var: int32 j@[???] */
      if ((y + 1 < lVar4) || ((lVar5 < x + -1 || x + 1 < lVar5) || lVar4 < y + -1)) {
        if (texture != (RwTexture *)0x0) {
                    /* Begin: inline void RemoveMapSection(int32 x, int32 y) */
          uVar2 = RwTextureDestroy(texture);
          texture = (RwTexture *)(ulong)uVar2;
          gRadarTextures[lVar3] = (RwTexture *)0x0;
        }
      }
      else {
                    /* Begin: inline void RequestMapSection(int32 x, int32 y) */
        if (texture == (RwTexture *)0x0) {
                    /* Begin: lexical_block_0_0_0_0
                       Unresolved local var: char[32] name@[DW_OP_breg31(sp): +24] */
          toRegister = TextureDatabaseRuntime::GetDatabase("gta3");
          TextureDatabaseRuntime::Register(toRegister);
          snprintf(acStack_88,0x20,"radar%02d",(int)lVar3);
          texture = TextureDatabaseRuntime::GetTexture(acStack_88);
          gRadarTextures[lVar3] = texture;
          texture->refCount = texture->refCount + 1;
        }
      }
      lVar4 = lVar4 + 1;
      lVar3 = lVar3 + 0xc;
    } while (lVar4 != 0xc);
    lVar5 = lVar5 + 1;
  } while (lVar5 != 0xc);
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(texture);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x628360` | **CALLOTHER** | `(unique, 0x10000036, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x628370` | **INT_ADD** | `(unique, 0x100000fd, 8)` | `(unique, 0x10000036, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x628370` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x628370` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000fd, 8)` | Type cast without changing bit representation |
| 4 | `0x628374` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer addition |
| 5 | `0x628378` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer addition |
| 6 | `0x62837c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4008, 4), (const, 0xffffffff, 4)` | Integer addition |
| 7 | `0x628380` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer addition |
| 8 | `0x62838c` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 9 | `0x628394` | **INT_SEXT** | `(register, 0x40c8, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 10 | `0x628398` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(unique, 0x78c00, 4)` | Sign-extend integer to a larger bit-width |
| 11 | `0x62839c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 12 | `0x6283a0` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(unique, 0x78c00, 4)` | Sign-extend integer to a larger bit-width |
| 13 | `0x6283b0` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x6283b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4060, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x6283b8` | **INT_SLESS** | `(unique, 0x5600, 1)` | `(register, 0x40b8, 8), (register, 0x40e0, 8)` | Signed integer less-than (<) |
| 16 | `0x6283bc` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 17 | `0x6283c4` | **INT_SLESS** | `(unique, 0x5a00, 1)` | `(register, 0x4048, 8), (register, 0x40b8, 8)` | Signed integer less-than (<) |
| 18 | `0x6283c8` | **BOOL_OR** | `(unique, 0x1000008e, 1)` | `(unique, 0x5600, 1), (unique, 0x5a00, 1)` | Boolean OR |
| 19 | `0x6283cc` | **COPY** | `(unique, 0x100000f5, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 20 | `0x6283d0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 21 | `0x6283d0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x100000f5, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x6283d0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x6283d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x6283d0` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(const, 0x0, 8), (const, 0xd21090, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6283d0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000a5, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x6283d8` | **INT_SLESS** | `(unique, 0x5600, 1)` | `(register, 0x40b0, 8), (register, 0x40d0, 8)` | Signed integer less-than (<) |
| 27 | `0x6283e0` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x40c8, 8), (register, 0x40b0, 8)` | Signed integer less-than (<) |
| 28 | `0x6283e0` | **CBRANCH** | `` | `(ram, 0x62842c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 29 | `0x6283e4` | **BOOL_OR** | `(unique, 0x1000008f, 1)` | `(unique, 0x1000008e, 1), (unique, 0x5600, 1)` | Boolean OR |
| 30 | `0x6283e8` | **CBRANCH** | `` | `(ram, 0x62842c, 1), (unique, 0x1000008f, 1)` | Conditional branch based on boolean condition |
| 31 | `0x6283ec` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 32 | `0x6283ec` | **CBRANCH** | `` | `(ram, 0x628438, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 33 | `0x6283f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f860, 8), (unique, 0x10000095, 8)` | Direct function call |
| 34 | `0x6283f4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x6283f4` | **COPY** | `(unique, 0x10000095, 8)` | `(const, 0x83adb8, 8)` | Direct copy/assignment of a value |
| 36 | `0x6283f8` | **CALL** | `` | `(ram, 0x325820, 8), (register, 0x4000, 8)` | Direct function call |
| 37 | `0x6283f8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x6283fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x62840c` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x20, 8), (unique, ...` | Direct function call |
| 40 | `0x62840c` | **SUBPIECE** | `(unique, 0x1000006e, 4)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 41 | `0x62840c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x62840c` | **COPY** | `(unique, 0x1000009d, 8)` | `(const, 0x854a93, 8)` | Direct copy/assignment of a value |
| 43 | `0x628410` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x628414` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32ce30, 8), (unique, 0x23700, 8)` | Direct function call |
| 45 | `0x628414` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x628418` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 47 | `0x628418` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(const, 0x0, 8), (const, 0xd21090, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x628418` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000ad, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x62841c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 50 | `0x62841c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x628420` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 52 | `0x628424` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 53 | `0x628424` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x628428` | **BRANCH** | `` | `(ram, 0x628438, 1)` | Unconditional jump to target address |
| 55 | `0x62842c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 56 | `0x62842c` | **CBRANCH** | `` | `(ram, 0x628438, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 57 | `0x628430` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328c80, 8), (register, 0x4000, 8)` | Direct function call |
| 58 | `0x628430` | **INT_ZEXT** | `(unique, 0x10000105, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 59 | `0x628430` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x628430` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000105, 8)` | Type cast without changing bit representation |
| 61 | `0x628434` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 62 | `0x628434` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(const, 0x0, 8), (const, 0xd21090, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x628434` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000b5, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x628438` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 65 | `0x628438` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x628438` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x62843c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xc, 8)` | Integer inequality comparison (!=) |
| 68 | `0x628440` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0xc, 8)` | Integer addition |
| 69 | `0x628444` | **CBRANCH** | `` | `(ram, 0x6283d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 70 | `0x628448` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 71 | `0x62844c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xc, 8)` | Integer inequality comparison (!=) |
| 72 | `0x628450` | **CBRANCH** | `` | `(ram, 0x6283b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 73 | `0x628458` | **INT_ADD** | `(unique, 0x1000010d, 8)` | `(unique, 0x10000036, 8), (const, 0x28, 8)` | Integer addition |
| 74 | `0x628458` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 75 | `0x628458` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000010d, 8)` | Type cast without changing bit representation |
| 76 | `0x628460` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Integer equality comparison (==) |
| 77 | `0x628464` | **CBRANCH** | `` | `(ram, 0x628488, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 78 | `0x628484` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 79 | `0x628488` | **CALL** | `` | `(ram, 0x323d00, 8), (register, 0x4000, 8)` | Direct function call |
| 80 | `0x628488` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 81 | `0x628488` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| BOOL_OR | Boolean OR |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (unique, 0x10000036, 8) | ? | — | 50 | 343 | 293 |
| texture | (register, 0x4000, 8) | ? | — | 313 | 507 | 194 |
| texture | (register, 0x4000, 8) | ? | — | 129 | 507 | 378 |
| texture | (register, 0x4000, 8) | ? | — | 185 | 786 | 601 |
| texture | (register, 0x4000, 8) | ? | — | 507 | 790 | 283 |
| uVar2 | (register, 0x4000, 4) | ? | — | 319 | 502 | 183 |
| y | (register, 0x4008, 4) | ? | — | 61 | 66 | 5 |
| x | (register, 0x4000, 4) | ? | — | 52 | 57 | 5 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 225 | 602 | 377 |
| lVar3 | (unique, 0x100000f5, 8) | ? | — | 602 | 788 | 186 |
| lVar3 | (register, 0x40a8, 8) | ? | — | 225 | 787 | 562 |
| local_68 | (register, 0x4060, 8) | ? | — | 51 | 664 | 613 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 663 | 664 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 656 | 663 | 7 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 657 | 658 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 658 | 659 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 659 | 660 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 660 | 662 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 656 | 662 | 6 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 260 | 664 | 404 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 661 | 661 | 0 |
| toRegister | (register, 0x4000, 8) | ? | — | 162 | 164 | 2 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 234 | 606 | 372 |
| lVar5 | (register, 0x40b8, 8) | ? | — | 106 | 788 | 682 |
| lVar5 | (register, 0x40b8, 8) | ? | — | 72 | 606 | 534 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 208 | 604 | 396 |
| lVar4 | (register, 0x40b0, 8) | ? | — | 139 | 604 | 465 |
| lVar4 | (register, 0x40b0, 8) | ? | — | 108 | 604 | 496 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| y | typedef int32 sdword | 1 |
| x | typedef int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| texture | (register, 0x4000, 8) | 0x628438 | CALL@0x628488 |
| lVar3 | (register, 0x40a8, 8) | 0x6283d0 | PTRADD@0x6283d0, PTRADD@0x628434, SUBPIECE@0x62840c, PTRADD@0x628418, INT_ADD@0x628440 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x6283b0 | MULTIEQUAL@0x6283d0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x6283d0 | INDIRECT@0x628430, INDIRECT@0x6283f4, MULTIEQUAL@0x628438, MULTIEQUAL@0x628438 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x628438 | MULTIEQUAL@0x6283b0, MULTIEQUAL@0x6283d0, INT_EQUAL@0x628460, INDIRECT@0x628488 |
| lVar5 | (register, 0x40b8, 8) | 0x6283b0 | INT_SLESS@0x6283b8, INT_SLESS@0x6283c4, COPY@0x6283cc, INT_ADD@0x628448 |
| lVar4 | (register, 0x40b0, 8) | 0x6283d0 | INT_SLESS@0x6283d8, INT_SLESS@0x6283e0, INT_ADD@0x628438 |

### SSA Def-Use Graph

Nodes: 28 | Edges: 80

## Decompiler AST

Nodes: 178 | Edges: 177

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x628340 | — |
| block_1 | BlockNode | B1 | 0x6283b0 | — |
| block_2 | BlockNode | B2 | 0x6283d0 | — |
| block_3 | BlockNode | B3 | 0x6283e4 | — |
| block_4 | BlockNode | B4 | 0x62842c | — |
| block_5 | BlockNode | B5 | 0x628430 | — |
| block_6 | BlockNode | B6 | 0x6283ec | — |
| block_7 | BlockNode | B7 | 0x6283f0 | — |
| block_8 | BlockNode | B8 | 0x628438 | — |
| block_9 | BlockNode | B9 | 0x628448 | — |
| block_10 | BlockNode | B10 | 0x628454 | — |
| block_11 | BlockNode | B11 | 0x628488 | — |
| block_12 | BlockNode | B12 | 0x628468 | — |
| stmt_0 | StmtNode | call | 0x628360 | 0 |
| expr_1 | ExprNode | (unique, 0x10000036, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x628370 | 1 |
| expr_3 | ExprNode | (unique, 0x100000fd, 8) (unique, 0x10000036, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x628370 | 2 |
| expr_5 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x628370 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000fd, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x628374 | 4 |
| expr_9 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x628378 | 5 |
| expr_11 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x62837c | 6 |
| expr_13 | ExprNode | (unique, 0x78c00, 4) (register, 0x4008, 4), (const, 0xffffffff, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x628380 | 7 |
| expr_15 | ExprNode | (unique, 0x22f00, 4) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x62838c | 8 |
| expr_17 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x628394 | 9 |
| expr_19 | ExprNode | (register, 0x40c8, 8) (unique, 0x22f00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x628398 | 10 |
| expr_21 | ExprNode | (register, 0x40d0, 8) (unique, 0x78c00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x62839c | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (unique, 0x22f00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6283a0 | 12 |
| expr_25 | ExprNode | (register, 0x40e0, 8) (unique, 0x78c00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6283b0 | 13 |
| expr_27 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6283b0 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4060, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_30 | StmtNode | assignment | 0x6283b8 | 15 |
| expr_31 | ExprNode | (unique, 0x5600, 1) (register, 0x40b8, 8), (register, 0x40e0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6283bc | 16 |
| expr_33 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6283c4 | 17 |
| expr_35 | ExprNode | (unique, 0x5a00, 1) (register, 0x4048, 8), (register, 0x40b8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6283c8 | 18 |
| expr_37 | ExprNode | (unique, 0x1000008e, 1) (unique, 0x5600, 1), (unique, 0x5a00, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x6283cc | 19 |
| expr_39 | ExprNode | (unique, 0x100000f5, 8) (register, 0x40b8, 8) | — | — |
| stmt_40 | StmtNode | load | 0x6283d0 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6283d0 | 21 |
| expr_43 | ExprNode | (register, 0x40a8, 8) (unique, 0x100000f5, 8), (unique, 0x23700, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6283d0 | 22 |
| expr_45 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6283d0 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_48 | StmtNode | assignment | 0x6283d0 | 24 |
| expr_49 | ExprNode | (unique, 0x100000a5, 8) (const, 0x0, 8), (const, 0xd21090, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6283d0 | 25 |
| expr_51 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000a5, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_52 | StmtNode | assignment | 0x6283d8 | 26 |
| expr_53 | ExprNode | (unique, 0x5600, 1) (register, 0x40b0, 8), (register, 0x40d0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6283e0 | 27 |
| expr_55 | ExprNode | (unique, 0x2800, 1) (register, 0x40c8, 8), (register, 0x40b0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x6283e0 | 28 |
| expr_57 | ExprNode | None (ram, 0x62842c, 1), (unique, 0x2800, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x6283e4 | 29 |
| expr_59 | ExprNode | (unique, 0x1000008f, 1) (unique, 0x1000008e, 1), (unique, 0x5600, 1) | — | — |
| stmt_60 | StmtNode | branch | 0x6283e8 | 30 |
| expr_61 | ExprNode | None (ram, 0x62842c, 1), (unique, 0x1000008f, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x6283ec | 31 |
| expr_63 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x6283ec | 32 |
| expr_65 | ExprNode | None (ram, 0x628438, 1), (unique, 0x31400, 1) | — | — |
| stmt_66 | StmtNode | call | 0x6283f4 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (ram, 0x31f860, 8), (unique, 0x10000095, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6283f4 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xa2, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6283f4 | 35 |
| expr_71 | ExprNode | (unique, 0x10000095, 8) (const, 0x83adb8, 8) | — | — |
| stmt_72 | StmtNode | call | 0x6283f8 | 36 |
| expr_73 | ExprNode | None (ram, 0x325820, 8), (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6283f8 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xa4, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6283fc | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_78 | StmtNode | call | 0x62840c | 39 |
| expr_79 | ExprNode | None (ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x20, 8), (unique, 0x1... | — | — |
| stmt_80 | StmtNode | assignment | 0x62840c | 40 |
| expr_81 | ExprNode | (unique, 0x1000006e, 4) (register, 0x40a8, 8), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x62840c | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xb0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x62840c | 42 |
| expr_85 | ExprNode | (unique, 0x1000009d, 8) (const, 0x854a93, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x628410 | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_88 | StmtNode | call | 0x628414 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (ram, 0x32ce30, 8), (unique, 0x23700, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x628414 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xb9, 4) | — | — |
| stmt_92 | StmtNode | store | 0x628418 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x628418 | 47 |
| expr_95 | ExprNode | (unique, 0x100000ad, 8) (const, 0x0, 8), (const, 0xd21090, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x628418 | 48 |
| expr_97 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000ad, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_98 | StmtNode | load | 0x62841c | 49 |
| expr_99 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x62841c | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x628420 | 51 |
| expr_103 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_104 | StmtNode | store | 0x628424 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x628424 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x628428 | 54 |
| expr_109 | ExprNode | None (ram, 0x628438, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x62842c | 55 |
| expr_111 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x62842c | 56 |
| expr_113 | ExprNode | None (ram, 0x628438, 1), (unique, 0x31600, 1) | — | — |
| stmt_114 | StmtNode | call | 0x628430 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 4) (ram, 0x328c80, 8), (register, 0x4000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x628430 | 58 |
| expr_117 | ExprNode | (unique, 0x10000105, 8) (register, 0x4000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x628430 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x13f, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x628430 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 8) (unique, 0x10000105, 8) | — | — |
| stmt_122 | StmtNode | store | 0x628434 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x628434 | 62 |
| expr_125 | ExprNode | (unique, 0x100000b5, 8) (const, 0x0, 8), (const, 0xd21090, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x628434 | 63 |
| expr_127 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000b5, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_128 | StmtNode | assignment | 0x628438 | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x628438 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_132 | StmtNode | assignment | 0x628438 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_134 | StmtNode | assignment | 0x62843c | 67 |
| expr_135 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0xc, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x628440 | 68 |
| expr_137 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0xc, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x628444 | 69 |
| expr_139 | ExprNode | None (ram, 0x6283d0, 1), (register, 0x108, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x628448 | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x62844c | 71 |
| expr_143 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0xc, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x628450 | 72 |
| expr_145 | ExprNode | None (ram, 0x6283b0, 1), (register, 0x108, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x628458 | 73 |
| expr_147 | ExprNode | (unique, 0x1000010d, 8) (unique, 0x10000036, 8), (const, 0x28, 8) | — | — |
| stmt_148 | StmtNode | load | 0x628458 | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x628458 | 75 |
| expr_151 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000010d, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x628460 | 76 |
| expr_153 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | — | — |
| stmt_154 | StmtNode | branch | 0x628464 | 77 |
| expr_155 | ExprNode | None (ram, 0x628488, 1), (register, 0x108, 1) | — | — |
| stmt_156 | StmtNode | return | 0x628484 | 78 |
| expr_157 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | call | 0x628488 | 79 |
| expr_159 | ExprNode | None (ram, 0x323d00, 8), (register, 0x4000, 8) | — | — |
| stmt_160 | StmtNode | return | 0x628488 | 80 |
| expr_161 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x628488 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x139, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x628360 | (unique, 0x10000036, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000036, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x628370 | (unique, 0x100000fd, 8) = (unique, 0x10000036, 8) + (const, 0x28, 8) | (unique, 0x100000fd, 8) | (unique, 0x10000036, 8), (const, 0x28, 8) | exact |
| 2 | 0x628370 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x628370 | (unique, 0xc200, 8) = cast((unique, 0x100000fd, 8)) | (unique, 0xc200, 8) | (unique, 0x100000fd, 8) | inferred |
| 4 | 0x628374 | (unique, 0x78c00, 4) = (register, 0x4000, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0xffffffff, 4) | exact |
| 5 | 0x628378 | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | exact |
| 6 | 0x62837c | (unique, 0x78c00, 4) = (register, 0x4008, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4008, 4), (const, 0xffffffff, 4) | exact |
| 7 | 0x628380 | (unique, 0x22f00, 4) = (register, 0x4008, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4008, 4), (const, 0x1, 4) | exact |
| 8 | 0x62838c | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 9 | 0x628394 | (register, 0x40c8, 8) = int_sext((unique, 0x22f00, 4)) | (register, 0x40c8, 8) | (unique, 0x22f00, 4) | inferred |
| 10 | 0x628398 | (register, 0x40d0, 8) = int_sext((unique, 0x78c00, 4)) | (register, 0x40d0, 8) | (unique, 0x78c00, 4) | inferred |
| 11 | 0x62839c | (register, 0x4048, 8) = int_sext((unique, 0x22f00, 4)) | (register, 0x4048, 8) | (unique, 0x22f00, 4) | inferred |
| 12 | 0x6283a0 | (register, 0x40e0, 8) = int_sext((unique, 0x78c00, 4)) | (register, 0x40e0, 8) | (unique, 0x78c00, 4) | inferred |
| 13 | 0x6283b0 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 14 | 0x6283b0 | (stack, 0xffffffffffffff98, 8) = phi((register, 0x4060, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4060, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 15 | 0x6283b8 | (unique, 0x5600, 1) = int_sless((register, 0x40b8, 8), (register, 0x40e0, 8)) | (unique, 0x5600, 1) | (register, 0x40b8, 8), (register, 0x40e0, 8) | inferred |
| 16 | 0x6283bc | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 17 | 0x6283c4 | (unique, 0x5a00, 1) = int_sless((register, 0x4048, 8), (register, 0x40b8, 8)) | (unique, 0x5a00, 1) | (register, 0x4048, 8), (register, 0x40b8, 8) | inferred |
| 18 | 0x6283c8 | (unique, 0x1000008e, 1) = bool_or((unique, 0x5600, 1), (unique, 0x5a00, 1)) | (unique, 0x1000008e, 1) | (unique, 0x5600, 1), (unique, 0x5a00, 1) | inferred |
| 19 | 0x6283cc | (unique, 0x100000f5, 8) = copy((register, 0x40b8, 8)) | (unique, 0x100000f5, 8) | (register, 0x40b8, 8) | inferred |
| 20 | 0x6283d0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 21 | 0x6283d0 | (register, 0x40a8, 8) = phi((unique, 0x100000f5, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (unique, 0x100000f5, 8), (unique, 0x23700, 8) | inferred |
| 22 | 0x6283d0 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 23 | 0x6283d0 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 24 | 0x6283d0 | (unique, 0x100000a5, 8) = ptrsub((const, 0x0, 8), (const, 0xd21090, 8)) | (unique, 0x100000a5, 8) | (const, 0x0, 8), (const, 0xd21090, 8) | inferred |
| 25 | 0x6283d0 | (unique, 0xe300, 8) = ptradd((unique, 0x100000a5, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000a5, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 26 | 0x6283d8 | (unique, 0x5600, 1) = int_sless((register, 0x40b0, 8), (register, 0x40d0, 8)) | (unique, 0x5600, 1) | (register, 0x40b0, 8), (register, 0x40d0, 8) | inferred |
| 27 | 0x6283e0 | (unique, 0x2800, 1) = int_sless((register, 0x40c8, 8), (register, 0x40b0, 8)) | (unique, 0x2800, 1) | (register, 0x40c8, 8), (register, 0x40b0, 8) | inferred |
| 28 | 0x6283e0 | if ((unique, 0x2800, 1)) goto (ram, 0x62842c, 1) |  | (ram, 0x62842c, 1), (unique, 0x2800, 1) | inferred |
| 29 | 0x6283e4 | (unique, 0x1000008f, 1) = bool_or((unique, 0x1000008e, 1), (unique, 0x5600, 1)) | (unique, 0x1000008f, 1) | (unique, 0x1000008e, 1), (unique, 0x5600, 1) | inferred |
| 30 | 0x6283e8 | if ((unique, 0x1000008f, 1)) goto (ram, 0x62842c, 1) |  | (ram, 0x62842c, 1), (unique, 0x1000008f, 1) | inferred |
| 31 | 0x6283ec | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6283ec | if ((unique, 0x31400, 1)) goto (ram, 0x628438, 1) |  | (ram, 0x628438, 1), (unique, 0x31400, 1) | inferred |
| 33 | 0x6283f4 | (register, 0x4000, 8) = (ram, 0x31f860, 8)((unique, 0x10000095, 8)) | (register, 0x4000, 8) | (ram, 0x31f860, 8), (unique, 0x10000095, 8) | inferred |
| 34 | 0x6283f4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xa2, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xa2, 4) | inferred |
| 35 | 0x6283f4 | (unique, 0x10000095, 8) = copy((const, 0x83adb8, 8)) | (unique, 0x10000095, 8) | (const, 0x83adb8, 8) | inferred |
| 36 | 0x6283f8 | (ram, 0x325820, 8)((register, 0x4000, 8)) |  | (ram, 0x325820, 8), (register, 0x4000, 8) | inferred |
| 37 | 0x6283f8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xa4, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xa4, 4) | inferred |
| 38 | 0x6283fc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 39 | 0x62840c | (ram, 0x31f2d0, 8)((unique, 0x23700, 8), (const, 0x20, 8), (unique, 0x1000009d, 8), (unique, 0x1000006e, 4)) |  | (ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x20, 8), (unique... | inferred |
| 40 | 0x62840c | (unique, 0x1000006e, 4) = subpiece((register, 0x40a8, 8), (const, 0x0, 4)) | (unique, 0x1000006e, 4) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 41 | 0x62840c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xb0, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xb0, 4) | inferred |
| 42 | 0x62840c | (unique, 0x1000009d, 8) = copy((const, 0x854a93, 8)) | (unique, 0x1000009d, 8) | (const, 0x854a93, 8) | inferred |
| 43 | 0x628410 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 44 | 0x628414 | (register, 0x4000, 8) = (ram, 0x32ce30, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32ce30, 8), (unique, 0x23700, 8) | inferred |
| 45 | 0x628414 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xb9, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xb9, 4) | inferred |
| 46 | 0x628418 | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 47 | 0x628418 | (unique, 0x100000ad, 8) = ptrsub((const, 0x0, 8), (const, 0xd21090, 8)) | (unique, 0x100000ad, 8) | (const, 0x0, 8), (const, 0xd21090, 8) | inferred |
| 48 | 0x628418 | (unique, 0xe300, 8) = ptradd((unique, 0x100000ad, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000ad, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 49 | 0x62841c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 50 | 0x62841c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 51 | 0x628420 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 52 | 0x628424 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 53 | 0x628424 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 54 | 0x628428 | branch((ram, 0x628438, 1)) |  | (ram, 0x628438, 1) | inferred |
| 55 | 0x62842c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x62842c | if ((unique, 0x31600, 1)) goto (ram, 0x628438, 1) |  | (ram, 0x628438, 1), (unique, 0x31600, 1) | inferred |
| 57 | 0x628430 | (register, 0x4000, 4) = (ram, 0x328c80, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x328c80, 8), (register, 0x4000, 8) | inferred |
| 58 | 0x628430 | (unique, 0x10000105, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000105, 8) | (register, 0x4000, 4) | inferred |
| 59 | 0x628430 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x13f, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x13f, 4) | inferred |
| 60 | 0x628430 | (register, 0x4000, 8) = cast((unique, 0x10000105, 8)) | (register, 0x4000, 8) | (unique, 0x10000105, 8) | inferred |
| 61 | 0x628434 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 62 | 0x628434 | (unique, 0x100000b5, 8) = ptrsub((const, 0x0, 8), (const, 0xd21090, 8)) | (unique, 0x100000b5, 8) | (const, 0x0, 8), (const, 0xd21090, 8) | inferred |
| 63 | 0x628434 | (unique, 0xe300, 8) = ptradd((unique, 0x100000b5, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000b5, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 64 | 0x628438 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 65 | 0x628438 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 66 | 0x628438 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 67 | 0x62843c | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0xc, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xc, 8) | inferred |
| 68 | 0x628440 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0xc, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0xc, 8) | exact |
| 69 | 0x628444 | if ((register, 0x108, 1)) goto (ram, 0x6283d0, 1) |  | (ram, 0x6283d0, 1), (register, 0x108, 1) | inferred |
| 70 | 0x628448 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 71 | 0x62844c | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0xc, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xc, 8) | inferred |
| 72 | 0x628450 | if ((register, 0x108, 1)) goto (ram, 0x6283b0, 1) |  | (ram, 0x6283b0, 1), (register, 0x108, 1) | inferred |
| 73 | 0x628458 | (unique, 0x1000010d, 8) = (unique, 0x10000036, 8) + (const, 0x28, 8) | (unique, 0x1000010d, 8) | (unique, 0x10000036, 8), (const, 0x28, 8) | exact |
| 74 | 0x628458 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 75 | 0x628458 | (unique, 0xc200, 8) = cast((unique, 0x1000010d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000010d, 8) | inferred |
| 76 | 0x628460 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 77 | 0x628464 | if ((register, 0x108, 1)) goto (ram, 0x628488, 1) |  | (ram, 0x628488, 1), (register, 0x108, 1) | inferred |
| 78 | 0x628484 | return  |  | (const, 0x0, 8) | inferred |
| 79 | 0x628488 | (ram, 0x323d00, 8)((register, 0x4000, 8)) |  | (ram, 0x323d00, 8), (register, 0x4000, 8) | inferred |
| 80 | 0x628488 | return  |  | (const, 0x1, 4) | inferred |
| 81 | 0x628488 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x139, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x139, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -152 | local_98 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x628340\n0x6283ac"]
    BB1["Block 1\n0x6283b0\n0x6283cc"]
    BB2["Block 2\n0x6283d0\n0x6283e0"]
    BB3["Block 3\n0x6283e4\n0x6283e8"]
    BB4["Block 4\n0x62842c\n0x62842c"]
    BB5["Block 5\n0x628430\n0x628434"]
    BB6["Block 6\n0x6283ec\n0x6283ec"]
    BB7["Block 7\n0x6283f0\n0x628428"]
    BB8["Block 8\n0x628438\n0x628444"]
    BB9["Block 9\n0x628448\n0x628450"]
    BB10["Block 10\n0x628454\n0x628464"]
    BB11["Block 11\n0x628488\n0x628488"]
    BB12["Block 12\n0x628468\n0x628484"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB2
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB1
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x628340 | 0x6283ac | 0 | 1 |
| 1 | 0x6283b0 | 0x6283cc | 2 | 1 |
| 2 | 0x6283d0 | 0x6283e0 | 2 | 2 |
| 3 | 0x6283e4 | 0x6283e8 | 1 | 2 |
| 4 | 0x62842c | 0x62842c | 2 | 2 |
| 5 | 0x628430 | 0x628434 | 1 | 1 |
| 6 | 0x6283ec | 0x6283ec | 1 | 2 |
| 7 | 0x6283f0 | 0x628428 | 1 | 1 |
| 8 | 0x628438 | 0x628444 | 4 | 2 |
| 9 | 0x628448 | 0x628450 | 1 | 2 |
| 10 | 0x628454 | 0x628464 | 1 | 2 |
| 11 | 0x628488 | 0x628488 | 1 | 0 |
| 12 | 0x628468 | 0x628484 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x628340\n0x6283af"]
    BB1["Block 1\n0x6283b0\n0x6283cf"]
    BB2["Block 2\n0x6283d0\n0x6283e3"]
    BB3["Block 3\n0x6283e4\n0x6283eb"]
    BB4["Block 4\n0x6283ec\n0x6283ef"]
    BB5["Block 5\n0x6283f0\n0x62840b"]
    BB6["Block 6\n0x62840c\n0x62842b"]
    BB7["Block 7\n0x62842c\n0x62842f"]
    BB8["Block 8\n0x628430\n0x628437"]
    BB9["Block 9\n0x628438\n0x628447"]
    BB10["Block 10\n0x628448\n0x628453"]
    BB11["Block 11\n0x628454\n0x628467"]
    BB12["Block 12\n0x628468\n0x628487"]
    BB13["Block 13\n0x628488\n0x62848b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB9
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB2
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB1
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x628340 | 0x6283af | 28 |
| 1 | 0x6283b0 | 0x6283cf | 8 |
| 2 | 0x6283d0 | 0x6283e3 | 5 |
| 3 | 0x6283e4 | 0x6283eb | 2 |
| 4 | 0x6283ec | 0x6283ef | 1 |
| 5 | 0x6283f0 | 0x62840b | 7 |
| 6 | 0x62840c | 0x62842b | 8 |
| 7 | 0x62842c | 0x62842f | 1 |
| 8 | 0x628430 | 0x628437 | 2 |
| 9 | 0x628438 | 0x628447 | 4 |
| 10 | 0x628448 | 0x628453 | 3 |
| 11 | 0x628454 | 0x628467 | 5 |
| 12 | 0x628468 | 0x628487 | 8 |
| 13 | 0x628488 | 0x62848b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 3 | 6 |
| 6 | 7 |
| 2 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | y | typedef int32 sdword |
| parameter | x | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x31f860, 8) |
| call_arg | callee: (ram, 0x325820, 8) |
| call_arg | callee: (ram, 0x31f2d0, 8) |
| call_arg | callee: (ram, 0x32ce30, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    StreamRadarSections["StreamRadarSections"]
    DrawRadarMap_caller["DrawRadarMap"]
    DrawRadarMap_caller --> StreamRadarSections
    StreamRadarSections_caller["StreamRadarSections"]
    StreamRadarSections_caller --> StreamRadarSections
    None_callee[""]
    StreamRadarSections -->|"call"| None_callee
    GetDatabase_callee["GetDatabase"]
    StreamRadarSections -->|"call"| GetDatabase_callee
    Register_callee["Register"]
    StreamRadarSections -->|"call"| Register_callee
    snprintf_callee["snprintf"]
    StreamRadarSections -->|"call"| snprintf_callee
    GetTexture_callee["GetTexture"]
    StreamRadarSections -->|"call"| GetTexture_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    StreamRadarSections -->|"call"| RwTextureDestroy_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    StreamRadarSections -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawRadarMap` | `CRadar` | `0x6239c8` |
| `StreamRadarSections` | `CRadar` | `0x62975c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x628360` | No | No |  |
| `GetDatabase` | `TextureDatabaseRuntime` | `0x31f860` | `0x6283f4` | No | Yes | GetDatabase |
| `Register` | `TextureDatabaseRuntime` | `0x325820` | `0x6283f8` | No | Yes | Register |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x62840c` | No | Yes | snprintf |
| `GetTexture` | `TextureDatabaseRuntime` | `0x32ce30` | `0x628414` | No | Yes | GetTexture |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x628430` | No | Yes | RwTextureDestroy |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x628488` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a530` | — | — | INDIRECTION | No | Yes |
| `0x8d7c50` | — | — | DATA | No | Yes |
| `0x623a74` | CRadar::DrawRadarMap | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6297a4` | CRadar::StreamRadarSections | CRadar | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CRadar`

```mermaid
classDiagram
    class CRadar {
        undefined ?
        RequestMapSection()
        Save()
        DrawBlips()
        ChangeBlipDisplay()
        Load()
    }
    note "No inheritance relations found"
```

