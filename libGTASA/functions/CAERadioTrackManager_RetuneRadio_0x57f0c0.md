# Function: `RetuneRadio`

> **Qualified Name:** `CAERadioTrackManager::RetuneRadio`

| Property | Value |
| -------- | ----- |
| **Address** | `0x57f0c0` |
| **Signature** | `void RetuneRadio(CAERadioTrackManager * this, Int8 Station)` |
| **Return Type** | `void` |
| **Namespace** | `CAERadioTrackManager` |
| **Class** | `CAERadioTrackManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x57f0c0` .. `0x57f117` |

## Function Metadata

**Comment:**

AERadioTrackManager.cpp:1151
DWARF DIE: 8e1d0a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void RetuneRadio(CAERadioTrackManager * this, Int8 Station)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x57f0c0
 * Qualified namespace: CAERadioTrackManager
 * Class / struct (namespace): CAERadioTrackManager
 * Signature: void RetuneRadio(CAERadioTrackManager * this, Int8 Station)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAERadioTrackManager * | CAERadioTrackManager
 * TYPE: int | int
 * TYPE: typedef Int8 char | typedef Int8 char
 */

/* AERadioTrackManager.cpp:1151
   DWARF DIE: 8e1d0a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void RetuneRadio(CAERadioTrackManager * this, Int8 Station) */

void __thiscall CAERadioTrackManager::RetuneRadio(CAERadioTrackManager *this,Int8 Station)

{
  int iVar1;
  
  iVar1 = 0xd;
  if (Station != '\f') {
    iVar1 = (int)Station;
  }
  if (CTimer::m_CodePause || CTimer::m_UserPause) {
    this->m_nRetuneStationID = iVar1;
                    /* Begin: inline uint32 GetCurrentTimeInPauseMode(void) */
    this->m_nRetuneTimeMs = CTimer::m_snTimeInMillisecondsPauseMode;
    return;
  }
  this->m_nScriptRetuneStationID = iVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x57f0d4` | **INT_SEXT** | `(unique, 0x7c200, 4)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 1 | `0x57f0e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 1), (const, 0xc, 1)` | Integer inequality comparison (!=) |
| 2 | `0x57f0f0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3 | `0x57f0f0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000023, 4), (unique, 0x10000027, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x57f0f0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| 5 | `0x57f0f0` | **COPY** | `(unique, 0x10000023, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 6 | `0x57f0f0` | **COPY** | `(unique, 0x10000027, 4)` | `(unique, 0x7c200, 4)` | Direct copy/assignment of a value |
| 7 | `0x57f0f4` | **CBRANCH** | `` | `(ram, 0x57f110, 1), (unique, 0x10000008, 1)` | Conditional branch based on boolean condition |
| 8 | `0x57f0f4` | **BOOL_OR** | `(unique, 0x10000008, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc594, 1)` | Boolean OR |
| 9 | `0x57f0f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 10 | `0x57f0f8` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x57f0f8` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x57f0f8` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x57f0f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x57f108` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc560, 4)` | Store value to memory address |
| 15 | `0x57f108` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x57f108` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x57f108` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x57f108` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x57f10c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 20 | `0x57f10c` | **COPY** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4)` | Direct copy/assignment of a value |
| 21 | `0x57f10c` | **COPY** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1)` | Direct copy/assignment of a value |
| 22 | `0x57f10c` | **COPY** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1)` | Direct copy/assignment of a value |
| 23 | `0x57f110` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 24 | `0x57f110` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x57f110` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x57f110` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x57f110` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x57f114` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 29 | `0x57f114` | **COPY** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4)` | Direct copy/assignment of a value |
| 30 | `0x57f114` | **COPY** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1)` | Direct copy/assignment of a value |
| 31 | `0x57f114` | **COPY** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| BOOL_OR | Boolean OR |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 103 | 105 | 2 |
| iVar1 | (unique, 0x3b200, 4) | ? | — | 39 | 55 | 16 |
| iVar1 | (unique, 0x10000023, 4) | ? | — | 55 | 106 | 51 |
| iVar1 | (unique, 0x10000027, 4) | ? | — | 55 | 107 | 52 |
| Station | (register, 0x4008, 1) | ? | — | 9 | 22 | 13 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAERadioTrackManager * | 1 |
| Station | typedef Int8 char | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (unique, 0x3b200, 4) | 0x57f0f0 | STORE@0x57f110, STORE@0x57f0f8 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 12

## Decompiler AST

Nodes: 70 | Edges: 69

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x57f0c0 | — |
| block_1 | BlockNode | B1 | 0x57f0f0 | — |
| block_2 | BlockNode | B2 | 0x57f0f0 | — |
| block_3 | BlockNode | B3 | 0x57f110 | — |
| block_4 | BlockNode | B4 | 0x57f0f8 | — |
| stmt_0 | StmtNode | assignment | 0x57f0d4 | 0 |
| expr_1 | ExprNode | (unique, 0x7c200, 4) (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x57f0e0 | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (register, 0x4008, 1), (const, 0xc, 1) | — | — |
| stmt_4 | StmtNode | branch | 0x57f0f0 | 2 |
| expr_5 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x57f0f0 | 3 |
| expr_7 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000023, 4), (unique, 0x10000027, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x57f0f0 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 4) (const, 0xd, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x57f0f0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000023, 4) (register, 0x4040, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x57f0f0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000027, 4) (unique, 0x7c200, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x57f0f4 | 7 |
| expr_15 | ExprNode | None (ram, 0x57f110, 1), (unique, 0x10000008, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x57f0f4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000008, 1) (ram, 0xcdc595, 1), (ram, 0xcdc594, 1) | — | — |
| stmt_18 | StmtNode | store | 0x57f0f8 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x57f0f8 | 10 |
| expr_21 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x27, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x57f0f8 | 11 |
| expr_23 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x27, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x57f0f8 | 12 |
| expr_25 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x27, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x57f0f8 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_28 | StmtNode | store | 0x57f108 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc560, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x57f108 | 15 |
| expr_31 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x2f, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x57f108 | 16 |
| expr_33 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x2f, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x57f108 | 17 |
| expr_35 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x2f, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x57f108 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_38 | StmtNode | return | 0x57f10c | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x57f10c | 20 |
| expr_41 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x57f10c | 21 |
| expr_43 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x57f10c | 22 |
| expr_45 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1) | — | — |
| stmt_46 | StmtNode | store | 0x57f110 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x57f110 | 24 |
| expr_49 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x33, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x57f110 | 25 |
| expr_51 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x33, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x57f110 | 26 |
| expr_53 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x33, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x57f110 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x7c, 8) | — | — |
| stmt_56 | StmtNode | return | 0x57f114 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x57f114 | 29 |
| expr_59 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x57f114 | 30 |
| expr_61 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x57f114 | 31 |
| expr_63 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x57f0d4 | (unique, 0x7c200, 4) = int_sext((register, 0x4008, 1)) | (unique, 0x7c200, 4) | (register, 0x4008, 1) | inferred |
| 1 | 0x57f0e0 | (register, 0x108, 1) = int_notequal((register, 0x4008, 1), (const, 0xc, 1)) | (register, 0x108, 1) | (register, 0x4008, 1), (const, 0xc, 1) | inferred |
| 2 | 0x57f0f0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 3 | 0x57f0f0 | (unique, 0x3b200, 4) = phi((unique, 0x10000023, 4), (unique, 0x10000027, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000023, 4), (unique, 0x10000027, 4) | inferred |
| 4 | 0x57f0f0 | (register, 0x4040, 4) = copy((const, 0xd, 4)) | (register, 0x4040, 4) | (const, 0xd, 4) | inferred |
| 5 | 0x57f0f0 | (unique, 0x10000023, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000023, 4) | (register, 0x4040, 4) | inferred |
| 6 | 0x57f0f0 | (unique, 0x10000027, 4) = copy((unique, 0x7c200, 4)) | (unique, 0x10000027, 4) | (unique, 0x7c200, 4) | inferred |
| 7 | 0x57f0f4 | if ((unique, 0x10000008, 1)) goto (ram, 0x57f110, 1) |  | (ram, 0x57f110, 1), (unique, 0x10000008, 1) | inferred |
| 8 | 0x57f0f4 | (unique, 0x10000008, 1) = bool_or((ram, 0xcdc595, 1), (ram, 0xcdc594, 1)) | (unique, 0x10000008, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc594, 1) | inferred |
| 9 | 0x57f0f8 | *((unique, 0xc000, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | exact |
| 10 | 0x57f0f8 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x27, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x27, 4) | inferred |
| 11 | 0x57f0f8 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x27, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x27, 4) | inferred |
| 12 | 0x57f0f8 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x27, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x27, 4) | inferred |
| 13 | 0x57f0f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 14 | 0x57f108 | *((unique, 0xc000, 8)) = (ram, 0xcdc560, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc560, 4) | exact |
| 15 | 0x57f108 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x2f, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x2f, 4) | inferred |
| 16 | 0x57f108 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x2f, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x2f, 4) | inferred |
| 17 | 0x57f108 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x2f, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x2f, 4) | inferred |
| 18 | 0x57f108 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 19 | 0x57f10c | return  |  | (const, 0x0, 8) | inferred |
| 20 | 0x57f10c | (ram, 0xcdc560, 4) = copy((ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4) | inferred |
| 21 | 0x57f10c | (ram, 0xcdc594, 1) = copy((ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1) | inferred |
| 22 | 0x57f10c | (ram, 0xcdc595, 1) = copy((ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1) | inferred |
| 23 | 0x57f110 | *((unique, 0xc000, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | exact |
| 24 | 0x57f110 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x33, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x33, 4) | inferred |
| 25 | 0x57f110 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x33, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x33, 4) | inferred |
| 26 | 0x57f110 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x33, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x33, 4) | inferred |
| 27 | 0x57f110 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 28 | 0x57f114 | return  |  | (const, 0x0, 8) | inferred |
| 29 | 0x57f114 | (ram, 0xcdc560, 4) = copy((ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4) | inferred |
| 30 | 0x57f114 | (ram, 0xcdc594, 1) = copy((ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1) | inferred |
| 31 | 0x57f114 | (ram, 0xcdc595, 1) = copy((ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x57f0c0\n0x57f0f0"]
    BB1["Block 1\n0x57f0f0\n0x57f0f0"]
    BB2["Block 2\n0x57f0f0\n0x57f0f4"]
    BB3["Block 3\n0x57f110\n0x57f114"]
    BB4["Block 4\n0x57f0f8\n0x57f10c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x57f0c0 | 0x57f0f0 | 0 | 2 |
| 1 | 0x57f0f0 | 0x57f0f0 | 1 | 1 |
| 2 | 0x57f0f0 | 0x57f0f4 | 2 | 2 |
| 3 | 0x57f110 | 0x57f114 | 1 | 0 |
| 4 | 0x57f0f8 | 0x57f10c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x57f0c0\n0x57f0f7"]
    BB1["Block 1\n0x57f0f8\n0x57f10f"]
    BB2["Block 2\n0x57f110\n0x57f117"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x57f0c0 | 0x57f0f7 | 14 |
| 1 | 0x57f0f8 | 0x57f10f | 6 |
| 2 | 0x57f110 | 0x57f117 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAERadioTrackManager * |
| parameter | Station | typedef Int8 char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RetuneRadio["RetuneRadio"]
    RetuneRadio_caller["RetuneRadio"]
    RetuneRadio_caller --> RetuneRadio
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RetuneRadio` | `CAERadioTrackManager` | `0x32c1e0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9471a0` | — | — | DATA | No | Yes |
| `0x32c1ec` | CAERadioTrackManager::RetuneRadio | CAERadioTrackManager | COMPUTED_CALL | Yes | Yes |
| `0x876ae8` | — | — | INDIRECTION | No | Yes |
| `0x8c8838` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | CAERadioTrackManager::RetuneRadio | CAERadioTrackManager | DATA | Yes | Yes |

## Class Context: `CAERadioTrackManager`

```mermaid
classDiagram
    class CAERadioTrackManager {
        Bool8 m_bStationChangePending
        Bool8 m_bDisplayNewStationName
        Bool8 m_bReadyToRetune
        Bool8 m_bPlayRadioDuringPause
        Bool8 m_bUseBassEnhance
        SetBassSetting()
        GetCurrentRadioStationID()
        SetRadioAutoRetuneOnOff()
        StartRadio()
        Service()
    }
    note "No inheritance relations found"
```

