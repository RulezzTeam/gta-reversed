# Function: `InfraredVisionSetLightsForDefaultObjects`

> **Qualified Name:** `CPostEffects::InfraredVisionSetLightsForDefaultObjects`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7db048` |
| **Signature** | `void InfraredVisionSetLightsForDefaultObjects(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPostEffects` |
| **Class** | `CPostEffects` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x7db048` .. `0x7db06f` |

## Function Metadata

**Comment:**

PostEffects.cpp:4135
DWARF DIE: 1260faf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7db048
 * Qualified namespace: CPostEffects
 * Class / struct (namespace): CPostEffects
 * Signature: void InfraredVisionSetLightsForDefaultObjects(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetLightsForInfraredVisionDefaultObjects @ 0x32eb30 | (global)
 */

/* PostEffects.cpp:4135
   DWARF DIE: 1260faf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CPostEffects::InfraredVisionSetLightsForDefaultObjects(void)

{
  if ((m_bInfraredVision) && (!m_bInCutscene)) {
    SetLightsForInfraredVisionDefaultObjects();
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7db054` | **CBRANCH** | `` | `(ram, 0x7db06c, 1), (ram, 0xdea6b4, 1)` | Conditional branch based on boolean condition |
| 1 | `0x7db064` | **BOOL_NEGATE** | `(unique, 0x31300, 1)` | `(ram, 0xdea6a3, 1)` | Boolean NOT (logical negation) |
| 2 | `0x7db064` | **CBRANCH** | `` | `(ram, 0x7db06c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3 | `0x7db068` | **CALL** | `` | `(ram, 0x32eb30, 8)` | Direct function call |
| 4 | `0x7db068` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 5 | `0x7db068` | **INDIRECT** | `(ram, 0xdea6a3, 1)` | `(ram, 0xdea6a3, 1), (const, 0x10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7db068` | **COPY** | `(ram, 0xdea6a3, 1)` | `(ram, 0xdea6a3, 1)` | Direct copy/assignment of a value |
| 7 | `0x7db068` | **INDIRECT** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (const, 0x10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7db068` | **COPY** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1)` | Direct copy/assignment of a value |
| 9 | `0x7db06c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 10 | `0x7db06c` | **COPY** | `(ram, 0xdea6a3, 1)` | `(ram, 0xdea6a3, 1)` | Direct copy/assignment of a value |
| 11 | `0x7db06c` | **COPY** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1)` | Direct copy/assignment of a value |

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
| block_0 | BlockNode | B0 | 0x7db048 | — |
| block_1 | BlockNode | B1 | 0x7db058 | — |
| block_2 | BlockNode | B2 | 0x7db06c | — |
| block_3 | BlockNode | B3 | 0x7db068 | — |
| stmt_0 | StmtNode | branch | 0x7db054 | 0 |
| expr_1 | ExprNode | None (ram, 0x7db06c, 1), (ram, 0xdea6b4, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x7db064 | 1 |
| expr_3 | ExprNode | (unique, 0x31300, 1) (ram, 0xdea6a3, 1) | — | — |
| stmt_4 | StmtNode | branch | 0x7db064 | 2 |
| expr_5 | ExprNode | None (ram, 0x7db06c, 1), (unique, 0x31300, 1) | — | — |
| stmt_6 | StmtNode | call | 0x7db068 | 3 |
| expr_7 | ExprNode | None (ram, 0x32eb30, 8) | — | — |
| stmt_8 | StmtNode | return | 0x7db068 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7db068 | 5 |
| expr_11 | ExprNode | (ram, 0xdea6a3, 1) (ram, 0xdea6a3, 1), (const, 0x10, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7db068 | 6 |
| expr_13 | ExprNode | (ram, 0xdea6a3, 1) (ram, 0xdea6a3, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x7db068 | 7 |
| expr_15 | ExprNode | (ram, 0xdea6b4, 1) (ram, 0xdea6b4, 1), (const, 0x10, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7db068 | 8 |
| expr_17 | ExprNode | (ram, 0xdea6b4, 1) (ram, 0xdea6b4, 1) | — | — |
| stmt_18 | StmtNode | return | 0x7db06c | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7db06c | 10 |
| expr_21 | ExprNode | (ram, 0xdea6a3, 1) (ram, 0xdea6a3, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x7db06c | 11 |
| expr_23 | ExprNode | (ram, 0xdea6b4, 1) (ram, 0xdea6b4, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7db054 | if ((ram, 0xdea6b4, 1)) goto (ram, 0x7db06c, 1) |  | (ram, 0x7db06c, 1), (ram, 0xdea6b4, 1) | inferred |
| 1 | 0x7db064 | (unique, 0x31300, 1) = bool_negate((ram, 0xdea6a3, 1)) | (unique, 0x31300, 1) | (ram, 0xdea6a3, 1) | inferred |
| 2 | 0x7db064 | if ((unique, 0x31300, 1)) goto (ram, 0x7db06c, 1) |  | (ram, 0x7db06c, 1), (unique, 0x31300, 1) | inferred |
| 3 | 0x7db068 | (ram, 0x32eb30, 8)() |  | (ram, 0x32eb30, 8) | inferred |
| 4 | 0x7db068 | return  |  | (const, 0x0, 8) | inferred |
| 5 | 0x7db068 | (ram, 0xdea6a3, 1) = indirect((ram, 0xdea6a3, 1), (const, 0x10, 4)) | (ram, 0xdea6a3, 1) | (ram, 0xdea6a3, 1), (const, 0x10, 4) | inferred |
| 6 | 0x7db068 | (ram, 0xdea6a3, 1) = copy((ram, 0xdea6a3, 1)) | (ram, 0xdea6a3, 1) | (ram, 0xdea6a3, 1) | inferred |
| 7 | 0x7db068 | (ram, 0xdea6b4, 1) = indirect((ram, 0xdea6b4, 1), (const, 0x10, 4)) | (ram, 0xdea6b4, 1) | (ram, 0xdea6b4, 1), (const, 0x10, 4) | inferred |
| 8 | 0x7db068 | (ram, 0xdea6b4, 1) = copy((ram, 0xdea6b4, 1)) | (ram, 0xdea6b4, 1) | (ram, 0xdea6b4, 1) | inferred |
| 9 | 0x7db06c | return  |  | (const, 0x0, 8) | inferred |
| 10 | 0x7db06c | (ram, 0xdea6a3, 1) = copy((ram, 0xdea6a3, 1)) | (ram, 0xdea6a3, 1) | (ram, 0xdea6a3, 1) | inferred |
| 11 | 0x7db06c | (ram, 0xdea6b4, 1) = copy((ram, 0xdea6b4, 1)) | (ram, 0xdea6b4, 1) | (ram, 0xdea6b4, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7db048\n0x7db054"]
    BB1["Block 1\n0x7db058\n0x7db064"]
    BB2["Block 2\n0x7db06c\n0x7db06c"]
    BB3["Block 3\n0x7db068\n0x7db068"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7db048 | 0x7db054 | 0 | 2 |
| 1 | 0x7db058 | 0x7db064 | 1 | 2 |
| 2 | 0x7db06c | 0x7db06c | 2 | 0 |
| 3 | 0x7db068 | 0x7db068 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7db048\n0x7db057"]
    BB1["Block 1\n0x7db058\n0x7db067"]
    BB2["Block 2\n0x7db068\n0x7db06b"]
    BB3["Block 3\n0x7db06c\n0x7db06f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7db048 | 0x7db057 | 4 |
| 1 | 0x7db058 | 0x7db067 | 4 |
| 2 | 0x7db068 | 0x7db06b | 1 |
| 3 | 0x7db06c | 0x7db06f | 1 |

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
| call_arg | callee: (ram, 0x32eb30, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    InfraredVisionSetLightsForDefaultObjects["InfraredVisionSetLightsForDefaultObjects"]
    InfraredVisionSetLightsForDefaultObjects_caller["InfraredVisionSetLightsForDefaultObjects"]
    InfraredVisionSetLightsForDefaultObjects_caller --> InfraredVisionSetLightsForDefaultObjects
    SetLightsForInfraredVisionDefaultObjects_callee["SetLightsForInfraredVisionDefaultObjects"]
    InfraredVisionSetLightsForDefaultObjects -->|"call"| SetLightsForInfraredVisionDefaultObjects_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InfraredVisionSetLightsForDefaultObjects` | `CPostEffects` | `0x319dc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetLightsForInfraredVisionDefaultObjects` | `—` | `0x32eb30` | `0x7db068` | No | Yes | SetLightsForInfraredVisionDefaultObjects |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93df90` | — | — | DATA | No | Yes |
| `0x319dcc` | CPostEffects::InfraredVisionSetLightsForDefaultObjects | CPostEffects | COMPUTED_CALL | Yes | Yes |
| `0x886828` | — | — | INDIRECTION | No | Yes |
| `0x90b1b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CPostEffects::InfraredVisionSetLightsForDefaultObjects | CPostEffects | DATA | Yes | Yes |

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

