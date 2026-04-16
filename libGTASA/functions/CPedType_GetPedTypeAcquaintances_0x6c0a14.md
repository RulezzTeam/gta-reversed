# Function: `GetPedTypeAcquaintances`

> **Qualified Name:** `CPedType::GetPedTypeAcquaintances`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c0a14` |
| **Signature** | `CAcquaintance * GetPedTypeAcquaintances(int32 PedType)` |
| **Return Type** | `CAcquaintance *` |
| **Namespace** | `CPedType` |
| **Class** | `CPedType` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x6c0a14` .. `0x6c0a2f` |

## Function Metadata

**Comment:**

PedType.cpp:532
DWARF DIE: dfc73c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6c0a14
 * Qualified namespace: CPedType
 * Class / struct (namespace): CPedType
 * Signature: CAcquaintance * GetPedTypeAcquaintances(int32 PedType)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* PedType.cpp:532
   DWARF DIE: dfc73c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

CAcquaintance * CPedType::GetPedTypeAcquaintances(int32 PedType)

{
                    /* Unresolved local var: CAcquaintance * a@[???] */
  return &ms_apPedTypes[PedType].m_acquaintances;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c0a28` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x6c0a28` | **PTRADD** | `(register, 0x4000, 8)` | `(ram, 0xd8dcd8, 8), (unique, 0x6db00, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x6c0a2c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000008, 8)` | Return from current function |
| 3 | `0x6c0a2c` | **COPY** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8)` | Direct copy/assignment of a value |
| 4 | `0x6c0a2c` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| PedType | (register, 0x4000, 4) | ? | — | 6 | 6 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| PedType | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6c0a14 | — |
| stmt_0 | StmtNode | assignment | 0x6c0a28 | 0 |
| expr_1 | ExprNode | (unique, 0x6db00, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6c0a28 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (ram, 0xd8dcd8, 8), (unique, 0x6db00, 8), (const, 0x14, 8) | — | — |
| stmt_4 | StmtNode | return | 0x6c0a2c | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8), (unique, 0x10000008, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6c0a2c | 3 |
| expr_7 | ExprNode | (ram, 0xd8dcd8, 8) (ram, 0xd8dcd8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6c0a2c | 4 |
| expr_9 | ExprNode | (unique, 0x10000008, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6c0a28 | (unique, 0x6db00, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x6db00, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x6c0a28 | (register, 0x4000, 8) = ptradd((ram, 0xd8dcd8, 8), (unique, 0x6db00, 8), (const, 0x14, 8)) | (register, 0x4000, 8) | (ram, 0xd8dcd8, 8), (unique, 0x6db00, 8), (const, 0x14, 8) | inferred |
| 2 | 0x6c0a2c | return (unique, 0x10000008, 8) |  | (const, 0x0, 8), (unique, 0x10000008, 8) | inferred |
| 3 | 0x6c0a2c | (ram, 0xd8dcd8, 8) = copy((ram, 0xd8dcd8, 8)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8) | inferred |
| 4 | 0x6c0a2c | (unique, 0x10000008, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000008, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6c0a14\n0x6c0a2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c0a14 | 0x6c0a2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6c0a14\n0x6c0a2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6c0a14 | 0x6c0a2f | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | PedType | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(unique, 0x10000008 |

## Call Graph

```mermaid
flowchart LR
    GetPedTypeAcquaintances["GetPedTypeAcquaintances"]
    GetPedTypeAcquaintances_caller["GetPedTypeAcquaintances"]
    GetPedTypeAcquaintances_caller --> GetPedTypeAcquaintances
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetPedTypeAcquaintances` | `CPedType` | `0x327ab0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944e08` | — | — | DATA | No | Yes |
| `0x327abc` | CPedType::GetPedTypeAcquaintances | CPedType | COMPUTED_CALL | Yes | Yes |
| `0x87dfa0` | — | — | INDIRECTION | No | Yes |
| `0x8e7500` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | CPedType::GetPedTypeAcquaintances | CPedType | DATA | Yes | Yes |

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

