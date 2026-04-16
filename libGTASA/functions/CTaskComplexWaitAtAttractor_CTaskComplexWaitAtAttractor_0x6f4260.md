# Function: `CTaskComplexWaitAtAttractor`

> **Qualified Name:** `CTaskComplexWaitAtAttractor::CTaskComplexWaitAtAttractor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f4260` |
| **Signature** | `void CTaskComplexWaitAtAttractor(CTaskComplexWaitAtAttractor * this, CPedAttractor * pAttractor, int iSlot)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexWaitAtAttractor` |
| **Class** | `CTaskComplexWaitAtAttractor` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x6f4260` .. `0x6f42a7` |

## Function Metadata

**Comment:**

TaskBasic.cpp:3226
DWARF DIE: edc917
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexWaitAtAttractor(CTaskComplexWaitAtAttractor * this, CPedAttractor * pAttractor, int iSlot)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f4260
 * Qualified namespace: CTaskComplexWaitAtAttractor
 * Class / struct (namespace): CTaskComplexWaitAtAttractor
 * Signature: void CTaskComplexWaitAtAttractor(CTaskComplexWaitAtAttractor * this, CPedAttractor * pAttractor, int iSlot)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: CTaskComplexWaitAtAttractor * | CTaskComplexWaitAtAttractor
 * TYPE: CPedAttractor * | CPedAttractor
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:3226
   DWARF DIE: edc917
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexWaitAtAttractor(CTaskComplexWaitAtAttractor * this,
   CPedAttractor * pAttractor, int iSlot) */

void __thiscall
CTaskComplexWaitAtAttractor::CTaskComplexWaitAtAttractor
          (CTaskComplexWaitAtAttractor *this,CPedAttractor *pAttractor,int iSlot)

{
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
  this->m_pAttractor = pAttractor;
  this->m_iSlot = iSlot;
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexWaitAtAttractor_00934e68;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f427c` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x10000039, 8)` | Direct function call |
| 1 | `0x6f427c` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f4288` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 3 | `0x6f4288` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6f428c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4)` | Store value to memory address |
| 5 | `0x6f428c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6f4294` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000031, 8), (unique, 0x10000041, 8)` | Store value to memory address |
| 7 | `0x6f4294` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x934e68, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6f4294` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6f4294` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(unique, 0x10000021, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6f4294` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(unique, 0x10000029, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6f4294` | **CAST** | `(unique, 0x10000041, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 12 | `0x6f42a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 82 | 87 | 5 |
| pAttractor | (register, 0x4008, 8) | ? | — | 31 | 31 | 0 |
| iSlot | (register, 0x4010, 4) | ? | — | 33 | 33 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexWaitAtAttractor * | 1 |
| pAttractor | CPedAttractor * | 1 |
| iSlot | int | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 6

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f4260 | — |
| stmt_0 | StmtNode | call | 0x6f427c | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x10000039, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f427c | 1 |
| expr_3 | ExprNode | (unique, 0x10000039, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x6f4288 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f4288 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | store | 0x6f428c | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f428c | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_12 | StmtNode | store | 0x6f4294 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000031, 8), (unique, 0x10000041, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f4294 | 7 |
| expr_15 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x934e68, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f4294 | 8 |
| expr_17 | ExprNode | (unique, 0x10000021, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6f4294 | 9 |
| expr_19 | ExprNode | (unique, 0x10000029, 8) (unique, 0x10000021, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6f4294 | 10 |
| expr_21 | ExprNode | (unique, 0x10000031, 8) (unique, 0x10000029, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6f4294 | 11 |
| expr_23 | ExprNode | (unique, 0x10000041, 8) (unique, 0x10000009, 8) | — | — |
| stmt_24 | StmtNode | return | 0x6f42a4 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f427c | (ram, 0x329ba0, 8)((unique, 0x10000039, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x10000039, 8) | inferred |
| 1 | 0x6f427c | (unique, 0x10000039, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000039, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x6f4288 | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 3 | 0x6f4288 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x6f428c | *((unique, 0xc000, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | exact |
| 5 | 0x6f428c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 6 | 0x6f4294 | *((unique, 0x10000031, 8)) = (unique, 0x10000041, 8) |  | (const, 0x1b1, 4), (unique, 0x10000031, 8), (unique, 0x10000041, 8) | exact |
| 7 | 0x6f4294 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x934e68, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x934e68, 8) | inferred |
| 8 | 0x6f4294 | (unique, 0x10000021, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6f4294 | (unique, 0x10000029, 8) = ptrsub((unique, 0x10000021, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (unique, 0x10000021, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6f4294 | (unique, 0x10000031, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (unique, 0x10000029, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6f4294 | (unique, 0x10000041, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x10000041, 8) | (unique, 0x10000009, 8) | inferred |
| 12 | 0x6f42a4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f4260\n0x6f42a4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f4260 | 0x6f42a4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f4260\n0x6f42a7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f4260 | 0x6f42a7 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexWaitAtAttractor * |
| parameter | pAttractor | CPedAttractor * |
| parameter | iSlot | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000031, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexWaitAtAttractor["CTaskComplexWaitAtAttractor"]
    CTaskComplexWaitAtAttractor_caller["CTaskComplexWaitAtAttractor"]
    CTaskComplexWaitAtAttractor_caller --> CTaskComplexWaitAtAttractor
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexWaitAtAttractor -->|"call"| CTaskComplex_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexWaitAtAttractor` | `CTaskComplexWaitAtAttractor` | `0x31b980` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6f427c` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ed70` | — | — | DATA | No | Yes |
| `0x31b98c` | CTaskComplexWaitAtAttractor::CTaskComplexWaitAtAttractor | CTaskComplexWaitAtAttractor | COMPUTED_CALL | Yes | Yes |
| `0x87f9a0` | — | — | INDIRECTION | No | Yes |
| `0x8ee1e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexWaitAtAttractor::CTaskComplexWaitAtAttractor | CTaskComplexWaitAtAttractor | WRITE | Yes | Yes |

## Class Context: `CTaskComplexWaitAtAttractor`

```mermaid
classDiagram
    class CTaskComplexWaitAtAttractor {
        CTaskComplex super_CTaskComplex
        CPedAttractor * m_pAttractor
        int m_iSlot
        CTaskComplexWaitAtAttractor()
        CTaskComplexWaitAtAttractor()
        virtual ~CTaskComplexWaitAtAttractor()
        virtual ~CTaskComplexWaitAtAttractor()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934e58`
