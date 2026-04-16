# Function: `CloneEditable`

> **Qualified Name:** `CEventLeaderExitedCarAsDriver::CloneEditable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55a3f0` |
| **Signature** | `CEvent * CloneEditable(CEventLeaderExitedCarAsDriver * this)` |
| **Return Type** | `CEvent *` |
| **Namespace** | `CEventLeaderExitedCarAsDriver` |
| **Class** | `CEventLeaderExitedCarAsDriver` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x55a3f0` .. `0x55a42b` |

## Function Metadata

**Comment:**

Events.h:2002
DWARF DIE: 7ee9ba
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CEvent * CloneEditable(CEventLeaderExitedCarAsDriver * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55a3f0
 * Qualified namespace: CEventLeaderExitedCarAsDriver
 * Class / struct (namespace): CEventLeaderExitedCarAsDriver
 * Signature: CEvent * CloneEditable(CEventLeaderExitedCarAsDriver * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x327c00 | CEvent
 * CALLEE: CEventEditableResponse @ 0x319300 | CEventEditableResponse
 * TYPE: CEventLeaderExitedCarAsDriver * | CEventLeaderExitedCarAsDriver
 * TYPE: CEventEditableResponse * | CEventEditableResponse
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* Events.h:2002
   DWARF DIE: 7ee9ba
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CEvent * CloneEditable(CEventLeaderExitedCarAsDriver * this) */

CEvent * __thiscall
CEventLeaderExitedCarAsDriver::CloneEditable(CEventLeaderExitedCarAsDriver *this)

{
  CEventEditableResponse *this_00;
  
  this_00 = CEvent::operator_new(0x18);
                    /* Begin: inline void
                       CEventLeaderExitedCarAsDriver(CEventLeaderExitedCarAsDriver * this) */
  CEventEditableResponse::CEventEditableResponse(this_00);
  (this_00->super_CEvent)._vptr_CEvent = (_func_int **)&PTR__CEvent_0092eac8;
  return &this_00->super_CEvent;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55a400` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327c00, 8), (const, 0x18, 8)` | Direct function call |
| 1 | `0x55a408` | **CALL** | `` | `(ram, 0x319300, 8), (register, 0x4000, 8)` | Direct function call |
| 2 | `0x55a414` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 3 | `0x55a41c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000022, 8), (unique, 0x1000002a, 8)` | Store value to memory address |
| 4 | `0x55a41c` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x92eac8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x55a41c` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x55a41c` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(unique, 0x1000001a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x55a41c` | **CAST** | `(unique, 0x1000002a, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 8 | `0x55a428` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000032, 8)` | Return from current function |
| 9 | `0x55a428` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| this_00 | (register, 0x4000, 8) | ? | — | 20 | 72 | 52 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventLeaderExitedCarAsDriver * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55a3f0 | — |
| stmt_0 | StmtNode | call | 0x55a400 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x327c00, 8), (const, 0x18, 8) | — | — |
| stmt_2 | StmtNode | call | 0x55a408 | 1 |
| expr_3 | ExprNode | None (ram, 0x319300, 8), (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x55a414 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | store | 0x55a41c | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000022, 8), (unique, 0x1000002a, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x55a41c | 4 |
| expr_9 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x92eac8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x55a41c | 5 |
| expr_11 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x55a41c | 6 |
| expr_13 | ExprNode | (unique, 0x10000022, 8) (unique, 0x1000001a, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x55a41c | 7 |
| expr_15 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x10000012, 8) | — | — |
| stmt_16 | StmtNode | return | 0x55a428 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (unique, 0x10000032, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x55a428 | 9 |
| expr_19 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55a400 | (register, 0x4000, 8) = (ram, 0x327c00, 8)((const, 0x18, 8)) | (register, 0x4000, 8) | (ram, 0x327c00, 8), (const, 0x18, 8) | inferred |
| 1 | 0x55a408 | (ram, 0x319300, 8)((register, 0x4000, 8)) |  | (ram, 0x319300, 8), (register, 0x4000, 8) | inferred |
| 2 | 0x55a414 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x55a41c | *((unique, 0x10000022, 8)) = (unique, 0x1000002a, 8) |  | (const, 0x1b1, 4), (unique, 0x10000022, 8), (unique, 0x1000002a, 8) | exact |
| 4 | 0x55a41c | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x92eac8, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x92eac8, 8) | inferred |
| 5 | 0x55a41c | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x55a41c | (unique, 0x10000022, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (unique, 0x1000001a, 8), (const, 0x0, 8) | inferred |
| 7 | 0x55a41c | (unique, 0x1000002a, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x1000002a, 8) | (unique, 0x10000012, 8) | inferred |
| 8 | 0x55a428 | return (unique, 0x10000032, 8) |  | (const, 0x0, 8), (unique, 0x10000032, 8) | inferred |
| 9 | 0x55a428 | (unique, 0x10000032, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55a3f0\n0x55a428"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55a3f0 | 0x55a428 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55a3f0\n0x55a42b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55a3f0 | 0x55a42b | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventLeaderExitedCarAsDriver * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327c00, 8) |
| call_arg | callee: (ram, 0x319300, 8) |
| global_write | addr: (unique, 0x10000022, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000032 |

## Call Graph

```mermaid
flowchart LR
    CloneEditable["CloneEditable"]
    operator_new_callee["operator_new"]
    CloneEditable -->|"call"| operator_new_callee
    CEventEditableResponse_callee["CEventEditableResponse"]
    CloneEditable -->|"call"| CEventEditableResponse_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CEvent` | `0x327c00` | `0x55a400` | No | Yes | operator_new |
| `CEventEditableResponse` | `CEventEditableResponse` | `0x319300` | `0x55a408` | No | Yes | CEventEditableResponse |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8753d0` | — | — | INDIRECTION | No | Yes |
| `0x8c2ea8` | — | — | DATA | No | Yes |
| `0x92eb50` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventLeaderExitedCarAsDriver::CloneEditable | CEventLeaderExitedCarAsDriver | WRITE | Yes | Yes |

## Class Context: `CEventLeaderExitedCarAsDriver`

```mermaid
classDiagram
    class CEventLeaderExitedCarAsDriver {
        CEventEditableResponse super_CEventEditableResponse
        virtual TakesPriorityOver()
        virtual AffectsPedGroup()
        virtual GetEventPriority()
        virtual ~CEventLeaderExitedCarAsDriver()
        virtual GetEventType()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92eab8`
