# Function: `GetNextPlayTime`

> **Qualified Name:** `CAEPedSpeechAudioEntity::GetNextPlayTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0x575f7c` |
| **Signature** | `UInt32 GetNextPlayTime(CAEPedSpeechAudioEntity * this, Int16 GlobalSpeechContext)` |
| **Return Type** | `typedef UInt32 dword` |
| **Namespace** | `CAEPedSpeechAudioEntity` |
| **Class** | `CAEPedSpeechAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x575f7c` .. `0x575fc7` |

## Function Metadata

**Comment:**

AEPedSpeechAudioEntity.cpp:2721
DWARF DIE: 8c2a94
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: UInt32 GetNextPlayTime(CAEPedSpeechAudioEntity * this, Int16 GlobalSpeechContext)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x575f7c
 * Qualified namespace: CAEPedSpeechAudioEntity
 * Class / struct (namespace): CAEPedSpeechAudioEntity
 * Signature: UInt32 GetNextPlayTime(CAEPedSpeechAudioEntity * this, Int16 GlobalSpeechContext)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CAEPedSpeechAudioEntity * | CAEPedSpeechAudioEntity
 */

/* AEPedSpeechAudioEntity.cpp:2721
   DWARF DIE: 8c2a94
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: UInt32 GetNextPlayTime(CAEPedSpeechAudioEntity * this, Int16
   GlobalSpeechContext) */

UInt32 __thiscall
CAEPedSpeechAudioEntity::GetNextPlayTime(CAEPedSpeechAudioEntity *this,Int16 GlobalSpeechContext)

{
                    /* Unresolved local var: Int16 PainContext@[???] */
  if (0x167 < (ushort)GlobalSpeechContext) {
    return 0;
  }
                    /* Begin: inline Bool8 IsGlobalContextPain(CAEPedSpeechAudioEntity * this, Int16
                       GlobalSpeechContext) */
  if ((ushort)(GlobalSpeechContext - 0x154U) < 0x13) {
    return *(UInt32 *)
            ((long)this->m_NextTimeCanSayPain +
            ((long)(((ulong)(ushort)GlobalSpeechContext << 0x30) + -0x154000000000000) >> 0x2e));
  }
  return gGlobalSpeechContextNextPlayTime[GlobalSpeechContext];
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x575f7c` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x1000003e, 2)` | Zero-extend integer to a larger bit-width |
| 1 | `0x575f7c` | **CAST** | `(unique, 0x1000003e, 2)` | `(register, 0x4008, 2)` | Type cast without changing bit representation |
| 2 | `0x575f84` | **INT_LESS** | `(unique, 0x2000, 1)` | `(const, 0x167, 2), (unique, 0x10000040, 2)` | Unsigned integer less-than (<) |
| 3 | `0x575f84` | **CBRANCH** | `` | `(ram, 0x575f90, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 4 | `0x575f84` | **CAST** | `(unique, 0x10000040, 2)` | `(register, 0x4008, 2)` | Type cast without changing bit representation |
| 5 | `0x575f8c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 6 | `0x575f8c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x575f94` | **INT_SUB** | `(unique, 0x24300, 2)` | `(register, 0x4008, 2), (const, 0x154, 2)` | Integer subtraction |
| 8 | `0x575f9c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000042, 2), (const, 0x13, 2)` | Unsigned integer less-than (<) |
| 9 | `0x575f9c` | **CBRANCH** | `` | `(ram, 0x575fb4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x575f9c` | **CAST** | `(unique, 0x10000042, 2)` | `(unique, 0x24300, 2)` | Type cast without changing bit representation |
| 11 | `0x575fa4` | **INT_LEFT** | `(unique, 0x8800, 8)` | `(register, 0x4008, 8), (const, 0x30, 4)` | Left bit shift |
| 12 | `0x575fa4` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x8800, 8), (const, 0xfeac000000000000, 8)` | Integer addition |
| 13 | `0x575fa8` | **INT_SRIGHT** | `(unique, 0x8c00, 8)` | `(unique, 0x10000044, 8), (const, 0x2e, 4)` | Signed (arithmetic) right bit shift |
| 14 | `0x575fa8` | **CAST** | `(unique, 0x10000044, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 15 | `0x575fac` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 16 | `0x575fac` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(register, 0x4000, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x575fac` | **INT_ADD** | `(unique, 0x10000054, 8)` | `(unique, 0x1000004c, 8), (unique, 0x8c00, 8)` | Integer addition |
| 18 | `0x575fac` | **CAST** | `(unique, 0x1000004c, 8)` | `(unique, 0x10000026, 8)` | Type cast without changing bit representation |
| 19 | `0x575fac` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000054, 8)` | Type cast without changing bit representation |
| 20 | `0x575fb0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 21 | `0x575fb0` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x49300, 4)` | Direct copy/assignment of a value |
| 22 | `0x575fbc` | **INT_SEXT** | `(unique, 0xb500, 8)` | `(register, 0x4008, 2)` | Sign-extend integer to a larger bit-width |
| 23 | `0x575fbc` | **PTRSUB** | `(unique, 0x1000000e, 8)` | `(const, 0x0, 8), (const, 0xcab058, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x575fbc` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x1000000e, 8), (unique, 0xb500, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x575fc0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x22800, 8)` | Load value from memory address |
| 26 | `0x575fc4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 27 | `0x575fc4` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_SUB | Integer subtraction |
| INT_LEFT | Left bit shift |
| INT_ADD | Integer addition |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| GlobalSpeechContext | (register, 0x4008, 2) | ? | — | 62 | 115 | 53 |
| this | (register, 0x4000, 8) | ? | — | 111 | 111 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| GlobalSpeechContext | typedef Int16 sword | 1 |
| this | CAEPedSpeechAudioEntity * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 5

## Decompiler AST

Nodes: 62 | Edges: 61

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x575f7c | — |
| block_1 | BlockNode | B1 | 0x575f90 | — |
| block_2 | BlockNode | B2 | 0x575fb4 | — |
| block_3 | BlockNode | B3 | 0x575fa0 | — |
| block_4 | BlockNode | B4 | 0x575f88 | — |
| stmt_0 | StmtNode | assignment | 0x575f7c | 0 |
| expr_1 | ExprNode | (register, 0x4008, 8) (unique, 0x1000003e, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x575f7c | 1 |
| expr_3 | ExprNode | (unique, 0x1000003e, 2) (register, 0x4008, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x575f84 | 2 |
| expr_5 | ExprNode | (unique, 0x2000, 1) (const, 0x167, 2), (unique, 0x10000040, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x575f84 | 3 |
| expr_7 | ExprNode | None (ram, 0x575f90, 1), (unique, 0x2000, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x575f84 | 4 |
| expr_9 | ExprNode | (unique, 0x10000040, 2) (register, 0x4008, 2) | — | — |
| stmt_10 | StmtNode | return | 0x575f8c | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x575f8c | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x575f94 | 7 |
| expr_15 | ExprNode | (unique, 0x24300, 2) (register, 0x4008, 2), (const, 0x154, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x575f9c | 8 |
| expr_17 | ExprNode | (unique, 0x1d00, 1) (unique, 0x10000042, 2), (const, 0x13, 2) | — | — |
| stmt_18 | StmtNode | branch | 0x575f9c | 9 |
| expr_19 | ExprNode | None (ram, 0x575fb4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x575f9c | 10 |
| expr_21 | ExprNode | (unique, 0x10000042, 2) (unique, 0x24300, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x575fa4 | 11 |
| expr_23 | ExprNode | (unique, 0x8800, 8) (register, 0x4008, 8), (const, 0x30, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x575fa4 | 12 |
| expr_25 | ExprNode | (unique, 0x24100, 8) (unique, 0x8800, 8), (const, 0xfeac000000000000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x575fa8 | 13 |
| expr_27 | ExprNode | (unique, 0x8c00, 8) (unique, 0x10000044, 8), (const, 0x2e, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x575fa8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000044, 8) (unique, 0x24100, 8) | — | — |
| stmt_30 | StmtNode | load | 0x575fac | 15 |
| expr_31 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x575fac | 16 |
| expr_33 | ExprNode | (unique, 0x10000026, 8) (register, 0x4000, 8), (const, 0xe0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x575fac | 17 |
| expr_35 | ExprNode | (unique, 0x10000054, 8) (unique, 0x1000004c, 8), (unique, 0x8c00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x575fac | 18 |
| expr_37 | ExprNode | (unique, 0x1000004c, 8) (unique, 0x10000026, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x575fac | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (unique, 0x10000054, 8) | — | — |
| stmt_40 | StmtNode | return | 0x575fb0 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x575fb0 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (unique, 0x49300, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x575fbc | 22 |
| expr_45 | ExprNode | (unique, 0xb500, 8) (register, 0x4008, 2) | — | — |
| stmt_46 | StmtNode | assignment | 0x575fbc | 23 |
| expr_47 | ExprNode | (unique, 0x1000000e, 8) (const, 0x0, 8), (const, 0xcab058, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x575fbc | 24 |
| expr_49 | ExprNode | (unique, 0x22800, 8) (unique, 0x1000000e, 8), (unique, 0xb500, 8), (const, 0x... | — | — |
| stmt_50 | StmtNode | load | 0x575fc0 | 25 |
| expr_51 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x22800, 8) | — | — |
| stmt_52 | StmtNode | return | 0x575fc4 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x575fc4 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (unique, 0x48f00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x575f7c | (register, 0x4008, 8) = int_zext((unique, 0x1000003e, 2)) | (register, 0x4008, 8) | (unique, 0x1000003e, 2) | inferred |
| 1 | 0x575f7c | (unique, 0x1000003e, 2) = cast((register, 0x4008, 2)) | (unique, 0x1000003e, 2) | (register, 0x4008, 2) | inferred |
| 2 | 0x575f84 | (unique, 0x2000, 1) = int_less((const, 0x167, 2), (unique, 0x10000040, 2)) | (unique, 0x2000, 1) | (const, 0x167, 2), (unique, 0x10000040, 2) | inferred |
| 3 | 0x575f84 | if ((unique, 0x2000, 1)) goto (ram, 0x575f90, 1) |  | (ram, 0x575f90, 1), (unique, 0x2000, 1) | inferred |
| 4 | 0x575f84 | (unique, 0x10000040, 2) = cast((register, 0x4008, 2)) | (unique, 0x10000040, 2) | (register, 0x4008, 2) | inferred |
| 5 | 0x575f8c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 6 | 0x575f8c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x575f94 | (unique, 0x24300, 2) = (register, 0x4008, 2) - (const, 0x154, 2) | (unique, 0x24300, 2) | (register, 0x4008, 2), (const, 0x154, 2) | exact |
| 8 | 0x575f9c | (unique, 0x1d00, 1) = int_less((unique, 0x10000042, 2), (const, 0x13, 2)) | (unique, 0x1d00, 1) | (unique, 0x10000042, 2), (const, 0x13, 2) | inferred |
| 9 | 0x575f9c | if ((unique, 0x1d00, 1)) goto (ram, 0x575fb4, 1) |  | (ram, 0x575fb4, 1), (unique, 0x1d00, 1) | inferred |
| 10 | 0x575f9c | (unique, 0x10000042, 2) = cast((unique, 0x24300, 2)) | (unique, 0x10000042, 2) | (unique, 0x24300, 2) | inferred |
| 11 | 0x575fa4 | (unique, 0x8800, 8) = int_left((register, 0x4008, 8), (const, 0x30, 4)) | (unique, 0x8800, 8) | (register, 0x4008, 8), (const, 0x30, 4) | inferred |
| 12 | 0x575fa4 | (unique, 0x24100, 8) = (unique, 0x8800, 8) + (const, 0xfeac000000000000, 8) | (unique, 0x24100, 8) | (unique, 0x8800, 8), (const, 0xfeac000000000000, 8) | exact |
| 13 | 0x575fa8 | (unique, 0x8c00, 8) = int_sright((unique, 0x10000044, 8), (const, 0x2e, 4)) | (unique, 0x8c00, 8) | (unique, 0x10000044, 8), (const, 0x2e, 4) | inferred |
| 14 | 0x575fa8 | (unique, 0x10000044, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000044, 8) | (unique, 0x24100, 8) | inferred |
| 15 | 0x575fac | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 16 | 0x575fac | (unique, 0x10000026, 8) = ptrsub((register, 0x4000, 8), (const, 0xe0, 8)) | (unique, 0x10000026, 8) | (register, 0x4000, 8), (const, 0xe0, 8) | inferred |
| 17 | 0x575fac | (unique, 0x10000054, 8) = (unique, 0x1000004c, 8) + (unique, 0x8c00, 8) | (unique, 0x10000054, 8) | (unique, 0x1000004c, 8), (unique, 0x8c00, 8) | exact |
| 18 | 0x575fac | (unique, 0x1000004c, 8) = cast((unique, 0x10000026, 8)) | (unique, 0x1000004c, 8) | (unique, 0x10000026, 8) | inferred |
| 19 | 0x575fac | (register, 0x4040, 8) = cast((unique, 0x10000054, 8)) | (register, 0x4040, 8) | (unique, 0x10000054, 8) | inferred |
| 20 | 0x575fb0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 21 | 0x575fb0 | (register, 0x4000, 4) = copy((unique, 0x49300, 4)) | (register, 0x4000, 4) | (unique, 0x49300, 4) | inferred |
| 22 | 0x575fbc | (unique, 0xb500, 8) = int_sext((register, 0x4008, 2)) | (unique, 0xb500, 8) | (register, 0x4008, 2) | inferred |
| 23 | 0x575fbc | (unique, 0x1000000e, 8) = ptrsub((const, 0x0, 8), (const, 0xcab058, 8)) | (unique, 0x1000000e, 8) | (const, 0x0, 8), (const, 0xcab058, 8) | inferred |
| 24 | 0x575fbc | (unique, 0x22800, 8) = ptradd((unique, 0x1000000e, 8), (unique, 0xb500, 8), (const, 0x4, 8)) | (unique, 0x22800, 8) | (unique, 0x1000000e, 8), (unique, 0xb500, 8), (const, 0x4, 8) | inferred |
| 25 | 0x575fc0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x22800, 8) | exact |
| 26 | 0x575fc4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 27 | 0x575fc4 | (register, 0x4000, 4) = copy((unique, 0x48f00, 4)) | (register, 0x4000, 4) | (unique, 0x48f00, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x575f7c\n0x575f84"]
    BB1["Block 1\n0x575f90\n0x575f9c"]
    BB2["Block 2\n0x575fb4\n0x575fc4"]
    BB3["Block 3\n0x575fa0\n0x575fb0"]
    BB4["Block 4\n0x575f88\n0x575f8c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x575f7c | 0x575f84 | 0 | 2 |
| 1 | 0x575f90 | 0x575f9c | 1 | 2 |
| 2 | 0x575fb4 | 0x575fc4 | 1 | 0 |
| 3 | 0x575fa0 | 0x575fb0 | 1 | 0 |
| 4 | 0x575f88 | 0x575f8c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x575f7c\n0x575f87"]
    BB1["Block 1\n0x575f88\n0x575f8f"]
    BB2["Block 2\n0x575f90\n0x575f9f"]
    BB3["Block 3\n0x575fa0\n0x575fb3"]
    BB4["Block 4\n0x575fb4\n0x575fc7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x575f7c | 0x575f87 | 3 |
| 1 | 0x575f88 | 0x575f8f | 2 |
| 2 | 0x575f90 | 0x575f9f | 4 |
| 3 | 0x575fa0 | 0x575fb3 | 5 |
| 4 | 0x575fb4 | 0x575fc7 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | GlobalSpeechContext | typedef Int16 sword |
| parameter | this | CAEPedSpeechAudioEntity * |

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
| `0x8767a0` | — | — | INDIRECTION | No | Yes |
| `0x8c7b88` | — | — | DATA | No | Yes |

## Class Context: `CAEPedSpeechAudioEntity`

```mermaid
classDiagram
    class CAEPedSpeechAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        GetAudioPedType()
        EnableAllPedSpeech()
        EnablePedSpeechForScriptSpeech()
        RequestPedConversation()
        ReleasePedConversation()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f640`
