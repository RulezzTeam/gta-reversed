# Function: `CTaskInteriorGoToInfo`

> **Qualified Name:** `CTaskInteriorGoToInfo::CTaskInteriorGoToInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7415f8` |
| **Signature** | `void CTaskInteriorGoToInfo(CTaskInteriorGoToInfo * this, InteriorInfo_t * pInteriorInfo, Interior_c * pInterior, bool8 doInstantly)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskInteriorGoToInfo` |
| **Class** | `CTaskInteriorGoToInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x7415f8` .. `0x741643` |

## Function Metadata

**Comment:**

TaskInterior.cpp:599
DWARF DIE: fe0dbd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskInteriorGoToInfo(CTaskInteriorGoToInfo * this, InteriorInfo_t * pInteriorInfo, Interior_c * pInterior, bool8 doInstantly)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7415f8
 * Qualified namespace: CTaskInteriorGoToInfo
 * Class / struct (namespace): CTaskInteriorGoToInfo
 * Signature: void CTaskInteriorGoToInfo(CTaskInteriorGoToInfo * this, InteriorInfo_t * pInteriorInfo, Interior_c * pInterior, bool8 doInstantly)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: InteriorInfo_t * | InteriorInfo_t
 * TYPE: CTaskInteriorGoToInfo * | CTaskInteriorGoToInfo
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: Interior_c * | Interior_c
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskInterior.cpp:599
   DWARF DIE: fe0dbd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskInteriorGoToInfo(CTaskInteriorGoToInfo * this, InteriorInfo_t
   * pInteriorInfo, Interior_c * pInterior, bool8 doInstantly) */

void __thiscall
CTaskInteriorGoToInfo::CTaskInteriorGoToInfo
          (CTaskInteriorGoToInfo *this,InteriorInfo_t *pInteriorInfo,Interior_c *pInterior,
          bool8 doInstantly)

{
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
  this->m_pInteriorInfo = pInteriorInfo;
  this->m_pInterior = pInterior;
  this->m_doInstantly = doInstantly;
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskInteriorGoToInfo_00939eb8;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x741618` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x10000041, 8)` | Direct function call |
| 1 | `0x741618` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x741624` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 8)` | Store value to memory address |
| 3 | `0x741624` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4010, 8)` | Store value to memory address |
| 4 | `0x741624` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x741624` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x741628` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1)` | Store value to memory address |
| 7 | `0x741628` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x741630` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000039, 8), (unique, 0x10000049, 8)` | Store value to memory address |
| 9 | `0x741630` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x939eb8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x741630` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x741630` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(unique, 0x10000029, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x741630` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(unique, 0x10000031, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x741630` | **CAST** | `(unique, 0x10000049, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 14 | `0x741640` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| pInteriorInfo | (register, 0x4008, 8) | ? | — | 37 | 37 | 0 |
| this | (register, 0x4000, 8) | ? | — | 102 | 108 | 6 |
| doInstantly | (register, 0x4018, 1) | ? | — | 42 | 42 | 0 |
| pInterior | (register, 0x4010, 8) | ? | — | 39 | 39 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pInteriorInfo | InteriorInfo_t * | 1 |
| this | CTaskInteriorGoToInfo * | 1 |
| doInstantly | typedef bool8 uchar | 1 |
| pInterior | Interior_c * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 8

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7415f8 | — |
| stmt_0 | StmtNode | call | 0x741618 | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x10000041, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x741618 | 1 |
| expr_3 | ExprNode | (unique, 0x10000041, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x741624 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | store | 0x741624 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4010, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x741624 | 4 |
| expr_9 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x741624 | 5 |
| expr_11 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_12 | StmtNode | store | 0x741628 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x741628 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_16 | StmtNode | store | 0x741630 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000039, 8), (unique, 0x10000049, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x741630 | 9 |
| expr_19 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x939eb8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x741630 | 10 |
| expr_21 | ExprNode | (unique, 0x10000029, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x741630 | 11 |
| expr_23 | ExprNode | (unique, 0x10000031, 8) (unique, 0x10000029, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x741630 | 12 |
| expr_25 | ExprNode | (unique, 0x10000039, 8) (unique, 0x10000031, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x741630 | 13 |
| expr_27 | ExprNode | (unique, 0x10000049, 8) (unique, 0x10000009, 8) | — | — |
| stmt_28 | StmtNode | return | 0x741640 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x741618 | (ram, 0x329ba0, 8)((unique, 0x10000041, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x10000041, 8) | inferred |
| 1 | 0x741618 | (unique, 0x10000041, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000041, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x741624 | *((unique, 0xef00, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 8) | exact |
| 3 | 0x741624 | *((unique, 0x74100, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4010, 8) | exact |
| 4 | 0x741624 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 5 | 0x741624 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 6 | 0x741628 | *((unique, 0xbc00, 8)) = (register, 0x4018, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | exact |
| 7 | 0x741628 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 8 | 0x741630 | *((unique, 0x10000039, 8)) = (unique, 0x10000049, 8) |  | (const, 0x1b1, 4), (unique, 0x10000039, 8), (unique, 0x10000049, 8) | exact |
| 9 | 0x741630 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x939eb8, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x939eb8, 8) | inferred |
| 10 | 0x741630 | (unique, 0x10000029, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x741630 | (unique, 0x10000031, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (unique, 0x10000029, 8), (const, 0x0, 8) | inferred |
| 12 | 0x741630 | (unique, 0x10000039, 8) = ptrsub((unique, 0x10000031, 8), (const, 0x0, 8)) | (unique, 0x10000039, 8) | (unique, 0x10000031, 8), (const, 0x0, 8) | inferred |
| 13 | 0x741630 | (unique, 0x10000049, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x10000049, 8) | (unique, 0x10000009, 8) | inferred |
| 14 | 0x741640 | return  |  | (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x7415f8\n0x741640"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7415f8 | 0x741640 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7415f8\n0x741643"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7415f8 | 0x741643 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pInteriorInfo | InteriorInfo_t * |
| parameter | this | CTaskInteriorGoToInfo * |
| parameter | doInstantly | typedef bool8 uchar |
| parameter | pInterior | Interior_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000039, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskInteriorGoToInfo["CTaskInteriorGoToInfo"]
    CTaskComplex_callee["CTaskComplex"]
    CTaskInteriorGoToInfo -->|"call"| CTaskComplex_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x741618` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8831c8` | — | — | INDIRECTION | No | Yes |
| `0x8fc5d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskInteriorGoToInfo::CTaskInteriorGoToInfo | CTaskInteriorGoToInfo | WRITE | Yes | Yes |

## Class Context: `CTaskInteriorGoToInfo`

```mermaid
classDiagram
    class CTaskInteriorGoToInfo {
        CTaskComplex super_CTaskComplex
        InteriorInfo_t * m_pInteriorInfo
        Interior_c * m_pInterior
        bool8 m_doInstantly
        CTaskInteriorGoToInfo()
        virtual ~CTaskInteriorGoToInfo()
        virtual ~CTaskInteriorGoToInfo()
        virtual Clone()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939ea8`
