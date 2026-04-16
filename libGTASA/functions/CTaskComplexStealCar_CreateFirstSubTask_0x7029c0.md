# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexStealCar::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7029c0` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexStealCar * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexStealCar` |
| **Class** | `CTaskComplexStealCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x7029c0` .. `0x7029fb` |

## Function Metadata

**Comment:**

TaskCar.cpp:4656
DWARF DIE: f0379b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexStealCar * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7029c0
 * Qualified namespace: CTaskComplexStealCar
 * Class / struct (namespace): CTaskComplexStealCar
 * Signature: CTask * CreateFirstSubTask(CTaskComplexStealCar * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CreateSubTask @ 0x7027dc | CTaskComplexStealCar
 * TYPE: CTask * | CTask
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CTaskComplexStealCar * | CTaskComplexStealCar
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:4656
   DWARF DIE: f0379b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexStealCar * this, CPed * pPed) */

CTask * __thiscall CTaskComplexStealCar::CreateFirstSubTask(CTaskComplexStealCar *this,CPed *pPed)

{
  uint32 uVar1;
  CTask *pCVar2;
  
  uVar1 = CTimer::m_snTimeInMilliseconds;
  if (this->m_pTargetVehicle != (CVehicle *)0x0) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
    (this->m_timer).m_bIsActive = '\x01';
    (this->m_timer).m_iStartTime = uVar1;
    (this->m_timer).m_iDuration = 10000;
    pCVar2 = CreateSubTask(this,0x2bd,(CPed *)0x0);
    return pCVar2;
  }
  pCVar2 = CreateSubTask(this,0xca,(CPed *)0x0);
  return pCVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7029c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7029c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7029c0` | **COPY** | `(unique, 0x1000005b, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 3 | `0x7029c4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x7029c4` | **CBRANCH** | `` | `(ram, 0x7029f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x7029e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 6 | `0x7029e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7029e4` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7029e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000001b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7029e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000033, 8), (unique, 0x1000005b, 4)` | Store value to memory address |
| 10 | `0x7029e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x2710, 4)` | Store value to memory address |
| 11 | `0x7029e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7029e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7029e8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7029e8` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7029e8` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7029e8` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x1000003b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7029ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x7027dc, 8), (register, 0x4000, 8), (const, 0x2bd, 4), (const,...` | Direct function call |
| 18 | `0x7029ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 19 | `0x7029ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7029ec` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 21 | `0x7029f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x7027dc, 8), (register, 0x4000, 8), (const, 0xca, 4), (const, ...` | Direct function call |
| 22 | `0x7029f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 23 | `0x7029f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7029f8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar2 | (register, 0x4000, 8) | ? | — | 27 | 28 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 23 | 24 | 1 |
| uVar1 | (unique, 0x1000005b, 4) | ? | — | 20 | 70 | 50 |
| this | (register, 0x4000, 8) | ? | — | 23 | 66 | 43 |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexStealCar * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar2 | CTask * | (register, 0x4000, 8) |
| pCVar2 | CTask * | (register, 0x4000, 8) |
| this | CTaskComplexStealCar * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 12

## Decompiler AST

Nodes: 54 | Edges: 53

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7029c0 | — |
| block_1 | BlockNode | B1 | 0x7029f0 | — |
| block_2 | BlockNode | B2 | 0x7029c8 | — |
| stmt_0 | StmtNode | load | 0x7029c0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7029c0 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7029c0 | 2 |
| expr_5 | ExprNode | (unique, 0x1000005b, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7029c4 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x7029c4 | 4 |
| expr_9 | ExprNode | None (ram, 0x7029f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | store | 0x7029e4 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7029e4 | 6 |
| expr_13 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x10, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7029e4 | 7 |
| expr_15 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7029e4 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000001b, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | store | 0x7029e8 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000033, 8), (unique, 0x1000005b, 4) | — | — |
| stmt_20 | StmtNode | store | 0x7029e8 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x2710, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7029e8 | 11 |
| expr_23 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x14, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7029e8 | 12 |
| expr_25 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x16, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7029e8 | 13 |
| expr_27 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7029e8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000033, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7029e8 | 15 |
| expr_31 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7029e8 | 16 |
| expr_33 | ExprNode | (unique, 0x73e00, 8) (unique, 0x1000003b, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | call | 0x7029ec | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (ram, 0x7027dc, 8), (register, 0x4000, 8), (const, 0x2b... | — | — |
| stmt_36 | StmtNode | return | 0x7029ec | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7029ec | 19 |
| expr_39 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x17, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7029ec | 20 |
| expr_41 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_42 | StmtNode | call | 0x7029f8 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (ram, 0x7027dc, 8), (register, 0x4000, 8), (const, 0xca... | — | — |
| stmt_44 | StmtNode | return | 0x7029f8 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7029f8 | 23 |
| expr_47 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1b, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7029f8 | 24 |
| expr_49 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7029c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7029c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x7029c0 | (unique, 0x1000005b, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x1000005b, 4) | (ram, 0xcdc558, 4) | inferred |
| 3 | 0x7029c4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7029c4 | if ((unique, 0x31600, 1)) goto (ram, 0x7029f0, 1) |  | (ram, 0x7029f0, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x7029e4 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 6 | 0x7029e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x10, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x10, 4) | inferred |
| 7 | 0x7029e4 | (unique, 0x1000001b, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000001b, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 8 | 0x7029e4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000001b, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000001b, 8), (const, 0x8, 8) | inferred |
| 9 | 0x7029e8 | *((unique, 0x10000033, 8)) = (unique, 0x1000005b, 4) |  | (const, 0x1b1, 4), (unique, 0x10000033, 8), (unique, 0x1000005b, 4) | exact |
| 10 | 0x7029e8 | *((unique, 0x73e00, 8)) = (const, 0x2710, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x2710, 4) | exact |
| 11 | 0x7029e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x14, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x14, 4) | inferred |
| 12 | 0x7029e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x16, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x16, 4) | inferred |
| 13 | 0x7029e8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 14 | 0x7029e8 | (unique, 0x10000033, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 15 | 0x7029e8 | (unique, 0x1000003b, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000003b, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 16 | 0x7029e8 | (unique, 0x73e00, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x1000003b, 8), (const, 0x4, 8) | inferred |
| 17 | 0x7029ec | (register, 0x4000, 8) = (ram, 0x7027dc, 8)((register, 0x4000, 8), (const, 0x2bd, 4), (const, 0x0, 8)) | (register, 0x4000, 8) | (ram, 0x7027dc, 8), (register, 0x4000, 8), (const, 0x2bd, 4), (cons... | inferred |
| 18 | 0x7029ec | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x7029ec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x17, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x17, 4) | inferred |
| 20 | 0x7029ec | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 21 | 0x7029f8 | (register, 0x4000, 8) = (ram, 0x7027dc, 8)((register, 0x4000, 8), (const, 0xca, 4), (const, 0x0, 8)) | (register, 0x4000, 8) | (ram, 0x7027dc, 8), (register, 0x4000, 8), (const, 0xca, 4), (const... | inferred |
| 22 | 0x7029f8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x7029f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1b, 4) | inferred |
| 24 | 0x7029f8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x7029c0\n0x7029c4"]
    BB1["Block 1\n0x7029f0\n0x7029f8"]
    BB2["Block 2\n0x7029c8\n0x7029ec"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7029c0 | 0x7029c4 | 0 | 2 |
| 1 | 0x7029f0 | 0x7029f8 | 1 | 0 |
| 2 | 0x7029c8 | 0x7029ec | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x7029c0\n0x7029c7"]
    BB1["Block 1\n0x7029c8\n0x7029ef"]
    BB2["Block 2\n0x7029f0\n0x7029fb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7029c0 | 0x7029c7 | 2 |
| 1 | 0x7029c8 | 0x7029ef | 10 |
| 2 | 0x7029f0 | 0x7029fb | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexStealCar * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000033, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| call_arg | callee: (ram, 0x7027dc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x7027dc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    CreateSubTask_callee["CreateSubTask"]
    CreateFirstSubTask -->|"call"| CreateSubTask_callee
    CreateSubTask_callee["CreateSubTask"]
    CreateFirstSubTask -->|"call"| CreateSubTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CreateSubTask` | `CTaskComplexStealCar` | `0x7027dc` | `0x7029ec` | No | No |  |
| `CreateSubTask` | `CTaskComplexStealCar` | `0x7027dc` | `0x7029f8` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8807e0` | — | — | INDIRECTION | No | Yes |
| `0x8f19a8` | — | — | DATA | No | Yes |
| `0x9363a8` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexStealCar`

```mermaid
classDiagram
    class CTaskComplexStealCar {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        CTaskTimer m_timer
        CPed * m_pOriginalDriver
        CTaskComplexStealCar()
        CTaskComplexStealCar()
        virtual ~CTaskComplexStealCar()
        virtual ~CTaskComplexStealCar()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936340`
