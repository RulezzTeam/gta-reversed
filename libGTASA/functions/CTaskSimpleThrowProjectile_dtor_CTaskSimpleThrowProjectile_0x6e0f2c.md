# Function: `~CTaskSimpleThrowProjectile`

> **Qualified Name:** `CTaskSimpleThrowProjectile::~CTaskSimpleThrowProjectile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e0f2c` |
| **Signature** | `void ~CTaskSimpleThrowProjectile(CTaskSimpleThrowProjectile * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleThrowProjectile` |
| **Class** | `CTaskSimpleThrowProjectile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x6e0f2c` .. `0x6e0f8f` |

## Function Metadata

**Comment:**

TaskAttack.cpp:3961
DWARF DIE: eab084
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskSimpleThrowProjectile(CTaskSimpleThrowProjectile * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6e0f2c
 * Qualified namespace: CTaskSimpleThrowProjectile
 * Class / struct (namespace): CTaskSimpleThrowProjectile
 * Signature: void ~CTaskSimpleThrowProjectile(CTaskSimpleThrowProjectile * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: ~CTask @ 0x330470 | CTask
 * CALLEE: operator_delete @ 0x326c30 | CTask
 * TYPE: CTaskSimpleThrowProjectile * | CTaskSimpleThrowProjectile
 * TYPE: CEntity * | CEntity
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 */

/* TaskAttack.cpp:3961
   DWARF DIE: eab084
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskSimpleThrowProjectile(CTaskSimpleThrowProjectile * this) */

void __thiscall
CTaskSimpleThrowProjectile::~CTaskSimpleThrowProjectile(CTaskSimpleThrowProjectile *this)

{
  CAnimBlendAssociation *this_00;
  CEntity *this_01;
  
                    /* Begin: inline void ~CTaskSimpleThrowProjectile(CTaskSimpleThrowProjectile *
                       this) */
  this_00 = this->m_pAnim;
  (this->super_CTaskSimple).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleThrowProjectile_009339a8;
  if (this_00 != (CAnimBlendAssociation *)0x0) {
    CAnimBlendAssociation::SetFinishCallback
              (this_00,CDefaultAnimCallback::DefaultAnimCB,(void *)0x0);
    this->m_pAnim = (CAnimBlendAssociation *)0x0;
  }
  this_01 = this->m_pTargetEntity;
  if (this_01 != (CEntity *)0x0) {
    CEntity::CleanUpOldReference(this_01,&this->m_pTargetEntity);
  }
  CTask::~CTask((CTask *)this);
  CTask::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e0f40` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6e0f40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6e0f4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005e, 8), (unique, 0x10000066, 8)` | Store value to memory address |
| 3 | `0x6e0f4c` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(const, 0x0, 8), (const, 0x9339a8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6e0f4c` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6e0f4c` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(unique, 0x1000003e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6e0f4c` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(unique, 0x10000056, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6e0f4c` | **CAST** | `(unique, 0x10000066, 8)` | `(unique, 0x1000002e, 8)` | Type cast without changing bit representation |
| 8 | `0x6e0f50` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x6e0f50` | **CBRANCH** | `` | `(ram, 0x6e0f68, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6e0f60` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000026, 8), (...` | Direct function call |
| 11 | `0x6e0f60` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6e0f64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 13 | `0x6e0f64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6e0f6c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 15 | `0x6e0f6c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6e0f70` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x6e0f70` | **CBRANCH** | `` | `(ram, 0x6e0f78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x6e0f74` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 19 | `0x6e0f7c` | **CALL** | `` | `(ram, 0x330470, 8), (unique, 0x1000006e, 8)` | Direct function call |
| 20 | `0x6e0f7c` | **CAST** | `(unique, 0x1000006e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 21 | `0x6e0f8c` | **CALL** | `` | `(ram, 0x326c30, 8), (register, 0x4000, 8)` | Direct function call |
| 22 | `0x6e0f8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 62 | 153 | 91 |
| this_01 | (register, 0x4000, 8) | ? | — | 44 | 48 | 4 |
| this_00 | (register, 0x4000, 8) | ? | — | 19 | 38 | 19 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleThrowProjectile * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 12

## Decompiler AST

Nodes: 52 | Edges: 51

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6e0f2c | — |
| block_1 | BlockNode | B1 | 0x6e0f54 | — |
| block_2 | BlockNode | B2 | 0x6e0f68 | — |
| block_3 | BlockNode | B3 | 0x6e0f74 | — |
| block_4 | BlockNode | B4 | 0x6e0f78 | — |
| stmt_0 | StmtNode | load | 0x6e0f40 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6e0f40 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | store | 0x6e0f4c | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005e, 8), (unique, 0x10000066, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6e0f4c | 3 |
| expr_7 | ExprNode | (unique, 0x1000002e, 8) (const, 0x0, 8), (const, 0x9339a8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6e0f4c | 4 |
| expr_9 | ExprNode | (unique, 0x1000003e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6e0f4c | 5 |
| expr_11 | ExprNode | (unique, 0x10000056, 8) (unique, 0x1000003e, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6e0f4c | 6 |
| expr_13 | ExprNode | (unique, 0x1000005e, 8) (unique, 0x10000056, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6e0f4c | 7 |
| expr_15 | ExprNode | (unique, 0x10000066, 8) (unique, 0x1000002e, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6e0f50 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x6e0f50 | 9 |
| expr_19 | ExprNode | None (ram, 0x6e0f68, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x6e0f60 | 10 |
| expr_21 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000026, 8), (con... | — | — |
| stmt_22 | StmtNode | assignment | 0x6e0f60 | 11 |
| expr_23 | ExprNode | (unique, 0x10000026, 8) (const, 0x0, 8), (const, 0x566664, 8) | — | — |
| stmt_24 | StmtNode | store | 0x6e0f64 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6e0f64 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_28 | StmtNode | load | 0x6e0f6c | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6e0f6c | 15 |
| expr_31 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6e0f70 | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x6e0f70 | 17 |
| expr_35 | ExprNode | None (ram, 0x6e0f78, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | call | 0x6e0f74 | 18 |
| expr_37 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_38 | StmtNode | call | 0x6e0f7c | 19 |
| expr_39 | ExprNode | None (ram, 0x330470, 8), (unique, 0x1000006e, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6e0f7c | 20 |
| expr_41 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | call | 0x6e0f8c | 21 |
| expr_43 | ExprNode | None (ram, 0x326c30, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | return | 0x6e0f8c | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6e0f40 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6e0f40 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x6e0f4c | *((unique, 0x1000005e, 8)) = (unique, 0x10000066, 8) |  | (const, 0x1b1, 4), (unique, 0x1000005e, 8), (unique, 0x10000066, 8) | exact |
| 3 | 0x6e0f4c | (unique, 0x1000002e, 8) = ptrsub((const, 0x0, 8), (const, 0x9339a8, 8)) | (unique, 0x1000002e, 8) | (const, 0x0, 8), (const, 0x9339a8, 8) | inferred |
| 4 | 0x6e0f4c | (unique, 0x1000003e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6e0f4c | (unique, 0x10000056, 8) = ptrsub((unique, 0x1000003e, 8), (const, 0x0, 8)) | (unique, 0x10000056, 8) | (unique, 0x1000003e, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6e0f4c | (unique, 0x1000005e, 8) = ptrsub((unique, 0x10000056, 8), (const, 0x0, 8)) | (unique, 0x1000005e, 8) | (unique, 0x10000056, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6e0f4c | (unique, 0x10000066, 8) = cast((unique, 0x1000002e, 8)) | (unique, 0x10000066, 8) | (unique, 0x1000002e, 8) | inferred |
| 8 | 0x6e0f50 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6e0f50 | if ((unique, 0x31600, 1)) goto (ram, 0x6e0f68, 1) |  | (ram, 0x6e0f68, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x6e0f60 | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x10000026, 8), (const, 0x0, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000026, 8),... | inferred |
| 11 | 0x6e0f60 | (unique, 0x10000026, 8) = ptrsub((const, 0x0, 8), (const, 0x566664, 8)) | (unique, 0x10000026, 8) | (const, 0x0, 8), (const, 0x566664, 8) | inferred |
| 12 | 0x6e0f64 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 13 | 0x6e0f64 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 14 | 0x6e0f6c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 15 | 0x6e0f6c | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 16 | 0x6e0f70 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6e0f70 | if ((unique, 0x31600, 1)) goto (ram, 0x6e0f78, 1) |  | (ram, 0x6e0f78, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x6e0f74 | (ram, 0x32e120, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 19 | 0x6e0f7c | (ram, 0x330470, 8)((unique, 0x1000006e, 8)) |  | (ram, 0x330470, 8), (unique, 0x1000006e, 8) | inferred |
| 20 | 0x6e0f7c | (unique, 0x1000006e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000006e, 8) | (register, 0x4000, 8) | inferred |
| 21 | 0x6e0f8c | (ram, 0x326c30, 8)((register, 0x4000, 8)) |  | (ram, 0x326c30, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x6e0f8c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6e0f2c\n0x6e0f50"]
    BB1["Block 1\n0x6e0f54\n0x6e0f64"]
    BB2["Block 2\n0x6e0f68\n0x6e0f70"]
    BB3["Block 3\n0x6e0f74\n0x6e0f74"]
    BB4["Block 4\n0x6e0f78\n0x6e0f8c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e0f2c | 0x6e0f50 | 0 | 2 |
| 1 | 0x6e0f54 | 0x6e0f64 | 1 | 1 |
| 2 | 0x6e0f68 | 0x6e0f70 | 2 | 2 |
| 3 | 0x6e0f74 | 0x6e0f74 | 1 | 1 |
| 4 | 0x6e0f78 | 0x6e0f8c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6e0f2c\n0x6e0f53"]
    BB1["Block 1\n0x6e0f54\n0x6e0f67"]
    BB2["Block 2\n0x6e0f68\n0x6e0f73"]
    BB3["Block 3\n0x6e0f74\n0x6e0f77"]
    BB4["Block 4\n0x6e0f78\n0x6e0f8f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6e0f2c | 0x6e0f53 | 10 |
| 1 | 0x6e0f54 | 0x6e0f67 | 5 |
| 2 | 0x6e0f68 | 0x6e0f73 | 3 |
| 3 | 0x6e0f74 | 0x6e0f77 | 1 |
| 4 | 0x6e0f78 | 0x6e0f8f | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleThrowProjectile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000005e, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x330470, 8) |
| call_arg | callee: (ram, 0x326c30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskSimpleThrowProjectile["~CTaskSimpleThrowProjectile"]
    SetFinishCallback_callee["SetFinishCallback"]
    _CTaskSimpleThrowProjectile -->|"call"| SetFinishCallback_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CTaskSimpleThrowProjectile -->|"call"| CleanUpOldReference_callee
    _CTask_callee["~CTask"]
    _CTaskSimpleThrowProjectile -->|"call"| _CTask_callee
    operator_delete_callee["operator_delete"]
    _CTaskSimpleThrowProjectile -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x6e0f60` | No | Yes | SetFinishCallback |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6e0f74` | No | Yes | CleanUpOldReference |
| `~CTask` | `CTask` | `0x330470` | `0x6e0f7c` | No | Yes | ~CTask |
| `operator_delete` | `CTask` | `0x326c30` | `0x6e0f8c` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ede8` | — | — | INDIRECTION | No | Yes |
| `0x8eb1e0` | — | — | DATA | No | Yes |
| `0x9339b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleThrowProjectile::~CTaskSimpleThrowProjectile | CTaskSimpleThrowProjectile | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleThrowProjectile`

```mermaid
classDiagram
    class CTaskSimpleThrowProjectile {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        bool m_bStartThrowFinished
        bool m_bButtonReleased
        CAnimBlendAssociation * m_pAnim
        CTaskSimpleThrowProjectile()
        ControlThrow()
        CTaskSimpleThrowProjectile()
        virtual ~CTaskSimpleThrowProjectile()
        virtual ~CTaskSimpleThrowProjectile()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933998`
