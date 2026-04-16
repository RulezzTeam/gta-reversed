# Function: `IsCloudSlot`

| Property | Value |
| -------- | ----- |
| **Address** | `0x455b4c` |
| **Signature** | `bool IsCloudSlot(int slotNum)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x455b4c` .. `0x455b73` |

## Function Metadata

**Comment:**

MobileMenu.cpp:3336
DWARF DIE: 2cc922
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x455b4c
 * Signature: bool IsCloudSlot(int slotNum)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 */

/* MobileMenu.cpp:3336
   DWARF DIE: 2cc922
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool IsCloudSlot(int slotNum)

{
  return (slotNum | 1U) == 7 && UseCloudSaves;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x455b54` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise OR |
| 1 | `0x455b64` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| 2 | `0x455b6c` | **BOOL_AND** | `(unique, 0x24900, 1)` | `(register, 0x108, 1), (ram, 0x95ddf8, 1)` | Boolean AND |
| 3 | `0x455b70` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4 | `0x455b70` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x24900, 1)` | Direct copy/assignment of a value |
| 5 | `0x455b70` | **COPY** | `(ram, 0x95ddf8, 1)` | `(ram, 0x95ddf8, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_OR | Bitwise OR |
| INT_EQUAL | Integer equality comparison (==) |
| BOOL_AND | Boolean AND |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| slotNum | (register, 0x4000, 4) | ? | — | 3 | 3 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| slotNum | int | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x455b4c | — |
| stmt_0 | StmtNode | assignment | 0x455b54 | 0 |
| expr_1 | ExprNode | (unique, 0x59b00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x455b64 | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 4), (const, 0x7, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x455b6c | 2 |
| expr_5 | ExprNode | (unique, 0x24900, 1) (register, 0x108, 1), (ram, 0x95ddf8, 1) | — | — |
| stmt_6 | StmtNode | return | 0x455b70 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x455b70 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (unique, 0x24900, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x455b70 | 5 |
| expr_11 | ExprNode | (ram, 0x95ddf8, 1) (ram, 0x95ddf8, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x455b54 | (unique, 0x59b00, 4) = int_or((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x59b00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 1 | 0x455b64 | (register, 0x108, 1) = int_equal((unique, 0x59b00, 4), (const, 0x7, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x7, 4) | inferred |
| 2 | 0x455b6c | (unique, 0x24900, 1) = bool_and((register, 0x108, 1), (ram, 0x95ddf8, 1)) | (unique, 0x24900, 1) | (register, 0x108, 1), (ram, 0x95ddf8, 1) | inferred |
| 3 | 0x455b70 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 4 | 0x455b70 | (register, 0x4000, 1) = copy((unique, 0x24900, 1)) | (register, 0x4000, 1) | (unique, 0x24900, 1) | inferred |
| 5 | 0x455b70 | (ram, 0x95ddf8, 1) = copy((ram, 0x95ddf8, 1)) | (ram, 0x95ddf8, 1) | (ram, 0x95ddf8, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x455b4c\n0x455b70"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x455b4c | 0x455b70 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x455b4c\n0x455b73"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x455b4c | 0x455b73 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | slotNum | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsCloudSlot["IsCloudSlot"]
    IsCloudSlot_caller["IsCloudSlot"]
    IsCloudSlot_caller --> IsCloudSlot
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsCloudSlot` | `—` | `0x322b60` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942660` | — | — | DATA | No | Yes |
| `0x322b6c` | IsCloudSlot | — | COMPUTED_CALL | Yes | Yes |
| `0x86e8b8` | — | — | INDIRECTION | No | Yes |
| `0x8a7610` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | IsCloudSlot | — | DATA | Yes | Yes |
