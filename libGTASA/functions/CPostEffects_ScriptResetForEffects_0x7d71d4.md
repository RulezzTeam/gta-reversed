# Function: `ScriptResetForEffects`

> **Qualified Name:** `CPostEffects::ScriptResetForEffects`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d71d4` |
| **Signature** | `void ScriptResetForEffects(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPostEffects` |
| **Class** | `CPostEffects` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x7d71d4` .. `0x7d7223` |

## Function Metadata

**Comment:**

PostEffects.cpp:2067
DWARF DIE: 125c38d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7d71d4
 * Qualified namespace: CPostEffects
 * Class / struct (namespace): CPostEffects
 * Signature: void ScriptResetForEffects(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* PostEffects.cpp:2067
   DWARF DIE: 125c38d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CPostEffects::ScriptResetForEffects(void)

{
                    /* Begin: inline void ScriptWaterFogToggle(bool n) */
  m_bNightVision = false;
  m_bInfraredVision = false;
  m_bHeatHazeFX = false;
  m_bDarknessFilter = false;
  m_bCCTV = false;
  CWaterLevel::m_bWaterFogScript = true;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d7208` | **COPY** | `(ram, 0xdea6a4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1 | `0x7d720c` | **COPY** | `(ram, 0xdea6b4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2 | `0x7d7210` | **COPY** | `(ram, 0xdea6bd, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3 | `0x7d7214` | **COPY** | `(ram, 0xdea6d8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x7d7218` | **COPY** | `(ram, 0xdea6e0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 5 | `0x7d721c` | **COPY** | `(ram, 0x98df75, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 6 | `0x7d7220` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7 | `0x7d7220` | **COPY** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1)` | Direct copy/assignment of a value |
| 8 | `0x7d7220` | **COPY** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1)` | Direct copy/assignment of a value |
| 9 | `0x7d7220` | **COPY** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1)` | Direct copy/assignment of a value |
| 10 | `0x7d7220` | **COPY** | `(ram, 0xdea6bd, 1)` | `(ram, 0xdea6bd, 1)` | Direct copy/assignment of a value |
| 11 | `0x7d7220` | **COPY** | `(ram, 0xdea6d8, 1)` | `(ram, 0xdea6d8, 1)` | Direct copy/assignment of a value |
| 12 | `0x7d7220` | **COPY** | `(ram, 0xdea6e0, 1)` | `(ram, 0xdea6e0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7d71d4 | — |
| stmt_0 | StmtNode | assignment | 0x7d7208 | 0 |
| expr_1 | ExprNode | (ram, 0xdea6a4, 1) (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x7d720c | 1 |
| expr_3 | ExprNode | (ram, 0xdea6b4, 1) (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7d7210 | 2 |
| expr_5 | ExprNode | (ram, 0xdea6bd, 1) (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7d7214 | 3 |
| expr_7 | ExprNode | (ram, 0xdea6d8, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7d7218 | 4 |
| expr_9 | ExprNode | (ram, 0xdea6e0, 1) (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7d721c | 5 |
| expr_11 | ExprNode | (ram, 0x98df75, 1) (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | return | 0x7d7220 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7d7220 | 7 |
| expr_15 | ExprNode | (ram, 0x98df75, 1) (ram, 0x98df75, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7d7220 | 8 |
| expr_17 | ExprNode | (ram, 0xdea6a4, 1) (ram, 0xdea6a4, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x7d7220 | 9 |
| expr_19 | ExprNode | (ram, 0xdea6b4, 1) (ram, 0xdea6b4, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x7d7220 | 10 |
| expr_21 | ExprNode | (ram, 0xdea6bd, 1) (ram, 0xdea6bd, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x7d7220 | 11 |
| expr_23 | ExprNode | (ram, 0xdea6d8, 1) (ram, 0xdea6d8, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x7d7220 | 12 |
| expr_25 | ExprNode | (ram, 0xdea6e0, 1) (ram, 0xdea6e0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7d7208 | (ram, 0xdea6a4, 1) = copy((const, 0x0, 1)) | (ram, 0xdea6a4, 1) | (const, 0x0, 1) | inferred |
| 1 | 0x7d720c | (ram, 0xdea6b4, 1) = copy((const, 0x0, 1)) | (ram, 0xdea6b4, 1) | (const, 0x0, 1) | inferred |
| 2 | 0x7d7210 | (ram, 0xdea6bd, 1) = copy((const, 0x0, 1)) | (ram, 0xdea6bd, 1) | (const, 0x0, 1) | inferred |
| 3 | 0x7d7214 | (ram, 0xdea6d8, 1) = copy((const, 0x0, 1)) | (ram, 0xdea6d8, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x7d7218 | (ram, 0xdea6e0, 1) = copy((const, 0x0, 1)) | (ram, 0xdea6e0, 1) | (const, 0x0, 1) | inferred |
| 5 | 0x7d721c | (ram, 0x98df75, 1) = copy((const, 0x1, 1)) | (ram, 0x98df75, 1) | (const, 0x1, 1) | inferred |
| 6 | 0x7d7220 | return  |  | (const, 0x0, 8) | inferred |
| 7 | 0x7d7220 | (ram, 0x98df75, 1) = copy((ram, 0x98df75, 1)) | (ram, 0x98df75, 1) | (ram, 0x98df75, 1) | inferred |
| 8 | 0x7d7220 | (ram, 0xdea6a4, 1) = copy((ram, 0xdea6a4, 1)) | (ram, 0xdea6a4, 1) | (ram, 0xdea6a4, 1) | inferred |
| 9 | 0x7d7220 | (ram, 0xdea6b4, 1) = copy((ram, 0xdea6b4, 1)) | (ram, 0xdea6b4, 1) | (ram, 0xdea6b4, 1) | inferred |
| 10 | 0x7d7220 | (ram, 0xdea6bd, 1) = copy((ram, 0xdea6bd, 1)) | (ram, 0xdea6bd, 1) | (ram, 0xdea6bd, 1) | inferred |
| 11 | 0x7d7220 | (ram, 0xdea6d8, 1) = copy((ram, 0xdea6d8, 1)) | (ram, 0xdea6d8, 1) | (ram, 0xdea6d8, 1) | inferred |
| 12 | 0x7d7220 | (ram, 0xdea6e0, 1) = copy((ram, 0xdea6e0, 1)) | (ram, 0xdea6e0, 1) | (ram, 0xdea6e0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7d71d4\n0x7d7220"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d71d4 | 0x7d7220 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7d71d4\n0x7d7223"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7d71d4 | 0x7d7223 | 20 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ScriptResetForEffects["ScriptResetForEffects"]
    ScriptResetForEffects_caller["ScriptResetForEffects"]
    ScriptResetForEffects_caller --> ScriptResetForEffects
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ScriptResetForEffects` | `CPostEffects` | `0x31ed60` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940760` | — | — | DATA | No | Yes |
| `0x31ed6c` | CPostEffects::ScriptResetForEffects | CPostEffects | COMPUTED_CALL | Yes | Yes |
| `0x886768` | — | — | INDIRECTION | No | Yes |
| `0x90ade0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | CPostEffects::ScriptResetForEffects | CPostEffects | DATA | Yes | Yes |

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

