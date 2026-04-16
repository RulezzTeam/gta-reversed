# Function: `LightForCars2_Visual`

> **Qualified Name:** `CTrafficLights::LightForCars2_Visual`

| Property | Value |
| -------- | ----- |
| **Address** | `0x532b50` |
| **Signature** | `UInt8 LightForCars2_Visual(void)` |
| **Return Type** | `typedef UInt8 uchar` |
| **Namespace** | `CTrafficLights` |
| **Class** | `CTrafficLights` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 43 |
| **Body Range** | `0x532b50` .. `0x532bfb` |

## Function Metadata

**Comment:**

trafficlights.cpp:553
DWARF DIE: 76084e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x532b50
 * Qualified namespace: CTrafficLights
 * Class / struct (namespace): CTrafficLights
 * Signature: UInt8 LightForCars2_Visual(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LaRiotsActiveHere @ 0x330c50 | CGameLogic
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: uint | uint
 * TYPE: bool | bool
 */

/* trafficlights.cpp:553
   DWARF DIE: 76084e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

UInt8 CTrafficLights::LightForCars2_Visual(void)

{
  uint uVar1;
  bool bVar2;
  UInt8 UVar3;
  
  bVar2 = CGameLogic::LaRiotsActiveHere();
  if (bVar2) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    UVar3 = '\x03';
    if ((CTimer::m_snTimeInMilliseconds & 0x400) == 0) {
      UVar3 = '\x01';
    }
    return UVar3;
  }
                    /* Begin: inline UInt8 LightForCars2(void)
                       Unresolved local var: UInt32 Time@[???] */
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
| 0 | `0x532b58` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330c50, 8)` | Direct function call |
| 1 | `0x532b58` | **INDIRECT** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x532b58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x532b5c` | **CBRANCH** | `` | `(ram, 0x532b80, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 4 | `0x532b6c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000002a, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5 | `0x532b6c` | **INT_AND** | `(unique, 0x1000002a, 4)` | `(ram, 0xcdc558, 4), (const, 0x400, 4)` | Bitwise AND |
| 6 | `0x532b70` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| 7 | `0x532b74` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x532b74` | **COPY** | `(unique, 0x3c500, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 9 | `0x532b74` | **MULTIEQUAL** | `(unique, 0x3c500, 1)` | `(register, 0x4040, 1), (unique, 0x3c500, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x532b7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 11 | `0x532b7c` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x3c500, 1)` | Direct copy/assignment of a value |
| 12 | `0x532b7c` | **COPY** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1)` | Direct copy/assignment of a value |
| 13 | `0x532b7c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 14 | `0x532b80` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330c50, 8)` | Direct function call |
| 15 | `0x532b80` | **INDIRECT** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x532b80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x532b90` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 18 | `0x532b98` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xa76905, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 19 | `0x532b98` | **CBRANCH** | `` | `(ram, 0x532bf4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 20 | `0x532b9c` | **CBRANCH** | `` | `(ram, 0x532bf4, 1), (unique, 0x10000026, 1)` | Conditional branch based on boolean condition |
| 21 | `0x532b9c` | **BOOL_NEGATE** | `(unique, 0x10000026, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 22 | `0x532bb0` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(ram, 0xcdc558, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 23 | `0x532bb0` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x3ff, 4)` | Bitwise AND |
| 24 | `0x532bb4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x81f00, 4), (const, 0x177, 4)` | Unsigned integer less-than (<) |
| 25 | `0x532bb8` | **CBRANCH** | `` | `(ram, 0x532bc8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 26 | `0x532bc4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 27 | `0x532bc4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 28 | `0x532bc4` | **COPY** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1)` | Direct copy/assignment of a value |
| 29 | `0x532bc4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 30 | `0x532bc8` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(ram, 0xcdc558, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 31 | `0x532bc8` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x3fff, 4)` | Bitwise AND |
| 32 | `0x532bcc` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x81f00, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 33 | `0x532bd0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x50c00, 4), (const, 0x55f, 4)` | Unsigned integer less-than (<) |
| 34 | `0x532bd4` | **CBRANCH** | `` | `(ram, 0x532be4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 35 | `0x532be0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 36 | `0x532be0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 37 | `0x532be0` | **COPY** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1)` | Direct copy/assignment of a value |
| 38 | `0x532be0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 39 | `0x532be4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x81f00, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 40 | `0x532be8` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x176, 4), (unique, 0x50c00, 4)` | Unsigned integer less-than (<) |
| 41 | `0x532bf0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 42 | `0x532bf0` | **COPY** | `(unique, 0x34700, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 43 | `0x532bf0` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 44 | `0x532bf4` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4040, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x532bf8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 46 | `0x532bf8` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 47 | `0x532bf8` | **COPY** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1)` | Direct copy/assignment of a value |
| 48 | `0x532bf8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LESS | Unsigned integer less-than (<) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| UVar3 | (unique, 0x34700, 1) | ? | — | 285 | 289 | 4 |
| UVar3 | (unique, 0x3c500, 1) | ? | — | 212 | 277 | 65 |
| UVar3 | (unique, 0x3c500, 1) | ? | — | 276 | 277 | 1 |
| UVar3 | (register, 0x4000, 1) | ? | — | 215 | 285 | 70 |
| UVar3 | (register, 0x4000, 1) | ? | — | 283 | 285 | 2 |
| UVar3 | (register, 0x4040, 1) | ? | — | 275 | 277 | 2 |
| UVar3 | (register, 0x4040, 1) | ? | — | 285 | 290 | 5 |
| uVar1 | (unique, 0x81f00, 4) | ? | — | 106 | 132 | 26 |
| bVar2 | (register, 0x4000, 1) | ? | — | 8 | 13 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 46 | 279 | 233 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| UVar3 | typedef UInt8 uchar | (register, 0x4000, 1) |
| UVar3 | typedef UInt8 uchar | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| UVar3 | (unique, 0x3c500, 1) | 0x532b74 | COPY@0x532b7c |
| UVar3 | (register, 0x4000, 1) | 0x532bf4 | COPY@0x532bf8 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 22

## Decompiler AST

Nodes: 112 | Edges: 111

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x532b50 | — |
| block_1 | BlockNode | B1 | 0x532b60 | — |
| block_2 | BlockNode | B2 | 0x532b74 | — |
| block_3 | BlockNode | B3 | 0x532b74 | — |
| block_4 | BlockNode | B4 | 0x532b80 | — |
| block_5 | BlockNode | B5 | 0x532b9c | — |
| block_6 | BlockNode | B6 | 0x532ba0 | — |
| block_7 | BlockNode | B7 | 0x532bbc | — |
| block_8 | BlockNode | B8 | 0x532bc8 | — |
| block_9 | BlockNode | B9 | 0x532bd8 | — |
| block_10 | BlockNode | B10 | 0x532be4 | — |
| block_11 | BlockNode | B11 | 0x532bf0 | — |
| block_12 | BlockNode | B12 | 0x532bf4 | — |
| stmt_0 | StmtNode | call | 0x532b58 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x330c50, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x532b58 | 1 |
| expr_3 | ExprNode | (ram, 0xa76905, 1) (ram, 0xa76905, 1), (const, 0x8, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x532b58 | 2 |
| expr_5 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x532b5c | 3 |
| expr_7 | ExprNode | None (ram, 0x532b80, 1), (register, 0x4000, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x532b6c | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x1000002a, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x532b6c | 5 |
| expr_11 | ExprNode | (unique, 0x1000002a, 4) (ram, 0xcdc558, 4), (const, 0x400, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x532b70 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 1) (const, 0x3, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x532b74 | 7 |
| expr_15 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x532b74 | 8 |
| expr_17 | ExprNode | (unique, 0x3c500, 1) (const, 0x1, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x532b74 | 9 |
| expr_19 | ExprNode | (unique, 0x3c500, 1) (register, 0x4040, 1), (unique, 0x3c500, 1) | — | — |
| stmt_20 | StmtNode | return | 0x532b7c | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x532b7c | 11 |
| expr_23 | ExprNode | (register, 0x4000, 1) (unique, 0x3c500, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x532b7c | 12 |
| expr_25 | ExprNode | (ram, 0xa76905, 1) (ram, 0xa76905, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x532b7c | 13 |
| expr_27 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_28 | StmtNode | call | 0x532b80 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 1) (ram, 0x330c50, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x532b80 | 15 |
| expr_31 | ExprNode | (ram, 0xa76905, 1) (ram, 0xa76905, 1), (const, 0x2e, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x532b80 | 16 |
| expr_33 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2e, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x532b90 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x532b98 | 18 |
| expr_37 | ExprNode | (unique, 0x31300, 1) (ram, 0xa76905, 1), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x532b98 | 19 |
| expr_39 | ExprNode | None (ram, 0x532bf4, 1), (unique, 0x31300, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x532b9c | 20 |
| expr_41 | ExprNode | None (ram, 0x532bf4, 1), (unique, 0x10000026, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x532b9c | 21 |
| expr_43 | ExprNode | (unique, 0x10000026, 1) (register, 0x4000, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x532bb0 | 22 |
| expr_45 | ExprNode | (unique, 0x81900, 4) (ram, 0xcdc558, 4), (const, 0x5, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x532bb0 | 23 |
| expr_47 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x3ff, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x532bb4 | 24 |
| expr_49 | ExprNode | (register, 0x105, 1) (unique, 0x81f00, 4), (const, 0x177, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x532bb8 | 25 |
| expr_51 | ExprNode | None (ram, 0x532bc8, 1), (register, 0x105, 1) | — | — |
| stmt_52 | StmtNode | return | 0x532bc4 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x532bc4 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 1) (const, 0x2, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x532bc4 | 28 |
| expr_57 | ExprNode | (ram, 0xa76905, 1) (ram, 0xa76905, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x532bc4 | 29 |
| expr_59 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x532bc8 | 30 |
| expr_61 | ExprNode | (unique, 0x81900, 4) (ram, 0xcdc558, 4), (const, 0x1, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x532bc8 | 31 |
| expr_63 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x3fff, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x532bcc | 32 |
| expr_65 | ExprNode | (unique, 0x50c00, 4) (unique, 0x81f00, 4), (const, 0x3, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x532bd0 | 33 |
| expr_67 | ExprNode | (register, 0x105, 1) (unique, 0x50c00, 4), (const, 0x55f, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x532bd4 | 34 |
| expr_69 | ExprNode | None (ram, 0x532be4, 1), (register, 0x105, 1) | — | — |
| stmt_70 | StmtNode | return | 0x532be0 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x532be0 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x532be0 | 37 |
| expr_75 | ExprNode | (ram, 0xa76905, 1) (ram, 0xa76905, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x532be0 | 38 |
| expr_77 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x532be4 | 39 |
| expr_79 | ExprNode | (unique, 0x50c00, 4) (unique, 0x81f00, 4), (const, 0x5, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x532be8 | 40 |
| expr_81 | ExprNode | (register, 0x105, 1) (const, 0x176, 4), (unique, 0x50c00, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x532bf0 | 41 |
| expr_83 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x532bf0 | 42 |
| expr_85 | ExprNode | (unique, 0x34700, 1) (const, 0x2, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x532bf0 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 1) (const, 0x1, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x532bf4 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1), (register... | — | — |
| stmt_90 | StmtNode | return | 0x532bf8 | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x532bf8 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x532bf8 | 47 |
| expr_95 | ExprNode | (ram, 0xa76905, 1) (ram, 0xa76905, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x532bf8 | 48 |
| expr_97 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x532b58 | (register, 0x4000, 1) = (ram, 0x330c50, 8)() | (register, 0x4000, 1) | (ram, 0x330c50, 8) | inferred |
| 1 | 0x532b58 | (ram, 0xa76905, 1) = indirect((ram, 0xa76905, 1), (const, 0x8, 4)) | (ram, 0xa76905, 1) | (ram, 0xa76905, 1), (const, 0x8, 4) | inferred |
| 2 | 0x532b58 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8, 4) | inferred |
| 3 | 0x532b5c | if ((register, 0x4000, 1)) goto (ram, 0x532b80, 1) |  | (ram, 0x532b80, 1), (register, 0x4000, 1) | inferred |
| 4 | 0x532b6c | (register, 0x108, 1) = int_equal((unique, 0x1000002a, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x1000002a, 4), (const, 0x0, 4) | inferred |
| 5 | 0x532b6c | (unique, 0x1000002a, 4) = int_and((ram, 0xcdc558, 4), (const, 0x400, 4)) | (unique, 0x1000002a, 4) | (ram, 0xcdc558, 4), (const, 0x400, 4) | inferred |
| 6 | 0x532b70 | (register, 0x4040, 1) = copy((const, 0x3, 1)) | (register, 0x4040, 1) | (const, 0x3, 1) | inferred |
| 7 | 0x532b74 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 8 | 0x532b74 | (unique, 0x3c500, 1) = copy((const, 0x1, 1)) | (unique, 0x3c500, 1) | (const, 0x1, 1) | inferred |
| 9 | 0x532b74 | (unique, 0x3c500, 1) = phi((register, 0x4040, 1), (unique, 0x3c500, 1)) | (unique, 0x3c500, 1) | (register, 0x4040, 1), (unique, 0x3c500, 1) | inferred |
| 10 | 0x532b7c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 11 | 0x532b7c | (register, 0x4000, 1) = copy((unique, 0x3c500, 1)) | (register, 0x4000, 1) | (unique, 0x3c500, 1) | inferred |
| 12 | 0x532b7c | (ram, 0xa76905, 1) = copy((ram, 0xa76905, 1)) | (ram, 0xa76905, 1) | (ram, 0xa76905, 1) | inferred |
| 13 | 0x532b7c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 14 | 0x532b80 | (register, 0x4000, 1) = (ram, 0x330c50, 8)() | (register, 0x4000, 1) | (ram, 0x330c50, 8) | inferred |
| 15 | 0x532b80 | (ram, 0xa76905, 1) = indirect((ram, 0xa76905, 1), (const, 0x2e, 4)) | (ram, 0xa76905, 1) | (ram, 0xa76905, 1), (const, 0x2e, 4) | inferred |
| 16 | 0x532b80 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2e, 4) | inferred |
| 17 | 0x532b90 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 18 | 0x532b98 | (unique, 0x31300, 1) = int_equal((ram, 0xa76905, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xa76905, 1), (const, 0x0, 1) | inferred |
| 19 | 0x532b98 | if ((unique, 0x31300, 1)) goto (ram, 0x532bf4, 1) |  | (ram, 0x532bf4, 1), (unique, 0x31300, 1) | inferred |
| 20 | 0x532b9c | if ((unique, 0x10000026, 1)) goto (ram, 0x532bf4, 1) |  | (ram, 0x532bf4, 1), (unique, 0x10000026, 1) | inferred |
| 21 | 0x532b9c | (unique, 0x10000026, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000026, 1) | (register, 0x4000, 1) | inferred |
| 22 | 0x532bb0 | (unique, 0x81900, 4) = int_right((ram, 0xcdc558, 4), (const, 0x5, 4)) | (unique, 0x81900, 4) | (ram, 0xcdc558, 4), (const, 0x5, 4) | inferred |
| 23 | 0x532bb0 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x3ff, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x3ff, 4) | inferred |
| 24 | 0x532bb4 | (register, 0x105, 1) = int_less((unique, 0x81f00, 4), (const, 0x177, 4)) | (register, 0x105, 1) | (unique, 0x81f00, 4), (const, 0x177, 4) | inferred |
| 25 | 0x532bb8 | if ((register, 0x105, 1)) goto (ram, 0x532bc8, 1) |  | (ram, 0x532bc8, 1), (register, 0x105, 1) | inferred |
| 26 | 0x532bc4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 27 | 0x532bc4 | (register, 0x4000, 1) = copy((const, 0x2, 1)) | (register, 0x4000, 1) | (const, 0x2, 1) | inferred |
| 28 | 0x532bc4 | (ram, 0xa76905, 1) = copy((ram, 0xa76905, 1)) | (ram, 0xa76905, 1) | (ram, 0xa76905, 1) | inferred |
| 29 | 0x532bc4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 30 | 0x532bc8 | (unique, 0x81900, 4) = int_right((ram, 0xcdc558, 4), (const, 0x1, 4)) | (unique, 0x81900, 4) | (ram, 0xcdc558, 4), (const, 0x1, 4) | inferred |
| 31 | 0x532bc8 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x3fff, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x3fff, 4) | inferred |
| 32 | 0x532bcc | (unique, 0x50c00, 4) = int_right((unique, 0x81f00, 4), (const, 0x3, 4)) | (unique, 0x50c00, 4) | (unique, 0x81f00, 4), (const, 0x3, 4) | inferred |
| 33 | 0x532bd0 | (register, 0x105, 1) = int_less((unique, 0x50c00, 4), (const, 0x55f, 4)) | (register, 0x105, 1) | (unique, 0x50c00, 4), (const, 0x55f, 4) | inferred |
| 34 | 0x532bd4 | if ((register, 0x105, 1)) goto (ram, 0x532be4, 1) |  | (ram, 0x532be4, 1), (register, 0x105, 1) | inferred |
| 35 | 0x532be0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 36 | 0x532be0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 37 | 0x532be0 | (ram, 0xa76905, 1) = copy((ram, 0xa76905, 1)) | (ram, 0xa76905, 1) | (ram, 0xa76905, 1) | inferred |
| 38 | 0x532be0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 39 | 0x532be4 | (unique, 0x50c00, 4) = int_right((unique, 0x81f00, 4), (const, 0x5, 4)) | (unique, 0x50c00, 4) | (unique, 0x81f00, 4), (const, 0x5, 4) | inferred |
| 40 | 0x532be8 | (register, 0x105, 1) = int_less((const, 0x176, 4), (unique, 0x50c00, 4)) | (register, 0x105, 1) | (const, 0x176, 4), (unique, 0x50c00, 4) | inferred |
| 41 | 0x532bf0 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 42 | 0x532bf0 | (unique, 0x34700, 1) = copy((const, 0x2, 1)) | (unique, 0x34700, 1) | (const, 0x2, 1) | inferred |
| 43 | 0x532bf0 | (register, 0x4040, 1) = copy((const, 0x1, 1)) | (register, 0x4040, 1) | (const, 0x1, 1) | inferred |
| 44 | 0x532bf4 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4040, 1), (unique, 0x34700, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4040, 1)... | inferred |
| 45 | 0x532bf8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 46 | 0x532bf8 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 47 | 0x532bf8 | (ram, 0xa76905, 1) = copy((ram, 0xa76905, 1)) | (ram, 0xa76905, 1) | (ram, 0xa76905, 1) | inferred |
| 48 | 0x532bf8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x532b50\n0x532b5c"]
    BB1["Block 1\n0x532b60\n0x532b74"]
    BB2["Block 2\n0x532b74\n0x532b74"]
    BB3["Block 3\n0x532b74\n0x532b7c"]
    BB4["Block 4\n0x532b80\n0x532b98"]
    BB5["Block 5\n0x532b9c\n0x532b9c"]
    BB6["Block 6\n0x532ba0\n0x532bb8"]
    BB7["Block 7\n0x532bbc\n0x532bc4"]
    BB8["Block 8\n0x532bc8\n0x532bd4"]
    BB9["Block 9\n0x532bd8\n0x532be0"]
    BB10["Block 10\n0x532be4\n0x532bf0"]
    BB11["Block 11\n0x532bf0\n0x532bf0"]
    BB12["Block 12\n0x532bf4\n0x532bf8"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x532b50 | 0x532b5c | 0 | 2 |
| 1 | 0x532b60 | 0x532b74 | 1 | 2 |
| 2 | 0x532b74 | 0x532b74 | 1 | 1 |
| 3 | 0x532b74 | 0x532b7c | 2 | 0 |
| 4 | 0x532b80 | 0x532b98 | 1 | 2 |
| 5 | 0x532b9c | 0x532b9c | 1 | 2 |
| 6 | 0x532ba0 | 0x532bb8 | 1 | 2 |
| 7 | 0x532bbc | 0x532bc4 | 1 | 0 |
| 8 | 0x532bc8 | 0x532bd4 | 1 | 2 |
| 9 | 0x532bd8 | 0x532be0 | 1 | 0 |
| 10 | 0x532be4 | 0x532bf0 | 1 | 2 |
| 11 | 0x532bf0 | 0x532bf0 | 1 | 1 |
| 12 | 0x532bf4 | 0x532bf8 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x532b50\n0x532b5f"]
    BB1["Block 1\n0x532b60\n0x532b7f"]
    BB2["Block 2\n0x532b80\n0x532b9b"]
    BB3["Block 3\n0x532b9c\n0x532b9f"]
    BB4["Block 4\n0x532ba0\n0x532bbb"]
    BB5["Block 5\n0x532bbc\n0x532bc7"]
    BB6["Block 6\n0x532bc8\n0x532bd7"]
    BB7["Block 7\n0x532bd8\n0x532be3"]
    BB8["Block 8\n0x532be4\n0x532bf3"]
    BB9["Block 9\n0x532bf4\n0x532bfb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x532b50 | 0x532b5f | 4 |
| 1 | 0x532b60 | 0x532b7f | 8 |
| 2 | 0x532b80 | 0x532b9b | 7 |
| 3 | 0x532b9c | 0x532b9f | 1 |
| 4 | 0x532ba0 | 0x532bbb | 7 |
| 5 | 0x532bbc | 0x532bc7 | 3 |
| 6 | 0x532bc8 | 0x532bd7 | 4 |
| 7 | 0x532bd8 | 0x532be3 | 3 |
| 8 | 0x532be4 | 0x532bf3 | 4 |
| 9 | 0x532bf4 | 0x532bfb | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 4 | 12 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x330c50, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x330c50, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    LightForCars2_Visual["LightForCars2_Visual"]
    LaRiotsActiveHere_callee["LaRiotsActiveHere"]
    LightForCars2_Visual -->|"call"| LaRiotsActiveHere_callee
    LaRiotsActiveHere_callee["LaRiotsActiveHere"]
    LightForCars2_Visual -->|"call"| LaRiotsActiveHere_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LaRiotsActiveHere` | `CGameLogic` | `0x330c50` | `0x532b58` | No | Yes | LaRiotsActiveHere |
| `LaRiotsActiveHere` | `CGameLogic` | `0x330c50` | `0x532b80` | No | Yes | LaRiotsActiveHere |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8733f0` | — | — | INDIRECTION | No | Yes |
| `0x8bb678` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CTrafficLights::LightForCars2_Visual | CTrafficLights | WRITE | Yes | Yes |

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

