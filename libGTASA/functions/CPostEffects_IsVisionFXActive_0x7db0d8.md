# Function: `IsVisionFXActive`

> **Qualified Name:** `CPostEffects::IsVisionFXActive`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7db0d8` |
| **Signature** | `bool IsVisionFXActive(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CPostEffects` |
| **Class** | `CPostEffects` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x7db0d8` .. `0x7db117` |

## Function Metadata

**Comment:**

PostEffects.cpp:6833
DWARF DIE: 1261561
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7db0d8
 * Qualified namespace: CPostEffects
 * Class / struct (namespace): CPostEffects
 * Signature: bool IsVisionFXActive(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* PostEffects.cpp:6833
   DWARF DIE: 1261561
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CPostEffects::IsVisionFXActive(void)

{
  if (m_bInCutscene) {
    return false;
  }
  return m_bInfraredVision || m_bNightVision;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7db0e4` | **CBRANCH** | `` | `(ram, 0x7db0f0, 1), (ram, 0xdea6a3, 1)` | Conditional branch based on boolean condition |
| 1 | `0x7db0ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x7db0ec` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3 | `0x7db0ec` | **COPY** | `(ram, 0xdea6a3, 1)` | `(ram, 0xdea6a3, 1)` | Direct copy/assignment of a value |
| 4 | `0x7db0ec` | **COPY** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1)` | Direct copy/assignment of a value |
| 5 | `0x7db0ec` | **COPY** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1)` | Direct copy/assignment of a value |
| 6 | `0x7db10c` | **BOOL_OR** | `(register, 0x108, 1)` | `(ram, 0xdea6b4, 1), (ram, 0xdea6a4, 1)` | Boolean OR |
| 7 | `0x7db114` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 8 | `0x7db114` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 9 | `0x7db114` | **COPY** | `(ram, 0xdea6a3, 1)` | `(ram, 0xdea6a3, 1)` | Direct copy/assignment of a value |
| 10 | `0x7db114` | **COPY** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1)` | Direct copy/assignment of a value |
| 11 | `0x7db114` | **COPY** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| BOOL_OR | Boolean OR |

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7db0d8 | — |
| block_1 | BlockNode | B1 | 0x7db0f0 | — |
| block_2 | BlockNode | B2 | 0x7db0e8 | — |
| stmt_0 | StmtNode | branch | 0x7db0e4 | 0 |
| expr_1 | ExprNode | None (ram, 0x7db0f0, 1), (ram, 0xdea6a3, 1) | — | — |
| stmt_2 | StmtNode | return | 0x7db0ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7db0ec | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7db0ec | 3 |
| expr_7 | ExprNode | (ram, 0xdea6a3, 1) (ram, 0xdea6a3, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7db0ec | 4 |
| expr_9 | ExprNode | (ram, 0xdea6a4, 1) (ram, 0xdea6a4, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7db0ec | 5 |
| expr_11 | ExprNode | (ram, 0xdea6b4, 1) (ram, 0xdea6b4, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7db10c | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (ram, 0xdea6b4, 1), (ram, 0xdea6a4, 1) | — | — |
| stmt_14 | StmtNode | return | 0x7db114 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7db114 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x7db114 | 9 |
| expr_19 | ExprNode | (ram, 0xdea6a3, 1) (ram, 0xdea6a3, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x7db114 | 10 |
| expr_21 | ExprNode | (ram, 0xdea6a4, 1) (ram, 0xdea6a4, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x7db114 | 11 |
| expr_23 | ExprNode | (ram, 0xdea6b4, 1) (ram, 0xdea6b4, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7db0e4 | if ((ram, 0xdea6a3, 1)) goto (ram, 0x7db0f0, 1) |  | (ram, 0x7db0f0, 1), (ram, 0xdea6a3, 1) | inferred |
| 1 | 0x7db0ec | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x7db0ec | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 3 | 0x7db0ec | (ram, 0xdea6a3, 1) = copy((ram, 0xdea6a3, 1)) | (ram, 0xdea6a3, 1) | (ram, 0xdea6a3, 1) | inferred |
| 4 | 0x7db0ec | (ram, 0xdea6a4, 1) = copy((ram, 0xdea6a4, 1)) | (ram, 0xdea6a4, 1) | (ram, 0xdea6a4, 1) | inferred |
| 5 | 0x7db0ec | (ram, 0xdea6b4, 1) = copy((ram, 0xdea6b4, 1)) | (ram, 0xdea6b4, 1) | (ram, 0xdea6b4, 1) | inferred |
| 6 | 0x7db10c | (register, 0x108, 1) = bool_or((ram, 0xdea6b4, 1), (ram, 0xdea6a4, 1)) | (register, 0x108, 1) | (ram, 0xdea6b4, 1), (ram, 0xdea6a4, 1) | inferred |
| 7 | 0x7db114 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 8 | 0x7db114 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 9 | 0x7db114 | (ram, 0xdea6a3, 1) = copy((ram, 0xdea6a3, 1)) | (ram, 0xdea6a3, 1) | (ram, 0xdea6a3, 1) | inferred |
| 10 | 0x7db114 | (ram, 0xdea6a4, 1) = copy((ram, 0xdea6a4, 1)) | (ram, 0xdea6a4, 1) | (ram, 0xdea6a4, 1) | inferred |
| 11 | 0x7db114 | (ram, 0xdea6b4, 1) = copy((ram, 0xdea6b4, 1)) | (ram, 0xdea6b4, 1) | (ram, 0xdea6b4, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x7db0d8\n0x7db0e4"]
    BB1["Block 1\n0x7db0f0\n0x7db114"]
    BB2["Block 2\n0x7db0e8\n0x7db0ec"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7db0d8 | 0x7db0e4 | 0 | 2 |
| 1 | 0x7db0f0 | 0x7db114 | 1 | 0 |
| 2 | 0x7db0e8 | 0x7db0ec | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x7db0d8\n0x7db0e7"]
    BB1["Block 1\n0x7db0e8\n0x7db0ef"]
    BB2["Block 2\n0x7db0f0\n0x7db117"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7db0d8 | 0x7db0e7 | 4 |
| 1 | 0x7db0e8 | 0x7db0ef | 2 |
| 2 | 0x7db0f0 | 0x7db117 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsVisionFXActive["IsVisionFXActive"]
    IsVisionFXActive_caller["IsVisionFXActive"]
    IsVisionFXActive_caller --> IsVisionFXActive
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsVisionFXActive` | `CPostEffects` | `0x3260e0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944120` | — | — | DATA | No | Yes |
| `0x3260ec` | CPostEffects::IsVisionFXActive | CPostEffects | COMPUTED_CALL | Yes | Yes |
| `0x886840` | — | — | INDIRECTION | No | Yes |
| `0x90b1f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CPostEffects::IsVisionFXActive | CPostEffects | DATA | Yes | Yes |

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

