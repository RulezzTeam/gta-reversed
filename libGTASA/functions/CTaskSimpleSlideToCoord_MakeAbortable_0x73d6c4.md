# Function: `MakeAbortable`

> **Qualified Name:** `CTaskSimpleSlideToCoord::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73d6c4` |
| **Signature** | `bool MakeAbortable(CTaskSimpleSlideToCoord * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleSlideToCoord` |
| **Class** | `CTaskSimpleSlideToCoord` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x73d6c4` .. `0x73d6d7` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:6839
DWARF DIE: fcdd0e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool MakeAbortable(CTaskSimpleSlideToCoord * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73d6c4
 * Qualified namespace: CTaskSimpleSlideToCoord
 * Class / struct (namespace): CTaskSimpleSlideToCoord
 * Signature: bool MakeAbortable(CTaskSimpleSlideToCoord * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: MakeAbortable @ 0x31c840 | CTaskSimpleAnim
 * TYPE: CTaskSimpleSlideToCoord * | CTaskSimpleSlideToCoord
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 * TYPE: CEvent * | CEvent
 * TYPE: int | int
 */

/* WARNING: Struct "CTaskSimpleRunNamedAnim": ignoring overlapping field "m_animName" */
/* WARNING: Struct "CTaskSimpleSlideToCoord": ignoring overlapping field "m_vPos" */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:6839
   DWARF DIE: fcdd0e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool MakeAbortable(CTaskSimpleSlideToCoord * this, CPed * pPed, int
   iPriority, CEvent * pEvent) */

bool __thiscall
CTaskSimpleSlideToCoord::MakeAbortable
          (CTaskSimpleSlideToCoord *this,CPed *pPed,int iPriority,CEvent *pEvent)

{
  bool bVar1;
  
                    /* Unresolved local var: bool b@[???] */
  if (((byte)this->field_0x88 >> 1 & 1) == 0) {
    return true;
  }
  bVar1 = CTaskSimpleAnim::MakeAbortable((CTaskSimpleAnim *)this,pPed,iPriority,pEvent);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73d6c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x73d6c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x73d6c8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000000a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3 | `0x73d6c8` | **CBRANCH** | `` | `(ram, 0x73d6d4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x73d6c8` | **INT_RIGHT** | `(unique, 0x10000009, 1)` | `(unique, 0x10000014, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 5 | `0x73d6c8` | **INT_AND** | `(unique, 0x1000000a, 1)` | `(unique, 0x10000009, 1), (const, 0x1, 1)` | Bitwise AND |
| 6 | `0x73d6c8` | **CAST** | `(unique, 0x10000014, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 7 | `0x73d6d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 8 | `0x73d6d0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 9 | `0x73d6d4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31c840, 8), (unique, 0x10000015, 8), (register, 0x4008, 8), (...` | Direct function call |
| 10 | `0x73d6d4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 11 | `0x73d6d4` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 12 | `0x73d6d4` | **CAST** | `(unique, 0x10000015, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 35 | 37 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 19 | 8 |
| pPed | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pEvent | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| iPriority | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleSlideToCoord * | 1 |
| pPed | CPed * | 1 |
| pEvent | CEvent * | 1 |
| iPriority | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 7

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73d6c4 | — |
| block_1 | BlockNode | B1 | 0x73d6d4 | — |
| block_2 | BlockNode | B2 | 0x73d6cc | — |
| stmt_0 | StmtNode | load | 0x73d6c4 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x73d6c4 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x73d6c8 | 2 |
| expr_5 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000000a, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x73d6c8 | 3 |
| expr_7 | ExprNode | None (ram, 0x73d6d4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x73d6c8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000009, 1) (unique, 0x10000014, 1), (const, 0x1, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x73d6c8 | 5 |
| expr_11 | ExprNode | (unique, 0x1000000a, 1) (unique, 0x10000009, 1), (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x73d6c8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000014, 1) (unique, 0x4a100, 1) | — | — |
| stmt_14 | StmtNode | return | 0x73d6d0 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x73d6d0 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_18 | StmtNode | call | 0x73d6d4 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 1) (ram, 0x31c840, 8), (unique, 0x10000015, 8), (register,... | — | — |
| stmt_20 | StmtNode | return | 0x73d6d4 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x73d6d4 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x73d6d4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000015, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73d6c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x73d6c4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 2 | 0x73d6c8 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000000a, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000000a, 1), (const, 0x0, 1) | inferred |
| 3 | 0x73d6c8 | if ((unique, 0x30c00, 1)) goto (ram, 0x73d6d4, 1) |  | (ram, 0x73d6d4, 1), (unique, 0x30c00, 1) | inferred |
| 4 | 0x73d6c8 | (unique, 0x10000009, 1) = int_right((unique, 0x10000014, 1), (const, 0x1, 4)) | (unique, 0x10000009, 1) | (unique, 0x10000014, 1), (const, 0x1, 4) | inferred |
| 5 | 0x73d6c8 | (unique, 0x1000000a, 1) = int_and((unique, 0x10000009, 1), (const, 0x1, 1)) | (unique, 0x1000000a, 1) | (unique, 0x10000009, 1), (const, 0x1, 1) | inferred |
| 6 | 0x73d6c8 | (unique, 0x10000014, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000014, 1) | (unique, 0x4a100, 1) | inferred |
| 7 | 0x73d6d0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 8 | 0x73d6d0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 9 | 0x73d6d4 | (register, 0x4000, 1) = (ram, 0x31c840, 8)((unique, 0x10000015, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 8)) | (register, 0x4000, 1) | (ram, 0x31c840, 8), (unique, 0x10000015, 8), (register, 0x4008, 8),... | inferred |
| 10 | 0x73d6d4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 11 | 0x73d6d4 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 12 | 0x73d6d4 | (unique, 0x10000015, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000015, 8) | (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x73d6c4\n0x73d6c8"]
    BB1["Block 1\n0x73d6d4\n0x73d6d4"]
    BB2["Block 2\n0x73d6cc\n0x73d6d0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73d6c4 | 0x73d6c8 | 0 | 2 |
| 1 | 0x73d6d4 | 0x73d6d4 | 1 | 0 |
| 2 | 0x73d6cc | 0x73d6d0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x73d6c4\n0x73d6cb"]
    BB1["Block 1\n0x73d6cc\n0x73d6d3"]
    BB2["Block 2\n0x73d6d4\n0x73d6d7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x73d6c4 | 0x73d6cb | 2 |
| 1 | 0x73d6cc | 0x73d6d3 | 2 |
| 2 | 0x73d6d4 | 0x73d6d7 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleSlideToCoord * |
| parameter | pPed | CPed * |
| parameter | pEvent | CEvent * |
| parameter | iPriority | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x31c840, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MakeAbortable["MakeAbortable"]
    MakeAbortable_callee["MakeAbortable"]
    MakeAbortable -->|"call"| MakeAbortable_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `MakeAbortable` | `CTaskSimpleAnim` | `0x31c840` | `0x73d6d4` | No | Yes | MakeAbortable |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882e30` | — | — | INDIRECTION | No | Yes |
| `0x8fb750` | — | — | DATA | No | Yes |
| `0x9397d0` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleSlideToCoord`

```mermaid
classDiagram
    class CTaskSimpleSlideToCoord {
        CTaskSimpleRunNamedAnim super_CTaskSimpleRunNamedAnim
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskSimpleSlideToCoord()
        CTaskSimpleSlideToCoord()
        CTaskSimpleSlideToCoord()
        CTaskSimpleSlideToCoord()
        virtual ~CTaskSimpleSlideToCoord()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939788`
