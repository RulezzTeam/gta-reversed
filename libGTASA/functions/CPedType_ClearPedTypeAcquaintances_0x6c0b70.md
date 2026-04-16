# Function: `ClearPedTypeAcquaintances`

> **Qualified Name:** `CPedType::ClearPedTypeAcquaintances`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c0b70` |
| **Signature** | `void ClearPedTypeAcquaintances(int32 AcquaintanceType, int32 PedType)` |
| **Return Type** | `void` |
| **Namespace** | `CPedType` |
| **Class** | `CPedType` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x6c0b70` .. `0x6c0b8f` |

## Function Metadata

**Comment:**

PedType.cpp:579
DWARF DIE: dfc954
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6c0b70
 * Qualified namespace: CPedType
 * Class / struct (namespace): CPedType
 * Signature: void ClearPedTypeAcquaintances(int32 AcquaintanceType, int32 PedType)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* PedType.cpp:579
   DWARF DIE: dfc954
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CPedType::ClearPedTypeAcquaintances(int32 AcquaintanceType,int32 PedType)

{
                    /* Unresolved local var: CAcquaintance * a@[???] */
                    /* Begin: inline void ClearAcquaintances(CAcquaintance * this, int32
                       AcquaintanceType) */
  ms_apPedTypes[PedType].m_acquaintances.m_nAcquaintances[AcquaintanceType] = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c0b84` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x6c0b88` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x6c0b88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 3 | `0x6c0b88` | **INDIRECT** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8), (const, 0x10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x6c0b88` | **PTRADD** | `(unique, 0x10000008, 8)` | `(ram, 0xd8dcd8, 8), (unique, 0x6db00, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x6c0b88` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(unique, 0x10000008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6c0b88` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(unique, 0x10000010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6c0b88` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000020, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x6c0b8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 9 | `0x6c0b8c` | **COPY** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| AcquaintanceType | (register, 0x4000, 4) | ? | — | 12 | 12 | 0 |
| PedType | (register, 0x4008, 4) | ? | — | 6 | 6 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| AcquaintanceType | typedef int32 sdword | 1 |
| PedType | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6c0b70 | — |
| stmt_0 | StmtNode | assignment | 0x6c0b84 | 0 |
| expr_1 | ExprNode | (unique, 0x6db00, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6c0b88 | 1 |
| expr_3 | ExprNode | (unique, 0xb700, 8) (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | store | 0x6c0b88 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6c0b88 | 3 |
| expr_7 | ExprNode | (ram, 0xd8dcd8, 8) (ram, 0xd8dcd8, 8), (const, 0x10, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6c0b88 | 4 |
| expr_9 | ExprNode | (unique, 0x10000008, 8) (ram, 0xd8dcd8, 8), (unique, 0x6db00, 8), (const, 0x1... | — | — |
| stmt_10 | StmtNode | assignment | 0x6c0b88 | 5 |
| expr_11 | ExprNode | (unique, 0x10000010, 8) (unique, 0x10000008, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6c0b88 | 6 |
| expr_13 | ExprNode | (unique, 0x10000020, 8) (unique, 0x10000010, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6c0b88 | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000020, 8), (unique, 0xb700, 8), (const, 0x4... | — | — |
| stmt_16 | StmtNode | return | 0x6c0b8c | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6c0b8c | 9 |
| expr_19 | ExprNode | (ram, 0xd8dcd8, 8) (ram, 0xd8dcd8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6c0b84 | (unique, 0x6db00, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x6db00, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x6c0b88 | (unique, 0xb700, 8) = int_sext((register, 0x4000, 4)) | (unique, 0xb700, 8) | (register, 0x4000, 4) | inferred |
| 2 | 0x6c0b88 | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 3 | 0x6c0b88 | (ram, 0xd8dcd8, 8) = indirect((ram, 0xd8dcd8, 8), (const, 0x10, 4)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8), (const, 0x10, 4) | inferred |
| 4 | 0x6c0b88 | (unique, 0x10000008, 8) = ptradd((ram, 0xd8dcd8, 8), (unique, 0x6db00, 8), (const, 0x14, 8)) | (unique, 0x10000008, 8) | (ram, 0xd8dcd8, 8), (unique, 0x6db00, 8), (const, 0x14, 8) | inferred |
| 5 | 0x6c0b88 | (unique, 0x10000010, 8) = ptrsub((unique, 0x10000008, 8), (const, 0x0, 8)) | (unique, 0x10000010, 8) | (unique, 0x10000008, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6c0b88 | (unique, 0x10000020, 8) = ptrsub((unique, 0x10000010, 8), (const, 0x0, 8)) | (unique, 0x10000020, 8) | (unique, 0x10000010, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6c0b88 | (unique, 0xe300, 8) = ptradd((unique, 0x10000020, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000020, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 8 | 0x6c0b8c | return  |  | (const, 0x0, 8) | inferred |
| 9 | 0x6c0b8c | (ram, 0xd8dcd8, 8) = copy((ram, 0xd8dcd8, 8)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6c0b70\n0x6c0b8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c0b70 | 0x6c0b8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6c0b70\n0x6c0b8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6c0b70 | 0x6c0b8f | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | AcquaintanceType | typedef int32 sdword |
| parameter | PedType | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearPedTypeAcquaintances["ClearPedTypeAcquaintances"]
    ClearPedTypeAcquaintances_caller["ClearPedTypeAcquaintances"]
    ClearPedTypeAcquaintances_caller --> ClearPedTypeAcquaintances
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClearPedTypeAcquaintances` | `CPedType` | `0x326d40` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944750` | — | — | DATA | No | Yes |
| `0x326d4c` | CPedType::ClearPedTypeAcquaintances | CPedType | COMPUTED_CALL | Yes | Yes |
| `0x87dfc0` | — | — | INDIRECTION | No | Yes |
| `0x8e7560` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | CPedType::ClearPedTypeAcquaintances | CPedType | DATA | Yes | Yes |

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

