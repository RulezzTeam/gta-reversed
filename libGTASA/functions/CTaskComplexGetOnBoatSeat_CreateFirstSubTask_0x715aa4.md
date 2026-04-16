# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexGetOnBoatSeat::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x715aa4` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexGetOnBoatSeat * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexGetOnBoatSeat` |
| **Class** | `CTaskComplexGetOnBoatSeat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x715aa4` .. `0x715afb` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:5938
DWARF DIE: f2e18a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexGetOnBoatSeat * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x715aa4
 * Qualified namespace: CTaskComplexGetOnBoatSeat
 * Class / struct (namespace): CTaskComplexGetOnBoatSeat
 * Signature: CTask * CreateFirstSubTask(CTaskComplexGetOnBoatSeat * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleRunAnim @ 0x32ee80 | CTaskSimpleRunAnim
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexGetOnBoatSeat * | CTaskComplexGetOnBoatSeat
 * TYPE: uint | uint
 * TYPE: AnimationId | AnimationId
 * TYPE: CTaskSimpleRunAnim * | CTaskSimpleRunAnim
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskSimpleRunAnim": ignoring overlapping field "m_animGroup" */
/* TaskCarAccessories.cpp:5938
   DWARF DIE: f2e18a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexGetOnBoatSeat * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexGetOnBoatSeat::CreateFirstSubTask(CTaskComplexGetOnBoatSeat *this,CPed *pPed)

{
  uint uVar1;
  CTaskSimpleRunAnim *this_00;
  AnimationId animID;
  
  uVar1 = this->m_pTargetVehicle->pHandling->mFlags;
  this_00 = CTask::operator_new(0x30);
  if ((uVar1 >> 10 & 1) == 0) {
    animID = ANIM_STD_BOAT_DRIVE;
  }
  else {
    animID = ANIM_STD_CAR_SIT;
  }
  CTaskSimpleRunAnim::CTaskSimpleRunAnim(this_00,ANIM_STD_PED,animID,1.0,false);
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x715ab0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x715ab0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x715ab8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x715ab8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x715abc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x715abc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x715ac0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 7 | `0x715acc` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| 8 | `0x715acc` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 9 | `0x715acc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 10 | `0x715acc` | **CBRANCH** | `` | `(ram, 0x715ad8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x715ad0` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x51, 4)` | Direct copy/assignment of a value |
| 12 | `0x715ad4` | **BRANCH** | `` | `(ram, 0x715adc, 1)` | Unconditional jump to target address |
| 13 | `0x715ad8` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x3c, 4)` | Direct copy/assignment of a value |
| 14 | `0x715adc` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x715ae8` | **CALL** | `` | `(ram, 0x32ee80, 8), (register, 0x4000, 8), (const, 0x0, 4), (register...` | Direct function call |
| 16 | `0x715af0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 17 | `0x715af8` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000002a, 8)` | Return from current function |
| 18 | `0x715af8` | **CAST** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | 124 | 124 | 0 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 27 | 37 | 10 |
| animID | (register, 0x4010, 4) | ? | — | 50 | 112 | 62 |
| animID | (register, 0x4010, 4) | ? | — | 112 | 113 | 1 |
| animID | (register, 0x4010, 4) | ? | — | 111 | 112 | 1 |
| this_00 | (register, 0x4000, 8) | ? | — | 30 | 57 | 27 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexGetOnBoatSeat * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| animID | (register, 0x4010, 4) | 0x715adc | CALL@0x715ae8 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 12

## Decompiler AST

Nodes: 43 | Edges: 42

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x715aa4 | — |
| block_1 | BlockNode | B1 | 0x715ad8 | — |
| block_2 | BlockNode | B2 | 0x715ad0 | — |
| block_3 | BlockNode | B3 | 0x715adc | — |
| stmt_0 | StmtNode | load | 0x715ab0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x715ab0 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | load | 0x715ab8 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x715ab8 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4a8, 8) | — | — |
| stmt_8 | StmtNode | load | 0x715abc | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x715abc | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0xcc, 8) | — | — |
| stmt_12 | StmtNode | call | 0x715ac0 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x715acc | 7 |
| expr_15 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0xa, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x715acc | 8 |
| expr_17 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x715acc | 9 |
| expr_19 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x715acc | 10 |
| expr_21 | ExprNode | None (ram, 0x715ad8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x715ad0 | 11 |
| expr_23 | ExprNode | (register, 0x4010, 4) (const, 0x51, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x715ad4 | 12 |
| expr_25 | ExprNode | None (ram, 0x715adc, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x715ad8 | 13 |
| expr_27 | ExprNode | (register, 0x4010, 4) (const, 0x3c, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x715adc | 14 |
| expr_29 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (register, 0x4010, 4) | — | — |
| stmt_30 | StmtNode | call | 0x715ae8 | 15 |
| expr_31 | ExprNode | None (ram, 0x32ee80, 8), (register, 0x4000, 8), (const, 0x0, 4), (register, 0... | — | — |
| stmt_32 | StmtNode | assignment | 0x715af0 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | return | 0x715af8 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (unique, 0x1000002a, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x715af8 | 18 |
| expr_37 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x715ab0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x715ab0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x715ab8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x715ab8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4a8, 8) | inferred |
| 4 | 0x715abc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x715abc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0xcc, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0xcc, 8) | inferred |
| 6 | 0x715ac0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 7 | 0x715acc | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0xa, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0xa, 4) | inferred |
| 8 | 0x715acc | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 9 | 0x715acc | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 10 | 0x715acc | if ((unique, 0x30c00, 1)) goto (ram, 0x715ad8, 1) |  | (ram, 0x715ad8, 1), (unique, 0x30c00, 1) | inferred |
| 11 | 0x715ad0 | (register, 0x4010, 4) = copy((const, 0x51, 4)) | (register, 0x4010, 4) | (const, 0x51, 4) | inferred |
| 12 | 0x715ad4 | branch((ram, 0x715adc, 1)) |  | (ram, 0x715adc, 1) | inferred |
| 13 | 0x715ad8 | (register, 0x4010, 4) = copy((const, 0x3c, 4)) | (register, 0x4010, 4) | (const, 0x3c, 4) | inferred |
| 14 | 0x715adc | (register, 0x4010, 4) = phi((register, 0x4010, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (register, 0x4010, 4) | inferred |
| 15 | 0x715ae8 | (ram, 0x32ee80, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x4010, 4), (const, 0x3f800000, 4), (const, 0x0, 1)) |  | (ram, 0x32ee80, 8), (register, 0x4000, 8), (const, 0x0, 4), (regist... | inferred |
| 16 | 0x715af0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 17 | 0x715af8 | return (unique, 0x1000002a, 8) |  | (const, 0x0, 8), (unique, 0x1000002a, 8) | inferred |
| 18 | 0x715af8 | (unique, 0x1000002a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000002a, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x715aa4\n0x715acc"]
    BB1["Block 1\n0x715ad8\n0x715ad8"]
    BB2["Block 2\n0x715ad0\n0x715ad4"]
    BB3["Block 3\n0x715adc\n0x715af8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x715aa4 | 0x715acc | 0 | 2 |
| 1 | 0x715ad8 | 0x715ad8 | 1 | 1 |
| 2 | 0x715ad0 | 0x715ad4 | 1 | 1 |
| 3 | 0x715adc | 0x715af8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x715aa4\n0x715acf"]
    BB1["Block 1\n0x715ad0\n0x715ad7"]
    BB2["Block 2\n0x715ad8\n0x715adb"]
    BB3["Block 3\n0x715adc\n0x715afb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x715aa4 | 0x715acf | 11 |
| 1 | 0x715ad0 | 0x715ad7 | 2 |
| 2 | 0x715ad8 | 0x715adb | 1 |
| 3 | 0x715adc | 0x715afb | 8 |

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
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexGetOnBoatSeat * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32ee80, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000002a |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskSimpleRunAnim_callee["CTaskSimpleRunAnim"]
    CreateFirstSubTask -->|"call"| CTaskSimpleRunAnim_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x715ac0` | No | Yes | operator_new |
| `CTaskSimpleRunAnim` | `CTaskSimpleRunAnim` | `0x32ee80` | `0x715ae8` | No | Yes | CTaskSimpleRunAnim |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8814d0` | — | — | INDIRECTION | No | Yes |
| `0x8f4eb8` | — | — | DATA | No | Yes |
| `0x9377b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexGetOnBoatSeat::CreateFirstSubTask | CTaskComplexGetOnBoatSeat | WRITE | Yes | Yes |

## Class Context: `CTaskComplexGetOnBoatSeat`

```mermaid
classDiagram
    class CTaskComplexGetOnBoatSeat {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        CTaskComplexGetOnBoatSeat()
        CTaskComplexGetOnBoatSeat()
        virtual ~CTaskComplexGetOnBoatSeat()
        virtual ~CTaskComplexGetOnBoatSeat()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937748`
