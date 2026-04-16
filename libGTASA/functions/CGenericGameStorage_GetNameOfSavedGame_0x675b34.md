# Function: `GetNameOfSavedGame`

> **Qualified Name:** `CGenericGameStorage::GetNameOfSavedGame`

| Property | Value |
| -------- | ----- |
| **Address** | `0x675b34` |
| **Signature** | `GxtChar * GetNameOfSavedGame(int SlotNumber)` |
| **Return Type** | `GxtChar *` |
| **Namespace** | `CGenericGameStorage` |
| **Class** | `CGenericGameStorage` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x675b34` .. `0x675b47` |

## Function Metadata

**Comment:**

GenericGameStorage_overlap.cpp:1535
DWARF DIE: cc167e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x675b34
 * Qualified namespace: CGenericGameStorage
 * Class / struct (namespace): CGenericGameStorage
 * Signature: GxtChar * GetNameOfSavedGame(int SlotNumber)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 */

/* GenericGameStorage_overlap.cpp:1535
   DWARF DIE: cc167e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

GxtChar * CGenericGameStorage::GetNameOfSavedGame(int SlotNumber)

{
  return ms_SlotFileName[SlotNumber];
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x675b40` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x675b40` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(const, 0x0, 8), (const, 0xd994ac, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x675b40` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000000, 8), (unique, 0x6db00, 8), (const, 0x208, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x675b44` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000010, 8)` | Return from current function |
| 4 | `0x675b44` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| SlotNumber | (register, 0x4000, 4) | ? | — | 4 | 4 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| SlotNumber | int | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x675b34 | — |
| stmt_0 | StmtNode | assignment | 0x675b40 | 0 |
| expr_1 | ExprNode | (unique, 0x6db00, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x675b40 | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 8) (const, 0x0, 8), (const, 0xd994ac, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x675b40 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (unique, 0x10000000, 8), (unique, 0x6db00, 8), (const, ... | — | — |
| stmt_6 | StmtNode | return | 0x675b44 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (unique, 0x10000010, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x675b44 | 4 |
| expr_9 | ExprNode | (unique, 0x10000010, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x675b40 | (unique, 0x6db00, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x6db00, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x675b40 | (unique, 0x10000000, 8) = ptrsub((const, 0x0, 8), (const, 0xd994ac, 8)) | (unique, 0x10000000, 8) | (const, 0x0, 8), (const, 0xd994ac, 8) | inferred |
| 2 | 0x675b40 | (register, 0x4000, 8) = ptradd((unique, 0x10000000, 8), (unique, 0x6db00, 8), (const, 0x208, 8)) | (register, 0x4000, 8) | (unique, 0x10000000, 8), (unique, 0x6db00, 8), (const, 0x208, 8) | inferred |
| 3 | 0x675b44 | return (unique, 0x10000010, 8) |  | (const, 0x0, 8), (unique, 0x10000010, 8) | inferred |
| 4 | 0x675b44 | (unique, 0x10000010, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000010, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x675b34\n0x675b44"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x675b34 | 0x675b44 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x675b34\n0x675b47"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x675b34 | 0x675b47 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | SlotNumber | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(unique, 0x10000010 |

## Call Graph

```mermaid
flowchart LR
    GetNameOfSavedGame["GetNameOfSavedGame"]
    GetNameOfSavedGame_caller["GetNameOfSavedGame"]
    GetNameOfSavedGame_caller --> GetNameOfSavedGame
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetNameOfSavedGame` | `CGenericGameStorage` | `0x325e60` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943fe0` | — | — | DATA | No | Yes |
| `0x325e6c` | CGenericGameStorage::GetNameOfSavedGame | CGenericGameStorage | COMPUTED_CALL | Yes | Yes |
| `0x87bf08` | — | — | INDIRECTION | No | Yes |
| `0x8dee38` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | CGenericGameStorage::GetNameOfSavedGame | CGenericGameStorage | DATA | Yes | Yes |

## Class Context: `CGenericGameStorage`

```mermaid
classDiagram
    class CGenericGameStorage {
        undefined ?
        GetSavedVersionNumber()
        DoGameSpecificStuffBeforeSave()
        InitRadioStationPositionList()
        GetCurrentVersionNumber()
        DoGameSpecificStuffAfterSucessLoad()
    }
    note "No inheritance relations found"
```

