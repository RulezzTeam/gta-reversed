# Function: `FilterFX_StoreAndSetDayNightBalance`

> **Qualified Name:** `CPostEffects::FilterFX_StoreAndSetDayNightBalance`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7db070` |
| **Signature** | `void FilterFX_StoreAndSetDayNightBalance(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPostEffects` |
| **Class** | `CPostEffects` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x7db070` .. `0x7db0ab` |

## Function Metadata

**Comment:**

PostEffects.cpp:6817
DWARF DIE: 1261491
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7db070
 * Qualified namespace: CPostEffects
 * Class / struct (namespace): CPostEffects
 * Signature: void FilterFX_StoreAndSetDayNightBalance(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* PostEffects.cpp:6817
   DWARF DIE: 1261491
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CPostEffects::FilterFX_StoreAndSetDayNightBalance(void)

{
  if (m_bInCutscene) {
    return;
  }
                    /* Begin: inline float cbrGetDayNightBalanceParam(void)
                       Begin: inline float GetDayNightBalanceParam(void)
                       Begin: inline float GetDNBalanceParam(void) */
  fDayNightBalanceParamOld = CCustomBuildingDNPipeline::m_fDNBalanceParam;
  CCustomBuildingDNPipeline::m_fDNBalanceParam = m_VisionFXDayNightBalance;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7db07c` | **CBRANCH** | `` | `(ram, 0x7db084, 1), (ram, 0xdea6a3, 1)` | Conditional branch based on boolean condition |
| 1 | `0x7db080` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x7db080` | **COPY** | `(ram, 0xdeb038, 4)` | `(ram, 0xdeb038, 4)` | Direct copy/assignment of a value |
| 3 | `0x7db080` | **COPY** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4)` | Direct copy/assignment of a value |
| 4 | `0x7db080` | **COPY** | `(ram, 0x98eb90, 4)` | `(ram, 0x98eb90, 4)` | Direct copy/assignment of a value |
| 5 | `0x7db080` | **COPY** | `(ram, 0xdea6a3, 1)` | `(ram, 0xdea6a3, 1)` | Direct copy/assignment of a value |
| 6 | `0x7db098` | **COPY** | `(unique, 0x48f00, 4)` | `(ram, 0x95ebbc, 4)` | Direct copy/assignment of a value |
| 7 | `0x7db0a4` | **COPY** | `(ram, 0x95ebbc, 4)` | `(ram, 0x98eb90, 4)` | Direct copy/assignment of a value |
| 8 | `0x7db0a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 9 | `0x7db0a8` | **COPY** | `(ram, 0xdeb038, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 10 | `0x7db0a8` | **COPY** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4)` | Direct copy/assignment of a value |
| 11 | `0x7db0a8` | **COPY** | `(ram, 0x98eb90, 4)` | `(ram, 0x98eb90, 4)` | Direct copy/assignment of a value |
| 12 | `0x7db0a8` | **COPY** | `(ram, 0xdea6a3, 1)` | `(ram, 0xdea6a3, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7db070 | — |
| block_1 | BlockNode | B1 | 0x7db084 | — |
| block_2 | BlockNode | B2 | 0x7db080 | — |
| stmt_0 | StmtNode | branch | 0x7db07c | 0 |
| expr_1 | ExprNode | None (ram, 0x7db084, 1), (ram, 0xdea6a3, 1) | — | — |
| stmt_2 | StmtNode | return | 0x7db080 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7db080 | 2 |
| expr_5 | ExprNode | (ram, 0xdeb038, 4) (ram, 0xdeb038, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7db080 | 3 |
| expr_7 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7db080 | 4 |
| expr_9 | ExprNode | (ram, 0x98eb90, 4) (ram, 0x98eb90, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7db080 | 5 |
| expr_11 | ExprNode | (ram, 0xdea6a3, 1) (ram, 0xdea6a3, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7db098 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (ram, 0x95ebbc, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7db0a4 | 7 |
| expr_15 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x98eb90, 4) | — | — |
| stmt_16 | StmtNode | return | 0x7db0a8 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7db0a8 | 9 |
| expr_19 | ExprNode | (ram, 0xdeb038, 4) (unique, 0x48f00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7db0a8 | 10 |
| expr_21 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7db0a8 | 11 |
| expr_23 | ExprNode | (ram, 0x98eb90, 4) (ram, 0x98eb90, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7db0a8 | 12 |
| expr_25 | ExprNode | (ram, 0xdea6a3, 1) (ram, 0xdea6a3, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7db07c | if ((ram, 0xdea6a3, 1)) goto (ram, 0x7db084, 1) |  | (ram, 0x7db084, 1), (ram, 0xdea6a3, 1) | inferred |
| 1 | 0x7db080 | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x7db080 | (ram, 0xdeb038, 4) = copy((ram, 0xdeb038, 4)) | (ram, 0xdeb038, 4) | (ram, 0xdeb038, 4) | inferred |
| 3 | 0x7db080 | (ram, 0x95ebbc, 4) = copy((ram, 0x95ebbc, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4) | inferred |
| 4 | 0x7db080 | (ram, 0x98eb90, 4) = copy((ram, 0x98eb90, 4)) | (ram, 0x98eb90, 4) | (ram, 0x98eb90, 4) | inferred |
| 5 | 0x7db080 | (ram, 0xdea6a3, 1) = copy((ram, 0xdea6a3, 1)) | (ram, 0xdea6a3, 1) | (ram, 0xdea6a3, 1) | inferred |
| 6 | 0x7db098 | (unique, 0x48f00, 4) = copy((ram, 0x95ebbc, 4)) | (unique, 0x48f00, 4) | (ram, 0x95ebbc, 4) | inferred |
| 7 | 0x7db0a4 | (ram, 0x95ebbc, 4) = copy((ram, 0x98eb90, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x98eb90, 4) | inferred |
| 8 | 0x7db0a8 | return  |  | (const, 0x0, 8) | inferred |
| 9 | 0x7db0a8 | (ram, 0xdeb038, 4) = copy((unique, 0x48f00, 4)) | (ram, 0xdeb038, 4) | (unique, 0x48f00, 4) | inferred |
| 10 | 0x7db0a8 | (ram, 0x95ebbc, 4) = copy((ram, 0x95ebbc, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4) | inferred |
| 11 | 0x7db0a8 | (ram, 0x98eb90, 4) = copy((ram, 0x98eb90, 4)) | (ram, 0x98eb90, 4) | (ram, 0x98eb90, 4) | inferred |
| 12 | 0x7db0a8 | (ram, 0xdea6a3, 1) = copy((ram, 0xdea6a3, 1)) | (ram, 0xdea6a3, 1) | (ram, 0xdea6a3, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x7db070\n0x7db07c"]
    BB1["Block 1\n0x7db084\n0x7db0a8"]
    BB2["Block 2\n0x7db080\n0x7db080"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7db070 | 0x7db07c | 0 | 2 |
| 1 | 0x7db084 | 0x7db0a8 | 1 | 0 |
| 2 | 0x7db080 | 0x7db080 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x7db070\n0x7db07f"]
    BB1["Block 1\n0x7db080\n0x7db083"]
    BB2["Block 2\n0x7db084\n0x7db0ab"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7db070 | 0x7db07f | 4 |
| 1 | 0x7db080 | 0x7db083 | 1 |
| 2 | 0x7db084 | 0x7db0ab | 10 |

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
    FilterFX_StoreAndSetDayNightBalance["FilterFX_StoreAndSetDayNightBalance"]
    FilterFX_StoreAndSetDayNightBalance_caller["FilterFX_StoreAndSetDayNightBalance"]
    FilterFX_StoreAndSetDayNightBalance_caller --> FilterFX_StoreAndSetDayNightBalance
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FilterFX_StoreAndSetDayNightBalance` | `CPostEffects` | `0x321120` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941940` | — | — | DATA | No | Yes |
| `0x32112c` | CPostEffects::FilterFX_StoreAndSetDayNightBalance | CPostEffects | COMPUTED_CALL | Yes | Yes |
| `0x886830` | — | — | INDIRECTION | No | Yes |
| `0x90b1c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CPostEffects::FilterFX_StoreAndSetDayNightBalance | CPostEffects | DATA | Yes | Yes |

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

