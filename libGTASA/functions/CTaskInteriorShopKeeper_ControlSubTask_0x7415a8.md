# Function: `ControlSubTask`

> **Qualified Name:** `CTaskInteriorShopKeeper::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7415a8` |
| **Signature** | `CTask * ControlSubTask(CTaskInteriorShopKeeper * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskInteriorShopKeeper` |
| **Class** | `CTaskInteriorShopKeeper` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x7415a8` .. `0x7415f7` |

## Function Metadata

**Comment:**

TaskInterior.cpp:575
DWARF DIE: fe0c63
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * ControlSubTask(CTaskInteriorShopKeeper * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7415a8
 * Qualified namespace: CTaskInteriorShopKeeper
 * Class / struct (namespace): CTaskInteriorShopKeeper
 * Signature: CTask * ControlSubTask(CTaskInteriorShopKeeper * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleRunAnim @ 0x32ee80 | CTaskSimpleRunAnim
 * TYPE: CTaskInteriorShopKeeper * | CTaskInteriorShopKeeper
 * TYPE: CPed * | CPed
 * TYPE: CTaskSimpleRunAnim * | CTaskSimpleRunAnim
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskSimpleRunAnim": ignoring overlapping field "m_animGroup" */
/* TaskInterior.cpp:575
   DWARF DIE: fe0c63
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * ControlSubTask(CTaskInteriorShopKeeper * this, CPed * pPed) */

CTask * __thiscall CTaskInteriorShopKeeper::ControlSubTask(CTaskInteriorShopKeeper *this,CPed *pPed)

{
  CTaskSimpleRunAnim *this_00;
  
  if (this->m_startServeAnim == '\0') {
    this_00 = (CTaskSimpleRunAnim *)(this->super_CTaskComplex).m_pSubTask;
  }
  else {
    this->m_startServeAnim = '\0';
    this_00 = CTask::operator_new(0x30);
    CTaskSimpleRunAnim::CTaskSimpleRunAnim(this_00,ANIM_INT_SHOP_PED,ANIM_INT_SHOP_SERVE,4.0,false);
  }
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7415b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x7415b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7415b8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3 | `0x7415b8` | **CBRANCH** | `` | `(ram, 0x7415e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7415bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 5 | `0x7415bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7415c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 7 | `0x7415dc` | **CALL** | `` | `(ram, 0x32ee80, 8), (register, 0x4000, 8), (const, 0x56, 4), (const, ...` | Direct function call |
| 8 | `0x7415e0` | **BRANCH** | `` | `(ram, 0x7415e8, 1)` | Unconditional jump to target address |
| 9 | `0x7415e4` | **LOAD** | `(unique, 0x1000003a, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x7415e4` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7415e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000022, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7415e4` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x1000003a, 8)` | Type cast without changing bit representation |
| 13 | `0x7415e8` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x7415ec` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 15 | `0x7415f4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000042, 8)` | Return from current function |
| 16 | `0x7415f4` | **CAST** | `(unique, 0x10000042, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 129 | 131 | 2 |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| this_00 | (register, 0x4000, 8) | ? | — | 29 | 102 | 73 |
| this_00 | (register, 0x4098, 8) | ? | — | 49 | 102 | 53 |
| this_00 | (register, 0x4098, 8) | ? | — | 102 | 134 | 32 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskInteriorShopKeeper * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x4098, 8) | 0x7415e8 | COPY@0x7415ec |

### SSA Def-Use Graph

Nodes: 5 | Edges: 10

## Decompiler AST

Nodes: 39 | Edges: 38

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7415a8 | — |
| block_1 | BlockNode | B1 | 0x7415e4 | — |
| block_2 | BlockNode | B2 | 0x7415bc | — |
| block_3 | BlockNode | B3 | 0x7415e8 | — |
| stmt_0 | StmtNode | load | 0x7415b4 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7415b4 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7415b8 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x7415b8 | 3 |
| expr_7 | ExprNode | None (ram, 0x7415e4, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | store | 0x7415bc | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7415bc | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | call | 0x7415c4 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_14 | StmtNode | call | 0x7415dc | 7 |
| expr_15 | ExprNode | None (ram, 0x32ee80, 8), (register, 0x4000, 8), (const, 0x56, 4), (const, 0x1... | — | — |
| stmt_16 | StmtNode | branch | 0x7415e0 | 8 |
| expr_17 | ExprNode | None (ram, 0x7415e8, 1) | — | — |
| stmt_18 | StmtNode | load | 0x7415e4 | 9 |
| expr_19 | ExprNode | (unique, 0x1000003a, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7415e4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7415e4 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000022, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7415e4 | 12 |
| expr_25 | ExprNode | (register, 0x4098, 8) (unique, 0x1000003a, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7415e8 | 13 |
| expr_27 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7415ec | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_30 | StmtNode | return | 0x7415f4 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (unique, 0x10000042, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7415f4 | 16 |
| expr_33 | ExprNode | (unique, 0x10000042, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7415b4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x7415b4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x7415b8 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x7415b8 | if ((unique, 0x31500, 1)) goto (ram, 0x7415e4, 1) |  | (ram, 0x7415e4, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x7415bc | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 5 | 0x7415bc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 6 | 0x7415c4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 7 | 0x7415dc | (ram, 0x32ee80, 8)((register, 0x4000, 8), (const, 0x56, 4), (const, 0x147, 4), (const, 0x40800000, 4), (const, 0x0, 1)) |  | (ram, 0x32ee80, 8), (register, 0x4000, 8), (const, 0x56, 4), (const... | inferred |
| 8 | 0x7415e0 | branch((ram, 0x7415e8, 1)) |  | (ram, 0x7415e8, 1) | inferred |
| 9 | 0x7415e4 | (unique, 0x1000003a, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000003a, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x7415e4 | (unique, 0x10000022, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7415e4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000022, 8), (const, 0x10, 8) | inferred |
| 12 | 0x7415e4 | (register, 0x4098, 8) = cast((unique, 0x1000003a, 8)) | (register, 0x4098, 8) | (unique, 0x1000003a, 8) | inferred |
| 13 | 0x7415e8 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 14 | 0x7415ec | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 15 | 0x7415f4 | return (unique, 0x10000042, 8) |  | (const, 0x0, 8), (unique, 0x10000042, 8) | inferred |
| 16 | 0x7415f4 | (unique, 0x10000042, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000042, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7415a8\n0x7415b8"]
    BB1["Block 1\n0x7415e4\n0x7415e4"]
    BB2["Block 2\n0x7415bc\n0x7415e0"]
    BB3["Block 3\n0x7415e8\n0x7415f4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7415a8 | 0x7415b8 | 0 | 2 |
| 1 | 0x7415e4 | 0x7415e4 | 1 | 1 |
| 2 | 0x7415bc | 0x7415e0 | 1 | 1 |
| 3 | 0x7415e8 | 0x7415f4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7415a8\n0x7415bb"]
    BB1["Block 1\n0x7415bc\n0x7415e3"]
    BB2["Block 2\n0x7415e4\n0x7415e7"]
    BB3["Block 3\n0x7415e8\n0x7415f7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7415a8 | 0x7415bb | 5 |
| 1 | 0x7415bc | 0x7415e3 | 10 |
| 2 | 0x7415e4 | 0x7415e7 | 1 |
| 3 | 0x7415e8 | 0x7415f7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskInteriorShopKeeper * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32ee80, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000042 |

## Call Graph

```mermaid
flowchart LR
    ControlSubTask["ControlSubTask"]
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    CTaskSimpleRunAnim_callee["CTaskSimpleRunAnim"]
    ControlSubTask -->|"call"| CTaskSimpleRunAnim_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x7415c4` | No | Yes | operator_new |
| `CTaskSimpleRunAnim` | `CTaskSimpleRunAnim` | `0x32ee80` | `0x7415dc` | No | Yes | CTaskSimpleRunAnim |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8831c0` | — | — | INDIRECTION | No | Yes |
| `0x8fc5b8` | — | — | DATA | No | Yes |
| `0x939ea0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskInteriorShopKeeper::ControlSubTask | CTaskInteriorShopKeeper | WRITE | Yes | Yes |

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
