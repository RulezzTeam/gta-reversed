# Function: `~CTaskInteriorUseInfo`

> **Qualified Name:** `CTaskInteriorUseInfo::~CTaskInteriorUseInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x741a50` |
| **Signature** | `void ~CTaskInteriorUseInfo(CTaskInteriorUseInfo * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskInteriorUseInfo` |
| **Class** | `CTaskInteriorUseInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x741a50` .. `0x741a6f` |

## Function Metadata

**Comment:**

TaskInterior.cpp:765
DWARF DIE: fe2d71
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ~CTaskInteriorUseInfo(CTaskInteriorUseInfo * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x741a50
 * Qualified namespace: CTaskInteriorUseInfo
 * Class / struct (namespace): CTaskInteriorUseInfo
 * Signature: void ~CTaskInteriorUseInfo(CTaskInteriorUseInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CTaskComplex @ 0x31e360 | CTaskComplex
 * TYPE: CTaskInteriorUseInfo * | CTaskInteriorUseInfo
 * TYPE: InteriorInfo_t * | InteriorInfo_t
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskInterior.cpp:765
   DWARF DIE: fe2d71
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ~CTaskInteriorUseInfo(CTaskInteriorUseInfo * this) */

void __thiscall CTaskInteriorUseInfo::~CTaskInteriorUseInfo(CTaskInteriorUseInfo *this)

{
  InteriorInfo_t *pIVar1;
  
  pIVar1 = this->m_pInteriorInfo;
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskInteriorUseInfo_00939f30;
  if (pIVar1 != (InteriorInfo_t *)0x0) {
    pIVar1->beingUsed = '\0';
  }
  CTaskComplex::~CTaskComplex(&this->super_CTaskComplex);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x741a54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x741a54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x741a60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000032, 8), (unique, 0x1000003a, 8)` | Store value to memory address |
| 3 | `0x741a60` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(const, 0x0, 8), (const, 0x939f30, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x741a60` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x741a60` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(unique, 0x1000001a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x741a60` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(unique, 0x1000002a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x741a60` | **CAST** | `(unique, 0x1000003a, 8)` | `(unique, 0x1000000a, 8)` | Type cast without changing bit representation |
| 8 | `0x741a64` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x741a64` | **CBRANCH** | `` | `(ram, 0x741a6c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x741a68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 11 | `0x741a68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x741a6c` | **CALL** | `` | `(ram, 0x31e360, 8), (unique, 0x10000042, 8)` | Direct function call |
| 13 | `0x741a6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 14 | `0x741a6c` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 37 | 43 | 6 |
| pIVar1 | (register, 0x4040, 8) | ? | — | 2 | 39 | 37 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskInteriorUseInfo * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 6

## Decompiler AST

Nodes: 34 | Edges: 33

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x741a50 | — |
| block_1 | BlockNode | B1 | 0x741a68 | — |
| block_2 | BlockNode | B2 | 0x741a6c | — |
| stmt_0 | StmtNode | load | 0x741a54 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x741a54 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | store | 0x741a60 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000032, 8), (unique, 0x1000003a, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x741a60 | 3 |
| expr_7 | ExprNode | (unique, 0x1000000a, 8) (const, 0x0, 8), (const, 0x939f30, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x741a60 | 4 |
| expr_9 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x741a60 | 5 |
| expr_11 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x1000001a, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x741a60 | 6 |
| expr_13 | ExprNode | (unique, 0x10000032, 8) (unique, 0x1000002a, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x741a60 | 7 |
| expr_15 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x1000000a, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x741a64 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x741a64 | 9 |
| expr_19 | ExprNode | None (ram, 0x741a6c, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | store | 0x741a68 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x741a68 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_24 | StmtNode | call | 0x741a6c | 12 |
| expr_25 | ExprNode | None (ram, 0x31e360, 8), (unique, 0x10000042, 8) | — | — |
| stmt_26 | StmtNode | return | 0x741a6c | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x741a6c | 14 |
| expr_29 | ExprNode | (unique, 0x10000042, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x741a54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x741a54 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x741a60 | *((unique, 0x10000032, 8)) = (unique, 0x1000003a, 8) |  | (const, 0x1b1, 4), (unique, 0x10000032, 8), (unique, 0x1000003a, 8) | exact |
| 3 | 0x741a60 | (unique, 0x1000000a, 8) = ptrsub((const, 0x0, 8), (const, 0x939f30, 8)) | (unique, 0x1000000a, 8) | (const, 0x0, 8), (const, 0x939f30, 8) | inferred |
| 4 | 0x741a60 | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x741a60 | (unique, 0x1000002a, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (unique, 0x1000001a, 8), (const, 0x0, 8) | inferred |
| 6 | 0x741a60 | (unique, 0x10000032, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (unique, 0x1000002a, 8), (const, 0x0, 8) | inferred |
| 7 | 0x741a60 | (unique, 0x1000003a, 8) = cast((unique, 0x1000000a, 8)) | (unique, 0x1000003a, 8) | (unique, 0x1000000a, 8) | inferred |
| 8 | 0x741a64 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x741a64 | if ((unique, 0x31600, 1)) goto (ram, 0x741a6c, 1) |  | (ram, 0x741a6c, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x741a68 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 11 | 0x741a68 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 12 | 0x741a6c | (ram, 0x31e360, 8)((unique, 0x10000042, 8)) |  | (ram, 0x31e360, 8), (unique, 0x10000042, 8) | inferred |
| 13 | 0x741a6c | return  |  | (const, 0x0, 8) | inferred |
| 14 | 0x741a6c | (unique, 0x10000042, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000042, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x741a50\n0x741a64"]
    BB1["Block 1\n0x741a68\n0x741a68"]
    BB2["Block 2\n0x741a6c\n0x741a6c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x741a50 | 0x741a64 | 0 | 2 |
| 1 | 0x741a68 | 0x741a68 | 1 | 1 |
| 2 | 0x741a6c | 0x741a6c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x741a50\n0x741a67"]
    BB1["Block 1\n0x741a68\n0x741a6b"]
    BB2["Block 2\n0x741a6c\n0x741a6f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x741a50 | 0x741a67 | 6 |
| 1 | 0x741a68 | 0x741a6b | 1 |
| 2 | 0x741a6c | 0x741a6f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskInteriorUseInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000032, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31e360, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskInteriorUseInfo["~CTaskInteriorUseInfo"]
    _CTaskComplex_callee["~CTaskComplex"]
    _CTaskInteriorUseInfo -->|"call"| _CTaskComplex_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CTaskComplex` | `CTaskComplex` | `0x31e360` | `0x741a6c` | No | Yes | ~CTaskComplex |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883208` | — | — | INDIRECTION | No | Yes |
| `0x8fc6e0` | — | — | DATA | No | Yes |
| `0x939f30` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | CTaskInteriorUseInfo::~CTaskInteriorUseInfo | CTaskInteriorUseInfo | DATA | Yes | Yes |

## Class Context: `CTaskInteriorUseInfo`

```mermaid
classDiagram
    class CTaskInteriorUseInfo {
        CTaskComplex super_CTaskComplex
        InteriorInfo_t * m_pInteriorInfo
        Interior_c * m_pInterior
        int32 m_duration
        bool8 m_doInstantly
        CTaskInteriorUseInfo()
        CTaskInteriorUseInfo()
        virtual ~CTaskInteriorUseInfo()
        virtual ~CTaskInteriorUseInfo()
        virtual Clone()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939f20`
