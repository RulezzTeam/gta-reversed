# Function: `LightForCars2`

> **Qualified Name:** `CTrafficLights::LightForCars2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x532a38` |
| **Signature** | `UInt8 LightForCars2(void)` |
| **Return Type** | `typedef UInt8 uchar` |
| **Namespace** | `CTrafficLights` |
| **Class** | `CTrafficLights` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x532a38` .. `0x532abb` |

## Function Metadata

**Comment:**

trafficlights.cpp:522
DWARF DIE: 7607a5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x532a38
 * Qualified namespace: CTrafficLights
 * Class / struct (namespace): CTrafficLights
 * Signature: UInt8 LightForCars2(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LaRiotsActiveHere @ 0x330c50 | CGameLogic
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 */

/* trafficlights.cpp:522
   DWARF DIE: 7607a5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

UInt8 CTrafficLights::LightForCars2(void)

{
  uint uVar1;
  bool bVar2;
  UInt8 UVar3;
  
                    /* Unresolved local var: UInt32 Time@[???] */
  bVar2 = CGameLogic::LaRiotsActiveHere();
                    /* Begin: inline bool8 IsCheatActive(uint32 ch) */
  UVar3 = '\0';
  if ((CCheat::m_aCheatsActive[0x25] == '\0') && (!bVar2)) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    if ((CTimer::m_snTimeInMilliseconds >> 5 & 0x3ff) < 0x177) {
      return '\x02';
    }
    uVar1 = CTimer::m_snTimeInMilliseconds >> 1 & 0x3fff;
    if (uVar1 >> 3 < 0x55f) {
      return '\0';
    }
    UVar3 = '\x01';
    if (0x176 < uVar1 >> 5) {
      UVar3 = '\x02';
    }
  }
  return UVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x532a40` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330c50, 8)` | Direct function call |
| 1 | `0x532a40` | **INDIRECT** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x532a40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x532a50` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x532a58` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xa76905, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5 | `0x532a58` | **CBRANCH** | `` | `(ram, 0x532ab4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 6 | `0x532a5c` | **CBRANCH** | `` | `(ram, 0x532ab4, 1), (unique, 0x10000012, 1)` | Conditional branch based on boolean condition |
| 7 | `0x532a5c` | **BOOL_NEGATE** | `(unique, 0x10000012, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 8 | `0x532a70` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(ram, 0xcdc558, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 9 | `0x532a70` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x3ff, 4)` | Bitwise AND |
| 10 | `0x532a74` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x81f00, 4), (const, 0x177, 4)` | Unsigned integer less-than (<) |
| 11 | `0x532a78` | **CBRANCH** | `` | `(ram, 0x532a88, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 12 | `0x532a84` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 13 | `0x532a84` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 14 | `0x532a84` | **COPY** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1)` | Direct copy/assignment of a value |
| 15 | `0x532a84` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 16 | `0x532a88` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(ram, 0xcdc558, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 17 | `0x532a88` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x3fff, 4)` | Bitwise AND |
| 18 | `0x532a8c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x81f00, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 19 | `0x532a90` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x50c00, 4), (const, 0x55f, 4)` | Unsigned integer less-than (<) |
| 20 | `0x532a94` | **CBRANCH** | `` | `(ram, 0x532aa4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 21 | `0x532aa0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 22 | `0x532aa0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 23 | `0x532aa0` | **COPY** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1)` | Direct copy/assignment of a value |
| 24 | `0x532aa0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 25 | `0x532aa4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x81f00, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 26 | `0x532aa8` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x176, 4), (unique, 0x50c00, 4)` | Unsigned integer less-than (<) |
| 27 | `0x532ab0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 28 | `0x532ab0` | **COPY** | `(unique, 0x34700, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 29 | `0x532ab0` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 30 | `0x532ab4` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4040, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x532ab8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 32 | `0x532ab8` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 33 | `0x532ab8` | **COPY** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1)` | Direct copy/assignment of a value |
| 34 | `0x532ab8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar2 | (register, 0x4000, 1) | ? | — | 8 | 207 | 199 |
| uVar1 | (unique, 0x81f00, 4) | ? | — | 68 | 94 | 26 |
| UVar3 | (unique, 0x34700, 1) | ? | — | 213 | 217 | 4 |
| UVar3 | (register, 0x4000, 1) | ? | — | 163 | 213 | 50 |
| UVar3 | (register, 0x4000, 1) | ? | — | 211 | 213 | 2 |
| UVar3 | (register, 0x4040, 1) | ? | — | 213 | 218 | 5 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |
| UVar3 | typedef UInt8 uchar | (register, 0x4000, 1) |
| UVar3 | typedef UInt8 uchar | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| UVar3 | (register, 0x4000, 1) | 0x532ab4 | COPY@0x532ab8 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 14

## Decompiler AST

Nodes: 80 | Edges: 79

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x532a38 | — |
| block_1 | BlockNode | B1 | 0x532a5c | — |
| block_2 | BlockNode | B2 | 0x532a60 | — |
| block_3 | BlockNode | B3 | 0x532a7c | — |
| block_4 | BlockNode | B4 | 0x532a88 | — |
| block_5 | BlockNode | B5 | 0x532a98 | — |
| block_6 | BlockNode | B6 | 0x532aa4 | — |
| block_7 | BlockNode | B7 | 0x532ab0 | — |
| block_8 | BlockNode | B8 | 0x532ab4 | — |
| stmt_0 | StmtNode | call | 0x532a40 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x330c50, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x532a40 | 1 |
| expr_3 | ExprNode | (ram, 0xa76905, 1) (ram, 0xa76905, 1), (const, 0x8, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x532a40 | 2 |
| expr_5 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x532a50 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x532a58 | 4 |
| expr_9 | ExprNode | (unique, 0x31300, 1) (ram, 0xa76905, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x532a58 | 5 |
| expr_11 | ExprNode | None (ram, 0x532ab4, 1), (unique, 0x31300, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x532a5c | 6 |
| expr_13 | ExprNode | None (ram, 0x532ab4, 1), (unique, 0x10000012, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x532a5c | 7 |
| expr_15 | ExprNode | (unique, 0x10000012, 1) (register, 0x4000, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x532a70 | 8 |
| expr_17 | ExprNode | (unique, 0x81900, 4) (ram, 0xcdc558, 4), (const, 0x5, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x532a70 | 9 |
| expr_19 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x3ff, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x532a74 | 10 |
| expr_21 | ExprNode | (register, 0x105, 1) (unique, 0x81f00, 4), (const, 0x177, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x532a78 | 11 |
| expr_23 | ExprNode | None (ram, 0x532a88, 1), (register, 0x105, 1) | — | — |
| stmt_24 | StmtNode | return | 0x532a84 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x532a84 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 1) (const, 0x2, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x532a84 | 14 |
| expr_29 | ExprNode | (ram, 0xa76905, 1) (ram, 0xa76905, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x532a84 | 15 |
| expr_31 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x532a88 | 16 |
| expr_33 | ExprNode | (unique, 0x81900, 4) (ram, 0xcdc558, 4), (const, 0x1, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x532a88 | 17 |
| expr_35 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x3fff, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x532a8c | 18 |
| expr_37 | ExprNode | (unique, 0x50c00, 4) (unique, 0x81f00, 4), (const, 0x3, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x532a90 | 19 |
| expr_39 | ExprNode | (register, 0x105, 1) (unique, 0x50c00, 4), (const, 0x55f, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x532a94 | 20 |
| expr_41 | ExprNode | None (ram, 0x532aa4, 1), (register, 0x105, 1) | — | — |
| stmt_42 | StmtNode | return | 0x532aa0 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x532aa0 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x532aa0 | 23 |
| expr_47 | ExprNode | (ram, 0xa76905, 1) (ram, 0xa76905, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x532aa0 | 24 |
| expr_49 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x532aa4 | 25 |
| expr_51 | ExprNode | (unique, 0x50c00, 4) (unique, 0x81f00, 4), (const, 0x5, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x532aa8 | 26 |
| expr_53 | ExprNode | (register, 0x105, 1) (const, 0x176, 4), (unique, 0x50c00, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x532ab0 | 27 |
| expr_55 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x532ab0 | 28 |
| expr_57 | ExprNode | (unique, 0x34700, 1) (const, 0x2, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x532ab0 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 1) (const, 0x1, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x532ab4 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1), (register... | — | — |
| stmt_62 | StmtNode | return | 0x532ab8 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x532ab8 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x532ab8 | 33 |
| expr_67 | ExprNode | (ram, 0xa76905, 1) (ram, 0xa76905, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x532ab8 | 34 |
| expr_69 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x532a40 | (register, 0x4000, 1) = (ram, 0x330c50, 8)() | (register, 0x4000, 1) | (ram, 0x330c50, 8) | inferred |
| 1 | 0x532a40 | (ram, 0xa76905, 1) = indirect((ram, 0xa76905, 1), (const, 0x8, 4)) | (ram, 0xa76905, 1) | (ram, 0xa76905, 1), (const, 0x8, 4) | inferred |
| 2 | 0x532a40 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8, 4) | inferred |
| 3 | 0x532a50 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x532a58 | (unique, 0x31300, 1) = int_equal((ram, 0xa76905, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xa76905, 1), (const, 0x0, 1) | inferred |
| 5 | 0x532a58 | if ((unique, 0x31300, 1)) goto (ram, 0x532ab4, 1) |  | (ram, 0x532ab4, 1), (unique, 0x31300, 1) | inferred |
| 6 | 0x532a5c | if ((unique, 0x10000012, 1)) goto (ram, 0x532ab4, 1) |  | (ram, 0x532ab4, 1), (unique, 0x10000012, 1) | inferred |
| 7 | 0x532a5c | (unique, 0x10000012, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000012, 1) | (register, 0x4000, 1) | inferred |
| 8 | 0x532a70 | (unique, 0x81900, 4) = int_right((ram, 0xcdc558, 4), (const, 0x5, 4)) | (unique, 0x81900, 4) | (ram, 0xcdc558, 4), (const, 0x5, 4) | inferred |
| 9 | 0x532a70 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x3ff, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x3ff, 4) | inferred |
| 10 | 0x532a74 | (register, 0x105, 1) = int_less((unique, 0x81f00, 4), (const, 0x177, 4)) | (register, 0x105, 1) | (unique, 0x81f00, 4), (const, 0x177, 4) | inferred |
| 11 | 0x532a78 | if ((register, 0x105, 1)) goto (ram, 0x532a88, 1) |  | (ram, 0x532a88, 1), (register, 0x105, 1) | inferred |
| 12 | 0x532a84 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 13 | 0x532a84 | (register, 0x4000, 1) = copy((const, 0x2, 1)) | (register, 0x4000, 1) | (const, 0x2, 1) | inferred |
| 14 | 0x532a84 | (ram, 0xa76905, 1) = copy((ram, 0xa76905, 1)) | (ram, 0xa76905, 1) | (ram, 0xa76905, 1) | inferred |
| 15 | 0x532a84 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 16 | 0x532a88 | (unique, 0x81900, 4) = int_right((ram, 0xcdc558, 4), (const, 0x1, 4)) | (unique, 0x81900, 4) | (ram, 0xcdc558, 4), (const, 0x1, 4) | inferred |
| 17 | 0x532a88 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x3fff, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x3fff, 4) | inferred |
| 18 | 0x532a8c | (unique, 0x50c00, 4) = int_right((unique, 0x81f00, 4), (const, 0x3, 4)) | (unique, 0x50c00, 4) | (unique, 0x81f00, 4), (const, 0x3, 4) | inferred |
| 19 | 0x532a90 | (register, 0x105, 1) = int_less((unique, 0x50c00, 4), (const, 0x55f, 4)) | (register, 0x105, 1) | (unique, 0x50c00, 4), (const, 0x55f, 4) | inferred |
| 20 | 0x532a94 | if ((register, 0x105, 1)) goto (ram, 0x532aa4, 1) |  | (ram, 0x532aa4, 1), (register, 0x105, 1) | inferred |
| 21 | 0x532aa0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 22 | 0x532aa0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 23 | 0x532aa0 | (ram, 0xa76905, 1) = copy((ram, 0xa76905, 1)) | (ram, 0xa76905, 1) | (ram, 0xa76905, 1) | inferred |
| 24 | 0x532aa0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 25 | 0x532aa4 | (unique, 0x50c00, 4) = int_right((unique, 0x81f00, 4), (const, 0x5, 4)) | (unique, 0x50c00, 4) | (unique, 0x81f00, 4), (const, 0x5, 4) | inferred |
| 26 | 0x532aa8 | (register, 0x105, 1) = int_less((const, 0x176, 4), (unique, 0x50c00, 4)) | (register, 0x105, 1) | (const, 0x176, 4), (unique, 0x50c00, 4) | inferred |
| 27 | 0x532ab0 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 28 | 0x532ab0 | (unique, 0x34700, 1) = copy((const, 0x2, 1)) | (unique, 0x34700, 1) | (const, 0x2, 1) | inferred |
| 29 | 0x532ab0 | (register, 0x4040, 1) = copy((const, 0x1, 1)) | (register, 0x4040, 1) | (const, 0x1, 1) | inferred |
| 30 | 0x532ab4 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4040, 1), (unique, 0x34700, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4040, 1)... | inferred |
| 31 | 0x532ab8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 32 | 0x532ab8 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 33 | 0x532ab8 | (ram, 0xa76905, 1) = copy((ram, 0xa76905, 1)) | (ram, 0xa76905, 1) | (ram, 0xa76905, 1) | inferred |
| 34 | 0x532ab8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x532a38\n0x532a58"]
    BB1["Block 1\n0x532a5c\n0x532a5c"]
    BB2["Block 2\n0x532a60\n0x532a78"]
    BB3["Block 3\n0x532a7c\n0x532a84"]
    BB4["Block 4\n0x532a88\n0x532a94"]
    BB5["Block 5\n0x532a98\n0x532aa0"]
    BB6["Block 6\n0x532aa4\n0x532ab0"]
    BB7["Block 7\n0x532ab0\n0x532ab0"]
    BB8["Block 8\n0x532ab4\n0x532ab8"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x532a38 | 0x532a58 | 0 | 2 |
| 1 | 0x532a5c | 0x532a5c | 1 | 2 |
| 2 | 0x532a60 | 0x532a78 | 1 | 2 |
| 3 | 0x532a7c | 0x532a84 | 1 | 0 |
| 4 | 0x532a88 | 0x532a94 | 1 | 2 |
| 5 | 0x532a98 | 0x532aa0 | 1 | 0 |
| 6 | 0x532aa4 | 0x532ab0 | 1 | 2 |
| 7 | 0x532ab0 | 0x532ab0 | 1 | 1 |
| 8 | 0x532ab4 | 0x532ab8 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x532a38\n0x532a5b"]
    BB1["Block 1\n0x532a5c\n0x532a5f"]
    BB2["Block 2\n0x532a60\n0x532a7b"]
    BB3["Block 3\n0x532a7c\n0x532a87"]
    BB4["Block 4\n0x532a88\n0x532a97"]
    BB5["Block 5\n0x532a98\n0x532aa3"]
    BB6["Block 6\n0x532aa4\n0x532ab3"]
    BB7["Block 7\n0x532ab4\n0x532abb"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x532a38 | 0x532a5b | 9 |
| 1 | 0x532a5c | 0x532a5f | 1 |
| 2 | 0x532a60 | 0x532a7b | 7 |
| 3 | 0x532a7c | 0x532a87 | 3 |
| 4 | 0x532a88 | 0x532a97 | 4 |
| 5 | 0x532a98 | 0x532aa3 | 3 |
| 6 | 0x532aa4 | 0x532ab3 | 4 |
| 7 | 0x532ab4 | 0x532abb | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x330c50, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    LightForCars2["LightForCars2"]
    LaRiotsActiveHere_callee["LaRiotsActiveHere"]
    LightForCars2 -->|"call"| LaRiotsActiveHere_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LaRiotsActiveHere` | `CGameLogic` | `0x330c50` | `0x532a40` | No | Yes | LaRiotsActiveHere |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8733e0` | — | — | INDIRECTION | No | Yes |
| `0x8bb638` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CTrafficLights::LightForCars2 | CTrafficLights | WRITE | Yes | Yes |

## Class Context: `CTrafficLights`

```mermaid
classDiagram
    class CTrafficLights {
        undefined ?
        DisplayActualLight()
        ShouldCarStopForLight()
        ShouldCarStopForBridge()
        IsMITrafficLight()
        LightForPeds()
    }
    note "No inheritance relations found"
```

