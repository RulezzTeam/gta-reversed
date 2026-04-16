# Function: `SetRequest`

> **Qualified Name:** `CTaskComplexFacial::SetRequest`

| Property | Value |
| -------- | ----- |
| **Address** | `0x75e554` |
| **Signature** | `void SetRequest(CTaskComplexFacial * this, int32 type, int32 time, int32 type2, int32 time2)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexFacial` |
| **Class** | `CTaskComplexFacial` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x75e554` .. `0x75e55f` |

## Function Metadata

**Comment:**

TaskSecondary.cpp:610
DWARF DIE: 105f166
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetRequest(CTaskComplexFacial * this, int32 type, int32 time, int32 type2, int32 time2)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x75e554
 * Qualified namespace: CTaskComplexFacial
 * Class / struct (namespace): CTaskComplexFacial
 * Signature: void SetRequest(CTaskComplexFacial * this, int32 type, int32 time, int32 type2, int32 time2)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskComplexFacial * | CTaskComplexFacial
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* TaskSecondary.cpp:610
   DWARF DIE: 105f166
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetRequest(CTaskComplexFacial * this, int32 type, int32 time,
   int32 type2, int32 time2) */

void __thiscall
CTaskComplexFacial::SetRequest
          (CTaskComplexFacial *this,int32 type,int32 time,int32 type2,int32 time2)

{
  this->m_request = type;
  this->m_requestTime = time;
  this->m_request2 = type2;
  this->m_request2Time = time2;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x75e554` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 4)` | Store value to memory address |
| 1 | `0x75e554` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4010, 4)` | Store value to memory address |
| 2 | `0x75e554` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x75e554` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x75e558` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4018, 4)` | Store value to memory address |
| 5 | `0x75e558` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4020, 4)` | Store value to memory address |
| 6 | `0x75e558` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x75e558` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x75e55c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 30 | 33 | 3 |
| type | (register, 0x4008, 4) | ? | — | 3 | 3 | 0 |
| type2 | (register, 0x4018, 4) | ? | — | 9 | 9 | 0 |
| time | (register, 0x4010, 4) | ? | — | 5 | 5 | 0 |
| time2 | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexFacial * | 1 |
| type | typedef int32 sdword | 1 |
| type2 | typedef int32 sdword | 1 |
| time | typedef int32 sdword | 1 |
| time2 | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 8

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x75e554 | — |
| stmt_0 | StmtNode | store | 0x75e554 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | store | 0x75e554 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4010, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x75e554 | 2 |
| expr_5 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x75e554 | 3 |
| expr_7 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_8 | StmtNode | store | 0x75e558 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4018, 4) | — | — |
| stmt_10 | StmtNode | store | 0x75e558 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4020, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x75e558 | 6 |
| expr_13 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x75e558 | 7 |
| expr_15 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_16 | StmtNode | return | 0x75e55c | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x75e554 | *((unique, 0xef00, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 4) | exact |
| 1 | 0x75e554 | *((unique, 0x73e00, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4010, 4) | exact |
| 2 | 0x75e554 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 3 | 0x75e554 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 4 | 0x75e558 | *((unique, 0xef00, 8)) = (register, 0x4018, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4018, 4) | exact |
| 5 | 0x75e558 | *((unique, 0x73e00, 8)) = (register, 0x4020, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4020, 4) | exact |
| 6 | 0x75e558 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 7 | 0x75e558 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 8 | 0x75e55c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x75e554\n0x75e55c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x75e554 | 0x75e55c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x75e554\n0x75e55f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x75e554 | 0x75e55f | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexFacial * |
| parameter | type | typedef int32 sdword |
| parameter | type2 | typedef int32 sdword |
| parameter | time | typedef int32 sdword |
| parameter | time2 | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetRequest["SetRequest"]
    SetRequest_caller["SetRequest"]
    SetRequest_caller --> SetRequest
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetRequest` | `CTaskComplexFacial` | `0x330ef0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949828` | — | — | DATA | No | Yes |
| `0x330efc` | CTaskComplexFacial::SetRequest | CTaskComplexFacial | COMPUTED_CALL | Yes | Yes |
| `0x883f18` | — | — | INDIRECTION | No | Yes |
| `0x8ffe38` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexFacial`

```mermaid
classDiagram
    class CTaskComplexFacial {
        CTaskComplex super_CTaskComplex
        bool8 m_chews
        bool8 m_talkingLastFrame
        bool8 m_stopAll
        int32 m_request
        CTaskComplexFacial()
        StopAll()
        SetRequest()
        CTaskComplexFacial()
        virtual ~CTaskComplexFacial()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b088`
