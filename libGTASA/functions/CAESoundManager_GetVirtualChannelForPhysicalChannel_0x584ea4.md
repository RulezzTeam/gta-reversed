# Function: `GetVirtualChannelForPhysicalChannel`

> **Qualified Name:** `CAESoundManager::GetVirtualChannelForPhysicalChannel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x584ea4` |
| **Signature** | `tSoundReference GetVirtualChannelForPhysicalChannel(CAESoundManager * this, tSoundReference PhysicalChannel)` |
| **Return Type** | `typedef tSoundReference short` |
| **Namespace** | `CAESoundManager` |
| **Class** | `CAESoundManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x584ea4` .. `0x584ef3` |

## Function Metadata

**Comment:**

AESoundManager.cpp:1910
DWARF DIE: 8f6e9b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: tSoundReference GetVirtualChannelForPhysicalChannel(CAESoundManager * this, tSoundReference PhysicalChannel)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x584ea4
 * Qualified namespace: CAESoundManager
 * Class / struct (namespace): CAESoundManager
 * Signature: tSoundReference GetVirtualChannelForPhysicalChannel(CAESoundManager * this, tSoundReference PhysicalChannel)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef tSoundReference short | typedef tSoundReference short
 * TYPE: CAESoundManager * | CAESoundManager
 * TYPE: uint | uint
 */

/* AESoundManager.cpp:1910
   DWARF DIE: 8f6e9b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: tSoundReference GetVirtualChannelForPhysicalChannel(CAESoundManager *
   this, tSoundReference PhysicalChannel) */

tSoundReference __thiscall
CAESoundManager::GetVirtualChannelForPhysicalChannel
          (CAESoundManager *this,tSoundReference PhysicalChannel)

{
  uint uVar1;
  
  uVar1 = (uint)(ushort)PhysicalChannel - (uint)(ushort)this->m_AudioHardwareHandle;
  if ((int)(uVar1 * 0x10000) < -0xffff) {
    return -1;
  }
  if ((int)(uVar1 * 0x10000) >> 0x10 < (int)(uint)this->m_AllocatedPhysicalChannels) {
    return *(tSoundReference *)
            ((long)&this->m_PhysicallyPlayingSoundList->m_SoundReference +
            (-((ulong)(uVar1 >> 0xf) & 1) & 0xfffffffffffe0000 | ((ulong)uVar1 & 0xffff) << 1));
  }
  return -1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x584ea4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x584ea4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x584eb0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | Integer subtraction |
| 3 | `0x584eb0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x584eb0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x10000055, 2)` | Zero-extend integer to a larger bit-width |
| 5 | `0x584eb0` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x10000057, 2)` | Zero-extend integer to a larger bit-width |
| 6 | `0x584eb0` | **CAST** | `(unique, 0x10000055, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 7 | `0x584eb0` | **CAST** | `(unique, 0x10000057, 2)` | `(register, 0x4008, 2)` | Type cast without changing bit representation |
| 8 | `0x584eb4` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x79a00, 4), (const, 0x10000, 4)` | Integer multiplication |
| 9 | `0x584ebc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000059, 4), (const, 0xffff0001, 4)` | Signed integer less-than (<) |
| 10 | `0x584ebc` | **CBRANCH** | `` | `(ram, 0x584ee4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 11 | `0x584ebc` | **CAST** | `(unique, 0x10000059, 4)` | `(unique, 0x4fd00, 4)` | Type cast without changing bit representation |
| 12 | `0x584ec0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000035, 8)` | Load value from memory address |
| 13 | `0x584ec0` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x584ec4` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x1000005d, 4), (const, 0x10, 4)` | Signed (arithmetic) right bit shift |
| 15 | `0x584ec4` | **CAST** | `(unique, 0x1000005d, 4)` | `(unique, 0x4fd00, 4)` | Type cast without changing bit representation |
| 16 | `0x584ec8` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 17 | `0x584ecc` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x26500, 4), (unique, 0x10000061, 4)` | Signed integer less-than (<) |
| 18 | `0x584ecc` | **CBRANCH** | `` | `(ram, 0x584eec, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 19 | `0x584ecc` | **CAST** | `(unique, 0x10000061, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 20 | `0x584ed4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 21 | `0x584ed4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9608, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x584ed8` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(unique, 0x10000024, 8), (const, 0x1, 8)` | Left bit shift |
| 23 | `0x584ed8` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x10000018, 4)` | Zero-extend integer to a larger bit-width |
| 24 | `0x584ed8` | **INT_AND** | `(unique, 0x67700, 8)` | `(unique, 0x67600, 8), (const, 0x1, 8)` | Bitwise AND |
| 25 | `0x584ed8` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67700, 8)` | Two's complement negation (unary minus) |
| 26 | `0x584ed8` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffffffffe0000, 8)` | Bitwise AND |
| 27 | `0x584ed8` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 28 | `0x584ed8` | **INT_RIGHT** | `(unique, 0x10000018, 4)` | `(unique, 0x79a00, 4), (const, 0xf, 8)` | Unsigned (logical) right bit shift |
| 29 | `0x584ed8` | **INT_AND** | `(unique, 0x10000024, 8)` | `(register, 0x4040, 8), (const, 0xffff, 8)` | Bitwise AND |
| 30 | `0x584edc` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 31 | `0x584edc` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x584edc` | **INT_ADD** | `(unique, 0x1000006d, 8)` | `(unique, 0x10000065, 8), (register, 0x4040, 8)` | Integer addition |
| 33 | `0x584edc` | **CAST** | `(unique, 0x10000065, 8)` | `(unique, 0x10000045, 8)` | Type cast without changing bit representation |
| 34 | `0x584edc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000006d, 8)` | Type cast without changing bit representation |
| 35 | `0x584ee0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 36 | `0x584ee0` | **COPY** | `(register, 0x4000, 2)` | `(unique, 0x4a900, 2)` | Direct copy/assignment of a value |
| 37 | `0x584ee8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 38 | `0x584ee8` | **COPY** | `(register, 0x4000, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 39 | `0x584ef0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 40 | `0x584ef0` | **COPY** | `(register, 0x4000, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_MULT | Integer multiplication |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_LEFT | Left bit shift |
| INT_AND | Bitwise AND |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_ADD | Integer addition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| PhysicalChannel | (register, 0x4008, 2) | ? | — | 121 | 121 | 0 |
| this | (register, 0x4000, 8) | ? | — | 115 | 117 | 2 |
| uVar1 | (unique, 0x79a00, 4) | ? | — | 8 | 108 | 100 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| PhysicalChannel | typedef tSoundReference short | 1 |
| this | CAESoundManager * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 8

## Decompiler AST

Nodes: 88 | Edges: 87

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x584ea4 | — |
| block_1 | BlockNode | B1 | 0x584ee4 | — |
| block_2 | BlockNode | B2 | 0x584ec0 | — |
| block_3 | BlockNode | B3 | 0x584eec | — |
| block_4 | BlockNode | B4 | 0x584ed0 | — |
| stmt_0 | StmtNode | load | 0x584ea4 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x584ea4 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x584eb0 | 2 |
| expr_5 | ExprNode | (unique, 0x79a00, 4) (register, 0x4048, 4), (register, 0x4040, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x584eb0 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x79a00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x584eb0 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 4) (unique, 0x10000055, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x584eb0 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 4) (unique, 0x10000057, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x584eb0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000055, 2) (unique, 0x4a500, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x584eb0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000057, 2) (register, 0x4008, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x584eb4 | 8 |
| expr_17 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x79a00, 4), (const, 0x10000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x584ebc | 9 |
| expr_19 | ExprNode | (unique, 0x2400, 1) (unique, 0x10000059, 4), (const, 0xffff0001, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x584ebc | 10 |
| expr_21 | ExprNode | None (ram, 0x584ee4, 1), (unique, 0x2400, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x584ebc | 11 |
| expr_23 | ExprNode | (unique, 0x10000059, 4) (unique, 0x4fd00, 4) | — | — |
| stmt_24 | StmtNode | load | 0x584ec0 | 12 |
| expr_25 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000035, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x584ec0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000035, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x584ec4 | 14 |
| expr_29 | ExprNode | (unique, 0x26500, 4) (unique, 0x1000005d, 4), (const, 0x10, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x584ec4 | 15 |
| expr_31 | ExprNode | (unique, 0x1000005d, 4) (unique, 0x4fd00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x584ec8 | 16 |
| expr_33 | ExprNode | (register, 0x4050, 4) (unique, 0x4a500, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x584ecc | 17 |
| expr_35 | ExprNode | (unique, 0x2200, 1) (unique, 0x26500, 4), (unique, 0x10000061, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x584ecc | 18 |
| expr_37 | ExprNode | None (ram, 0x584eec, 1), (unique, 0x2200, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x584ecc | 19 |
| expr_39 | ExprNode | (unique, 0x10000061, 4) (register, 0x4050, 4) | — | — |
| stmt_40 | StmtNode | load | 0x584ed4 | 20 |
| expr_41 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x584ed4 | 21 |
| expr_43 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9608, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x584ed8 | 22 |
| expr_45 | ExprNode | (unique, 0x67500, 8) (unique, 0x10000024, 8), (const, 0x1, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x584ed8 | 23 |
| expr_47 | ExprNode | (unique, 0x67600, 8) (unique, 0x10000018, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x584ed8 | 24 |
| expr_49 | ExprNode | (unique, 0x67700, 8) (unique, 0x67600, 8), (const, 0x1, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x584ed8 | 25 |
| expr_51 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67700, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x584ed8 | 26 |
| expr_53 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffffffffe0000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x584ed8 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x584ed8 | 28 |
| expr_57 | ExprNode | (unique, 0x10000018, 4) (unique, 0x79a00, 4), (const, 0xf, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x584ed8 | 29 |
| expr_59 | ExprNode | (unique, 0x10000024, 8) (register, 0x4040, 8), (const, 0xffff, 8) | — | — |
| stmt_60 | StmtNode | load | 0x584edc | 30 |
| expr_61 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x584edc | 31 |
| expr_63 | ExprNode | (unique, 0x10000045, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x584edc | 32 |
| expr_65 | ExprNode | (unique, 0x1000006d, 8) (unique, 0x10000065, 8), (register, 0x4040, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x584edc | 33 |
| expr_67 | ExprNode | (unique, 0x10000065, 8) (unique, 0x10000045, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x584edc | 34 |
| expr_69 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000006d, 8) | — | — |
| stmt_70 | StmtNode | return | 0x584ee0 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_72 | StmtNode | assignment | 0x584ee0 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 2) (unique, 0x4a900, 2) | — | — |
| stmt_74 | StmtNode | return | 0x584ee8 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_76 | StmtNode | assignment | 0x584ee8 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 2) (const, 0xffff, 2) | — | — |
| stmt_78 | StmtNode | return | 0x584ef0 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_80 | StmtNode | assignment | 0x584ef0 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 2) (const, 0xffff, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x584ea4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x584ea4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 2 | 0x584eb0 | (unique, 0x79a00, 4) = (register, 0x4048, 4) - (register, 0x4040, 4) | (unique, 0x79a00, 4) | (register, 0x4048, 4), (register, 0x4040, 4) | exact |
| 3 | 0x584eb0 | (register, 0x4040, 8) = int_zext((unique, 0x79a00, 4)) | (register, 0x4040, 8) | (unique, 0x79a00, 4) | inferred |
| 4 | 0x584eb0 | (register, 0x4040, 4) = int_zext((unique, 0x10000055, 2)) | (register, 0x4040, 4) | (unique, 0x10000055, 2) | inferred |
| 5 | 0x584eb0 | (register, 0x4048, 4) = int_zext((unique, 0x10000057, 2)) | (register, 0x4048, 4) | (unique, 0x10000057, 2) | inferred |
| 6 | 0x584eb0 | (unique, 0x10000055, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x10000055, 2) | (unique, 0x4a500, 2) | inferred |
| 7 | 0x584eb0 | (unique, 0x10000057, 2) = cast((register, 0x4008, 2)) | (unique, 0x10000057, 2) | (register, 0x4008, 2) | inferred |
| 8 | 0x584eb4 | (unique, 0x4fd00, 4) = int_mult((unique, 0x79a00, 4), (const, 0x10000, 4)) | (unique, 0x4fd00, 4) | (unique, 0x79a00, 4), (const, 0x10000, 4) | inferred |
| 9 | 0x584ebc | (unique, 0x2400, 1) = int_sless((unique, 0x10000059, 4), (const, 0xffff0001, 4)) | (unique, 0x2400, 1) | (unique, 0x10000059, 4), (const, 0xffff0001, 4) | inferred |
| 10 | 0x584ebc | if ((unique, 0x2400, 1)) goto (ram, 0x584ee4, 1) |  | (ram, 0x584ee4, 1), (unique, 0x2400, 1) | inferred |
| 11 | 0x584ebc | (unique, 0x10000059, 4) = cast((unique, 0x4fd00, 4)) | (unique, 0x10000059, 4) | (unique, 0x4fd00, 4) | inferred |
| 12 | 0x584ec0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000035, 8) | exact |
| 13 | 0x584ec0 | (unique, 0x10000035, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000035, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x584ec4 | (unique, 0x26500, 4) = int_sright((unique, 0x1000005d, 4), (const, 0x10, 4)) | (unique, 0x26500, 4) | (unique, 0x1000005d, 4), (const, 0x10, 4) | inferred |
| 15 | 0x584ec4 | (unique, 0x1000005d, 4) = cast((unique, 0x4fd00, 4)) | (unique, 0x1000005d, 4) | (unique, 0x4fd00, 4) | inferred |
| 16 | 0x584ec8 | (register, 0x4050, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4050, 4) | (unique, 0x4a500, 2) | inferred |
| 17 | 0x584ecc | (unique, 0x2200, 1) = int_sless((unique, 0x26500, 4), (unique, 0x10000061, 4)) | (unique, 0x2200, 1) | (unique, 0x26500, 4), (unique, 0x10000061, 4) | inferred |
| 18 | 0x584ecc | if ((unique, 0x2200, 1)) goto (ram, 0x584eec, 1) |  | (ram, 0x584eec, 1), (unique, 0x2200, 1) | inferred |
| 19 | 0x584ecc | (unique, 0x10000061, 4) = cast((register, 0x4050, 4)) | (unique, 0x10000061, 4) | (register, 0x4050, 4) | inferred |
| 20 | 0x584ed4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 21 | 0x584ed4 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9608, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9608, 8) | inferred |
| 22 | 0x584ed8 | (unique, 0x67500, 8) = int_left((unique, 0x10000024, 8), (const, 0x1, 8)) | (unique, 0x67500, 8) | (unique, 0x10000024, 8), (const, 0x1, 8) | inferred |
| 23 | 0x584ed8 | (unique, 0x67600, 8) = int_zext((unique, 0x10000018, 4)) | (unique, 0x67600, 8) | (unique, 0x10000018, 4) | inferred |
| 24 | 0x584ed8 | (unique, 0x67700, 8) = int_and((unique, 0x67600, 8), (const, 0x1, 8)) | (unique, 0x67700, 8) | (unique, 0x67600, 8), (const, 0x1, 8) | inferred |
| 25 | 0x584ed8 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67700, 8)) | (unique, 0x67a00, 8) | (unique, 0x67700, 8) | inferred |
| 26 | 0x584ed8 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffffffffe0000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffffffffe0000, 8) | inferred |
| 27 | 0x584ed8 | (register, 0x4040, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4040, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 28 | 0x584ed8 | (unique, 0x10000018, 4) = int_right((unique, 0x79a00, 4), (const, 0xf, 8)) | (unique, 0x10000018, 4) | (unique, 0x79a00, 4), (const, 0xf, 8) | inferred |
| 29 | 0x584ed8 | (unique, 0x10000024, 8) = int_and((register, 0x4040, 8), (const, 0xffff, 8)) | (unique, 0x10000024, 8) | (register, 0x4040, 8), (const, 0xffff, 8) | inferred |
| 30 | 0x584edc | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 31 | 0x584edc | (unique, 0x10000045, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000045, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 32 | 0x584edc | (unique, 0x1000006d, 8) = (unique, 0x10000065, 8) + (register, 0x4040, 8) | (unique, 0x1000006d, 8) | (unique, 0x10000065, 8), (register, 0x4040, 8) | exact |
| 33 | 0x584edc | (unique, 0x10000065, 8) = cast((unique, 0x10000045, 8)) | (unique, 0x10000065, 8) | (unique, 0x10000045, 8) | inferred |
| 34 | 0x584edc | (unique, 0xe300, 8) = cast((unique, 0x1000006d, 8)) | (unique, 0xe300, 8) | (unique, 0x1000006d, 8) | inferred |
| 35 | 0x584ee0 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 36 | 0x584ee0 | (register, 0x4000, 2) = copy((unique, 0x4a900, 2)) | (register, 0x4000, 2) | (unique, 0x4a900, 2) | inferred |
| 37 | 0x584ee8 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 38 | 0x584ee8 | (register, 0x4000, 2) = copy((const, 0xffff, 2)) | (register, 0x4000, 2) | (const, 0xffff, 2) | inferred |
| 39 | 0x584ef0 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 40 | 0x584ef0 | (register, 0x4000, 2) = copy((const, 0xffff, 2)) | (register, 0x4000, 2) | (const, 0xffff, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x584ea4\n0x584ebc"]
    BB1["Block 1\n0x584ee4\n0x584ee8"]
    BB2["Block 2\n0x584ec0\n0x584ecc"]
    BB3["Block 3\n0x584eec\n0x584ef0"]
    BB4["Block 4\n0x584ed0\n0x584ee0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x584ea4 | 0x584ebc | 0 | 2 |
| 1 | 0x584ee4 | 0x584ee8 | 1 | 0 |
| 2 | 0x584ec0 | 0x584ecc | 1 | 2 |
| 3 | 0x584eec | 0x584ef0 | 1 | 0 |
| 4 | 0x584ed0 | 0x584ee0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x584ea4\n0x584ebf"]
    BB1["Block 1\n0x584ec0\n0x584ecf"]
    BB2["Block 2\n0x584ed0\n0x584ee3"]
    BB3["Block 3\n0x584ee4\n0x584eeb"]
    BB4["Block 4\n0x584eec\n0x584ef3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x584ea4 | 0x584ebf | 7 |
| 1 | 0x584ec0 | 0x584ecf | 4 |
| 2 | 0x584ed0 | 0x584ee3 | 5 |
| 3 | 0x584ee4 | 0x584eeb | 2 |
| 4 | 0x584eec | 0x584ef3 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | PhysicalChannel | typedef tSoundReference short |
| parameter | this | CAESoundManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876dd8` | — | — | INDIRECTION | No | Yes |
| `0x8c93e0` | — | — | DATA | No | Yes |

## Class Context: `CAESoundManager`

```mermaid
classDiagram
    class CAESoundManager {
        UInt16 m_AllocatedPhysicalChannels
        Int16 m_AudioHardwareHandle
        CAESound[300] m_VirtuallyPlayingSoundList
        CAEPhysicallyPlayingSound * m_PhysicallyPlayingSoundList
        Int16 * m_ChannelPosition
        CancelSoundsInBankSlot()
        AreSoundsOfThisEventPlayingForThisEntityAndPhysical()
        Service()
        Terminate()
        CancelSoundsOfThisEventPlayingForThisEntityAndPhysical()
    }
    note "No inheritance relations found"
```

