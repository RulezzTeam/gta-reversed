# Function: `SetTargetPos`

> **Qualified Name:** `CTaskComplexPartner::SetTargetPos`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74f784` |
| **Signature** | `void SetTargetPos(CTaskComplexPartner * this, CVector * targetPos)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexPartner` |
| **Class** | `CTaskComplexPartner` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x74f784` .. `0x74f797` |

## Function Metadata

**Comment:**

TaskPartner.cpp:589
DWARF DIE: 1016ad1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetTargetPos(CTaskComplexPartner * this, CVector * targetPos)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x74f784
 * Qualified namespace: CTaskComplexPartner
 * Class / struct (namespace): CTaskComplexPartner
 * Signature: void SetTargetPos(CTaskComplexPartner * this, CVector * targetPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CVector * | CVector
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CTaskComplexPartner * | CTaskComplexPartner
 */

/* WARNING: Enum "anon_enum_32": Some values do not have unique names */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskPartner.cpp:589
   DWARF DIE: 1016ad1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetTargetPos(CTaskComplexPartner * this, CVector * targetPos) */

void __thiscall CTaskComplexPartner::SetTargetPos(CTaskComplexPartner *this,CVector *targetPos)

{
  RwReal RVar1;
  
  (this->m_targetPos).super_RwV3d.z = (targetPos->super_RwV3d).z;
  RVar1 = (targetPos->super_RwV3d).y;
  (this->m_targetPos).super_RwV3d.x = (targetPos->super_RwV3d).x;
  (this->m_targetPos).super_RwV3d.y = RVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74f784` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x74f784` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x74f784` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x74f788` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 4 | `0x74f788` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x74f788` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(unique, 0x10000010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x74f788` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x74f78c` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x74f78c` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(unique, 0x10000058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x74f78c` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x74f78c` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(unique, 0x10000068, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x74f78c` | **LOAD** | `(unique, 0x10000078, 4)` | `(const, 0x1b1, 4), (unique, 0x10000060, 8)` | Load value from memory address |
| 12 | `0x74f78c` | **LOAD** | `(unique, 0x1000007c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000070, 8)` | Load value from memory address |
| 13 | `0x74f790` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000090, 8), (unique, 0x10000078, 4)` | Store value to memory address |
| 14 | `0x74f790` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x74f790` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(unique, 0x10000080, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x74f790` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(unique, 0x10000088, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x74f790` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x74f790` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(unique, 0x10000098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x74f790` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(unique, 0x100000a0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x74f790` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a8, 8), (unique, 0x1000007c, 4)` | Store value to memory address |
| 21 | `0x74f794` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| targetPos | (register, 0x4008, 8) | ? | — | 14 | 27 | 13 |
| RVar1 | (unique, 0x1000007c, 4) | ? | — | 30 | 37 | 7 |
| this | (register, 0x4000, 8) | ? | — | 16 | 34 | 18 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| targetPos | CVector * | 1 |
| this | CTaskComplexPartner * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 8

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x74f784 | — |
| stmt_0 | StmtNode | load | 0x74f784 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x74f784 | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x74f784 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000000, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | store | 0x74f788 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x74f788 | 4 |
| expr_9 | ExprNode | (unique, 0x10000010, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x74f788 | 5 |
| expr_11 | ExprNode | (unique, 0x10000040, 8) (unique, 0x10000010, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x74f788 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000040, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x74f78c | 7 |
| expr_15 | ExprNode | (unique, 0x10000058, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x74f78c | 8 |
| expr_17 | ExprNode | (unique, 0x10000060, 8) (unique, 0x10000058, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x74f78c | 9 |
| expr_19 | ExprNode | (unique, 0x10000068, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x74f78c | 10 |
| expr_21 | ExprNode | (unique, 0x10000070, 8) (unique, 0x10000068, 8), (const, 0x4, 8) | — | — |
| stmt_22 | StmtNode | load | 0x74f78c | 11 |
| expr_23 | ExprNode | (unique, 0x10000078, 4) (const, 0x1b1, 4), (unique, 0x10000060, 8) | — | — |
| stmt_24 | StmtNode | load | 0x74f78c | 12 |
| expr_25 | ExprNode | (unique, 0x1000007c, 4) (const, 0x1b1, 4), (unique, 0x10000070, 8) | — | — |
| stmt_26 | StmtNode | store | 0x74f790 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000090, 8), (unique, 0x10000078, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x74f790 | 14 |
| expr_29 | ExprNode | (unique, 0x10000080, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x74f790 | 15 |
| expr_31 | ExprNode | (unique, 0x10000088, 8) (unique, 0x10000080, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x74f790 | 16 |
| expr_33 | ExprNode | (unique, 0x10000090, 8) (unique, 0x10000088, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x74f790 | 17 |
| expr_35 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x74f790 | 18 |
| expr_37 | ExprNode | (unique, 0x100000a0, 8) (unique, 0x10000098, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x74f790 | 19 |
| expr_39 | ExprNode | (unique, 0x100000a8, 8) (unique, 0x100000a0, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | store | 0x74f790 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a8, 8), (unique, 0x1000007c, 4) | — | — |
| stmt_42 | StmtNode | return | 0x74f794 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x74f784 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x74f784 | (unique, 0x10000000, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x74f784 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000000, 8), (const, 0x8, 8) | inferred |
| 3 | 0x74f788 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 4 | 0x74f788 | (unique, 0x10000010, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x10000010, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 5 | 0x74f788 | (unique, 0x10000040, 8) = ptrsub((unique, 0x10000010, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (unique, 0x10000010, 8), (const, 0x0, 8) | inferred |
| 6 | 0x74f788 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000040, 8), (const, 0x8, 8) | inferred |
| 7 | 0x74f78c | (unique, 0x10000058, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 8 | 0x74f78c | (unique, 0x10000060, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (unique, 0x10000058, 8), (const, 0x0, 8) | inferred |
| 9 | 0x74f78c | (unique, 0x10000068, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 10 | 0x74f78c | (unique, 0x10000070, 8) = ptrsub((unique, 0x10000068, 8), (const, 0x4, 8)) | (unique, 0x10000070, 8) | (unique, 0x10000068, 8), (const, 0x4, 8) | inferred |
| 11 | 0x74f78c | (unique, 0x10000078, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000078, 4) | (const, 0x1b1, 4), (unique, 0x10000060, 8) | exact |
| 12 | 0x74f78c | (unique, 0x1000007c, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000007c, 4) | (const, 0x1b1, 4), (unique, 0x10000070, 8) | exact |
| 13 | 0x74f790 | *((unique, 0x10000090, 8)) = (unique, 0x10000078, 4) |  | (const, 0x1b1, 4), (unique, 0x10000090, 8), (unique, 0x10000078, 4) | exact |
| 14 | 0x74f790 | (unique, 0x10000080, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x10000080, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 15 | 0x74f790 | (unique, 0x10000088, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (unique, 0x10000080, 8), (const, 0x0, 8) | inferred |
| 16 | 0x74f790 | (unique, 0x10000090, 8) = ptrsub((unique, 0x10000088, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (unique, 0x10000088, 8), (const, 0x0, 8) | inferred |
| 17 | 0x74f790 | (unique, 0x10000098, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x10000098, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 18 | 0x74f790 | (unique, 0x100000a0, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (unique, 0x10000098, 8), (const, 0x0, 8) | inferred |
| 19 | 0x74f790 | (unique, 0x100000a8, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x4, 8)) | (unique, 0x100000a8, 8) | (unique, 0x100000a0, 8), (const, 0x4, 8) | inferred |
| 20 | 0x74f790 | *((unique, 0x100000a8, 8)) = (unique, 0x1000007c, 4) |  | (const, 0x1b1, 4), (unique, 0x100000a8, 8), (unique, 0x1000007c, 4) | exact |
| 21 | 0x74f794 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x74f784\n0x74f794"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74f784 | 0x74f794 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x74f784\n0x74f797"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x74f784 | 0x74f797 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | targetPos | CVector * |
| parameter | this | CTaskComplexPartner * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000090, 8) |
| global_write | addr: (unique, 0x100000a8, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883988` | — | — | INDIRECTION | No | Yes |
| `0x8fe658` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexPartner`

```mermaid
classDiagram
    class CTaskComplexPartner {
        CTaskComplex super_CTaskComplex
        anon_enum_32 PartnerType_e
        anon_enum_32 PartnerState_e
        char[32] m_idString
        int32 m_taskType
        ~CTaskComplexPartner()
        ~CTaskComplexPartner()
        CTaskComplexPartner()
        virtual ~CTaskComplexPartner()
        virtual ~CTaskComplexPartner()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a7f0`
