# Function: `Menu_DeleteSlot`

| Property | Value |
| -------- | ----- |
| **Address** | `0x468464` |
| **Signature** | `bool Menu_DeleteSlot(int slotIndex)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x468464` .. `0x46847b` |

## Function Metadata

**Comment:**

MobileMenuImpl.cpp:500
DWARF DIE: 2e6870
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x468464
 * Signature: bool Menu_DeleteSlot(int slotIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DeleteSlot @ 0x32f250 | C_PcSave
 * TYPE: int | int
 * TYPE: bool | bool
 */

/* MobileMenuImpl.cpp:500
   DWARF DIE: 2e6870
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool Menu_DeleteSlot(int slotIndex)

{
  bool bVar1;
  
  bVar1 = C_PcSave::DeleteSlot(&PcSaveHelper,(int8)slotIndex);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x468478` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32f250, 8), (unique, 0x10000009, 8), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x468478` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x468478` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 3 | `0x468478` | **SUBPIECE** | `(register, 0x4008, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x468478` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0xd9b318, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| slotIndex | (register, 0x4000, 4) | ? | — | 19 | 19 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 6 | 13 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| slotIndex | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x468464 | — |
| stmt_0 | StmtNode | call | 0x468478 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x32f250, 8), (unique, 0x10000009, 8), (register,... | — | — |
| stmt_2 | StmtNode | return | 0x468478 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x468478 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x468478 | 3 |
| expr_7 | ExprNode | (register, 0x4008, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x468478 | 4 |
| expr_9 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0xd9b318, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x468478 | (register, 0x4000, 1) = (ram, 0x32f250, 8)((unique, 0x10000009, 8), (register, 0x4008, 1)) | (register, 0x4000, 1) | (ram, 0x32f250, 8), (unique, 0x10000009, 8), (register, 0x4008, 1) | inferred |
| 1 | 0x468478 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x468478 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 3 | 0x468478 | (register, 0x4008, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4008, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 4 | 0x468478 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0xd9b318, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0xd9b318, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x468464\n0x468478"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x468464 | 0x468478 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x468464\n0x46847b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x468464 | 0x46847b | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | slotIndex | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32f250, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Menu_DeleteSlot["Menu_DeleteSlot"]
    Menu_DeleteSlot_caller["Menu_DeleteSlot"]
    Menu_DeleteSlot_caller --> Menu_DeleteSlot
    DeleteSlot_callee["DeleteSlot"]
    Menu_DeleteSlot -->|"call"| DeleteSlot_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Menu_DeleteSlot` | `—` | `0x329400` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DeleteSlot` | `C_PcSave` | `0x32f250` | `0x468478` | No | Yes | DeleteSlot |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945ab0` | — | — | DATA | No | Yes |
| `0x32940c` | Menu_DeleteSlot | — | COMPUTED_CALL | Yes | Yes |
| `0x86f010` | — | — | INDIRECTION | No | Yes |
| `0x8a94d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | Menu_DeleteSlot | — | DATA | Yes | Yes |
