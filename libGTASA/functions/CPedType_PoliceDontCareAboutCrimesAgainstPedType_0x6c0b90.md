# Function: `PoliceDontCareAboutCrimesAgainstPedType`

> **Qualified Name:** `CPedType::PoliceDontCareAboutCrimesAgainstPedType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c0b90` |
| **Signature** | `bool PoliceDontCareAboutCrimesAgainstPedType(Int32 PedType)` |
| **Return Type** | `bool` |
| **Namespace** | `CPedType` |
| **Class** | `CPedType` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x6c0b90` .. `0x6c0bab` |

## Function Metadata

**Comment:**

PedType.cpp:588
DWARF DIE: dfc9a9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6c0b90
 * Qualified namespace: CPedType
 * Class / struct (namespace): CPedType
 * Signature: bool PoliceDontCareAboutCrimesAgainstPedType(Int32 PedType)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* PedType.cpp:588
   DWARF DIE: dfc9a9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CPedType::PoliceDontCareAboutCrimesAgainstPedType(Int32 PedType)

{
  return PedType == 0x14 || PedType - 7U < 0xb;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c0b90` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x7, 4)` | Integer subtraction |
| 1 | `0x6c0b94` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x14, 4)` | Integer equality comparison (==) |
| 2 | `0x6c0b9c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0xb, 4)` | Unsigned integer less-than (<) |
| 3 | `0x6c0ba4` | **BOOL_OR** | `(unique, 0x5a100, 1)` | `(register, 0x108, 1), (register, 0x105, 1)` | Boolean OR |
| 4 | `0x6c0ba8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 5 | `0x6c0ba8` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x5a100, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SUB | Integer subtraction |
| INT_EQUAL | Integer equality comparison (==) |
| INT_LESS | Unsigned integer less-than (<) |
| BOOL_OR | Boolean OR |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| PedType | (register, 0x4000, 4) | ? | — | 0 | 7 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| PedType | typedef Int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6c0b90 | — |
| stmt_0 | StmtNode | assignment | 0x6c0b90 | 0 |
| expr_1 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x7, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6c0b94 | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x14, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6c0b9c | 2 |
| expr_5 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0xb, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6c0ba4 | 3 |
| expr_7 | ExprNode | (unique, 0x5a100, 1) (register, 0x108, 1), (register, 0x105, 1) | — | — |
| stmt_8 | StmtNode | return | 0x6c0ba8 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x6c0ba8 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 1) (unique, 0x5a100, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6c0b90 | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x7, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x7, 4) | exact |
| 1 | 0x6c0b94 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x14, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x14, 4) | inferred |
| 2 | 0x6c0b9c | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0xb, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0xb, 4) | inferred |
| 3 | 0x6c0ba4 | (unique, 0x5a100, 1) = bool_or((register, 0x108, 1), (register, 0x105, 1)) | (unique, 0x5a100, 1) | (register, 0x108, 1), (register, 0x105, 1) | inferred |
| 4 | 0x6c0ba8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 5 | 0x6c0ba8 | (register, 0x4000, 1) = copy((unique, 0x5a100, 1)) | (register, 0x4000, 1) | (unique, 0x5a100, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6c0b90\n0x6c0ba8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c0b90 | 0x6c0ba8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6c0b90\n0x6c0bab"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6c0b90 | 0x6c0bab | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | PedType | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    PoliceDontCareAboutCrimesAgainstPedType["PoliceDontCareAboutCrimesAgainstPedType"]
    PoliceDontCareAboutCrimesAgainstPedType_caller["PoliceDontCareAboutCrimesAgainstPedType"]
    PoliceDontCareAboutCrimesAgainstPedType_caller --> PoliceDontCareAboutCrimesAgainstPedType
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PoliceDontCareAboutCrimesAgainstPedType` | `CPedType` | `0x31bb20` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ee40` | — | — | DATA | No | Yes |
| `0x31bb2c` | CPedType::PoliceDontCareAboutCrimesAgainstPedType | CPedType | COMPUTED_CALL | Yes | Yes |
| `0x87dfc8` | — | — | INDIRECTION | No | Yes |
| `0x8e7578` | — | — | DATA | No | Yes |

## Class Context: `CPedType`

```mermaid
classDiagram
    class CPedType {
        CAcquaintance m_acquaintances
        Save()
        PoliceDontCareAboutCrimesAgainstPedType()
        FindPedType()
        SetPedTypeAsAcquaintance()
        Shutdown()
    }
    note "No inheritance relations found"
```

