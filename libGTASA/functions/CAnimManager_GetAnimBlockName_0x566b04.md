# Function: `GetAnimBlockName`

> **Qualified Name:** `CAnimManager::GetAnimBlockName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x566b04` |
| **Signature** | `char * GetAnimBlockName(AssocGroupId groupId)` |
| **Return Type** | `char *` |
| **Namespace** | `CAnimManager` |
| **Class** | `CAnimManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x566b04` .. `0x566b1b` |

## Function Metadata

**Comment:**

AnimManager.cpp:243
DWARF DIE: 845155
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x566b04
 * Qualified namespace: CAnimManager
 * Class / struct (namespace): CAnimManager
 * Signature: char * GetAnimBlockName(AssocGroupId groupId)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: AssocGroupId | AssocGroupId
 */

/* AnimManager.cpp:243
   DWARF DIE: 845155
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

char * CAnimManager::GetAnimBlockName(AssocGroupId groupId)

{
  return ms_aAnimAssocDefinitions[groupId].pBlockName;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x566b10` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x566b14` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 2 | `0x566b14` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(const, 0x0, 8), (const, 0x965940, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x566b14` | **PTRADD** | `(unique, 0x10000018, 8)` | `(unique, 0x10000000, 8), (unique, 0x83300, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x566b14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000018, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x566b18` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| groupId | (register, 0x4000, 4) | ? | — | 6 | 6 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| groupId | AssocGroupId | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x566b04 | — |
| stmt_0 | StmtNode | assignment | 0x566b10 | 0 |
| expr_1 | ExprNode | (unique, 0x83300, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x566b14 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (unique, 0x23700, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x566b14 | 2 |
| expr_5 | ExprNode | (unique, 0x10000000, 8) (const, 0x0, 8), (const, 0x965940, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x566b14 | 3 |
| expr_7 | ExprNode | (unique, 0x10000018, 8) (unique, 0x10000000, 8), (unique, 0x83300, 8), (const... | — | — |
| stmt_8 | StmtNode | assignment | 0x566b14 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000018, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | return | 0x566b18 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x566b10 | (unique, 0x83300, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x83300, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x566b14 | (register, 0x4000, 8) = copy((unique, 0x23700, 8)) | (register, 0x4000, 8) | (unique, 0x23700, 8) | inferred |
| 2 | 0x566b14 | (unique, 0x10000000, 8) = ptrsub((const, 0x0, 8), (const, 0x965940, 8)) | (unique, 0x10000000, 8) | (const, 0x0, 8), (const, 0x965940, 8) | inferred |
| 3 | 0x566b14 | (unique, 0x10000018, 8) = ptradd((unique, 0x10000000, 8), (unique, 0x83300, 8), (const, 0x38, 8)) | (unique, 0x10000018, 8) | (unique, 0x10000000, 8), (unique, 0x83300, 8), (const, 0x38, 8) | inferred |
| 4 | 0x566b14 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000018, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000018, 8), (const, 0x10, 8) | inferred |
| 5 | 0x566b18 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x566b04\n0x566b18"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x566b04 | 0x566b18 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x566b04\n0x566b1b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x566b04 | 0x566b1b | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | groupId | AssocGroupId |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetAnimBlockName["GetAnimBlockName"]
    GetAnimBlockName_caller["GetAnimBlockName"]
    GetAnimBlockName_caller --> GetAnimBlockName
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetAnimBlockName` | `CAnimManager` | `0x32bf40` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947050` | — | — | DATA | No | Yes |
| `0x32bf4c` | CAnimManager::GetAnimBlockName | CAnimManager | COMPUTED_CALL | Yes | Yes |
| `0x875ef0` | — | — | INDIRECTION | No | Yes |
| `0x8c59e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | CAnimManager::GetAnimBlockName | CAnimManager | DATA | Yes | Yes |

## Class Context: `CAnimManager`

```mermaid
classDiagram
    class CAnimManager {
        undefined ?
        AddAnimation()
        RemoveAnimBlockRef()
        CreateAnimAssocGroups()
        RemoveAnimBlock()
        Shutdown()
    }
    note "No inheritance relations found"
```

