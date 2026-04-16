# Function: `ResetAlpha`

> **Qualified Name:** `CTagManager::ResetAlpha`

| Property | Value |
| -------- | ----- |
| **Address** | `0x530ff0` |
| **Signature** | `void ResetAlpha(CEntity * pEntity)` |
| **Return Type** | `void` |
| **Namespace** | `CTagManager` |
| **Class** | `CTagManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x530ff0` .. `0x531033` |

## Function Metadata

**Comment:**

tag.cpp:162
DWARF DIE: 75982a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x530ff0
 * Qualified namespace: CTagManager
 * Class / struct (namespace): CTagManager
 * Signature: void ResetAlpha(CEntity * pEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: e843419@0154_00002367_3fc @ 0x531374 | (global)
 * TYPE: CEntity * | CEntity
 */

/* tag.cpp:162
   DWARF DIE: 75982a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CTagManager::ResetAlpha(CEntity *pEntity)

{
  if ((RpAtomic *)pEntity->m_pRwObject != (RpAtomic *)0x0) {
                    /* Begin: inline TagDesc * FindTagDesc(CEntity * pEntity) */
    e843419_0154_00002367_3fc((long)pEntity,(RpAtomic *)pEntity->m_pRwObject);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x530ff4` | **LOAD** | `(unique, 0x10000012, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x530ff4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x530ff4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 3 | `0x530ff8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x530ff8` | **CBRANCH** | `` | `(ram, 0x531030, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x531008` | **CALL** | `` | `(ram, 0x531374, 8), (unique, 0x1000001a, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x531008` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7 | `0x531008` | **CAST** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 8 | `0x531030` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pEntity | (register, 0x4000, 8) | ? | — | 21 | 23 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEntity | CEntity * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x530ff0 | — |
| block_1 | BlockNode | B1 | 0x531030 | — |
| block_2 | BlockNode | B2 | 0x530ffc | — |
| stmt_0 | StmtNode | load | 0x530ff4 | 0 |
| expr_1 | ExprNode | (unique, 0x10000012, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x530ff4 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x530ff4 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (unique, 0x10000012, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x530ff8 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x530ff8 | 4 |
| expr_9 | ExprNode | None (ram, 0x531030, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | call | 0x531008 | 5 |
| expr_11 | ExprNode | None (ram, 0x531374, 8), (unique, 0x1000001a, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | return | 0x531008 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x531008 | 7 |
| expr_15 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | return | 0x531030 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x530ff4 | (unique, 0x10000012, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000012, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x530ff4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x530ff4 | (register, 0x4000, 8) = cast((unique, 0x10000012, 8)) | (register, 0x4000, 8) | (unique, 0x10000012, 8) | inferred |
| 3 | 0x530ff8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x530ff8 | if ((unique, 0x31600, 1)) goto (ram, 0x531030, 1) |  | (ram, 0x531030, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x531008 | (ram, 0x531374, 8)((unique, 0x1000001a, 8), (register, 0x4000, 8)) |  | (ram, 0x531374, 8), (unique, 0x1000001a, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x531008 | return  |  | (const, 0x0, 8) | inferred |
| 7 | 0x531008 | (unique, 0x1000001a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8) | inferred |
| 8 | 0x531030 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x530ff0\n0x530ff8"]
    BB1["Block 1\n0x531030\n0x531030"]
    BB2["Block 2\n0x530ffc\n0x531008"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x530ff0 | 0x530ff8 | 0 | 2 |
| 1 | 0x531030 | 0x531030 | 1 | 0 |
| 2 | 0x530ffc | 0x531008 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x530ff0\n0x530ffb"]
    BB1["Block 1\n0x530ffc\n0x53100b"]
    BB2["Block 2\n0x531030\n0x531033"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x530ff0 | 0x530ffb | 3 |
| 1 | 0x530ffc | 0x53100b | 4 |
| 2 | 0x531030 | 0x531033 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEntity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x531374, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ResetAlpha["ResetAlpha"]
    ResetAlpha_caller["ResetAlpha"]
    ResetAlpha_caller --> ResetAlpha
    e843419_0154_00002367_3fc_callee["e843419@0154_00002367_3fc"]
    ResetAlpha -->|"call"| e843419_0154_00002367_3fc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ResetAlpha` | `CTagManager` | `0x329f60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `e843419@0154_00002367_3fc` | `—` | `0x531374` | `0x531008` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946060` | — | — | DATA | No | Yes |
| `0x329f6c` | CTagManager::ResetAlpha | CTagManager | COMPUTED_CALL | Yes | Yes |
| `0x873390` | — | — | INDIRECTION | No | Yes |
| `0x8bb510` | — | — | DATA | No | Yes |

## Class Context: `CTagManager`

```mermaid
classDiagram
    class CTagManager {
        undefined ?
        Save()
        GetAlpha()
        Load()
        SetAlpha()
        UpdateNumTagged()
    }
    note "No inheritance relations found"
```

