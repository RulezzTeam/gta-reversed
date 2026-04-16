# Function: `ScriptDarknessFilterSwitch`

> **Qualified Name:** `CPostEffects::ScriptDarknessFilterSwitch`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d7280` |
| **Signature** | `void ScriptDarknessFilterSwitch(bool n, Int32 alpha)` |
| **Return Type** | `void` |
| **Namespace** | `CPostEffects` |
| **Class** | `CPostEffects` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x7d7280` .. `0x7d72c7` |

## Function Metadata

**Comment:**

PostEffects.cpp:2118
DWARF DIE: 125c43e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7d7280
 * Qualified namespace: CPostEffects
 * Class / struct (namespace): CPostEffects
 * Signature: void ScriptDarknessFilterSwitch(bool n, Int32 alpha)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: bool | bool
 */

/* PostEffects.cpp:2118
   DWARF DIE: 125c43e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CPostEffects::ScriptDarknessFilterSwitch(bool n,Int32 alpha)

{
  m_bDarknessFilter = n;
  m_DarknessFilterAlpha = m_DarknessFilterAlphaDefault;
  if ((alpha != -1) &&
     (m_DarknessFilterAlpha = alpha & (alpha >> 0x1f ^ 0xffffffffU), 0xfe < m_DarknessFilterAlpha))
  {
    m_DarknessFilterAlpha = 0xff;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d728c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 1 | `0x7d7290` | **COPY** | `(ram, 0xdea6d8, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 2 | `0x7d7294` | **CBRANCH** | `` | `(ram, 0x7d72ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3 | `0x7d7294` | **COPY** | `(unique, 0x10000006, 4)` | `(ram, 0x98ebd4, 4)` | Direct copy/assignment of a value |
| 4 | `0x7d7298` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(register, 0x4008, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 5 | `0x7d7298` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 6 | `0x7d7298` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4008, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 7 | `0x7d72a4` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0xfe, 4), (unique, 0x2b900, 4)` | Signed integer less-than (<) |
| 8 | `0x7d72a4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x7d72a4` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| 10 | `0x7d72b8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000006, 4), (unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x7d72c0` | **COPY** | `(ram, 0xdea6dc, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 12 | `0x7d72c4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 13 | `0x7d72c4` | **COPY** | `(ram, 0x98ebd4, 4)` | `(ram, 0x98ebd4, 4)` | Direct copy/assignment of a value |
| 14 | `0x7d72c4` | **COPY** | `(ram, 0xdea6d8, 1)` | `(ram, 0xdea6d8, 1)` | Direct copy/assignment of a value |
| 15 | `0x7d72c4` | **COPY** | `(ram, 0xdea6dc, 4)` | `(ram, 0xdea6dc, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_XOR | Bitwise exclusive OR |
| INT_AND | Bitwise AND |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| alpha | (register, 0x4008, 4) | ? | — | 10 | 22 | 12 |
| n | (register, 0x4000, 1) | ? | — | 17 | 17 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| alpha | typedef Int32 sdword | 1 |
| n | bool | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 37 | Edges: 36

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7d7280 | — |
| block_1 | BlockNode | B1 | 0x7d7298 | — |
| block_2 | BlockNode | B2 | 0x7d72a4 | — |
| block_3 | BlockNode | B3 | 0x7d72b8 | — |
| stmt_0 | StmtNode | assignment | 0x7d728c | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7d7290 | 1 |
| expr_3 | ExprNode | (ram, 0xdea6d8, 1) (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | branch | 0x7d7294 | 2 |
| expr_5 | ExprNode | None (ram, 0x7d72ac, 1), (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7d7294 | 3 |
| expr_7 | ExprNode | (unique, 0x10000006, 4) (ram, 0x98ebd4, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7d7298 | 4 |
| expr_9 | ExprNode | (unique, 0x8100, 4) (register, 0x4008, 4), (const, 0x1f, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7d7298 | 5 |
| expr_11 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7d7298 | 6 |
| expr_13 | ExprNode | (unique, 0x2b900, 4) (register, 0x4008, 4), (unique, 0x2b700, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7d72a4 | 7 |
| expr_15 | ExprNode | (unique, 0x3d00, 1) (const, 0xfe, 4), (unique, 0x2b900, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x7d72a4 | 8 |
| expr_17 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x7d72a4 | 9 |
| expr_19 | ExprNode | (unique, 0x3b200, 4) (const, 0xff, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7d72b8 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 4) (unique, 0x10000006, 4), (unique, 0x2b900, 4), (unique,... | — | — |
| stmt_22 | StmtNode | assignment | 0x7d72c0 | 11 |
| expr_23 | ExprNode | (ram, 0xdea6dc, 4) (register, 0x4040, 4) | — | — |
| stmt_24 | StmtNode | return | 0x7d72c4 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7d72c4 | 13 |
| expr_27 | ExprNode | (ram, 0x98ebd4, 4) (ram, 0x98ebd4, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7d72c4 | 14 |
| expr_29 | ExprNode | (ram, 0xdea6d8, 1) (ram, 0xdea6d8, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x7d72c4 | 15 |
| expr_31 | ExprNode | (ram, 0xdea6dc, 4) (ram, 0xdea6dc, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7d728c | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xffffffff, 4) | inferred |
| 1 | 0x7d7290 | (ram, 0xdea6d8, 1) = copy((register, 0x4000, 1)) | (ram, 0xdea6d8, 1) | (register, 0x4000, 1) | inferred |
| 2 | 0x7d7294 | if ((register, 0x108, 1)) goto (ram, 0x7d72ac, 1) |  | (ram, 0x7d72ac, 1), (register, 0x108, 1) | inferred |
| 3 | 0x7d7294 | (unique, 0x10000006, 4) = copy((ram, 0x98ebd4, 4)) | (unique, 0x10000006, 4) | (ram, 0x98ebd4, 4) | inferred |
| 4 | 0x7d7298 | (unique, 0x8100, 4) = int_sright((register, 0x4008, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (register, 0x4008, 4), (const, 0x1f, 4) | inferred |
| 5 | 0x7d7298 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 6 | 0x7d7298 | (unique, 0x2b900, 4) = int_and((register, 0x4008, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4008, 4), (unique, 0x2b700, 4) | inferred |
| 7 | 0x7d72a4 | (unique, 0x3d00, 1) = int_sless((const, 0xfe, 4), (unique, 0x2b900, 4)) | (unique, 0x3d00, 1) | (const, 0xfe, 4), (unique, 0x2b900, 4) | inferred |
| 8 | 0x7d72a4 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 9 | 0x7d72a4 | (unique, 0x3b200, 4) = copy((const, 0xff, 4)) | (unique, 0x3b200, 4) | (const, 0xff, 4) | inferred |
| 10 | 0x7d72b8 | (register, 0x4040, 4) = phi((unique, 0x10000006, 4), (unique, 0x2b900, 4), (unique, 0x3b200, 4)) | (register, 0x4040, 4) | (unique, 0x10000006, 4), (unique, 0x2b900, 4), (unique, 0x3b200, 4) | inferred |
| 11 | 0x7d72c0 | (ram, 0xdea6dc, 4) = copy((register, 0x4040, 4)) | (ram, 0xdea6dc, 4) | (register, 0x4040, 4) | inferred |
| 12 | 0x7d72c4 | return  |  | (const, 0x0, 8) | inferred |
| 13 | 0x7d72c4 | (ram, 0x98ebd4, 4) = copy((ram, 0x98ebd4, 4)) | (ram, 0x98ebd4, 4) | (ram, 0x98ebd4, 4) | inferred |
| 14 | 0x7d72c4 | (ram, 0xdea6d8, 1) = copy((ram, 0xdea6d8, 1)) | (ram, 0xdea6d8, 1) | (ram, 0xdea6d8, 1) | inferred |
| 15 | 0x7d72c4 | (ram, 0xdea6dc, 4) = copy((ram, 0xdea6dc, 4)) | (ram, 0xdea6dc, 4) | (ram, 0xdea6dc, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7d7280\n0x7d7294"]
    BB1["Block 1\n0x7d7298\n0x7d72a4"]
    BB2["Block 2\n0x7d72a4\n0x7d72a4"]
    BB3["Block 3\n0x7d72b8\n0x7d72c4"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d7280 | 0x7d7294 | 0 | 2 |
| 1 | 0x7d7298 | 0x7d72a4 | 1 | 2 |
| 2 | 0x7d72a4 | 0x7d72a4 | 1 | 1 |
| 3 | 0x7d72b8 | 0x7d72c4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7d7280\n0x7d7297"]
    BB1["Block 1\n0x7d7298\n0x7d72ab"]
    BB2["Block 2\n0x7d72ac\n0x7d72b7"]
    BB3["Block 3\n0x7d72b8\n0x7d72c7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7d7280 | 0x7d7297 | 6 |
| 1 | 0x7d7298 | 0x7d72ab | 5 |
| 2 | 0x7d72ac | 0x7d72b7 | 3 |
| 3 | 0x7d72b8 | 0x7d72c7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | alpha | typedef Int32 sdword |
| parameter | n | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ScriptDarknessFilterSwitch["ScriptDarknessFilterSwitch"]
    ScriptDarknessFilterSwitch_caller["ScriptDarknessFilterSwitch"]
    ScriptDarknessFilterSwitch_caller --> ScriptDarknessFilterSwitch
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ScriptDarknessFilterSwitch` | `CPostEffects` | `0x31d240` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f9d0` | — | — | DATA | No | Yes |
| `0x31d24c` | CPostEffects::ScriptDarknessFilterSwitch | CPostEffects | COMPUTED_CALL | Yes | Yes |
| `0x886788` | — | — | INDIRECTION | No | Yes |
| `0x90ae40` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | CPostEffects::ScriptDarknessFilterSwitch | CPostEffects | DATA | Yes | Yes |

## Class Context: `CPostEffects`

```mermaid
classDiagram
    class CPostEffects {
        undefined ?
        InfraredVisionSetLightsForDefaultObjects()
        ImmediateModeRenderStatesSet()
        FilterFX_RestoreDayNightBalance()
        ScriptDarknessFilterSwitch()
        Save()
    }
    note "No inheritance relations found"
```

