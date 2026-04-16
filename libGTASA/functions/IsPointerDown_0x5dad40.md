# Function: `IsPointerDown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5dad40` |
| **Signature** | `bool IsPointerDown(uint32 deviceIdx, uint32 buttonIdx)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x5dad40` .. `0x5dad5f` |

## Function Metadata

**Comment:**

Pad.cpp:464
DWARF DIE: a0b226
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5dad40
 * Signature: bool IsPointerDown(uint32 deviceIdx, uint32 buttonIdx)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LIB_PointerGetButton @ 0x323e50 | (global)
 * TYPE: OSPointerState | OSPointerState
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

/* Pad.cpp:464
   DWARF DIE: a0b226
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool IsPointerDown(uint32 deviceIdx,uint32 buttonIdx)

{
  OSPointerState OVar1;
  
                    /* Unresolved local var: OSPointerState state@[???] */
  OVar1 = LIB_PointerGetButton(deviceIdx,buttonIdx);
  return (OVar1 | OSPS_ButtonUp) == OSPS_ButtonDown;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5dad48` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x323e50, 8), (register, 0x4000, 4), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x5dad4c` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise OR |
| 2 | `0x5dad50` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 3 | `0x5dad5c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4 | `0x5dad5c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_OR | Bitwise OR |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| OVar1 | (register, 0x4000, 4) | ? | — | 8 | 9 | 1 |
| deviceIdx | (register, 0x4000, 4) | ? | — | 8 | 8 | 0 |
| buttonIdx | (register, 0x4008, 4) | ? | — | 8 | 8 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| deviceIdx | typedef uint32 dword | 1 |
| buttonIdx | typedef uint32 dword | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5dad40 | — |
| stmt_0 | StmtNode | call | 0x5dad48 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x323e50, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | assignment | 0x5dad4c | 1 |
| expr_3 | ExprNode | (unique, 0x59b00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5dad50 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 4), (const, 0x3, 4) | — | — |
| stmt_6 | StmtNode | return | 0x5dad5c | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5dad5c | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5dad48 | (register, 0x4000, 4) = (ram, 0x323e50, 8)((register, 0x4000, 4), (register, 0x4008, 4)) | (register, 0x4000, 4) | (ram, 0x323e50, 8), (register, 0x4000, 4), (register, 0x4008, 4) | inferred |
| 1 | 0x5dad4c | (unique, 0x59b00, 4) = int_or((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x59b00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 2 | 0x5dad50 | (register, 0x108, 1) = int_equal((unique, 0x59b00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x3, 4) | inferred |
| 3 | 0x5dad5c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 4 | 0x5dad5c | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5dad40\n0x5dad5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5dad40 | 0x5dad5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5dad40\n0x5dad5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5dad40 | 0x5dad5f | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | deviceIdx | typedef uint32 dword |
| parameter | buttonIdx | typedef uint32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323e50, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsPointerDown["IsPointerDown"]
    LIB_PointerGetButton_callee["LIB_PointerGetButton"]
    IsPointerDown -->|"call"| LIB_PointerGetButton_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LIB_PointerGetButton` | `—` | `0x323e50` | `0x5dad48` | No | Yes | LIB_PointerGetButton |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878a00` | — | — | INDIRECTION | No | Yes |
| `0x8d08d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | IsPointerDown | — | WRITE | Yes | Yes |
