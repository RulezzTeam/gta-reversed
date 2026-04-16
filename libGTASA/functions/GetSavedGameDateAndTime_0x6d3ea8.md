# Function: `GetSavedGameDateAndTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d3ea8` |
| **Signature** | `GxtChar * GetSavedGameDateAndTime(int SlotNumber)` |
| **Return Type** | `GxtChar *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x6d3ea8` .. `0x6d3ebb` |

## Function Metadata

**Comment:**

GenericGameStorage.cpp:105
DWARF DIE: e5e0ae
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d3ea8
 * Signature: GxtChar * GetSavedGameDateAndTime(int SlotNumber)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 */

/* GenericGameStorage.cpp:105
   DWARF DIE: e5e0ae
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

GxtChar * GetSavedGameDateAndTime(int SlotNumber)

{
                    /* Begin: inline GxtChar * GetSlotSaveDatePC(int slotNum) */
  return CGenericGameStorage::ms_SlotSaveDate[SlotNumber];
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d3eb4` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x6d3eb4` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(const, 0x0, 8), (const, 0xd9a900, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6d3eb4` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000000, 8), (unique, 0x6db00, 8), (const, 0x8c, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x6d3eb8` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000010, 8)` | Return from current function |
| 4 | `0x6d3eb8` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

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
| block_0 | BlockNode | B0 | 0x6d3ea8 | — |
| stmt_0 | StmtNode | assignment | 0x6d3eb4 | 0 |
| expr_1 | ExprNode | (unique, 0x6db00, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d3eb4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 8) (const, 0x0, 8), (const, 0xd9a900, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d3eb4 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (unique, 0x10000000, 8), (unique, 0x6db00, 8), (const, ... | — | — |
| stmt_6 | StmtNode | return | 0x6d3eb8 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (unique, 0x10000010, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d3eb8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000010, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d3eb4 | (unique, 0x6db00, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x6db00, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x6d3eb4 | (unique, 0x10000000, 8) = ptrsub((const, 0x0, 8), (const, 0xd9a900, 8)) | (unique, 0x10000000, 8) | (const, 0x0, 8), (const, 0xd9a900, 8) | inferred |
| 2 | 0x6d3eb4 | (register, 0x4000, 8) = ptradd((unique, 0x10000000, 8), (unique, 0x6db00, 8), (const, 0x8c, 8)) | (register, 0x4000, 8) | (unique, 0x10000000, 8), (unique, 0x6db00, 8), (const, 0x8c, 8) | inferred |
| 3 | 0x6d3eb8 | return (unique, 0x10000010, 8) |  | (const, 0x0, 8), (unique, 0x10000010, 8) | inferred |
| 4 | 0x6d3eb8 | (unique, 0x10000010, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000010, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d3ea8\n0x6d3eb8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d3ea8 | 0x6d3eb8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d3ea8\n0x6d3ebb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d3ea8 | 0x6d3ebb | 5 |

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
    GetSavedGameDateAndTime["GetSavedGameDateAndTime"]
    GetSavedGameDateAndTime_caller["GetSavedGameDateAndTime"]
    GetSavedGameDateAndTime_caller --> GetSavedGameDateAndTime
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetSavedGameDateAndTime` | `—` | `0x324030` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9430c8` | — | — | DATA | No | Yes |
| `0x32403c` | GetSavedGameDateAndTime | — | COMPUTED_CALL | Yes | Yes |
| `0x87e790` | — | — | INDIRECTION | No | Yes |
| `0x8e9728` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | GetSavedGameDateAndTime | — | DATA | Yes | Yes |
