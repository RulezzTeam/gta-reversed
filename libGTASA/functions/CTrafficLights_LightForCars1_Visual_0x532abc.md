# Function: `LightForCars1_Visual`

> **Qualified Name:** `CTrafficLights::LightForCars1_Visual`

| Property | Value |
| -------- | ----- |
| **Address** | `0x532abc` |
| **Signature** | `UInt8 LightForCars1_Visual(void)` |
| **Return Type** | `typedef UInt8 uchar` |
| **Namespace** | `CTrafficLights` |
| **Class** | `CTrafficLights` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x532abc` .. `0x532b4f` |

## Function Metadata

**Comment:**

trafficlights.cpp:537
DWARF DIE: 7607e9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x532abc
 * Qualified namespace: CTrafficLights
 * Class / struct (namespace): CTrafficLights
 * Signature: UInt8 LightForCars1_Visual(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LaRiotsActiveHere @ 0x330c50 | CGameLogic
 * TYPE: bool | bool
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 */

/* trafficlights.cpp:537
   DWARF DIE: 7607e9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

UInt8 CTrafficLights::LightForCars1_Visual(void)

{
  bool bVar1;
  UInt8 UVar2;
  
  bVar1 = CGameLogic::LaRiotsActiveHere();
  if (bVar1) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    UVar2 = '\x03';
    if ((CTimer::m_snTimeInMilliseconds & 0x400) == 0) {
      UVar2 = '\x01';
    }
    return UVar2;
  }
                    /* Begin: inline UInt8 LightForCars1(void)
                       Unresolved local var: UInt32 Time@[???] */
  bVar1 = CGameLogic::LaRiotsActiveHere();
                    /* Begin: inline bool8 IsCheatActive(uint32 ch) */
  UVar2 = '\0';
  if ((CCheat::m_aCheatsActive[0x25] == '\0') && (!bVar1)) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    if ((CTimer::m_snTimeInMilliseconds >> 4 & 0x7ff) < 0x271) {
      return '\0';
    }
    UVar2 = '\x01';
    if (0x176 < (CTimer::m_snTimeInMilliseconds >> 1 & 0x3fff) >> 4) {
      UVar2 = '\x02';
    }
  }
  return UVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x532ac4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330c50, 8)` | Direct function call |
| 1 | `0x532ac4` | **INDIRECT** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x532ac4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x532ac8` | **CBRANCH** | `` | `(ram, 0x532aec, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 4 | `0x532ad8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000029, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5 | `0x532ad8` | **INT_AND** | `(unique, 0x10000029, 4)` | `(ram, 0xcdc558, 4), (const, 0x400, 4)` | Bitwise AND |
| 6 | `0x532adc` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| 7 | `0x532ae0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x532ae0` | **COPY** | `(unique, 0x3c500, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 9 | `0x532ae0` | **MULTIEQUAL** | `(unique, 0x3c500, 1)` | `(register, 0x4040, 1), (unique, 0x3c500, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x532ae8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 11 | `0x532ae8` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x3c500, 1)` | Direct copy/assignment of a value |
| 12 | `0x532ae8` | **COPY** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1)` | Direct copy/assignment of a value |
| 13 | `0x532ae8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 14 | `0x532aec` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330c50, 8)` | Direct function call |
| 15 | `0x532aec` | **INDIRECT** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x532aec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x532afc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 18 | `0x532b04` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xa76905, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 19 | `0x532b04` | **CBRANCH** | `` | `(ram, 0x532b48, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 20 | `0x532b08` | **CBRANCH** | `` | `(ram, 0x532b48, 1), (unique, 0x10000026, 1)` | Conditional branch based on boolean condition |
| 21 | `0x532b08` | **BOOL_NEGATE** | `(unique, 0x10000026, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 22 | `0x532b1c` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(ram, 0xcdc558, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 23 | `0x532b1c` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x7ff, 4)` | Bitwise AND |
| 24 | `0x532b20` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x81f00, 4), (const, 0x271, 4)` | Unsigned integer less-than (<) |
| 25 | `0x532b24` | **CBRANCH** | `` | `(ram, 0x532b34, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 26 | `0x532b30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 27 | `0x532b30` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 28 | `0x532b30` | **COPY** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1)` | Direct copy/assignment of a value |
| 29 | `0x532b30` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 30 | `0x532b34` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(ram, 0xcdc558, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 31 | `0x532b34` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x3fff, 4)` | Bitwise AND |
| 32 | `0x532b38` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x81f00, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 33 | `0x532b3c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x176, 4), (unique, 0x50c00, 4)` | Unsigned integer less-than (<) |
| 34 | `0x532b44` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 35 | `0x532b44` | **COPY** | `(unique, 0x34700, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 36 | `0x532b44` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 37 | `0x532b48` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4040, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x532b4c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 39 | `0x532b4c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 40 | `0x532b4c` | **COPY** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1)` | Direct copy/assignment of a value |
| 41 | `0x532b4c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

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
| bVar1 | (register, 0x4000, 1) | ? | — | 8 | 13 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 46 | 250 | 204 |
| UVar2 | (unique, 0x34700, 1) | ? | — | 255 | 259 | 4 |
| UVar2 | (unique, 0x3c500, 1) | ? | — | 189 | 248 | 59 |
| UVar2 | (unique, 0x3c500, 1) | ? | — | 247 | 248 | 1 |
| UVar2 | (register, 0x4000, 1) | ? | — | 191 | 255 | 64 |
| UVar2 | (register, 0x4000, 1) | ? | — | 253 | 255 | 2 |
| UVar2 | (register, 0x4040, 1) | ? | — | 246 | 248 | 2 |
| UVar2 | (register, 0x4040, 1) | ? | — | 255 | 260 | 5 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| UVar2 | typedef UInt8 uchar | (register, 0x4000, 1) |
| UVar2 | typedef UInt8 uchar | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| UVar2 | (unique, 0x3c500, 1) | 0x532ae0 | COPY@0x532ae8 |
| UVar2 | (register, 0x4000, 1) | 0x532b48 | COPY@0x532b4c |

### SSA Def-Use Graph

Nodes: 9 | Edges: 19

## Decompiler AST

Nodes: 96 | Edges: 95

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x532abc | — |
| block_1 | BlockNode | B1 | 0x532acc | — |
| block_2 | BlockNode | B2 | 0x532ae0 | — |
| block_3 | BlockNode | B3 | 0x532ae0 | — |
| block_4 | BlockNode | B4 | 0x532aec | — |
| block_5 | BlockNode | B5 | 0x532b08 | — |
| block_6 | BlockNode | B6 | 0x532b0c | — |
| block_7 | BlockNode | B7 | 0x532b28 | — |
| block_8 | BlockNode | B8 | 0x532b34 | — |
| block_9 | BlockNode | B9 | 0x532b44 | — |
| block_10 | BlockNode | B10 | 0x532b48 | — |
| stmt_0 | StmtNode | call | 0x532ac4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x330c50, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x532ac4 | 1 |
| expr_3 | ExprNode | (ram, 0xa76905, 1) (ram, 0xa76905, 1), (const, 0x8, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x532ac4 | 2 |
| expr_5 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x532ac8 | 3 |
| expr_7 | ExprNode | None (ram, 0x532aec, 1), (register, 0x4000, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x532ad8 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x10000029, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x532ad8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000029, 4) (ram, 0xcdc558, 4), (const, 0x400, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x532adc | 6 |
| expr_13 | ExprNode | (register, 0x4040, 1) (const, 0x3, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x532ae0 | 7 |
| expr_15 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x532ae0 | 8 |
| expr_17 | ExprNode | (unique, 0x3c500, 1) (const, 0x1, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x532ae0 | 9 |
| expr_19 | ExprNode | (unique, 0x3c500, 1) (register, 0x4040, 1), (unique, 0x3c500, 1) | — | — |
| stmt_20 | StmtNode | return | 0x532ae8 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x532ae8 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 1) (unique, 0x3c500, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x532ae8 | 12 |
| expr_25 | ExprNode | (ram, 0xa76905, 1) (ram, 0xa76905, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x532ae8 | 13 |
| expr_27 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_28 | StmtNode | call | 0x532aec | 14 |
| expr_29 | ExprNode | (register, 0x4000, 1) (ram, 0x330c50, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x532aec | 15 |
| expr_31 | ExprNode | (ram, 0xa76905, 1) (ram, 0xa76905, 1), (const, 0x2e, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x532aec | 16 |
| expr_33 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2e, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x532afc | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x532b04 | 18 |
| expr_37 | ExprNode | (unique, 0x31300, 1) (ram, 0xa76905, 1), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x532b04 | 19 |
| expr_39 | ExprNode | None (ram, 0x532b48, 1), (unique, 0x31300, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x532b08 | 20 |
| expr_41 | ExprNode | None (ram, 0x532b48, 1), (unique, 0x10000026, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x532b08 | 21 |
| expr_43 | ExprNode | (unique, 0x10000026, 1) (register, 0x4000, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x532b1c | 22 |
| expr_45 | ExprNode | (unique, 0x81900, 4) (ram, 0xcdc558, 4), (const, 0x4, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x532b1c | 23 |
| expr_47 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x7ff, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x532b20 | 24 |
| expr_49 | ExprNode | (register, 0x105, 1) (unique, 0x81f00, 4), (const, 0x271, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x532b24 | 25 |
| expr_51 | ExprNode | None (ram, 0x532b34, 1), (register, 0x105, 1) | — | — |
| stmt_52 | StmtNode | return | 0x532b30 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x532b30 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x532b30 | 28 |
| expr_57 | ExprNode | (ram, 0xa76905, 1) (ram, 0xa76905, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x532b30 | 29 |
| expr_59 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x532b34 | 30 |
| expr_61 | ExprNode | (unique, 0x81900, 4) (ram, 0xcdc558, 4), (const, 0x1, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x532b34 | 31 |
| expr_63 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x3fff, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x532b38 | 32 |
| expr_65 | ExprNode | (unique, 0x50c00, 4) (unique, 0x81f00, 4), (const, 0x4, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x532b3c | 33 |
| expr_67 | ExprNode | (register, 0x105, 1) (const, 0x176, 4), (unique, 0x50c00, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x532b44 | 34 |
| expr_69 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x532b44 | 35 |
| expr_71 | ExprNode | (unique, 0x34700, 1) (const, 0x2, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x532b44 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 1) (const, 0x1, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x532b48 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1), (register... | — | — |
| stmt_76 | StmtNode | return | 0x532b4c | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x532b4c | 39 |
| expr_79 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x532b4c | 40 |
| expr_81 | ExprNode | (ram, 0xa76905, 1) (ram, 0xa76905, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x532b4c | 41 |
| expr_83 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x532ac4 | (register, 0x4000, 1) = (ram, 0x330c50, 8)() | (register, 0x4000, 1) | (ram, 0x330c50, 8) | inferred |
| 1 | 0x532ac4 | (ram, 0xa76905, 1) = indirect((ram, 0xa76905, 1), (const, 0x8, 4)) | (ram, 0xa76905, 1) | (ram, 0xa76905, 1), (const, 0x8, 4) | inferred |
| 2 | 0x532ac4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8, 4) | inferred |
| 3 | 0x532ac8 | if ((register, 0x4000, 1)) goto (ram, 0x532aec, 1) |  | (ram, 0x532aec, 1), (register, 0x4000, 1) | inferred |
| 4 | 0x532ad8 | (register, 0x108, 1) = int_equal((unique, 0x10000029, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x10000029, 4), (const, 0x0, 4) | inferred |
| 5 | 0x532ad8 | (unique, 0x10000029, 4) = int_and((ram, 0xcdc558, 4), (const, 0x400, 4)) | (unique, 0x10000029, 4) | (ram, 0xcdc558, 4), (const, 0x400, 4) | inferred |
| 6 | 0x532adc | (register, 0x4040, 1) = copy((const, 0x3, 1)) | (register, 0x4040, 1) | (const, 0x3, 1) | inferred |
| 7 | 0x532ae0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 8 | 0x532ae0 | (unique, 0x3c500, 1) = copy((const, 0x1, 1)) | (unique, 0x3c500, 1) | (const, 0x1, 1) | inferred |
| 9 | 0x532ae0 | (unique, 0x3c500, 1) = phi((register, 0x4040, 1), (unique, 0x3c500, 1)) | (unique, 0x3c500, 1) | (register, 0x4040, 1), (unique, 0x3c500, 1) | inferred |
| 10 | 0x532ae8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 11 | 0x532ae8 | (register, 0x4000, 1) = copy((unique, 0x3c500, 1)) | (register, 0x4000, 1) | (unique, 0x3c500, 1) | inferred |
| 12 | 0x532ae8 | (ram, 0xa76905, 1) = copy((ram, 0xa76905, 1)) | (ram, 0xa76905, 1) | (ram, 0xa76905, 1) | inferred |
| 13 | 0x532ae8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 14 | 0x532aec | (register, 0x4000, 1) = (ram, 0x330c50, 8)() | (register, 0x4000, 1) | (ram, 0x330c50, 8) | inferred |
| 15 | 0x532aec | (ram, 0xa76905, 1) = indirect((ram, 0xa76905, 1), (const, 0x2e, 4)) | (ram, 0xa76905, 1) | (ram, 0xa76905, 1), (const, 0x2e, 4) | inferred |
| 16 | 0x532aec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2e, 4) | inferred |
| 17 | 0x532afc | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 18 | 0x532b04 | (unique, 0x31300, 1) = int_equal((ram, 0xa76905, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xa76905, 1), (const, 0x0, 1) | inferred |
| 19 | 0x532b04 | if ((unique, 0x31300, 1)) goto (ram, 0x532b48, 1) |  | (ram, 0x532b48, 1), (unique, 0x31300, 1) | inferred |
| 20 | 0x532b08 | if ((unique, 0x10000026, 1)) goto (ram, 0x532b48, 1) |  | (ram, 0x532b48, 1), (unique, 0x10000026, 1) | inferred |
| 21 | 0x532b08 | (unique, 0x10000026, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000026, 1) | (register, 0x4000, 1) | inferred |
| 22 | 0x532b1c | (unique, 0x81900, 4) = int_right((ram, 0xcdc558, 4), (const, 0x4, 4)) | (unique, 0x81900, 4) | (ram, 0xcdc558, 4), (const, 0x4, 4) | inferred |
| 23 | 0x532b1c | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x7ff, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x7ff, 4) | inferred |
| 24 | 0x532b20 | (register, 0x105, 1) = int_less((unique, 0x81f00, 4), (const, 0x271, 4)) | (register, 0x105, 1) | (unique, 0x81f00, 4), (const, 0x271, 4) | inferred |
| 25 | 0x532b24 | if ((register, 0x105, 1)) goto (ram, 0x532b34, 1) |  | (ram, 0x532b34, 1), (register, 0x105, 1) | inferred |
| 26 | 0x532b30 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 27 | 0x532b30 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 28 | 0x532b30 | (ram, 0xa76905, 1) = copy((ram, 0xa76905, 1)) | (ram, 0xa76905, 1) | (ram, 0xa76905, 1) | inferred |
| 29 | 0x532b30 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 30 | 0x532b34 | (unique, 0x81900, 4) = int_right((ram, 0xcdc558, 4), (const, 0x1, 4)) | (unique, 0x81900, 4) | (ram, 0xcdc558, 4), (const, 0x1, 4) | inferred |
| 31 | 0x532b34 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x3fff, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x3fff, 4) | inferred |
| 32 | 0x532b38 | (unique, 0x50c00, 4) = int_right((unique, 0x81f00, 4), (const, 0x4, 4)) | (unique, 0x50c00, 4) | (unique, 0x81f00, 4), (const, 0x4, 4) | inferred |
| 33 | 0x532b3c | (register, 0x105, 1) = int_less((const, 0x176, 4), (unique, 0x50c00, 4)) | (register, 0x105, 1) | (const, 0x176, 4), (unique, 0x50c00, 4) | inferred |
| 34 | 0x532b44 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 35 | 0x532b44 | (unique, 0x34700, 1) = copy((const, 0x2, 1)) | (unique, 0x34700, 1) | (const, 0x2, 1) | inferred |
| 36 | 0x532b44 | (register, 0x4040, 1) = copy((const, 0x1, 1)) | (register, 0x4040, 1) | (const, 0x1, 1) | inferred |
| 37 | 0x532b48 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4040, 1), (unique, 0x34700, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4040, 1)... | inferred |
| 38 | 0x532b4c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 39 | 0x532b4c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 40 | 0x532b4c | (ram, 0xa76905, 1) = copy((ram, 0xa76905, 1)) | (ram, 0xa76905, 1) | (ram, 0xa76905, 1) | inferred |
| 41 | 0x532b4c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x532abc\n0x532ac8"]
    BB1["Block 1\n0x532acc\n0x532ae0"]
    BB2["Block 2\n0x532ae0\n0x532ae0"]
    BB3["Block 3\n0x532ae0\n0x532ae8"]
    BB4["Block 4\n0x532aec\n0x532b04"]
    BB5["Block 5\n0x532b08\n0x532b08"]
    BB6["Block 6\n0x532b0c\n0x532b24"]
    BB7["Block 7\n0x532b28\n0x532b30"]
    BB8["Block 8\n0x532b34\n0x532b44"]
    BB9["Block 9\n0x532b44\n0x532b44"]
    BB10["Block 10\n0x532b48\n0x532b4c"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x532abc | 0x532ac8 | 0 | 2 |
| 1 | 0x532acc | 0x532ae0 | 1 | 2 |
| 2 | 0x532ae0 | 0x532ae0 | 1 | 1 |
| 3 | 0x532ae0 | 0x532ae8 | 2 | 0 |
| 4 | 0x532aec | 0x532b04 | 1 | 2 |
| 5 | 0x532b08 | 0x532b08 | 1 | 2 |
| 6 | 0x532b0c | 0x532b24 | 1 | 2 |
| 7 | 0x532b28 | 0x532b30 | 1 | 0 |
| 8 | 0x532b34 | 0x532b44 | 1 | 2 |
| 9 | 0x532b44 | 0x532b44 | 1 | 1 |
| 10 | 0x532b48 | 0x532b4c | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x532abc\n0x532acb"]
    BB1["Block 1\n0x532acc\n0x532aeb"]
    BB2["Block 2\n0x532aec\n0x532b07"]
    BB3["Block 3\n0x532b08\n0x532b0b"]
    BB4["Block 4\n0x532b0c\n0x532b27"]
    BB5["Block 5\n0x532b28\n0x532b33"]
    BB6["Block 6\n0x532b34\n0x532b47"]
    BB7["Block 7\n0x532b48\n0x532b4f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x532abc | 0x532acb | 4 |
| 1 | 0x532acc | 0x532aeb | 8 |
| 2 | 0x532aec | 0x532b07 | 7 |
| 3 | 0x532b08 | 0x532b0b | 1 |
| 4 | 0x532b0c | 0x532b27 | 7 |
| 5 | 0x532b28 | 0x532b33 | 3 |
| 6 | 0x532b34 | 0x532b47 | 5 |
| 7 | 0x532b48 | 0x532b4f | 2 |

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
| 4 | 10 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x330c50, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x330c50, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    LightForCars1_Visual["LightForCars1_Visual"]
    LaRiotsActiveHere_callee["LaRiotsActiveHere"]
    LightForCars1_Visual -->|"call"| LaRiotsActiveHere_callee
    LaRiotsActiveHere_callee["LaRiotsActiveHere"]
    LightForCars1_Visual -->|"call"| LaRiotsActiveHere_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LaRiotsActiveHere` | `CGameLogic` | `0x330c50` | `0x532ac4` | No | Yes | LaRiotsActiveHere |
| `LaRiotsActiveHere` | `CGameLogic` | `0x330c50` | `0x532aec` | No | Yes | LaRiotsActiveHere |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8733e8` | — | — | INDIRECTION | No | Yes |
| `0x8bb658` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CTrafficLights::LightForCars1_Visual | CTrafficLights | WRITE | Yes | Yes |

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

