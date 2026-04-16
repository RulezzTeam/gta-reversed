# Function: `CTaskInteriorShopKeeper`

> **Qualified Name:** `CTaskInteriorShopKeeper::CTaskInteriorShopKeeper`

| Property | Value |
| -------- | ----- |
| **Address** | `0x741384` |
| **Signature** | `void CTaskInteriorShopKeeper(CTaskInteriorShopKeeper * this, InteriorGroup_c * pInteriorGroup, bool8 isSetup)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskInteriorShopKeeper` |
| **Class** | `CTaskInteriorShopKeeper` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x741384` .. `0x7413d3` |

## Function Metadata

**Comment:**

TaskInterior.cpp:488
DWARF DIE: fe0a11
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskInteriorShopKeeper(CTaskInteriorShopKeeper * this, InteriorGroup_c * pInteriorGroup, bool8 isSetup)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x741384
 * Qualified namespace: CTaskInteriorShopKeeper
 * Class / struct (namespace): CTaskInteriorShopKeeper
 * Signature: void CTaskInteriorShopKeeper(CTaskInteriorShopKeeper * this, InteriorGroup_c * pInteriorGroup, bool8 isSetup)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: InteriorGroup_c * | InteriorGroup_c
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CTaskInteriorShopKeeper * | CTaskInteriorShopKeeper
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskInterior.cpp:488
   DWARF DIE: fe0a11
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskInteriorShopKeeper(CTaskInteriorShopKeeper * this,
   InteriorGroup_c * pInteriorGroup, bool8 isSetup) */

void __thiscall
CTaskInteriorShopKeeper::CTaskInteriorShopKeeper
          (CTaskInteriorShopKeeper *this,InteriorGroup_c *pInteriorGroup,bool8 isSetup)

{
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
  this->m_pInteriorGroup = pInteriorGroup;
  this->m_isSetup = isSetup;
  this->m_startServeAnim = '\0';
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskInteriorShopKeeper_00939e40;
  this->m_pInteriorInfo = (InteriorInfo_t *)0x0;
  this->m_pInterior = (Interior_c *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7413a0` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x10000051, 8)` | Direct function call |
| 1 | `0x7413a0` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x7413ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 3 | `0x7413ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7413b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1)` | Store value to memory address |
| 5 | `0x7413b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7413b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 7 | `0x7413b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7413bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000049, 8), (unique, 0x10000059, 8)` | Store value to memory address |
| 9 | `0x7413bc` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x939e40, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7413bc` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7413bc` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(unique, 0x10000029, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7413bc` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(unique, 0x10000041, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7413bc` | **CAST** | `(unique, 0x10000059, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 14 | `0x7413c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 15 | `0x7413c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 16 | `0x7413c0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7413c0` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7413d0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| pInteriorGroup | (register, 0x4008, 8) | ? | — | 31 | 31 | 0 |
| isSetup | (register, 0x4010, 1) | ? | — | 34 | 34 | 0 |
| this | (register, 0x4000, 8) | ? | — | 101 | 109 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pInteriorGroup | InteriorGroup_c * | 1 |
| isSetup | typedef bool8 uchar | 1 |
| this | CTaskInteriorShopKeeper * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 9

## Decompiler AST

Nodes: 40 | Edges: 39

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x741384 | — |
| stmt_0 | StmtNode | call | 0x7413a0 | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x10000051, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7413a0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000051, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x7413ac | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7413ac | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_8 | StmtNode | store | 0x7413b0 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7413b0 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_12 | StmtNode | store | 0x7413b4 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x7413b4 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | store | 0x7413bc | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000049, 8), (unique, 0x10000059, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7413bc | 9 |
| expr_19 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x939e40, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7413bc | 10 |
| expr_21 | ExprNode | (unique, 0x10000029, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7413bc | 11 |
| expr_23 | ExprNode | (unique, 0x10000041, 8) (unique, 0x10000029, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7413bc | 12 |
| expr_25 | ExprNode | (unique, 0x10000049, 8) (unique, 0x10000041, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7413bc | 13 |
| expr_27 | ExprNode | (unique, 0x10000059, 8) (unique, 0x10000009, 8) | — | — |
| stmt_28 | StmtNode | store | 0x7413c0 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | store | 0x7413c0 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7413c0 | 16 |
| expr_33 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7413c0 | 17 |
| expr_35 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_36 | StmtNode | return | 0x7413d0 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7413a0 | (ram, 0x329ba0, 8)((unique, 0x10000051, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x10000051, 8) | inferred |
| 1 | 0x7413a0 | (unique, 0x10000051, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000051, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x7413ac | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 3 | 0x7413ac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 4 | 0x7413b0 | *((unique, 0xbc00, 8)) = (register, 0x4010, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | exact |
| 5 | 0x7413b0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 6 | 0x7413b4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 7 | 0x7413b4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 8 | 0x7413bc | *((unique, 0x10000049, 8)) = (unique, 0x10000059, 8) |  | (const, 0x1b1, 4), (unique, 0x10000049, 8), (unique, 0x10000059, 8) | exact |
| 9 | 0x7413bc | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x939e40, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x939e40, 8) | inferred |
| 10 | 0x7413bc | (unique, 0x10000029, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7413bc | (unique, 0x10000041, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (unique, 0x10000029, 8), (const, 0x0, 8) | inferred |
| 12 | 0x7413bc | (unique, 0x10000049, 8) = ptrsub((unique, 0x10000041, 8), (const, 0x0, 8)) | (unique, 0x10000049, 8) | (unique, 0x10000041, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7413bc | (unique, 0x10000059, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x10000059, 8) | (unique, 0x10000009, 8) | inferred |
| 14 | 0x7413c0 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 15 | 0x7413c0 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 16 | 0x7413c0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 17 | 0x7413c0 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 18 | 0x7413d0 | return  |  | (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x741384\n0x7413d0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x741384 | 0x7413d0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x741384\n0x7413d3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x741384 | 0x7413d3 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pInteriorGroup | InteriorGroup_c * |
| parameter | isSetup | typedef bool8 uchar |
| parameter | this | CTaskInteriorShopKeeper * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000049, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskInteriorShopKeeper["CTaskInteriorShopKeeper"]
    CTaskInteriorShopKeeper_caller["CTaskInteriorShopKeeper"]
    CTaskInteriorShopKeeper_caller --> CTaskInteriorShopKeeper
    CTaskComplex_callee["CTaskComplex"]
    CTaskInteriorShopKeeper -->|"call"| CTaskComplex_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskInteriorShopKeeper` | `CTaskInteriorShopKeeper` | `0x31a2b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x7413a0` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e208` | — | — | DATA | No | Yes |
| `0x31a2bc` | CTaskInteriorShopKeeper::CTaskInteriorShopKeeper | CTaskInteriorShopKeeper | COMPUTED_CALL | Yes | Yes |
| `0x883190` | — | — | INDIRECTION | No | Yes |
| `0x8fc4f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskInteriorShopKeeper::CTaskInteriorShopKeeper | CTaskInteriorShopKeeper | WRITE | Yes | Yes |

## Class Context: `CTaskInteriorShopKeeper`

```mermaid
classDiagram
    class CTaskInteriorShopKeeper {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskInteriorShopKeeper()
        CTaskInteriorShopKeeper()
        virtual ~CTaskInteriorShopKeeper()
        virtual ~CTaskInteriorShopKeeper()
        virtual Clone()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939e30`
