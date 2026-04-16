# Function: `GetAnimGroupName`

> **Qualified Name:** `CAnimManager::GetAnimGroupName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x566af0` |
| **Signature** | `char * GetAnimGroupName(AssocGroupId groupId)` |
| **Return Type** | `char *` |
| **Namespace** | `CAnimManager` |
| **Class** | `CAnimManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x566af0` .. `0x566b03` |

## Function Metadata

**Comment:**

AnimManager.cpp:238
DWARF DIE: 845130
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x566af0
 * Qualified namespace: CAnimManager
 * Class / struct (namespace): CAnimManager
 * Signature: char * GetAnimGroupName(AssocGroupId groupId)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: AssocGroupId | AssocGroupId
 */

/* AnimManager.cpp:238
   DWARF DIE: 845130
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

char * CAnimManager::GetAnimGroupName(AssocGroupId groupId)

{
  return ms_aAnimAssocDefinitions[groupId].pName;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x566afc` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x566afc` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(const, 0x0, 8), (const, 0x965940, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x566afc` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000000, 8), (unique, 0x83300, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x566b00` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000010, 8)` | Return from current function |
| 4 | `0x566b00` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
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

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x566af0 | — |
| stmt_0 | StmtNode | assignment | 0x566afc | 0 |
| expr_1 | ExprNode | (unique, 0x83300, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x566afc | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 8) (const, 0x0, 8), (const, 0x965940, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x566afc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (unique, 0x10000000, 8), (unique, 0x83300, 8), (const, ... | — | — |
| stmt_6 | StmtNode | return | 0x566b00 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (unique, 0x10000010, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x566b00 | 4 |
| expr_9 | ExprNode | (unique, 0x10000010, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x566afc | (unique, 0x83300, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x83300, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x566afc | (unique, 0x10000000, 8) = ptrsub((const, 0x0, 8), (const, 0x965940, 8)) | (unique, 0x10000000, 8) | (const, 0x0, 8), (const, 0x965940, 8) | inferred |
| 2 | 0x566afc | (register, 0x4000, 8) = ptradd((unique, 0x10000000, 8), (unique, 0x83300, 8), (const, 0x38, 8)) | (register, 0x4000, 8) | (unique, 0x10000000, 8), (unique, 0x83300, 8), (const, 0x38, 8) | inferred |
| 3 | 0x566b00 | return (unique, 0x10000010, 8) |  | (const, 0x0, 8), (unique, 0x10000010, 8) | inferred |
| 4 | 0x566b00 | (unique, 0x10000010, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000010, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x566af0\n0x566b00"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x566af0 | 0x566b00 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x566af0\n0x566b03"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x566af0 | 0x566b03 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | groupId | AssocGroupId |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(unique, 0x10000010 |

## Call Graph

```mermaid
flowchart LR
    GetAnimGroupName["GetAnimGroupName"]
    GetAnimGroupName_caller["GetAnimGroupName"]
    GetAnimGroupName_caller --> GetAnimGroupName
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetAnimGroupName` | `CAnimManager` | `0x327880` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944cf0` | — | — | DATA | No | Yes |
| `0x32788c` | CAnimManager::GetAnimGroupName | CAnimManager | COMPUTED_CALL | Yes | Yes |
| `0x875ee8` | — | — | INDIRECTION | No | Yes |
| `0x8c59c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | CAnimManager::GetAnimGroupName | CAnimManager | DATA | Yes | Yes |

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

