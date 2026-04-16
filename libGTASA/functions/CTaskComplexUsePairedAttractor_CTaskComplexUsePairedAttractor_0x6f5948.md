# Function: `CTaskComplexUsePairedAttractor`

> **Qualified Name:** `CTaskComplexUsePairedAttractor::CTaskComplexUsePairedAttractor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f5948` |
| **Signature** | `void CTaskComplexUsePairedAttractor(CTaskComplexUsePairedAttractor * this, CPedAttractor * pPedAttractor)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexUsePairedAttractor` |
| **Class** | `CTaskComplexUsePairedAttractor` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x6f5948` .. `0x6f5987` |

## Function Metadata

**Comment:**

TaskBasic.cpp:4144
DWARF DIE: edfc11
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexUsePairedAttractor(CTaskComplexUsePairedAttractor * this, CPedAttractor * pPedAttractor)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f5948
 * Qualified namespace: CTaskComplexUsePairedAttractor
 * Class / struct (namespace): CTaskComplexUsePairedAttractor
 * Signature: void CTaskComplexUsePairedAttractor(CTaskComplexUsePairedAttractor * this, CPedAttractor * pPedAttractor)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: CTaskComplexUsePairedAttractor * | CTaskComplexUsePairedAttractor
 * TYPE: CPedAttractor * | CPedAttractor
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:4144
   DWARF DIE: edfc11
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexUsePairedAttractor(CTaskComplexUsePairedAttractor *
   this, CPedAttractor * pPedAttractor) */

void __thiscall
CTaskComplexUsePairedAttractor::CTaskComplexUsePairedAttractor
          (CTaskComplexUsePairedAttractor *this,CPedAttractor *pPedAttractor)

{
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
  this->m_pPedAttractor = pPedAttractor;
  this->m_pPartnerPed = (CPed *)0x0;
  this->m_bIsLeader = false;
  this->m_pCurrentEffectPair = (CScriptedEffectPair *)0x0;
  this->m_iPartnerProgress = 0;
  this->m_iSoloProgress = 0;
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexUsePairedAttractor_00935208;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f595c` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x10000061, 8)` | Direct function call |
| 1 | `0x6f595c` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f5968` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 8)` | Store value to memory address |
| 3 | `0x6f5968` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 4 | `0x6f5968` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6f5968` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6f596c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 7 | `0x6f596c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6f5970` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 9 | `0x6f5970` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000051, 8), (const, 0x0, 4)` | Store value to memory address |
| 10 | `0x6f5970` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6f5970` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6f5970` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6f5970` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000059, 8), (const, 0x0, 4)` | Store value to memory address |
| 14 | `0x6f5978` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000049, 8), (unique, 0x10000069, 8)` | Store value to memory address |
| 15 | `0x6f5978` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x935208, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6f5978` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6f5978` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(unique, 0x10000039, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6f5978` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(unique, 0x10000041, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6f5978` | **CAST** | `(unique, 0x10000069, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 20 | `0x6f5984` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 85 | 96 | 11 |
| pPedAttractor | (register, 0x4008, 8) | ? | — | 30 | 30 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexUsePairedAttractor * | 1 |
| pPedAttractor | CPedAttractor * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 9

## Decompiler AST

Nodes: 44 | Edges: 43

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f5948 | — |
| stmt_0 | StmtNode | call | 0x6f595c | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x10000061, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f595c | 1 |
| expr_3 | ExprNode | (unique, 0x10000061, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x6f5968 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | store | 0x6f5968 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f5968 | 4 |
| expr_9 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f5968 | 5 |
| expr_11 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_12 | StmtNode | store | 0x6f596c | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f596c | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_16 | StmtNode | store | 0x6f5970 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | store | 0x6f5970 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000051, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6f5970 | 10 |
| expr_21 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6f5970 | 11 |
| expr_23 | ExprNode | (unique, 0x10000051, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f5970 | 12 |
| expr_25 | ExprNode | (unique, 0x10000059, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_26 | StmtNode | store | 0x6f5970 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000059, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | store | 0x6f5978 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000049, 8), (unique, 0x10000069, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6f5978 | 15 |
| expr_31 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x935208, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6f5978 | 16 |
| expr_33 | ExprNode | (unique, 0x10000039, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6f5978 | 17 |
| expr_35 | ExprNode | (unique, 0x10000041, 8) (unique, 0x10000039, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6f5978 | 18 |
| expr_37 | ExprNode | (unique, 0x10000049, 8) (unique, 0x10000041, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6f5978 | 19 |
| expr_39 | ExprNode | (unique, 0x10000069, 8) (unique, 0x10000009, 8) | — | — |
| stmt_40 | StmtNode | return | 0x6f5984 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f595c | (ram, 0x329ba0, 8)((unique, 0x10000061, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x10000061, 8) | inferred |
| 1 | 0x6f595c | (unique, 0x10000061, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000061, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x6f5968 | *((unique, 0xef00, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 8) | exact |
| 3 | 0x6f5968 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 4 | 0x6f5968 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 5 | 0x6f5968 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 6 | 0x6f596c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 7 | 0x6f596c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 8 | 0x6f5970 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 9 | 0x6f5970 | *((unique, 0x10000051, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000051, 8), (const, 0x0, 4) | exact |
| 10 | 0x6f5970 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 11 | 0x6f5970 | (unique, 0x10000051, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000051, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 12 | 0x6f5970 | (unique, 0x10000059, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x10000059, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 13 | 0x6f5970 | *((unique, 0x10000059, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000059, 8), (const, 0x0, 4) | exact |
| 14 | 0x6f5978 | *((unique, 0x10000049, 8)) = (unique, 0x10000069, 8) |  | (const, 0x1b1, 4), (unique, 0x10000049, 8), (unique, 0x10000069, 8) | exact |
| 15 | 0x6f5978 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x935208, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x935208, 8) | inferred |
| 16 | 0x6f5978 | (unique, 0x10000039, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000039, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6f5978 | (unique, 0x10000041, 8) = ptrsub((unique, 0x10000039, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (unique, 0x10000039, 8), (const, 0x0, 8) | inferred |
| 18 | 0x6f5978 | (unique, 0x10000049, 8) = ptrsub((unique, 0x10000041, 8), (const, 0x0, 8)) | (unique, 0x10000049, 8) | (unique, 0x10000041, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6f5978 | (unique, 0x10000069, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x10000069, 8) | (unique, 0x10000009, 8) | inferred |
| 20 | 0x6f5984 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f5948\n0x6f5984"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f5948 | 0x6f5984 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f5948\n0x6f5987"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f5948 | 0x6f5987 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexUsePairedAttractor * |
| parameter | pPedAttractor | CPedAttractor * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000051, 8) |
| global_write | addr: (unique, 0x10000059, 8) |
| global_write | addr: (unique, 0x10000049, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexUsePairedAttractor["CTaskComplexUsePairedAttractor"]
    CTaskComplexUsePairedAttractor_caller["CTaskComplexUsePairedAttractor"]
    CTaskComplexUsePairedAttractor_caller --> CTaskComplexUsePairedAttractor
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexUsePairedAttractor -->|"call"| CTaskComplex_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexUsePairedAttractor` | `CTaskComplexUsePairedAttractor` | `0x32cc70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6f595c` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9476e8` | — | — | DATA | No | Yes |
| `0x32cc7c` | CTaskComplexUsePairedAttractor::CTaskComplexUsePairedAttractor | CTaskComplexUsePairedAttractor | COMPUTED_CALL | Yes | Yes |
| `0x87fb78` | — | — | INDIRECTION | No | Yes |
| `0x8ee8f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexUsePairedAttractor::CTaskComplexUsePairedAttractor | CTaskComplexUsePairedAttractor | WRITE | Yes | Yes |

## Class Context: `CTaskComplexUsePairedAttractor`

```mermaid
classDiagram
    class CTaskComplexUsePairedAttractor {
        CTaskComplex super_CTaskComplex
        CPedAttractor * m_pPedAttractor
        CPed * m_pPartnerPed
        bool m_bIsLeader
        CScriptedEffectPair * m_pCurrentEffectPair
        CTaskComplexUsePairedAttractor()
        CTaskComplexUsePairedAttractor()
        virtual ~CTaskComplexUsePairedAttractor()
        virtual ~CTaskComplexUsePairedAttractor()
        SeekPartnership()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9351f8`
