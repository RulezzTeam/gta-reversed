# Function: `ScriptInfraredVisionSwitch`

> **Qualified Name:** `CPostEffects::ScriptInfraredVisionSwitch`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d7248` |
| **Signature** | `void ScriptInfraredVisionSwitch(bool n)` |
| **Return Type** | `void` |
| **Namespace** | `CPostEffects` |
| **Class** | `CPostEffects` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x7d7248` .. `0x7d726b` |

## Function Metadata

**Comment:**

PostEffects.cpp:2100
DWARF DIE: 125c3ee
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7d7248
 * Qualified namespace: CPostEffects
 * Class / struct (namespace): CPostEffects
 * Signature: void ScriptInfraredVisionSwitch(bool n)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: bool * | bool
 */

/* PostEffects.cpp:2100
   DWARF DIE: 125c3ee
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CPostEffects::ScriptInfraredVisionSwitch(bool n)

{
  bool *pbVar1;
  
  pbVar1 = &m_bInfraredVision;
  if (n) {
    m_bInfraredVision = true;
    pbVar1 = &m_bNightVision;
  }
  *pbVar1 = false;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d724c` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xdea6b4, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7d7250` | **CBRANCH** | `` | `(ram, 0x7d7264, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7d7258` | **COPY** | `(ram, 0xdea6b4, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3 | `0x7d7260` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xdea6a4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7d7264` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 1)` | Store value to memory address |
| 5 | `0x7d7264` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x7d7264` | **INDIRECT** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7d7264` | **MULTIEQUAL** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (ram, 0xdea6b4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x7d7268` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 9 | `0x7d7268` | **COPY** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pbVar1 | (register, 0x4040, 8) | ? | — | 18 | 29 | 11 |
| pbVar1 | (register, 0x4040, 8) | ? | — | 2 | 29 | 27 |
| pbVar1 | (register, 0x4040, 8) | ? | — | 14 | 29 | 15 |
| n | (register, 0x4000, 1) | ? | — | 7 | 7 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| n | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pbVar1 | (register, 0x4040, 8) | 0x7d7264 | STORE@0x7d7264 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 7

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7d7248 | — |
| block_1 | BlockNode | B1 | 0x7d7254 | — |
| block_2 | BlockNode | B2 | 0x7d7264 | — |
| stmt_0 | StmtNode | assignment | 0x7d724c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xdea6b4, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x7d7250 | 1 |
| expr_3 | ExprNode | None (ram, 0x7d7264, 1), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7d7258 | 2 |
| expr_5 | ExprNode | (ram, 0xdea6b4, 1) (const, 0x1, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7d7260 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xdea6a4, 8) | — | — |
| stmt_8 | StmtNode | store | 0x7d7264 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7d7264 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7d7264 | 6 |
| expr_13 | ExprNode | (ram, 0xdea6b4, 1) (ram, 0xdea6b4, 1), (const, 0x12, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7d7264 | 7 |
| expr_15 | ExprNode | (ram, 0xdea6b4, 1) (ram, 0xdea6b4, 1), (ram, 0xdea6b4, 1) | — | — |
| stmt_16 | StmtNode | return | 0x7d7268 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7d7268 | 9 |
| expr_19 | ExprNode | (ram, 0xdea6b4, 1) (ram, 0xdea6b4, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7d724c | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xdea6b4, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xdea6b4, 8) | inferred |
| 1 | 0x7d7250 | if ((register, 0x4000, 1)) goto (ram, 0x7d7264, 1) |  | (ram, 0x7d7264, 1), (register, 0x4000, 1) | inferred |
| 2 | 0x7d7258 | (ram, 0xdea6b4, 1) = copy((const, 0x1, 1)) | (ram, 0xdea6b4, 1) | (const, 0x1, 1) | inferred |
| 3 | 0x7d7260 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xdea6a4, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xdea6a4, 8) | inferred |
| 4 | 0x7d7264 | *((register, 0x4040, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 1) | exact |
| 5 | 0x7d7264 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 6 | 0x7d7264 | (ram, 0xdea6b4, 1) = indirect((ram, 0xdea6b4, 1), (const, 0x12, 4)) | (ram, 0xdea6b4, 1) | (ram, 0xdea6b4, 1), (const, 0x12, 4) | inferred |
| 7 | 0x7d7264 | (ram, 0xdea6b4, 1) = phi((ram, 0xdea6b4, 1), (ram, 0xdea6b4, 1)) | (ram, 0xdea6b4, 1) | (ram, 0xdea6b4, 1), (ram, 0xdea6b4, 1) | inferred |
| 8 | 0x7d7268 | return  |  | (const, 0x0, 8) | inferred |
| 9 | 0x7d7268 | (ram, 0xdea6b4, 1) = copy((ram, 0xdea6b4, 1)) | (ram, 0xdea6b4, 1) | (ram, 0xdea6b4, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7d7248\n0x7d7250"]
    BB1["Block 1\n0x7d7254\n0x7d7260"]
    BB2["Block 2\n0x7d7264\n0x7d7268"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d7248 | 0x7d7250 | 0 | 2 |
| 1 | 0x7d7254 | 0x7d7260 | 1 | 1 |
| 2 | 0x7d7264 | 0x7d7268 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7d7248\n0x7d7253"]
    BB1["Block 1\n0x7d7254\n0x7d7263"]
    BB2["Block 2\n0x7d7264\n0x7d726b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7d7248 | 0x7d7253 | 3 |
| 1 | 0x7d7254 | 0x7d7263 | 4 |
| 2 | 0x7d7264 | 0x7d726b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | n | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ScriptInfraredVisionSwitch["ScriptInfraredVisionSwitch"]
    ScriptInfraredVisionSwitch_caller["ScriptInfraredVisionSwitch"]
    ScriptInfraredVisionSwitch_caller --> ScriptInfraredVisionSwitch
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ScriptInfraredVisionSwitch` | `CPostEffects` | `0x31f7d0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940c98` | — | — | DATA | No | Yes |
| `0x31f7dc` | CPostEffects::ScriptInfraredVisionSwitch | CPostEffects | COMPUTED_CALL | Yes | Yes |
| `0x886778` | — | — | INDIRECTION | No | Yes |
| `0x90ae10` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CPostEffects::ScriptInfraredVisionSwitch | CPostEffects | DATA | Yes | Yes |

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

