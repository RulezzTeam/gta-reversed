# Function: `~CTaskInteriorLieInBed`

> **Qualified Name:** `CTaskInteriorLieInBed::~CTaskInteriorLieInBed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x742858` |
| **Signature** | `void ~CTaskInteriorLieInBed(CTaskInteriorLieInBed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskInteriorLieInBed` |
| **Class** | `CTaskInteriorLieInBed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x742858` .. `0x7428a7` |

## Function Metadata

**Comment:**

TaskInterior.cpp:1318
DWARF DIE: fe439c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskInteriorLieInBed(CTaskInteriorLieInBed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x742858
 * Qualified namespace: CTaskInteriorLieInBed
 * Class / struct (namespace): CTaskInteriorLieInBed
 * Signature: void ~CTaskInteriorLieInBed(CTaskInteriorLieInBed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetDeleteCallback @ 0x3220d0 | CAnimBlendAssociation
 * CALLEE: ~CTask @ 0x330470 | CTask
 * CALLEE: operator_delete @ 0x326c30 | CTask
 * TYPE: CTaskInteriorLieInBed * | CTaskInteriorLieInBed
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 */

/* TaskInterior.cpp:1318
   DWARF DIE: fe439c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskInteriorLieInBed(CTaskInteriorLieInBed * this) */

void __thiscall CTaskInteriorLieInBed::~CTaskInteriorLieInBed(CTaskInteriorLieInBed *this)

{
  CAnimBlendAssociation *this_00;
  
                    /* Begin: inline void ~CTaskInteriorLieInBed(CTaskInteriorLieInBed * this) */
  this_00 = this->m_pAnim;
  (this->super_CTaskSimple).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskInteriorLieInBed_0093a010;
  if (this_00 != (CAnimBlendAssociation *)0x0) {
    CAnimBlendAssociation::SetDeleteCallback
              (this_00,CDefaultAnimCallback::DefaultAnimCB,(void *)0x0);
  }
  CTask::~CTask((CTask *)this);
  CTask::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74286c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x74286c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x742878` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000044, 8), (unique, 0x1000004c, 8)` | Store value to memory address |
| 3 | `0x742878` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(const, 0x0, 8), (const, 0x93a010, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x742878` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x742878` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(unique, 0x10000034, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x742878` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(unique, 0x1000003c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x742878` | **CAST** | `(unique, 0x1000004c, 8)` | `(unique, 0x10000024, 8)` | Type cast without changing bit representation |
| 8 | `0x74287c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x74287c` | **CBRANCH** | `` | `(ram, 0x742890, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x74288c` | **CALL** | `` | `(ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x1000001c, 8), (...` | Direct function call |
| 11 | `0x74288c` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x742894` | **CALL** | `` | `(ram, 0x330470, 8), (unique, 0x10000054, 8)` | Direct function call |
| 13 | `0x742894` | **CAST** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 14 | `0x7428a4` | **CALL** | `` | `(ram, 0x326c30, 8), (register, 0x4000, 8)` | Direct function call |
| 15 | `0x7428a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 52 | 114 | 62 |
| this_00 | (register, 0x4000, 8) | ? | — | 19 | 38 | 19 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskInteriorLieInBed * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 7

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x742858 | — |
| block_1 | BlockNode | B1 | 0x742880 | — |
| block_2 | BlockNode | B2 | 0x742890 | — |
| stmt_0 | StmtNode | load | 0x74286c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x74286c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | store | 0x742878 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000044, 8), (unique, 0x1000004c, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x742878 | 3 |
| expr_7 | ExprNode | (unique, 0x10000024, 8) (const, 0x0, 8), (const, 0x93a010, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x742878 | 4 |
| expr_9 | ExprNode | (unique, 0x10000034, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x742878 | 5 |
| expr_11 | ExprNode | (unique, 0x1000003c, 8) (unique, 0x10000034, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x742878 | 6 |
| expr_13 | ExprNode | (unique, 0x10000044, 8) (unique, 0x1000003c, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x742878 | 7 |
| expr_15 | ExprNode | (unique, 0x1000004c, 8) (unique, 0x10000024, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x74287c | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x74287c | 9 |
| expr_19 | ExprNode | None (ram, 0x742890, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x74288c | 10 |
| expr_21 | ExprNode | None (ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x1000001c, 8), (con... | — | — |
| stmt_22 | StmtNode | assignment | 0x74288c | 11 |
| expr_23 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x566664, 8) | — | — |
| stmt_24 | StmtNode | call | 0x742894 | 12 |
| expr_25 | ExprNode | None (ram, 0x330470, 8), (unique, 0x10000054, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x742894 | 13 |
| expr_27 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | call | 0x7428a4 | 14 |
| expr_29 | ExprNode | None (ram, 0x326c30, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | return | 0x7428a4 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x74286c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x74286c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x742878 | *((unique, 0x10000044, 8)) = (unique, 0x1000004c, 8) |  | (const, 0x1b1, 4), (unique, 0x10000044, 8), (unique, 0x1000004c, 8) | exact |
| 3 | 0x742878 | (unique, 0x10000024, 8) = ptrsub((const, 0x0, 8), (const, 0x93a010, 8)) | (unique, 0x10000024, 8) | (const, 0x0, 8), (const, 0x93a010, 8) | inferred |
| 4 | 0x742878 | (unique, 0x10000034, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x742878 | (unique, 0x1000003c, 8) = ptrsub((unique, 0x10000034, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (unique, 0x10000034, 8), (const, 0x0, 8) | inferred |
| 6 | 0x742878 | (unique, 0x10000044, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (unique, 0x1000003c, 8), (const, 0x0, 8) | inferred |
| 7 | 0x742878 | (unique, 0x1000004c, 8) = cast((unique, 0x10000024, 8)) | (unique, 0x1000004c, 8) | (unique, 0x10000024, 8) | inferred |
| 8 | 0x74287c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x74287c | if ((unique, 0x31600, 1)) goto (ram, 0x742890, 1) |  | (ram, 0x742890, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x74288c | (ram, 0x3220d0, 8)((register, 0x4000, 8), (unique, 0x1000001c, 8), (const, 0x0, 8)) |  | (ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x1000001c, 8),... | inferred |
| 11 | 0x74288c | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x566664, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x566664, 8) | inferred |
| 12 | 0x742894 | (ram, 0x330470, 8)((unique, 0x10000054, 8)) |  | (ram, 0x330470, 8), (unique, 0x10000054, 8) | inferred |
| 13 | 0x742894 | (unique, 0x10000054, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8) | inferred |
| 14 | 0x7428a4 | (ram, 0x326c30, 8)((register, 0x4000, 8)) |  | (ram, 0x326c30, 8), (register, 0x4000, 8) | inferred |
| 15 | 0x7428a4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x742858\n0x74287c"]
    BB1["Block 1\n0x742880\n0x74288c"]
    BB2["Block 2\n0x742890\n0x7428a4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x742858 | 0x74287c | 0 | 2 |
| 1 | 0x742880 | 0x74288c | 1 | 1 |
| 2 | 0x742890 | 0x7428a4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x742858\n0x74287f"]
    BB1["Block 1\n0x742880\n0x74288f"]
    BB2["Block 2\n0x742890\n0x7428a7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x742858 | 0x74287f | 10 |
| 1 | 0x742880 | 0x74288f | 4 |
| 2 | 0x742890 | 0x7428a7 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskInteriorLieInBed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000044, 8) |
| call_arg | callee: (ram, 0x3220d0, 8) |
| call_arg | callee: (ram, 0x330470, 8) |
| call_arg | callee: (ram, 0x326c30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskInteriorLieInBed["~CTaskInteriorLieInBed"]
    SetDeleteCallback_callee["SetDeleteCallback"]
    _CTaskInteriorLieInBed -->|"call"| SetDeleteCallback_callee
    _CTask_callee["~CTask"]
    _CTaskInteriorLieInBed -->|"call"| _CTask_callee
    operator_delete_callee["operator_delete"]
    _CTaskInteriorLieInBed -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetDeleteCallback` | `CAnimBlendAssociation` | `0x3220d0` | `0x74288c` | No | Yes | SetDeleteCallback |
| `~CTask` | `CTask` | `0x330470` | `0x742894` | No | Yes | ~CTask |
| `operator_delete` | `CTask` | `0x326c30` | `0x7428a4` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883288` | — | — | INDIRECTION | No | Yes |
| `0x8fc8f8` | — | — | DATA | No | Yes |
| `0x93a018` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskInteriorLieInBed::~CTaskInteriorLieInBed | CTaskInteriorLieInBed | WRITE | Yes | Yes |

## Class Context: `CTaskInteriorLieInBed`

```mermaid
classDiagram
    class CTaskInteriorLieInBed {
        CTaskSimple super_CTaskSimple
        int32 m_duration
        InteriorInfo_t * m_pInteriorInfo
        bool8 m_rightHandSide
        bool8 m_doInstantly
        CTaskInteriorLieInBed()
        virtual ~CTaskInteriorLieInBed()
        virtual ~CTaskInteriorLieInBed()
        virtual Clone()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a000`
