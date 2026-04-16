# Function: `GetDefaultCabDriverModel`

> **Qualified Name:** `CStreaming::GetDefaultCabDriverModel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x499874` |
| **Signature** | `int32 GetDefaultCabDriverModel(void)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x499874` .. `0x4998ff` |

## Function Metadata

**Comment:**

streaming.cpp:5365
DWARF DIE: 475b72
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x499874
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: int32 GetDefaultCabDriverModel(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: eLevelName | eLevelName
 * TYPE: float | float
 */

/* streaming.cpp:5365
   DWARF DIE: 475b72
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int32 CStreaming::GetDefaultCabDriverModel(void)

{
  eLevelName eVar1;
  uint uVar2;
  int iVar3;
  float fVar4;
  
                    /* Unresolved local var: int32 level@[???] */
  eVar1 = CTheZones::m_CurrLevel;
                    /* Begin: inline int32 GetStatus(CStreamingInfo * this) */
  iVar3 = gCabDriverList[GetDefaultCabDriverModel::lastCabbie];
                    /* Begin: inline eLevelName GetLevelPlayerIsIn(void) */
  if ((ms_aInfoForModel[iVar3].m_status == '\0') && (CTheZones::m_CurrLevel != LEVEL_GENERIC)) {
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar2 = rand();
    fVar4 = (float)(uVar2 & 0xffff) * 1.5258789e-05;
    GetDefaultCabDriverModel::lastCabbie = (int)(fVar4 + fVar4) + eVar1 * 2 + -2;
    iVar3 = gCabDriverList[GetDefaultCabDriverModel::lastCabbie];
  }
  return iVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x499874` | **COPY** | `(unique, 0x10000057, 4)` | `(ram, 0xd1de24, 4)` | Direct copy/assignment of a value |
| 1 | `0x499888` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xa72ea0, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x499898` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x499898` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x499898` | **PTRSUB** | `(unique, 0x1000000f, 8)` | `(const, 0x0, 8), (const, 0x83e820, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x499898` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000000f, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x4998a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x4998a8` | **PTRSUB** | `(unique, 0x1000001f, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4998a8` | **PTRADD** | `(unique, 0x10000047, 8)` | `(unique, 0x1000001f, 8), (register, 0x4000, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x4998a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000047, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4998ac` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 11 | `0x4998ac` | **CBRANCH** | `` | `(ram, 0x4998f0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 12 | `0x4998bc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd1de24, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13 | `0x4998bc` | **CBRANCH** | `` | `(ram, 0x4998f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14 | `0x4998c0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 15 | `0x4998c0` | **INDIRECT** | `(ram, 0xa72ea0, 4)` | `(ram, 0xa72ea0, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4998c0` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x4998cc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 18 | `0x4998d0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 19 | `0x4998d4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 20 | `0x4998d8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 21 | `0x4998dc` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 22 | `0x4998e0` | **INT_MULT** | `(unique, 0x7d00, 4)` | `(unique, 0x10000057, 4), (const, 0x2, 4)` | Integer multiplication |
| 23 | `0x4998e0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (unique, 0x7d00, 4)` | Integer addition |
| 24 | `0x4998e4` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x23d00, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 25 | `0x4998e8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x78c00, 4)` | Sign-extend integer to a larger bit-width |
| 26 | `0x4998e8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 27 | `0x4998e8` | **PTRSUB** | `(unique, 0x10000017, 8)` | `(const, 0x0, 8), (const, 0x83e820, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4998e8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000017, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x4998f0` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x4d100, 4), (unique, 0x4d100, 4), (unique, 0x49a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x4998f0` | **MULTIEQUAL** | `(ram, 0xa72ea0, 4)` | `(ram, 0xa72ea0, 4), (ram, 0xa72ea0, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x4998f0` | **MULTIEQUAL** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd1de24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x4998fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 33 | `0x4998fc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 34 | `0x4998fc` | **COPY** | `(ram, 0xa72ea0, 4)` | `(ram, 0xa72ea0, 4)` | Direct copy/assignment of a value |
| 35 | `0x4998fc` | **COPY** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| TRUNC | P-code operation |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (register, 0x4000, 4) | ? | — | 60 | 68 | 8 |
| iVar3 | (unique, 0x49a00, 4) | ? | — | 101 | 207 | 106 |
| iVar3 | (unique, 0x4d100, 4) | ? | — | 39 | 207 | 168 |
| iVar3 | (register, 0x4000, 4) | ? | — | 150 | 207 | 57 |
| eVar1 | (unique, 0x10000057, 4) | ? | — | 87 | 235 | 148 |
| fVar4 | (register, 0x5000, 4) | ? | — | 75 | 80 | 5 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar2 | uint | (register, 0x4000, 4) |
| iVar3 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar3 | (register, 0x4000, 4) | 0x4998f0 | COPY@0x4998fc |

### SSA Def-Use Graph

Nodes: 6 | Edges: 15

## Decompiler AST

Nodes: 77 | Edges: 76

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x499874 | — |
| block_1 | BlockNode | B1 | 0x4998b0 | — |
| block_2 | BlockNode | B2 | 0x4998c0 | — |
| block_3 | BlockNode | B3 | 0x4998f0 | — |
| stmt_0 | StmtNode | assignment | 0x499874 | 0 |
| expr_1 | ExprNode | (unique, 0x10000057, 4) (ram, 0xd1de24, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x499888 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (ram, 0xa72ea0, 4) | — | — |
| stmt_4 | StmtNode | load | 0x499898 | 2 |
| expr_5 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x499898 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (unique, 0x4d100, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x499898 | 4 |
| expr_9 | ExprNode | (unique, 0x1000000f, 8) (const, 0x0, 8), (const, 0x83e820, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x499898 | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000000f, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_12 | StmtNode | load | 0x4998a8 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4998a8 | 7 |
| expr_15 | ExprNode | (unique, 0x1000001f, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4998a8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000047, 8) (unique, 0x1000001f, 8), (register, 0x4000, 8), (cons... | — | — |
| stmt_18 | StmtNode | assignment | 0x4998a8 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000047, 8), (const, 0x10, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4998ac | 10 |
| expr_21 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x4998ac | 11 |
| expr_23 | ExprNode | None (ram, 0x4998f0, 1), (unique, 0x31300, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4998bc | 12 |
| expr_25 | ExprNode | (unique, 0x31500, 1) (ram, 0xd1de24, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x4998bc | 13 |
| expr_27 | ExprNode | None (ram, 0x4998f0, 1), (unique, 0x31500, 1) | — | — |
| stmt_28 | StmtNode | call | 0x4998c0 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4998c0 | 15 |
| expr_31 | ExprNode | (ram, 0xa72ea0, 4) (ram, 0xa72ea0, 4), (const, 0x3c, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4998c0 | 16 |
| expr_33 | ExprNode | (ram, 0xd1de24, 4) (ram, 0xd1de24, 4), (const, 0x3c, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4998cc | 17 |
| expr_35 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4998d0 | 18 |
| expr_37 | ExprNode | (register, 0x5020, 4) (unique, 0x24300, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4998d4 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x37800000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4998d8 | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4998dc | 21 |
| expr_43 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4998e0 | 22 |
| expr_45 | ExprNode | (unique, 0x7d00, 4) (unique, 0x10000057, 4), (const, 0x2, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4998e0 | 23 |
| expr_47 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (unique, 0x7d00, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4998e4 | 24 |
| expr_49 | ExprNode | (unique, 0x78c00, 4) (unique, 0x23d00, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4998e8 | 25 |
| expr_51 | ExprNode | (unique, 0xb700, 8) (unique, 0x78c00, 4) | — | — |
| stmt_52 | StmtNode | load | 0x4998e8 | 26 |
| expr_53 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4998e8 | 27 |
| expr_55 | ExprNode | (unique, 0x10000017, 8) (const, 0x0, 8), (const, 0x83e820, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4998e8 | 28 |
| expr_57 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000017, 8), (unique, 0xb700, 8), (const, 0x4... | — | — |
| stmt_58 | StmtNode | assignment | 0x4998f0 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 4) (unique, 0x4d100, 4), (unique, 0x4d100, 4), (unique, 0x... | — | — |
| stmt_60 | StmtNode | assignment | 0x4998f0 | 30 |
| expr_61 | ExprNode | (ram, 0xa72ea0, 4) (ram, 0xa72ea0, 4), (ram, 0xa72ea0, 4), (unique, 0x78c00, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4998f0 | 31 |
| expr_63 | ExprNode | (ram, 0xd1de24, 4) (ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd1de24, 4) | — | — |
| stmt_64 | StmtNode | return | 0x4998fc | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4998fc | 33 |
| expr_67 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4998fc | 34 |
| expr_69 | ExprNode | (ram, 0xa72ea0, 4) (ram, 0xa72ea0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4998fc | 35 |
| expr_71 | ExprNode | (ram, 0xd1de24, 4) (ram, 0xd1de24, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x499874 | (unique, 0x10000057, 4) = copy((ram, 0xd1de24, 4)) | (unique, 0x10000057, 4) | (ram, 0xd1de24, 4) | inferred |
| 1 | 0x499888 | (register, 0x4040, 8) = int_sext((ram, 0xa72ea0, 4)) | (register, 0x4040, 8) | (ram, 0xa72ea0, 4) | inferred |
| 2 | 0x499898 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x499898 | (register, 0x4000, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4000, 8) | (unique, 0x4d100, 4) | inferred |
| 4 | 0x499898 | (unique, 0x1000000f, 8) = ptrsub((const, 0x0, 8), (const, 0x83e820, 8)) | (unique, 0x1000000f, 8) | (const, 0x0, 8), (const, 0x83e820, 8) | inferred |
| 5 | 0x499898 | (unique, 0xe300, 8) = ptradd((unique, 0x1000000f, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000000f, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 6 | 0x4998a8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x4998a8 | (unique, 0x1000001f, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x1000001f, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 8 | 0x4998a8 | (unique, 0x10000047, 8) = ptradd((unique, 0x1000001f, 8), (register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000047, 8) | (unique, 0x1000001f, 8), (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 9 | 0x4998a8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000047, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000047, 8), (const, 0x10, 8) | inferred |
| 10 | 0x4998ac | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 11 | 0x4998ac | if ((unique, 0x31300, 1)) goto (ram, 0x4998f0, 1) |  | (ram, 0x4998f0, 1), (unique, 0x31300, 1) | inferred |
| 12 | 0x4998bc | (unique, 0x31500, 1) = int_notequal((ram, 0xd1de24, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xd1de24, 4), (const, 0x0, 4) | inferred |
| 13 | 0x4998bc | if ((unique, 0x31500, 1)) goto (ram, 0x4998f0, 1) |  | (ram, 0x4998f0, 1), (unique, 0x31500, 1) | inferred |
| 14 | 0x4998c0 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 15 | 0x4998c0 | (ram, 0xa72ea0, 4) = indirect((ram, 0xa72ea0, 4), (const, 0x3c, 4)) | (ram, 0xa72ea0, 4) | (ram, 0xa72ea0, 4), (const, 0x3c, 4) | inferred |
| 16 | 0x4998c0 | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x3c, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x3c, 4) | inferred |
| 17 | 0x4998cc | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 18 | 0x4998d0 | (register, 0x5020, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5020, 4) | (unique, 0x24300, 4) | inferred |
| 19 | 0x4998d4 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x37800000, 4) | inferred |
| 20 | 0x4998d8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 21 | 0x4998dc | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 22 | 0x4998e0 | (unique, 0x7d00, 4) = int_mult((unique, 0x10000057, 4), (const, 0x2, 4)) | (unique, 0x7d00, 4) | (unique, 0x10000057, 4), (const, 0x2, 4) | inferred |
| 23 | 0x4998e0 | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (unique, 0x7d00, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (unique, 0x7d00, 4) | exact |
| 24 | 0x4998e4 | (unique, 0x78c00, 4) = (unique, 0x23d00, 4) + (const, 0xfffffffe, 4) | (unique, 0x78c00, 4) | (unique, 0x23d00, 4), (const, 0xfffffffe, 4) | exact |
| 25 | 0x4998e8 | (unique, 0xb700, 8) = int_sext((unique, 0x78c00, 4)) | (unique, 0xb700, 8) | (unique, 0x78c00, 4) | inferred |
| 26 | 0x4998e8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 27 | 0x4998e8 | (unique, 0x10000017, 8) = ptrsub((const, 0x0, 8), (const, 0x83e820, 8)) | (unique, 0x10000017, 8) | (const, 0x0, 8), (const, 0x83e820, 8) | inferred |
| 28 | 0x4998e8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000017, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000017, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 29 | 0x4998f0 | (register, 0x4000, 4) = phi((unique, 0x4d100, 4), (unique, 0x4d100, 4), (unique, 0x49a00, 4)) | (register, 0x4000, 4) | (unique, 0x4d100, 4), (unique, 0x4d100, 4), (unique, 0x49a00, 4) | inferred |
| 30 | 0x4998f0 | (ram, 0xa72ea0, 4) = phi((ram, 0xa72ea0, 4), (ram, 0xa72ea0, 4), (unique, 0x78c00, 4)) | (ram, 0xa72ea0, 4) | (ram, 0xa72ea0, 4), (ram, 0xa72ea0, 4), (unique, 0x78c00, 4) | inferred |
| 31 | 0x4998f0 | (ram, 0xd1de24, 4) = phi((ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd1de24, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (ram, 0xd1de24, 4), (ram, 0xd1de24, 4) | inferred |
| 32 | 0x4998fc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 33 | 0x4998fc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 34 | 0x4998fc | (ram, 0xa72ea0, 4) = copy((ram, 0xa72ea0, 4)) | (ram, 0xa72ea0, 4) | (ram, 0xa72ea0, 4) | inferred |
| 35 | 0x4998fc | (ram, 0xd1de24, 4) = copy((ram, 0xd1de24, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x499874\n0x4998ac"]
    BB1["Block 1\n0x4998b0\n0x4998bc"]
    BB2["Block 2\n0x4998c0\n0x4998ec"]
    BB3["Block 3\n0x4998f0\n0x4998fc"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x499874 | 0x4998ac | 0 | 2 |
| 1 | 0x4998b0 | 0x4998bc | 1 | 2 |
| 2 | 0x4998c0 | 0x4998ec | 1 | 1 |
| 3 | 0x4998f0 | 0x4998fc | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x499874\n0x4998af"]
    BB1["Block 1\n0x4998b0\n0x4998bf"]
    BB2["Block 2\n0x4998c0\n0x4998ef"]
    BB3["Block 3\n0x4998f0\n0x4998ff"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x499874 | 0x4998af | 15 |
| 1 | 0x4998b0 | 0x4998bf | 4 |
| 2 | 0x4998c0 | 0x4998ef | 12 |
| 3 | 0x4998f0 | 0x4998ff | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329460, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetDefaultCabDriverModel["GetDefaultCabDriverModel"]
    GetDefaultCabDriverModel_caller["GetDefaultCabDriverModel"]
    GetDefaultCabDriverModel_caller --> GetDefaultCabDriverModel
    rand_callee["rand"]
    GetDefaultCabDriverModel -->|"call"| rand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetDefaultCabDriverModel` | `CStreaming` | `0x328830` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x4998c0` | No | Yes | rand |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9454c8` | — | — | DATA | No | Yes |
| `0x32883c` | CStreaming::GetDefaultCabDriverModel | CStreaming | COMPUTED_CALL | Yes | Yes |
| `0x870c50` | — | — | INDIRECTION | No | Yes |
| `0x8b0978` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CStreaming::GetDefaultCabDriverModel | CStreaming | WRITE | Yes | Yes |

## Class Context: `CStreaming`

```mermaid
classDiagram
    class CStreaming {
        undefined ?
        RemoveBuildingsNotInArea()
        RemoveUnusedModelsInLoadedList()
        HasSpecialCharLoaded()
        GetDefaultCopCarModel()
        StreamPedsIntoRandomSlots()
    }
    note "No inheritance relations found"
```

