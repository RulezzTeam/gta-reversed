# Function: `InfraredVisionRestoreLightsForHeatObjects`

> **Qualified Name:** `CPostEffects::InfraredVisionRestoreLightsForHeatObjects`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7db020` |
| **Signature** | `void InfraredVisionRestoreLightsForHeatObjects(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPostEffects` |
| **Class** | `CPostEffects` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x7db020` .. `0x7db047` |

## Function Metadata

**Comment:**

PostEffects.cpp:4128
DWARF DIE: 1260f99
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7db020
 * Qualified namespace: CPostEffects
 * Class / struct (namespace): CPostEffects
 * Signature: void InfraredVisionRestoreLightsForHeatObjects(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RestoreLightsForInfraredVisionHeatObjects @ 0x31dc70 | (global)
 */

/* PostEffects.cpp:4128
   DWARF DIE: 1260f99
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CPostEffects::InfraredVisionRestoreLightsForHeatObjects(void)

{
  if ((m_bInfraredVision) && (!m_bInCutscene)) {
    RestoreLightsForInfraredVisionHeatObjects();
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7db02c` | **CBRANCH** | `` | `(ram, 0x7db044, 1), (ram, 0xdea6b4, 1)` | Conditional branch based on boolean condition |
| 1 | `0x7db03c` | **BOOL_NEGATE** | `(unique, 0x31300, 1)` | `(ram, 0xdea6a3, 1)` | Boolean NOT (logical negation) |
| 2 | `0x7db03c` | **CBRANCH** | `` | `(ram, 0x7db044, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3 | `0x7db040` | **CALL** | `` | `(ram, 0x31dc70, 8)` | Direct function call |
| 4 | `0x7db040` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 5 | `0x7db040` | **INDIRECT** | `(ram, 0xdea6a3, 1)` | `(ram, 0xdea6a3, 1), (const, 0x10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7db040` | **COPY** | `(ram, 0xdea6a3, 1)` | `(ram, 0xdea6a3, 1)` | Direct copy/assignment of a value |
| 7 | `0x7db040` | **INDIRECT** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (const, 0x10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7db040` | **COPY** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1)` | Direct copy/assignment of a value |
| 9 | `0x7db044` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 10 | `0x7db044` | **COPY** | `(ram, 0xdea6a3, 1)` | `(ram, 0xdea6a3, 1)` | Direct copy/assignment of a value |
| 11 | `0x7db044` | **COPY** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CALL | Direct function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 29 | Edges: 28

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7db020 | — |
| block_1 | BlockNode | B1 | 0x7db030 | — |
| block_2 | BlockNode | B2 | 0x7db044 | — |
| block_3 | BlockNode | B3 | 0x7db040 | — |
| stmt_0 | StmtNode | branch | 0x7db02c | 0 |
| expr_1 | ExprNode | None (ram, 0x7db044, 1), (ram, 0xdea6b4, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x7db03c | 1 |
| expr_3 | ExprNode | (unique, 0x31300, 1) (ram, 0xdea6a3, 1) | — | — |
| stmt_4 | StmtNode | branch | 0x7db03c | 2 |
| expr_5 | ExprNode | None (ram, 0x7db044, 1), (unique, 0x31300, 1) | — | — |
| stmt_6 | StmtNode | call | 0x7db040 | 3 |
| expr_7 | ExprNode | None (ram, 0x31dc70, 8) | — | — |
| stmt_8 | StmtNode | return | 0x7db040 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7db040 | 5 |
| expr_11 | ExprNode | (ram, 0xdea6a3, 1) (ram, 0xdea6a3, 1), (const, 0x10, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7db040 | 6 |
| expr_13 | ExprNode | (ram, 0xdea6a3, 1) (ram, 0xdea6a3, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x7db040 | 7 |
| expr_15 | ExprNode | (ram, 0xdea6b4, 1) (ram, 0xdea6b4, 1), (const, 0x10, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7db040 | 8 |
| expr_17 | ExprNode | (ram, 0xdea6b4, 1) (ram, 0xdea6b4, 1) | — | — |
| stmt_18 | StmtNode | return | 0x7db044 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7db044 | 10 |
| expr_21 | ExprNode | (ram, 0xdea6a3, 1) (ram, 0xdea6a3, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x7db044 | 11 |
| expr_23 | ExprNode | (ram, 0xdea6b4, 1) (ram, 0xdea6b4, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7db02c | if ((ram, 0xdea6b4, 1)) goto (ram, 0x7db044, 1) |  | (ram, 0x7db044, 1), (ram, 0xdea6b4, 1) | inferred |
| 1 | 0x7db03c | (unique, 0x31300, 1) = bool_negate((ram, 0xdea6a3, 1)) | (unique, 0x31300, 1) | (ram, 0xdea6a3, 1) | inferred |
| 2 | 0x7db03c | if ((unique, 0x31300, 1)) goto (ram, 0x7db044, 1) |  | (ram, 0x7db044, 1), (unique, 0x31300, 1) | inferred |
| 3 | 0x7db040 | (ram, 0x31dc70, 8)() |  | (ram, 0x31dc70, 8) | inferred |
| 4 | 0x7db040 | return  |  | (const, 0x0, 8) | inferred |
| 5 | 0x7db040 | (ram, 0xdea6a3, 1) = indirect((ram, 0xdea6a3, 1), (const, 0x10, 4)) | (ram, 0xdea6a3, 1) | (ram, 0xdea6a3, 1), (const, 0x10, 4) | inferred |
| 6 | 0x7db040 | (ram, 0xdea6a3, 1) = copy((ram, 0xdea6a3, 1)) | (ram, 0xdea6a3, 1) | (ram, 0xdea6a3, 1) | inferred |
| 7 | 0x7db040 | (ram, 0xdea6b4, 1) = indirect((ram, 0xdea6b4, 1), (const, 0x10, 4)) | (ram, 0xdea6b4, 1) | (ram, 0xdea6b4, 1), (const, 0x10, 4) | inferred |
| 8 | 0x7db040 | (ram, 0xdea6b4, 1) = copy((ram, 0xdea6b4, 1)) | (ram, 0xdea6b4, 1) | (ram, 0xdea6b4, 1) | inferred |
| 9 | 0x7db044 | return  |  | (const, 0x0, 8) | inferred |
| 10 | 0x7db044 | (ram, 0xdea6a3, 1) = copy((ram, 0xdea6a3, 1)) | (ram, 0xdea6a3, 1) | (ram, 0xdea6a3, 1) | inferred |
| 11 | 0x7db044 | (ram, 0xdea6b4, 1) = copy((ram, 0xdea6b4, 1)) | (ram, 0xdea6b4, 1) | (ram, 0xdea6b4, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7db020\n0x7db02c"]
    BB1["Block 1\n0x7db030\n0x7db03c"]
    BB2["Block 2\n0x7db044\n0x7db044"]
    BB3["Block 3\n0x7db040\n0x7db040"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7db020 | 0x7db02c | 0 | 2 |
| 1 | 0x7db030 | 0x7db03c | 1 | 2 |
| 2 | 0x7db044 | 0x7db044 | 2 | 0 |
| 3 | 0x7db040 | 0x7db040 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7db020\n0x7db02f"]
    BB1["Block 1\n0x7db030\n0x7db03f"]
    BB2["Block 2\n0x7db040\n0x7db043"]
    BB3["Block 3\n0x7db044\n0x7db047"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7db020 | 0x7db02f | 4 |
| 1 | 0x7db030 | 0x7db03f | 4 |
| 2 | 0x7db040 | 0x7db043 | 1 |
| 3 | 0x7db044 | 0x7db047 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31dc70, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    InfraredVisionRestoreLightsForHeatObjects["InfraredVisionRestoreLightsForHeatObjects"]
    InfraredVisionRestoreLightsForHeatObjects_caller["InfraredVisionRestoreLightsForHeatObjects"]
    InfraredVisionRestoreLightsForHeatObjects_caller --> InfraredVisionRestoreLightsForHeatObjects
    RestoreLightsForInfraredVisionHeatObjects_callee["RestoreLightsForInfraredVisionHeatObjects"]
    InfraredVisionRestoreLightsForHeatObjects -->|"call"| RestoreLightsForInfraredVisionHeatObjects_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InfraredVisionRestoreLightsForHeatObjects` | `CPostEffects` | `0x3242e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RestoreLightsForInfraredVisionHeatObjects` | `—` | `0x31dc70` | `0x7db040` | No | Yes | RestoreLightsForInfraredVisionHeatObjects |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943220` | — | — | DATA | No | Yes |
| `0x3242ec` | CPostEffects::InfraredVisionRestoreLightsForHeatObjects | CPostEffects | COMPUTED_CALL | Yes | Yes |
| `0x886820` | — | — | INDIRECTION | No | Yes |
| `0x90b198` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CPostEffects::InfraredVisionRestoreLightsForHeatObjects | CPostEffects | DATA | Yes | Yes |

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

