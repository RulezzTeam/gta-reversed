# Function: `GetPedTypeAcquaintances`

> **Qualified Name:** `CPedType::GetPedTypeAcquaintances`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c0a30` |
| **Signature** | `uint32 GetPedTypeAcquaintances(int32 AcquaintanceType, int32 PedType)` |
| **Return Type** | `typedef uint32 dword` |
| **Namespace** | `CPedType` |
| **Class** | `CPedType` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x6c0a30` .. `0x6c0a4f` |

## Function Metadata

**Comment:**

PedType.cpp:538
DWARF DIE: dfc79b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6c0a30
 * Qualified namespace: CPedType
 * Class / struct (namespace): CPedType
 * Signature: uint32 GetPedTypeAcquaintances(int32 AcquaintanceType, int32 PedType)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* PedType.cpp:538
   DWARF DIE: dfc79b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

uint32 CPedType::GetPedTypeAcquaintances(int32 AcquaintanceType,int32 PedType)

{
                    /* Unresolved local var: CAcquaintance * a@[???] */
                    /* Begin: inline uint32 GetAcquaintances(CAcquaintance * this, int32
                       AcquaintanceType) */
  return ms_apPedTypes[PedType].m_acquaintances.m_nAcquaintances[AcquaintanceType];
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c0a44` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x6c0a48` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x6c0a48` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x6c0a48` | **PTRADD** | `(unique, 0x10000008, 8)` | `(ram, 0xd8dcd8, 8), (unique, 0x6db00, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x6c0a48` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(unique, 0x10000008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6c0a48` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(unique, 0x10000010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6c0a48` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000020, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x6c0a4c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 8 | `0x6c0a4c` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x49a00, 4)` | Direct copy/assignment of a value |
| 9 | `0x6c0a4c` | **COPY** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| AcquaintanceType | (register, 0x4000, 4) | ? | — | 10 | 10 | 0 |
| PedType | (register, 0x4008, 4) | ? | — | 6 | 6 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| AcquaintanceType | typedef int32 sdword | 1 |
| PedType | typedef int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| AcquaintanceType | typedef int32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6c0a30 | — |
| stmt_0 | StmtNode | assignment | 0x6c0a44 | 0 |
| expr_1 | ExprNode | (unique, 0x6db00, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6c0a48 | 1 |
| expr_3 | ExprNode | (unique, 0xb700, 8) (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | load | 0x6c0a48 | 2 |
| expr_5 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6c0a48 | 3 |
| expr_7 | ExprNode | (unique, 0x10000008, 8) (ram, 0xd8dcd8, 8), (unique, 0x6db00, 8), (const, 0x1... | — | — |
| stmt_8 | StmtNode | assignment | 0x6c0a48 | 4 |
| expr_9 | ExprNode | (unique, 0x10000010, 8) (unique, 0x10000008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6c0a48 | 5 |
| expr_11 | ExprNode | (unique, 0x10000020, 8) (unique, 0x10000010, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6c0a48 | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000020, 8), (unique, 0xb700, 8), (const, 0x4... | — | — |
| stmt_14 | StmtNode | return | 0x6c0a4c | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6c0a4c | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (unique, 0x49a00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6c0a4c | 9 |
| expr_19 | ExprNode | (ram, 0xd8dcd8, 8) (ram, 0xd8dcd8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6c0a44 | (unique, 0x6db00, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x6db00, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x6c0a48 | (unique, 0xb700, 8) = int_sext((register, 0x4000, 4)) | (unique, 0xb700, 8) | (register, 0x4000, 4) | inferred |
| 2 | 0x6c0a48 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x6c0a48 | (unique, 0x10000008, 8) = ptradd((ram, 0xd8dcd8, 8), (unique, 0x6db00, 8), (const, 0x14, 8)) | (unique, 0x10000008, 8) | (ram, 0xd8dcd8, 8), (unique, 0x6db00, 8), (const, 0x14, 8) | inferred |
| 4 | 0x6c0a48 | (unique, 0x10000010, 8) = ptrsub((unique, 0x10000008, 8), (const, 0x0, 8)) | (unique, 0x10000010, 8) | (unique, 0x10000008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6c0a48 | (unique, 0x10000020, 8) = ptrsub((unique, 0x10000010, 8), (const, 0x0, 8)) | (unique, 0x10000020, 8) | (unique, 0x10000010, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6c0a48 | (unique, 0xe300, 8) = ptradd((unique, 0x10000020, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000020, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 7 | 0x6c0a4c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 8 | 0x6c0a4c | (register, 0x4000, 4) = copy((unique, 0x49a00, 4)) | (register, 0x4000, 4) | (unique, 0x49a00, 4) | inferred |
| 9 | 0x6c0a4c | (ram, 0xd8dcd8, 8) = copy((ram, 0xd8dcd8, 8)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6c0a30\n0x6c0a4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c0a30 | 0x6c0a4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6c0a30\n0x6c0a4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6c0a30 | 0x6c0a4f | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | AcquaintanceType | typedef int32 sdword |
| parameter | PedType | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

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
| `GetPedTypeAcquaintances` | `CPedType` | `0x32d580` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947b70` | — | — | DATA | No | Yes |
| `0x32d58c` | CPedType::GetPedTypeAcquaintances | CPedType | COMPUTED_CALL | Yes | Yes |
| `0x87dfa8` | — | — | INDIRECTION | No | Yes |
| `0x8e7518` | — | — | DATA | No | Yes |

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

