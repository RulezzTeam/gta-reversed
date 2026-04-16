# Function: `ScriptNightVisionSwitch`

> **Qualified Name:** `CPostEffects::ScriptNightVisionSwitch`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d7224` |
| **Signature** | `void ScriptNightVisionSwitch(bool n)` |
| **Return Type** | `void` |
| **Namespace** | `CPostEffects` |
| **Class** | `CPostEffects` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x7d7224` .. `0x7d7247` |

## Function Metadata

**Comment:**

PostEffects.cpp:2087
DWARF DIE: 125c3c6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7d7224
 * Qualified namespace: CPostEffects
 * Class / struct (namespace): CPostEffects
 * Signature: void ScriptNightVisionSwitch(bool n)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: bool * | bool
 */

/* PostEffects.cpp:2087
   DWARF DIE: 125c3c6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CPostEffects::ScriptNightVisionSwitch(bool n)

{
  bool *pbVar1;
  
  pbVar1 = &m_bNightVision;
  if (n) {
    m_bNightVision = true;
    pbVar1 = &m_bInfraredVision;
  }
  *pbVar1 = false;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d7228` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xdea6a4, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7d722c` | **CBRANCH** | `` | `(ram, 0x7d7240, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7d7234` | **COPY** | `(ram, 0xdea6a4, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3 | `0x7d723c` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xdea6b4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7d7240` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 1)` | Store value to memory address |
| 5 | `0x7d7240` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x7d7240` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7d7240` | **MULTIEQUAL** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (ram, 0xdea6a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x7d7244` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 9 | `0x7d7244` | **COPY** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1)` | Direct copy/assignment of a value |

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
| pbVar1 | (register, 0x4040, 8) | 0x7d7240 | STORE@0x7d7240 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 7

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7d7224 | — |
| block_1 | BlockNode | B1 | 0x7d7230 | — |
| block_2 | BlockNode | B2 | 0x7d7240 | — |
| stmt_0 | StmtNode | assignment | 0x7d7228 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xdea6a4, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x7d722c | 1 |
| expr_3 | ExprNode | None (ram, 0x7d7240, 1), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7d7234 | 2 |
| expr_5 | ExprNode | (ram, 0xdea6a4, 1) (const, 0x1, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7d723c | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xdea6b4, 8) | — | — |
| stmt_8 | StmtNode | store | 0x7d7240 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7d7240 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7d7240 | 6 |
| expr_13 | ExprNode | (ram, 0xdea6a4, 1) (ram, 0xdea6a4, 1), (const, 0x12, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7d7240 | 7 |
| expr_15 | ExprNode | (ram, 0xdea6a4, 1) (ram, 0xdea6a4, 1), (ram, 0xdea6a4, 1) | — | — |
| stmt_16 | StmtNode | return | 0x7d7244 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7d7244 | 9 |
| expr_19 | ExprNode | (ram, 0xdea6a4, 1) (ram, 0xdea6a4, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7d7228 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xdea6a4, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xdea6a4, 8) | inferred |
| 1 | 0x7d722c | if ((register, 0x4000, 1)) goto (ram, 0x7d7240, 1) |  | (ram, 0x7d7240, 1), (register, 0x4000, 1) | inferred |
| 2 | 0x7d7234 | (ram, 0xdea6a4, 1) = copy((const, 0x1, 1)) | (ram, 0xdea6a4, 1) | (const, 0x1, 1) | inferred |
| 3 | 0x7d723c | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xdea6b4, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xdea6b4, 8) | inferred |
| 4 | 0x7d7240 | *((register, 0x4040, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 1) | exact |
| 5 | 0x7d7240 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 6 | 0x7d7240 | (ram, 0xdea6a4, 1) = indirect((ram, 0xdea6a4, 1), (const, 0x12, 4)) | (ram, 0xdea6a4, 1) | (ram, 0xdea6a4, 1), (const, 0x12, 4) | inferred |
| 7 | 0x7d7240 | (ram, 0xdea6a4, 1) = phi((ram, 0xdea6a4, 1), (ram, 0xdea6a4, 1)) | (ram, 0xdea6a4, 1) | (ram, 0xdea6a4, 1), (ram, 0xdea6a4, 1) | inferred |
| 8 | 0x7d7244 | return  |  | (const, 0x0, 8) | inferred |
| 9 | 0x7d7244 | (ram, 0xdea6a4, 1) = copy((ram, 0xdea6a4, 1)) | (ram, 0xdea6a4, 1) | (ram, 0xdea6a4, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7d7224\n0x7d722c"]
    BB1["Block 1\n0x7d7230\n0x7d723c"]
    BB2["Block 2\n0x7d7240\n0x7d7244"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d7224 | 0x7d722c | 0 | 2 |
| 1 | 0x7d7230 | 0x7d723c | 1 | 1 |
| 2 | 0x7d7240 | 0x7d7244 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7d7224\n0x7d722f"]
    BB1["Block 1\n0x7d7230\n0x7d723f"]
    BB2["Block 2\n0x7d7240\n0x7d7247"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7d7224 | 0x7d722f | 3 |
| 1 | 0x7d7230 | 0x7d723f | 4 |
| 2 | 0x7d7240 | 0x7d7247 | 2 |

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
    ScriptNightVisionSwitch["ScriptNightVisionSwitch"]
    ScriptNightVisionSwitch_caller["ScriptNightVisionSwitch"]
    ScriptNightVisionSwitch_caller --> ScriptNightVisionSwitch
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ScriptNightVisionSwitch` | `CPostEffects` | `0x31f360` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940a60` | — | — | DATA | No | Yes |
| `0x31f36c` | CPostEffects::ScriptNightVisionSwitch | CPostEffects | COMPUTED_CALL | Yes | Yes |
| `0x886770` | — | — | INDIRECTION | No | Yes |
| `0x90adf8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | CPostEffects::ScriptNightVisionSwitch | CPostEffects | DATA | Yes | Yes |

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

