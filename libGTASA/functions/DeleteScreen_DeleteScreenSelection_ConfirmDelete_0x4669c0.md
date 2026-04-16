# Function: `ConfirmDelete`

> **Qualified Name:** `DeleteScreen::DeleteScreenSelection::ConfirmDelete`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4669c0` |
| **Signature** | `void ConfirmDelete(void * data)` |
| **Return Type** | `void` |
| **Namespace** | `DeleteScreen::DeleteScreenSelection` |
| **Class** | `DeleteScreenSelection` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x4669c0` .. `0x4669e7` |

## Function Metadata

**Comment:**

MobileMenu.cpp:3598
DWARF DIE: 2de376
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4669c0
 * Qualified namespace: DeleteScreen::DeleteScreenSelection
 * Class / struct (namespace): DeleteScreenSelection
 * Signature: void ConfirmDelete(void * data)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Menu_DeleteSlot @ 0x329400 | (global)
 * CALLEE: Menu_PopulateSaves @ 0x31da70 | (global)
 * TYPE: bool | bool
 * TYPE: void * | void
 */

/* MobileMenu.cpp:3598
   DWARF DIE: 2de376
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void DeleteScreen::DeleteScreenSelection::ConfirmDelete(void *data)

{
  bool bVar1;
  
                    /* Unresolved local var: DeleteScreenSelection * obj@[???] */
                    /* Begin: inline void Delete(DeleteScreenSelection * this) */
  bVar1 = Menu_DeleteSlot(*(int *)((long)data + 0x10));
  if (bVar1) {
    Menu_PopulateSaves(true);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4669c8` | **INT_ADD** | `(unique, 0x1000001b, 8)` | `(unique, 0x10000013, 8), (const, 0x10, 8)` | Integer addition |
| 1 | `0x4669c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x4669c8` | **CAST** | `(unique, 0x10000013, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3 | `0x4669c8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000001b, 8)` | Type cast without changing bit representation |
| 4 | `0x4669cc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x329400, 8), (unique, 0x48f00, 4)` | Direct function call |
| 5 | `0x4669d0` | **CBRANCH** | `` | `(ram, 0x4669e0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 6 | `0x4669dc` | **CALL** | `` | `(ram, 0x31da70, 8), (const, 0x1, 1)` | Direct function call |
| 7 | `0x4669dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8 | `0x4669e4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 16 | 5 |
| data | (register, 0x4000, 8) | ? | — | 57 | 57 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| data | void * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4669c0 | — |
| block_1 | BlockNode | B1 | 0x4669e0 | — |
| block_2 | BlockNode | B2 | 0x4669d4 | — |
| stmt_0 | StmtNode | assignment | 0x4669c8 | 0 |
| expr_1 | ExprNode | (unique, 0x1000001b, 8) (unique, 0x10000013, 8), (const, 0x10, 8) | — | — |
| stmt_2 | StmtNode | load | 0x4669c8 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4669c8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000013, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4669c8 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000001b, 8) | — | — |
| stmt_8 | StmtNode | call | 0x4669cc | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (ram, 0x329400, 8), (unique, 0x48f00, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x4669d0 | 5 |
| expr_11 | ExprNode | None (ram, 0x4669e0, 1), (register, 0x4000, 1) | — | — |
| stmt_12 | StmtNode | call | 0x4669dc | 6 |
| expr_13 | ExprNode | None (ram, 0x31da70, 8), (const, 0x1, 1) | — | — |
| stmt_14 | StmtNode | return | 0x4669dc | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | return | 0x4669e4 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4669c8 | (unique, 0x1000001b, 8) = (unique, 0x10000013, 8) + (const, 0x10, 8) | (unique, 0x1000001b, 8) | (unique, 0x10000013, 8), (const, 0x10, 8) | exact |
| 1 | 0x4669c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x4669c8 | (unique, 0x10000013, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000013, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x4669c8 | (unique, 0xc000, 8) = cast((unique, 0x1000001b, 8)) | (unique, 0xc000, 8) | (unique, 0x1000001b, 8) | inferred |
| 4 | 0x4669cc | (register, 0x4000, 1) = (ram, 0x329400, 8)((unique, 0x48f00, 4)) | (register, 0x4000, 1) | (ram, 0x329400, 8), (unique, 0x48f00, 4) | inferred |
| 5 | 0x4669d0 | if ((register, 0x4000, 1)) goto (ram, 0x4669e0, 1) |  | (ram, 0x4669e0, 1), (register, 0x4000, 1) | inferred |
| 6 | 0x4669dc | (ram, 0x31da70, 8)((const, 0x1, 1)) |  | (ram, 0x31da70, 8), (const, 0x1, 1) | inferred |
| 7 | 0x4669dc | return  |  | (const, 0x0, 8) | inferred |
| 8 | 0x4669e4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4669c0\n0x4669d0"]
    BB1["Block 1\n0x4669e0\n0x4669e4"]
    BB2["Block 2\n0x4669d4\n0x4669dc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4669c0 | 0x4669d0 | 0 | 2 |
| 1 | 0x4669e0 | 0x4669e4 | 1 | 0 |
| 2 | 0x4669d4 | 0x4669dc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4669c0\n0x4669d3"]
    BB1["Block 1\n0x4669d4\n0x4669df"]
    BB2["Block 2\n0x4669e0\n0x4669e7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4669c0 | 0x4669d3 | 5 |
| 1 | 0x4669d4 | 0x4669df | 3 |
| 2 | 0x4669e0 | 0x4669e7 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | data | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329400, 8) |
| call_arg | callee: (ram, 0x31da70, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ConfirmDelete["ConfirmDelete"]
    Menu_DeleteSlot_callee["Menu_DeleteSlot"]
    ConfirmDelete -->|"call"| Menu_DeleteSlot_callee
    Menu_PopulateSaves_callee["Menu_PopulateSaves"]
    ConfirmDelete -->|"call"| Menu_PopulateSaves_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Menu_DeleteSlot` | `—` | `0x329400` | `0x4669cc` | No | Yes | Menu_DeleteSlot |
| `Menu_PopulateSaves` | `—` | `0x31da70` | `0x4669dc` | No | Yes | Menu_PopulateSaves |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94c8e8` | — | — | DATA | No | Yes |
| `0x86ee98` | — | — | INDIRECTION | No | Yes |
| `0x8a8f00` | — | — | DATA | No | Yes |
| `0x4668ec` | DeleteScreen::DeleteScreenSelection::HandleInput | DeleteScreenSelection | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | DeleteScreen::DeleteScreenSelection::ConfirmDelete | DeleteScreenSelection | WRITE | Yes | Yes |

## Class Context: `DeleteScreenSelection`

```mermaid
classDiagram
    class DeleteScreenSelection {
        SaveSelection super_SaveSelection
        ~DeleteScreenSelection()
        HandleInput()
        ConfirmDelete()
    }
    note "No inheritance relations found"
```

