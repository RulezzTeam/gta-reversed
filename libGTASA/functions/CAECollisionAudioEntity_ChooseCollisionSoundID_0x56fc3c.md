# Function: `ChooseCollisionSoundID`

> **Qualified Name:** `CAECollisionAudioEntity::ChooseCollisionSoundID`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56fc3c` |
| **Signature** | `short ChooseCollisionSoundID(CAECollisionAudioEntity * this, UInt8 Surface)` |
| **Return Type** | `short` |
| **Namespace** | `CAECollisionAudioEntity` |
| **Class** | `CAECollisionAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x56fc3c` .. `0x56fcb7` |

## Function Metadata

**Comment:**

AECollisionAudioEntity.cpp:1089
DWARF DIE: 8846ee
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: short ChooseCollisionSoundID(CAECollisionAudioEntity * this, UInt8 Surface)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56fc3c
 * Qualified namespace: CAECollisionAudioEntity
 * Class / struct (namespace): CAECollisionAudioEntity
 * Signature: short ChooseCollisionSoundID(CAECollisionAudioEntity * this, UInt8 Surface)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetRandomNumberInRange @ 0x31a230 | CAEAudioUtility
 * TYPE: short | short
 * TYPE: int | int
 * TYPE: CAECollisionAudioEntity * | CAECollisionAudioEntity
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 */

/* AECollisionAudioEntity.cpp:1089
   DWARF DIE: 8846ee
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: short ChooseCollisionSoundID(CAECollisionAudioEntity * this, UInt8
   Surface) */

short __thiscall
CAECollisionAudioEntity::ChooseCollisionSoundID(CAECollisionAudioEntity *this,UInt8 Surface)

{
  int Max;
  short sVar1;
  int Min;
  
                    /* Unresolved local var: short SoundID@[???] */
  Min = gCollisionLookup[Surface][0];
  Max = gCollisionLookup[Surface][1];
  if (Min != Max) {
    Min = CAEAudioUtility::GetRandomNumberInRange(Min,Max);
    sVar1 = this->m_CollisionSoundIDHistory[Surface];
    while ((short)Min == sVar1) {
      Min = CAEAudioUtility::GetRandomNumberInRange
                      (gCollisionLookup[Surface][0],gCollisionLookup[Surface][1]);
      sVar1 = this->m_CollisionSoundIDHistory[Surface];
    }
  }
  return (short)Min;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56fc3c` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 1 | `0x56fc3c` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 2 | `0x56fc3c` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0x56fc58` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(const, 0x0, 8), (const, 0x967c4c, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x56fc58` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x1000001d, 8), (register, 0x4008, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x56fc60` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000007d, 8)` | Load value from memory address |
| 6 | `0x56fc60` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(unique, 0x22800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x56fc64` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 8 | `0x56fc64` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(const, 0x0, 8), (const, 0x967c4c, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x56fc64` | **PTRADD** | `(unique, 0x10000065, 8)` | `(unique, 0x10000025, 8), (register, 0x4008, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x56fc64` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(unique, 0x10000065, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x56fc64` | **PTRADD** | `(register, 0x40a0, 8)` | `(unique, 0x1000006d, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x56fc68` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x49300, 4)` | Integer inequality comparison (!=) |
| 13 | `0x56fc6c` | **CBRANCH** | `` | `(ram, 0x56fca4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x56fc78` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a230, 8), (unique, 0x48f00, 4), (unique, 0x49300, 4)` | Direct function call |
| 15 | `0x56fc7c` | **LOAD** | `(unique, 0x4bf00, 2)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 16 | `0x56fc7c` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x56fc7c` | **PTRADD** | `(register, 0x40a8, 8)` | `(unique, 0x10000055, 8), (register, 0x4008, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x56fc80` | **BRANCH** | `` | `(ram, 0x56fc94, 1)` | Unconditional jump to target address |
| 19 | `0x56fc84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000095, 8)` | Load value from memory address |
| 20 | `0x56fc84` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(unique, 0x22800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x56fc88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 22 | `0x56fc8c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a230, 8), (unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Direct function call |
| 23 | `0x56fc90` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 24 | `0x56fc94` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x56fc94` | **MULTIEQUAL** | `(unique, 0x10000016, 2)` | `(unique, 0x4bf00, 2), (unique, 0x4bb00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x56fc98` | **SUBPIECE** | `(unique, 0x7c800, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 27 | `0x56fc9c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7c800, 2), (unique, 0x10000016, 2)` | Integer equality comparison (==) |
| 28 | `0x56fca0` | **CBRANCH** | `` | `(ram, 0x56fc84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x56fca4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x56fcb4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 31 | `0x56fcb4` | **SUBPIECE** | `(register, 0x4000, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| sVar1 | (unique, 0x4bb00, 2) | ? | — | 110 | 238 | 128 |
| sVar1 | (unique, 0x4bf00, 2) | ? | — | 66 | 238 | 172 |
| sVar1 | (unique, 0x10000016, 2) | ? | — | 77 | 238 | 161 |
| Max | (unique, 0x49300, 4) | ? | — | 42 | 64 | 22 |
| this | (register, 0x4000, 8) | ? | — | 272 | 272 | 0 |
| Surface | (register, 0x4008, 1) | ? | — | 281 | 283 | 2 |
| Min | (unique, 0x48f00, 4) | ? | — | 39 | 228 | 189 |
| Min | (register, 0x4000, 4) | ? | — | 133 | 234 | 101 |
| Min | (register, 0x4000, 4) | ? | — | 64 | 234 | 170 |
| Min | (register, 0x4000, 4) | ? | — | 108 | 234 | 126 |
| Min | (register, 0x4040, 4) | ? | — | 174 | 228 | 54 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAECollisionAudioEntity * | 1 |
| Surface | typedef UInt8 uchar | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| sVar1 | (unique, 0x10000016, 2) | 0x56fc94 | INT_EQUAL@0x56fc9c |
| Min | (register, 0x4000, 4) | 0x56fc94 | SUBPIECE@0x56fc98, MULTIEQUAL@0x56fca4 |
| Min | (register, 0x4040, 4) | 0x56fca4 | SUBPIECE@0x56fcb4 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 26

## Decompiler AST

Nodes: 70 | Edges: 69

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56fc3c | — |
| block_1 | BlockNode | B1 | 0x56fc70 | — |
| block_2 | BlockNode | B2 | 0x56fc94 | — |
| block_3 | BlockNode | B3 | 0x56fc84 | — |
| block_4 | BlockNode | B4 | 0x56fca4 | — |
| stmt_0 | StmtNode | assignment | 0x56fc3c | 0 |
| expr_1 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x56fc3c | 1 |
| expr_3 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x56fc3c | 2 |
| expr_5 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x56fc58 | 3 |
| expr_7 | ExprNode | (unique, 0x1000001d, 8) (const, 0x0, 8), (const, 0x967c4c, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x56fc58 | 4 |
| expr_9 | ExprNode | (unique, 0x22800, 8) (unique, 0x1000001d, 8), (register, 0x4008, 8), (const, ... | — | — |
| stmt_10 | StmtNode | load | 0x56fc60 | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000007d, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x56fc60 | 6 |
| expr_13 | ExprNode | (unique, 0x1000007d, 8) (unique, 0x22800, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x56fc64 | 7 |
| expr_15 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x56fc64 | 8 |
| expr_17 | ExprNode | (unique, 0x10000025, 8) (const, 0x0, 8), (const, 0x967c4c, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x56fc64 | 9 |
| expr_19 | ExprNode | (unique, 0x10000065, 8) (unique, 0x10000025, 8), (register, 0x4008, 8), (cons... | — | — |
| stmt_20 | StmtNode | assignment | 0x56fc64 | 10 |
| expr_21 | ExprNode | (unique, 0x1000006d, 8) (unique, 0x10000065, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x56fc64 | 11 |
| expr_23 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000006d, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x56fc68 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (unique, 0x49300, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x56fc6c | 13 |
| expr_27 | ExprNode | None (ram, 0x56fca4, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | call | 0x56fc78 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (ram, 0x31a230, 8), (unique, 0x48f00, 4), (unique, 0x49... | — | — |
| stmt_30 | StmtNode | load | 0x56fc7c | 15 |
| expr_31 | ExprNode | (unique, 0x4bf00, 2) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x56fc7c | 16 |
| expr_33 | ExprNode | (unique, 0x10000055, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x56fc7c | 17 |
| expr_35 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000055, 8), (register, 0x4008, 8), (const,... | — | — |
| stmt_36 | StmtNode | branch | 0x56fc80 | 18 |
| expr_37 | ExprNode | None (ram, 0x56fc94, 1) | — | — |
| stmt_38 | StmtNode | load | 0x56fc84 | 19 |
| expr_39 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000095, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x56fc84 | 20 |
| expr_41 | ExprNode | (unique, 0x10000095, 8) (unique, 0x22800, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | load | 0x56fc88 | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_44 | StmtNode | call | 0x56fc8c | 22 |
| expr_45 | ExprNode | (register, 0x4000, 4) (ram, 0x31a230, 8), (unique, 0x48f00, 4), (unique, 0x48... | — | — |
| stmt_46 | StmtNode | load | 0x56fc90 | 23 |
| expr_47 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x56fc94 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x56fc94 | 25 |
| expr_51 | ExprNode | (unique, 0x10000016, 2) (unique, 0x4bf00, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x56fc98 | 26 |
| expr_53 | ExprNode | (unique, 0x7c800, 2) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x56fc9c | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (unique, 0x7c800, 2), (unique, 0x10000016, 2) | — | — |
| stmt_56 | StmtNode | branch | 0x56fca0 | 28 |
| expr_57 | ExprNode | None (ram, 0x56fc84, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x56fca4 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (register, 0x4000, 4) | — | — |
| stmt_60 | StmtNode | return | 0x56fcb4 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x56fcb4 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 2) (register, 0x4040, 4), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56fc3c | (register, 0x4008, 8) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 8) | (register, 0x4008, 1) | inferred |
| 1 | 0x56fc3c | (register, 0x4008, 8) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 8) | (register, 0x4008, 1) | inferred |
| 2 | 0x56fc3c | (register, 0x4008, 8) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 8) | (register, 0x4008, 1) | inferred |
| 3 | 0x56fc58 | (unique, 0x1000001d, 8) = ptrsub((const, 0x0, 8), (const, 0x967c4c, 8)) | (unique, 0x1000001d, 8) | (const, 0x0, 8), (const, 0x967c4c, 8) | inferred |
| 4 | 0x56fc58 | (unique, 0x22800, 8) = ptradd((unique, 0x1000001d, 8), (register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x22800, 8) | (unique, 0x1000001d, 8), (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 5 | 0x56fc60 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000007d, 8) | exact |
| 6 | 0x56fc60 | (unique, 0x1000007d, 8) = ptrsub((unique, 0x22800, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (unique, 0x22800, 8), (const, 0x0, 8) | inferred |
| 7 | 0x56fc64 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 8 | 0x56fc64 | (unique, 0x10000025, 8) = ptrsub((const, 0x0, 8), (const, 0x967c4c, 8)) | (unique, 0x10000025, 8) | (const, 0x0, 8), (const, 0x967c4c, 8) | inferred |
| 9 | 0x56fc64 | (unique, 0x10000065, 8) = ptradd((unique, 0x10000025, 8), (register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000065, 8) | (unique, 0x10000025, 8), (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 10 | 0x56fc64 | (unique, 0x1000006d, 8) = ptrsub((unique, 0x10000065, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (unique, 0x10000065, 8), (const, 0x0, 8) | inferred |
| 11 | 0x56fc64 | (register, 0x40a0, 8) = ptradd((unique, 0x1000006d, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x40a0, 8) | (unique, 0x1000006d, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 12 | 0x56fc68 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (unique, 0x49300, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x49300, 4) | inferred |
| 13 | 0x56fc6c | if ((register, 0x108, 1)) goto (ram, 0x56fca4, 1) |  | (ram, 0x56fca4, 1), (register, 0x108, 1) | inferred |
| 14 | 0x56fc78 | (register, 0x4000, 4) = (ram, 0x31a230, 8)((unique, 0x48f00, 4), (unique, 0x49300, 4)) | (register, 0x4000, 4) | (ram, 0x31a230, 8), (unique, 0x48f00, 4), (unique, 0x49300, 4) | inferred |
| 15 | 0x56fc7c | (unique, 0x4bf00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bf00, 2) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 16 | 0x56fc7c | (unique, 0x10000055, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x10000055, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 17 | 0x56fc7c | (register, 0x40a8, 8) = ptradd((unique, 0x10000055, 8), (register, 0x4008, 8), (const, 0x2, 8)) | (register, 0x40a8, 8) | (unique, 0x10000055, 8), (register, 0x4008, 8), (const, 0x2, 8) | inferred |
| 18 | 0x56fc80 | branch((ram, 0x56fc94, 1)) |  | (ram, 0x56fc94, 1) | inferred |
| 19 | 0x56fc84 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000095, 8) | exact |
| 20 | 0x56fc84 | (unique, 0x10000095, 8) = ptrsub((unique, 0x22800, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (unique, 0x22800, 8), (const, 0x0, 8) | inferred |
| 21 | 0x56fc88 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 22 | 0x56fc8c | (register, 0x4000, 4) = (ram, 0x31a230, 8)((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4000, 4) | (ram, 0x31a230, 8), (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 23 | 0x56fc90 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 24 | 0x56fc94 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 25 | 0x56fc94 | (unique, 0x10000016, 2) = phi((unique, 0x4bf00, 2), (unique, 0x4bb00, 2)) | (unique, 0x10000016, 2) | (unique, 0x4bf00, 2), (unique, 0x4bb00, 2) | inferred |
| 26 | 0x56fc98 | (unique, 0x7c800, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x7c800, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 27 | 0x56fc9c | (register, 0x108, 1) = int_equal((unique, 0x7c800, 2), (unique, 0x10000016, 2)) | (register, 0x108, 1) | (unique, 0x7c800, 2), (unique, 0x10000016, 2) | inferred |
| 28 | 0x56fca0 | if ((register, 0x108, 1)) goto (ram, 0x56fc84, 1) |  | (ram, 0x56fc84, 1), (register, 0x108, 1) | inferred |
| 29 | 0x56fca4 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (register, 0x4000, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (register, 0x4000, 4) | inferred |
| 30 | 0x56fcb4 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 31 | 0x56fcb4 | (register, 0x4000, 2) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (register, 0x4000, 2) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x56fc3c\n0x56fc6c"]
    BB1["Block 1\n0x56fc70\n0x56fc80"]
    BB2["Block 2\n0x56fc94\n0x56fca0"]
    BB3["Block 3\n0x56fc84\n0x56fc90"]
    BB4["Block 4\n0x56fca4\n0x56fcb4"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56fc3c | 0x56fc6c | 0 | 2 |
| 1 | 0x56fc70 | 0x56fc80 | 1 | 1 |
| 2 | 0x56fc94 | 0x56fca0 | 2 | 2 |
| 3 | 0x56fc84 | 0x56fc90 | 1 | 1 |
| 4 | 0x56fca4 | 0x56fcb4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x56fc3c\n0x56fc6f"]
    BB1["Block 1\n0x56fc70\n0x56fc83"]
    BB2["Block 2\n0x56fc84\n0x56fc93"]
    BB3["Block 3\n0x56fc94\n0x56fca3"]
    BB4["Block 4\n0x56fca4\n0x56fcb7"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56fc3c | 0x56fc6f | 13 |
| 1 | 0x56fc70 | 0x56fc83 | 5 |
| 2 | 0x56fc84 | 0x56fc93 | 4 |
| 3 | 0x56fc94 | 0x56fca3 | 4 |
| 4 | 0x56fca4 | 0x56fcb7 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAECollisionAudioEntity * |
| parameter | Surface | typedef UInt8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a230, 8) |
| call_arg | callee: (ram, 0x31a230, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ChooseCollisionSoundID["ChooseCollisionSoundID"]
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    ChooseCollisionSoundID -->|"call"| GetRandomNumberInRange_callee
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    ChooseCollisionSoundID -->|"call"| GetRandomNumberInRange_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x31a230` | `0x56fc78` | No | Yes | GetRandomNumberInRange |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x31a230` | `0x56fc8c` | No | Yes | GetRandomNumberInRange |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876570` | — | — | INDIRECTION | No | Yes |
| `0x8c7278` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CAECollisionAudioEntity::ChooseCollisionSoundID | CAECollisionAudioEntity | WRITE | Yes | Yes |

## Class Context: `CAECollisionAudioEntity`

```mermaid
classDiagram
    class CAECollisionAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        ReportGlassCollisionEvent()
        InitialisePostLoading()
        ReportBulletHit()
        GetSurfaceHardnessVolumeOffset()
        ReportWaterSplash()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f598`
