# Function: `CEventEditableResponse`

> **Qualified Name:** `CEventEditableResponse::CEventEditableResponse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x542208` |
| **Signature** | `void CEventEditableResponse(CEventEditableResponse * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEventEditableResponse` |
| **Class** | `CEventEditableResponse` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x542208` .. `0x54222b` |

## Function Metadata

**Comment:**

Events.cpp:539
DWARF DIE: 7ae96f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CEventEditableResponse(CEventEditableResponse * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x542208
 * Qualified namespace: CEventEditableResponse
 * Class / struct (namespace): CEventEditableResponse
 * Signature: void CEventEditableResponse(CEventEditableResponse * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEventEditableResponse * | CEventEditableResponse
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* Events.cpp:539
   DWARF DIE: 7ae96f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CEventEditableResponse(CEventEditableResponse * this) */

void __thiscall CEventEditableResponse::CEventEditableResponse(CEventEditableResponse *this)

{
                    /* Begin: inline void CEvent(CEvent * this) */
  (this->super_CEvent)._vptr_CEvent = (_func_int **)&PTR__CEvent_0092cc40;
  (this->super_CEvent).m_iAccumulatedTime = 0;
  (this->super_CEvent).m_bIsPersistent = false;
  *(undefined3 *)&(this->super_CEvent).field_0xd = 0xc801;
  this->m_iFacialTaskType = -1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x542220` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000028, 8), (unique, 0x10000068, 8)` | Store value to memory address |
| 1 | `0x542220` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000040, 8), (const, 0x0, 4)` | Store value to memory address |
| 2 | `0x542220` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(const, 0x0, 8), (const, 0x92cc40, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x542220` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x542220` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(unique, 0x10000008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x542220` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x542220` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(unique, 0x10000038, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x542220` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x542220` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(unique, 0x10000048, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x542220` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x542220` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(unique, 0x10000058, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x542220` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000050, 8), (const, 0x0, 1)` | Store value to memory address |
| 12 | `0x542220` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000070, 8), (const, 0xc801, 3)` | Store value to memory address |
| 13 | `0x542220` | **CAST** | `(unique, 0x10000068, 8)` | `(unique, 0x10000000, 8)` | Type cast without changing bit representation |
| 14 | `0x542220` | **CAST** | `(unique, 0x10000070, 8)` | `(unique, 0x10000060, 8)` | Type cast without changing bit representation |
| 15 | `0x542224` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 16 | `0x542224` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x542228` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 31 | 41 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventEditableResponse * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 5

## Decompiler AST

Nodes: 38 | Edges: 37

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x542208 | — |
| stmt_0 | StmtNode | store | 0x542220 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000028, 8), (unique, 0x10000068, 8) | — | — |
| stmt_2 | StmtNode | store | 0x542220 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000040, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x542220 | 2 |
| expr_5 | ExprNode | (unique, 0x10000000, 8) (const, 0x0, 8), (const, 0x92cc40, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x542220 | 3 |
| expr_7 | ExprNode | (unique, 0x10000008, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x542220 | 4 |
| expr_9 | ExprNode | (unique, 0x10000028, 8) (unique, 0x10000008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x542220 | 5 |
| expr_11 | ExprNode | (unique, 0x10000038, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x542220 | 6 |
| expr_13 | ExprNode | (unique, 0x10000040, 8) (unique, 0x10000038, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x542220 | 7 |
| expr_15 | ExprNode | (unique, 0x10000048, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x542220 | 8 |
| expr_17 | ExprNode | (unique, 0x10000050, 8) (unique, 0x10000048, 8), (const, 0xc, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x542220 | 9 |
| expr_19 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x542220 | 10 |
| expr_21 | ExprNode | (unique, 0x10000060, 8) (unique, 0x10000058, 8), (const, 0xd, 8) | — | — |
| stmt_22 | StmtNode | store | 0x542220 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000050, 8), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | store | 0x542220 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000070, 8), (const, 0xc801, 3) | — | — |
| stmt_26 | StmtNode | assignment | 0x542220 | 13 |
| expr_27 | ExprNode | (unique, 0x10000068, 8) (unique, 0x10000000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x542220 | 14 |
| expr_29 | ExprNode | (unique, 0x10000070, 8) (unique, 0x10000060, 8) | — | — |
| stmt_30 | StmtNode | store | 0x542224 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x542224 | 16 |
| expr_33 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_34 | StmtNode | return | 0x542228 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x542220 | *((unique, 0x10000028, 8)) = (unique, 0x10000068, 8) |  | (const, 0x1b1, 4), (unique, 0x10000028, 8), (unique, 0x10000068, 8) | exact |
| 1 | 0x542220 | *((unique, 0x10000040, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000040, 8), (const, 0x0, 4) | exact |
| 2 | 0x542220 | (unique, 0x10000000, 8) = ptrsub((const, 0x0, 8), (const, 0x92cc40, 8)) | (unique, 0x10000000, 8) | (const, 0x0, 8), (const, 0x92cc40, 8) | inferred |
| 3 | 0x542220 | (unique, 0x10000008, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000008, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x542220 | (unique, 0x10000028, 8) = ptrsub((unique, 0x10000008, 8), (const, 0x0, 8)) | (unique, 0x10000028, 8) | (unique, 0x10000008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x542220 | (unique, 0x10000038, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x542220 | (unique, 0x10000040, 8) = ptrsub((unique, 0x10000038, 8), (const, 0x8, 8)) | (unique, 0x10000040, 8) | (unique, 0x10000038, 8), (const, 0x8, 8) | inferred |
| 7 | 0x542220 | (unique, 0x10000048, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x542220 | (unique, 0x10000050, 8) = ptrsub((unique, 0x10000048, 8), (const, 0xc, 8)) | (unique, 0x10000050, 8) | (unique, 0x10000048, 8), (const, 0xc, 8) | inferred |
| 9 | 0x542220 | (unique, 0x10000058, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x542220 | (unique, 0x10000060, 8) = ptrsub((unique, 0x10000058, 8), (const, 0xd, 8)) | (unique, 0x10000060, 8) | (unique, 0x10000058, 8), (const, 0xd, 8) | inferred |
| 11 | 0x542220 | *((unique, 0x10000050, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000050, 8), (const, 0x0, 1) | exact |
| 12 | 0x542220 | *((unique, 0x10000070, 8)) = (const, 0xc801, 3) |  | (const, 0x1b1, 4), (unique, 0x10000070, 8), (const, 0xc801, 3) | exact |
| 13 | 0x542220 | (unique, 0x10000068, 8) = cast((unique, 0x10000000, 8)) | (unique, 0x10000068, 8) | (unique, 0x10000000, 8) | inferred |
| 14 | 0x542220 | (unique, 0x10000070, 8) = cast((unique, 0x10000060, 8)) | (unique, 0x10000070, 8) | (unique, 0x10000060, 8) | inferred |
| 15 | 0x542224 | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 16 | 0x542224 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 17 | 0x542228 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x542208\n0x542228"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x542208 | 0x542228 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x542208\n0x54222b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x542208 | 0x54222b | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventEditableResponse * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000028, 8) |
| global_write | addr: (unique, 0x10000040, 8) |
| global_write | addr: (unique, 0x10000050, 8) |
| global_write | addr: (unique, 0x10000070, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CEventEditableResponse["CEventEditableResponse"]
    CEventEditableResponse_caller["CEventEditableResponse"]
    CEventEditableResponse_caller --> CEventEditableResponse
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CEventEditableResponse` | `CEventEditableResponse` | `0x319300` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93da30` | — | — | DATA | No | Yes |
| `0x31930c` | CEventEditableResponse::CEventEditableResponse | CEventEditableResponse | COMPUTED_CALL | Yes | Yes |
| `0x8740f0` | — | — | INDIRECTION | No | Yes |
| `0x8bea58` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | CEventEditableResponse::CEventEditableResponse | CEventEditableResponse | DATA | Yes | Yes |

## Class Context: `CEventEditableResponse`

```mermaid
classDiagram
    class CEventEditableResponse {
        CEvent super_CEvent
        bool m_bWitnessedFirstHand
        int16 m_iTaskType
        int16 m_iFacialTaskType
        undefined ?
        CEventEditableResponse()
        InformVehicleOccupants()
        ComputeResponseTaskOfType()
        ComputeResponseTaskType()
        InformGroup()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92cc30`
