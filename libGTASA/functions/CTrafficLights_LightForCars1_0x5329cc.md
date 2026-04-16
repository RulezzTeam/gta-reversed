# Function: `LightForCars1`

> **Qualified Name:** `CTrafficLights::LightForCars1`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5329cc` |
| **Signature** | `UInt8 LightForCars1(void)` |
| **Return Type** | `typedef UInt8 uchar` |
| **Namespace** | `CTrafficLights` |
| **Class** | `CTrafficLights` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x5329cc` .. `0x532a37` |

## Function Metadata

**Comment:**

trafficlights.cpp:502
DWARF DIE: 760761
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5329cc
 * Qualified namespace: CTrafficLights
 * Class / struct (namespace): CTrafficLights
 * Signature: UInt8 LightForCars1(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LaRiotsActiveHere @ 0x330c50 | CGameLogic
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: bool | bool
 */

/* trafficlights.cpp:502
   DWARF DIE: 760761
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

UInt8 CTrafficLights::LightForCars1(void)

{
  bool bVar1;
  UInt8 UVar2;
  
                    /* Unresolved local var: UInt32 Time@[???] */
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
| 0 | `0x5329d4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330c50, 8)` | Direct function call |
| 1 | `0x5329d4` | **INDIRECT** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x5329d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x5329e4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x5329ec` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xa76905, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5 | `0x5329ec` | **CBRANCH** | `` | `(ram, 0x532a30, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5329f0` | **CBRANCH** | `` | `(ram, 0x532a30, 1), (unique, 0x10000012, 1)` | Conditional branch based on boolean condition |
| 7 | `0x5329f0` | **BOOL_NEGATE** | `(unique, 0x10000012, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 8 | `0x532a04` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(ram, 0xcdc558, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 9 | `0x532a04` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x7ff, 4)` | Bitwise AND |
| 10 | `0x532a08` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x81f00, 4), (const, 0x271, 4)` | Unsigned integer less-than (<) |
| 11 | `0x532a0c` | **CBRANCH** | `` | `(ram, 0x532a1c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 12 | `0x532a18` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 13 | `0x532a18` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 14 | `0x532a18` | **COPY** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1)` | Direct copy/assignment of a value |
| 15 | `0x532a18` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 16 | `0x532a1c` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(ram, 0xcdc558, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 17 | `0x532a1c` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x3fff, 4)` | Bitwise AND |
| 18 | `0x532a20` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x81f00, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 19 | `0x532a24` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x176, 4), (unique, 0x50c00, 4)` | Unsigned integer less-than (<) |
| 20 | `0x532a2c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 21 | `0x532a2c` | **COPY** | `(unique, 0x34700, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 22 | `0x532a2c` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 23 | `0x532a30` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4040, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x532a34` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 25 | `0x532a34` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 26 | `0x532a34` | **COPY** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1)` | Direct copy/assignment of a value |
| 27 | `0x532a34` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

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
| UVar2 | (unique, 0x34700, 1) | ? | — | 183 | 187 | 4 |
| UVar2 | (register, 0x4000, 1) | ? | — | 139 | 183 | 44 |
| UVar2 | (register, 0x4000, 1) | ? | — | 181 | 183 | 2 |
| UVar2 | (register, 0x4040, 1) | ? | — | 183 | 188 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 8 | 178 | 170 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| UVar2 | typedef UInt8 uchar | (register, 0x4000, 1) |
| UVar2 | typedef UInt8 uchar | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| UVar2 | (register, 0x4000, 1) | 0x532a30 | COPY@0x532a34 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 11

## Decompiler AST

Nodes: 64 | Edges: 63

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5329cc | — |
| block_1 | BlockNode | B1 | 0x5329f0 | — |
| block_2 | BlockNode | B2 | 0x5329f4 | — |
| block_3 | BlockNode | B3 | 0x532a10 | — |
| block_4 | BlockNode | B4 | 0x532a1c | — |
| block_5 | BlockNode | B5 | 0x532a2c | — |
| block_6 | BlockNode | B6 | 0x532a30 | — |
| stmt_0 | StmtNode | call | 0x5329d4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x330c50, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5329d4 | 1 |
| expr_3 | ExprNode | (ram, 0xa76905, 1) (ram, 0xa76905, 1), (const, 0x8, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5329d4 | 2 |
| expr_5 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5329e4 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5329ec | 4 |
| expr_9 | ExprNode | (unique, 0x31300, 1) (ram, 0xa76905, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x5329ec | 5 |
| expr_11 | ExprNode | None (ram, 0x532a30, 1), (unique, 0x31300, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x5329f0 | 6 |
| expr_13 | ExprNode | None (ram, 0x532a30, 1), (unique, 0x10000012, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5329f0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000012, 1) (register, 0x4000, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x532a04 | 8 |
| expr_17 | ExprNode | (unique, 0x81900, 4) (ram, 0xcdc558, 4), (const, 0x4, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x532a04 | 9 |
| expr_19 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x7ff, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x532a08 | 10 |
| expr_21 | ExprNode | (register, 0x105, 1) (unique, 0x81f00, 4), (const, 0x271, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x532a0c | 11 |
| expr_23 | ExprNode | None (ram, 0x532a1c, 1), (register, 0x105, 1) | — | — |
| stmt_24 | StmtNode | return | 0x532a18 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x532a18 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x532a18 | 14 |
| expr_29 | ExprNode | (ram, 0xa76905, 1) (ram, 0xa76905, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x532a18 | 15 |
| expr_31 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x532a1c | 16 |
| expr_33 | ExprNode | (unique, 0x81900, 4) (ram, 0xcdc558, 4), (const, 0x1, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x532a1c | 17 |
| expr_35 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x3fff, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x532a20 | 18 |
| expr_37 | ExprNode | (unique, 0x50c00, 4) (unique, 0x81f00, 4), (const, 0x4, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x532a24 | 19 |
| expr_39 | ExprNode | (register, 0x105, 1) (const, 0x176, 4), (unique, 0x50c00, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x532a2c | 20 |
| expr_41 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x532a2c | 21 |
| expr_43 | ExprNode | (unique, 0x34700, 1) (const, 0x2, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x532a2c | 22 |
| expr_45 | ExprNode | (register, 0x4040, 1) (const, 0x1, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x532a30 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1), (register... | — | — |
| stmt_48 | StmtNode | return | 0x532a34 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x532a34 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x532a34 | 26 |
| expr_53 | ExprNode | (ram, 0xa76905, 1) (ram, 0xa76905, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x532a34 | 27 |
| expr_55 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5329d4 | (register, 0x4000, 1) = (ram, 0x330c50, 8)() | (register, 0x4000, 1) | (ram, 0x330c50, 8) | inferred |
| 1 | 0x5329d4 | (ram, 0xa76905, 1) = indirect((ram, 0xa76905, 1), (const, 0x8, 4)) | (ram, 0xa76905, 1) | (ram, 0xa76905, 1), (const, 0x8, 4) | inferred |
| 2 | 0x5329d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8, 4) | inferred |
| 3 | 0x5329e4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x5329ec | (unique, 0x31300, 1) = int_equal((ram, 0xa76905, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xa76905, 1), (const, 0x0, 1) | inferred |
| 5 | 0x5329ec | if ((unique, 0x31300, 1)) goto (ram, 0x532a30, 1) |  | (ram, 0x532a30, 1), (unique, 0x31300, 1) | inferred |
| 6 | 0x5329f0 | if ((unique, 0x10000012, 1)) goto (ram, 0x532a30, 1) |  | (ram, 0x532a30, 1), (unique, 0x10000012, 1) | inferred |
| 7 | 0x5329f0 | (unique, 0x10000012, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000012, 1) | (register, 0x4000, 1) | inferred |
| 8 | 0x532a04 | (unique, 0x81900, 4) = int_right((ram, 0xcdc558, 4), (const, 0x4, 4)) | (unique, 0x81900, 4) | (ram, 0xcdc558, 4), (const, 0x4, 4) | inferred |
| 9 | 0x532a04 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x7ff, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x7ff, 4) | inferred |
| 10 | 0x532a08 | (register, 0x105, 1) = int_less((unique, 0x81f00, 4), (const, 0x271, 4)) | (register, 0x105, 1) | (unique, 0x81f00, 4), (const, 0x271, 4) | inferred |
| 11 | 0x532a0c | if ((register, 0x105, 1)) goto (ram, 0x532a1c, 1) |  | (ram, 0x532a1c, 1), (register, 0x105, 1) | inferred |
| 12 | 0x532a18 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 13 | 0x532a18 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 14 | 0x532a18 | (ram, 0xa76905, 1) = copy((ram, 0xa76905, 1)) | (ram, 0xa76905, 1) | (ram, 0xa76905, 1) | inferred |
| 15 | 0x532a18 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 16 | 0x532a1c | (unique, 0x81900, 4) = int_right((ram, 0xcdc558, 4), (const, 0x1, 4)) | (unique, 0x81900, 4) | (ram, 0xcdc558, 4), (const, 0x1, 4) | inferred |
| 17 | 0x532a1c | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x3fff, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x3fff, 4) | inferred |
| 18 | 0x532a20 | (unique, 0x50c00, 4) = int_right((unique, 0x81f00, 4), (const, 0x4, 4)) | (unique, 0x50c00, 4) | (unique, 0x81f00, 4), (const, 0x4, 4) | inferred |
| 19 | 0x532a24 | (register, 0x105, 1) = int_less((const, 0x176, 4), (unique, 0x50c00, 4)) | (register, 0x105, 1) | (const, 0x176, 4), (unique, 0x50c00, 4) | inferred |
| 20 | 0x532a2c | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 21 | 0x532a2c | (unique, 0x34700, 1) = copy((const, 0x2, 1)) | (unique, 0x34700, 1) | (const, 0x2, 1) | inferred |
| 22 | 0x532a2c | (register, 0x4040, 1) = copy((const, 0x1, 1)) | (register, 0x4040, 1) | (const, 0x1, 1) | inferred |
| 23 | 0x532a30 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4040, 1), (unique, 0x34700, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4040, 1)... | inferred |
| 24 | 0x532a34 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 25 | 0x532a34 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 26 | 0x532a34 | (ram, 0xa76905, 1) = copy((ram, 0xa76905, 1)) | (ram, 0xa76905, 1) | (ram, 0xa76905, 1) | inferred |
| 27 | 0x532a34 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x5329cc\n0x5329ec"]
    BB1["Block 1\n0x5329f0\n0x5329f0"]
    BB2["Block 2\n0x5329f4\n0x532a0c"]
    BB3["Block 3\n0x532a10\n0x532a18"]
    BB4["Block 4\n0x532a1c\n0x532a2c"]
    BB5["Block 5\n0x532a2c\n0x532a2c"]
    BB6["Block 6\n0x532a30\n0x532a34"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5329cc | 0x5329ec | 0 | 2 |
| 1 | 0x5329f0 | 0x5329f0 | 1 | 2 |
| 2 | 0x5329f4 | 0x532a0c | 1 | 2 |
| 3 | 0x532a10 | 0x532a18 | 1 | 0 |
| 4 | 0x532a1c | 0x532a2c | 1 | 2 |
| 5 | 0x532a2c | 0x532a2c | 1 | 1 |
| 6 | 0x532a30 | 0x532a34 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x5329cc\n0x5329ef"]
    BB1["Block 1\n0x5329f0\n0x5329f3"]
    BB2["Block 2\n0x5329f4\n0x532a0f"]
    BB3["Block 3\n0x532a10\n0x532a1b"]
    BB4["Block 4\n0x532a1c\n0x532a2f"]
    BB5["Block 5\n0x532a30\n0x532a37"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5329cc | 0x5329ef | 9 |
| 1 | 0x5329f0 | 0x5329f3 | 1 |
| 2 | 0x5329f4 | 0x532a0f | 7 |
| 3 | 0x532a10 | 0x532a1b | 3 |
| 4 | 0x532a1c | 0x532a2f | 5 |
| 5 | 0x532a30 | 0x532a37 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x330c50, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    LightForCars1["LightForCars1"]
    LaRiotsActiveHere_callee["LaRiotsActiveHere"]
    LightForCars1 -->|"call"| LaRiotsActiveHere_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LaRiotsActiveHere` | `CGameLogic` | `0x330c50` | `0x5329d4` | No | Yes | LaRiotsActiveHere |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8733d8` | — | — | INDIRECTION | No | Yes |
| `0x8bb618` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CTrafficLights::LightForCars1 | CTrafficLights | WRITE | Yes | Yes |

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

