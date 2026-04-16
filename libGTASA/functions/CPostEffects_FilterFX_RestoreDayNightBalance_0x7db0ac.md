# Function: `FilterFX_RestoreDayNightBalance`

> **Qualified Name:** `CPostEffects::FilterFX_RestoreDayNightBalance`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7db0ac` |
| **Signature** | `void FilterFX_RestoreDayNightBalance(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPostEffects` |
| **Class** | `CPostEffects` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x7db0ac` .. `0x7db0d7` |

## Function Metadata

**Comment:**

PostEffects.cpp:6825
DWARF DIE: 1261525
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7db0ac
 * Qualified namespace: CPostEffects
 * Class / struct (namespace): CPostEffects
 * Signature: void FilterFX_RestoreDayNightBalance(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* PostEffects.cpp:6825
   DWARF DIE: 1261525
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CPostEffects::FilterFX_RestoreDayNightBalance(void)

{
  if (m_bInCutscene) {
    return;
  }
                    /* Begin: inline void cbrSetDayNightBalanceParam(float b)
                       Begin: inline void SetDayNightBalanceParam(float b)
                       Begin: inline void SetDNBalanceParam(float b) */
  CCustomBuildingDNPipeline::m_fDNBalanceParam = fDayNightBalanceParamOld;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7db0b8` | **CBRANCH** | `` | `(ram, 0x7db0c0, 1), (ram, 0xdea6a3, 1)` | Conditional branch based on boolean condition |
| 1 | `0x7db0bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x7db0bc` | **COPY** | `(ram, 0xdeb038, 4)` | `(ram, 0xdeb038, 4)` | Direct copy/assignment of a value |
| 3 | `0x7db0bc` | **COPY** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4)` | Direct copy/assignment of a value |
| 4 | `0x7db0bc` | **COPY** | `(ram, 0xdea6a3, 1)` | `(ram, 0xdea6a3, 1)` | Direct copy/assignment of a value |
| 5 | `0x7db0d0` | **COPY** | `(ram, 0x95ebbc, 4)` | `(ram, 0xdeb038, 4)` | Direct copy/assignment of a value |
| 6 | `0x7db0d4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7 | `0x7db0d4` | **COPY** | `(ram, 0xdeb038, 4)` | `(ram, 0xdeb038, 4)` | Direct copy/assignment of a value |
| 8 | `0x7db0d4` | **COPY** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4)` | Direct copy/assignment of a value |
| 9 | `0x7db0d4` | **COPY** | `(ram, 0xdea6a3, 1)` | `(ram, 0xdea6a3, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7db0ac | — |
| block_1 | BlockNode | B1 | 0x7db0c0 | — |
| block_2 | BlockNode | B2 | 0x7db0bc | — |
| stmt_0 | StmtNode | branch | 0x7db0b8 | 0 |
| expr_1 | ExprNode | None (ram, 0x7db0c0, 1), (ram, 0xdea6a3, 1) | — | — |
| stmt_2 | StmtNode | return | 0x7db0bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7db0bc | 2 |
| expr_5 | ExprNode | (ram, 0xdeb038, 4) (ram, 0xdeb038, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7db0bc | 3 |
| expr_7 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7db0bc | 4 |
| expr_9 | ExprNode | (ram, 0xdea6a3, 1) (ram, 0xdea6a3, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7db0d0 | 5 |
| expr_11 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0xdeb038, 4) | — | — |
| stmt_12 | StmtNode | return | 0x7db0d4 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7db0d4 | 7 |
| expr_15 | ExprNode | (ram, 0xdeb038, 4) (ram, 0xdeb038, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7db0d4 | 8 |
| expr_17 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7db0d4 | 9 |
| expr_19 | ExprNode | (ram, 0xdea6a3, 1) (ram, 0xdea6a3, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7db0b8 | if ((ram, 0xdea6a3, 1)) goto (ram, 0x7db0c0, 1) |  | (ram, 0x7db0c0, 1), (ram, 0xdea6a3, 1) | inferred |
| 1 | 0x7db0bc | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x7db0bc | (ram, 0xdeb038, 4) = copy((ram, 0xdeb038, 4)) | (ram, 0xdeb038, 4) | (ram, 0xdeb038, 4) | inferred |
| 3 | 0x7db0bc | (ram, 0x95ebbc, 4) = copy((ram, 0x95ebbc, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4) | inferred |
| 4 | 0x7db0bc | (ram, 0xdea6a3, 1) = copy((ram, 0xdea6a3, 1)) | (ram, 0xdea6a3, 1) | (ram, 0xdea6a3, 1) | inferred |
| 5 | 0x7db0d0 | (ram, 0x95ebbc, 4) = copy((ram, 0xdeb038, 4)) | (ram, 0x95ebbc, 4) | (ram, 0xdeb038, 4) | inferred |
| 6 | 0x7db0d4 | return  |  | (const, 0x0, 8) | inferred |
| 7 | 0x7db0d4 | (ram, 0xdeb038, 4) = copy((ram, 0xdeb038, 4)) | (ram, 0xdeb038, 4) | (ram, 0xdeb038, 4) | inferred |
| 8 | 0x7db0d4 | (ram, 0x95ebbc, 4) = copy((ram, 0x95ebbc, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4) | inferred |
| 9 | 0x7db0d4 | (ram, 0xdea6a3, 1) = copy((ram, 0xdea6a3, 1)) | (ram, 0xdea6a3, 1) | (ram, 0xdea6a3, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x7db0ac\n0x7db0b8"]
    BB1["Block 1\n0x7db0c0\n0x7db0d4"]
    BB2["Block 2\n0x7db0bc\n0x7db0bc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7db0ac | 0x7db0b8 | 0 | 2 |
| 1 | 0x7db0c0 | 0x7db0d4 | 1 | 0 |
| 2 | 0x7db0bc | 0x7db0bc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x7db0ac\n0x7db0bb"]
    BB1["Block 1\n0x7db0bc\n0x7db0bf"]
    BB2["Block 2\n0x7db0c0\n0x7db0d7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7db0ac | 0x7db0bb | 4 |
| 1 | 0x7db0bc | 0x7db0bf | 1 |
| 2 | 0x7db0c0 | 0x7db0d7 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FilterFX_RestoreDayNightBalance["FilterFX_RestoreDayNightBalance"]
    FilterFX_RestoreDayNightBalance_caller["FilterFX_RestoreDayNightBalance"]
    FilterFX_RestoreDayNightBalance_caller --> FilterFX_RestoreDayNightBalance
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FilterFX_RestoreDayNightBalance` | `CPostEffects` | `0x31be80` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93eff0` | — | — | DATA | No | Yes |
| `0x31be8c` | CPostEffects::FilterFX_RestoreDayNightBalance | CPostEffects | COMPUTED_CALL | Yes | Yes |
| `0x886838` | — | — | INDIRECTION | No | Yes |
| `0x90b1e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CPostEffects::FilterFX_RestoreDayNightBalance | CPostEffects | DATA | Yes | Yes |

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

