# Function: `GetScriptFireCoords`

> **Qualified Name:** `CFireManager::GetScriptFireCoords`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d57d4` |
| **Signature** | `CVector * GetScriptFireCoords(CFireManager * this, Int16 FireNum)` |
| **Return Type** | `CVector *` |
| **Namespace** | `CFireManager` |
| **Class** | `CFireManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x5d57d4` .. `0x5d57e7` |

## Function Metadata

**Comment:**

Fire.cpp:1522
DWARF DIE: 9d05fc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CVector * GetScriptFireCoords(CFireManager * this, Int16 FireNum)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d57d4
 * Qualified namespace: CFireManager
 * Class / struct (namespace): CFireManager
 * Signature: CVector * GetScriptFireCoords(CFireManager * this, Int16 FireNum)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CFireManager * | CFireManager
 * TYPE: typedef Int16 sword | typedef Int16 sword
 */

/* Fire.cpp:1522
   DWARF DIE: 9d05fc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CVector * GetScriptFireCoords(CFireManager * this, Int16 FireNum) */

CVector * __thiscall CFireManager::GetScriptFireCoords(CFireManager *this,Int16 FireNum)

{
  return &this->m_Fires[FireNum].m_vLocation;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d57d4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 2)` | Sign-extend integer to a larger bit-width |
| 1 | `0x5d57e0` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 2 | `0x5d57e0` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5d57e0` | **PTRADD** | `(unique, 0x10000018, 8)` | `(unique, 0x10000008, 8), (register, 0x4040, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x5d57e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000018, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5d57e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 24 | 24 | 0 |
| FireNum | (register, 0x4008, 2) | ? | — | 1 | 1 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CFireManager * | 1 |
| FireNum | typedef Int16 sword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CFireManager * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d57d4 | — |
| stmt_0 | StmtNode | assignment | 0x5d57d4 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x5d57e0 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (unique, 0x23700, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5d57e0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000008, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5d57e0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000018, 8) (unique, 0x10000008, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_8 | StmtNode | assignment | 0x5d57e0 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000018, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | return | 0x5d57e4 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d57d4 | (register, 0x4040, 8) = int_sext((register, 0x4008, 2)) | (register, 0x4040, 8) | (register, 0x4008, 2) | inferred |
| 1 | 0x5d57e0 | (register, 0x4000, 8) = copy((unique, 0x23700, 8)) | (register, 0x4000, 8) | (unique, 0x23700, 8) | inferred |
| 2 | 0x5d57e0 | (unique, 0x10000008, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000008, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5d57e0 | (unique, 0x10000018, 8) = ptradd((unique, 0x10000008, 8), (register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0x10000018, 8) | (unique, 0x10000008, 8), (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 4 | 0x5d57e0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000018, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000018, 8), (const, 0x4, 8) | inferred |
| 5 | 0x5d57e4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5d57d4\n0x5d57e4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d57d4 | 0x5d57e4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5d57d4\n0x5d57e7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d57d4 | 0x5d57e7 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CFireManager * |
| parameter | FireNum | typedef Int16 sword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetScriptFireCoords["GetScriptFireCoords"]
    GetScriptFireCoords_caller["GetScriptFireCoords"]
    GetScriptFireCoords_caller --> GetScriptFireCoords
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetScriptFireCoords` | `CFireManager` | `0x319e50` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93dfd8` | — | — | DATA | No | Yes |
| `0x319e5c` | CFireManager::GetScriptFireCoords | CFireManager | COMPUTED_CALL | Yes | Yes |
| `0x878680` | — | — | INDIRECTION | No | Yes |
| `0x8cfb40` | — | — | DATA | No | Yes |

## Class Context: `CFireManager`

```mermaid
classDiagram
    class CFireManager {
        CFire[60] m_Fires
        Int32 m_nMaxGenerationsAllowed
        ClearAllScriptFireFlags()
        IsScriptFireExtinguished()
        GetScriptFireCoords()
        Update()
        ExtinguishPoint()
    }
    note "No inheritance relations found"
```

