# Function: `StartAnim`

> **Qualified Name:** `CTaskSimpleStandUp::StartAnim`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f21c8` |
| **Signature** | `void StartAnim(CTaskSimpleStandUp * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleStandUp` |
| **Class** | `CTaskSimpleStandUp` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x6f21c8` .. `0x6f221b` |

## Function Metadata

**Comment:**

TaskBasic.cpp:1651
DWARF DIE: ed7b4f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void StartAnim(CTaskSimpleStandUp * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f21c8
 * Qualified namespace: CTaskSimpleStandUp
 * Class / struct (namespace): CTaskSimpleStandUp
 * Signature: void StartAnim(CTaskSimpleStandUp * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * TYPE: CTaskSimpleStandUp * | CTaskSimpleStandUp
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: AssocGroupId | AssocGroupId
 * TYPE: AnimationId | AnimationId
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:1651
   DWARF DIE: ed7b4f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void StartAnim(CTaskSimpleStandUp * this, CPed * pPed) */

void __thiscall CTaskSimpleStandUp::StartAnim(CTaskSimpleStandUp *this,CPed *pPed)

{
  CAnimBlendAssociation *this_00;
  AssocGroupId groupId;
  AnimationId animId;
  
  if (this->m_sitOnStep == '\0') {
    animId = ANIM_STD_SEAT_UP;
    groupId = ANIM_STD_PED;
  }
  else {
    groupId = ANIM_ATTR_PED;
    animId = ANIM_ATTR_SEATSTEP_UP;
  }
  this_00 = CAnimManager::BlendAnimation
                      ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,groupId,animId,
                       4.0);
  this->m_pAnim = this_00;
  CAnimBlendAssociation::SetFinishCallback(this_00,FinishAnimStandUpCB,this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f21d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x6f21d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f21dc` | **LOAD** | `(unique, 0x10000052, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x6f21dc` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6f21dc` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(unique, 0x10000022, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6f21dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000003a, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6f21dc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000052, 8)` | Type cast without changing bit representation |
| 7 | `0x6f21e4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 8 | `0x6f21e4` | **CBRANCH** | `` | `(ram, 0x6f21f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x6f21e8` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x35, 4)` | Direct copy/assignment of a value |
| 10 | `0x6f21ec` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x135, 4)` | Direct copy/assignment of a value |
| 11 | `0x6f21f0` | **BRANCH** | `` | `(ram, 0x6f21fc, 1)` | Unconditional jump to target address |
| 12 | `0x6f21f4` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x95, 4)` | Direct copy/assignment of a value |
| 13 | `0x6f21f8` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14 | `0x6f21fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 15 | `0x6f21fc` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x6f21fc` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x6f2208` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 18 | `0x6f2208` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6f2218` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000012, 8), (...` | Direct function call |
| 20 | `0x6f2218` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 21 | `0x6f2218` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x6f221c, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 49 | 105 | 56 |
| this_00 | (register, 0x4000, 8) | ? | — | 33 | 49 | 16 |
| groupId | (register, 0x4008, 4) | ? | — | 33 | 90 | 57 |
| groupId | (register, 0x4008, 4) | ? | — | 90 | 91 | 1 |
| groupId | (register, 0x4008, 4) | ? | — | 89 | 90 | 1 |
| animId | (register, 0x4010, 4) | ? | — | 33 | 94 | 61 |
| animId | (register, 0x4010, 4) | ? | — | 92 | 94 | 2 |
| animId | (register, 0x4010, 4) | ? | — | 93 | 94 | 1 |
| pPed | (register, 0x4008, 8) | ? | — | 103 | 103 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleStandUp * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| groupId | (register, 0x4008, 4) | 0x6f21fc | CALL@0x6f21fc |
| animId | (register, 0x4010, 4) | 0x6f21fc | CALL@0x6f21fc |

### SSA Def-Use Graph

Nodes: 9 | Edges: 19

## Decompiler AST

Nodes: 49 | Edges: 48

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f21c8 | — |
| block_1 | BlockNode | B1 | 0x6f21f4 | — |
| block_2 | BlockNode | B2 | 0x6f21e8 | — |
| block_3 | BlockNode | B3 | 0x6f21fc | — |
| stmt_0 | StmtNode | load | 0x6f21d8 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f21d8 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6f21dc | 2 |
| expr_5 | ExprNode | (unique, 0x10000052, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f21dc | 3 |
| expr_7 | ExprNode | (unique, 0x10000022, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f21dc | 4 |
| expr_9 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x10000022, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f21dc | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000003a, 8), (const, 0x20, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f21dc | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (unique, 0x10000052, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f21e4 | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x6f21e4 | 8 |
| expr_17 | ExprNode | None (ram, 0x6f21f4, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x6f21e8 | 9 |
| expr_19 | ExprNode | (register, 0x4008, 4) (const, 0x35, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6f21ec | 10 |
| expr_21 | ExprNode | (register, 0x4010, 4) (const, 0x135, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x6f21f0 | 11 |
| expr_23 | ExprNode | None (ram, 0x6f21fc, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f21f4 | 12 |
| expr_25 | ExprNode | (register, 0x4010, 4) (const, 0x95, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f21f8 | 13 |
| expr_27 | ExprNode | (register, 0x4008, 4) (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | call | 0x6f21fc | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (ram, 0x327a90, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_30 | StmtNode | assignment | 0x6f21fc | 15 |
| expr_31 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6f21fc | 16 |
| expr_33 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (register, 0x4010, 4) | — | — |
| stmt_34 | StmtNode | store | 0x6f2208 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6f2208 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_38 | StmtNode | call | 0x6f2218 | 19 |
| expr_39 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000012, 8), (reg... | — | — |
| stmt_40 | StmtNode | return | 0x6f2218 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6f2218 | 21 |
| expr_43 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x6f221c, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f21d8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x6f21d8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x6f21dc | (unique, 0x10000052, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000052, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x6f21dc | (unique, 0x10000022, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6f21dc | (unique, 0x1000003a, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (unique, 0x10000022, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6f21dc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000003a, 8), (const, 0x20, 8) | inferred |
| 6 | 0x6f21dc | (register, 0x4000, 8) = cast((unique, 0x10000052, 8)) | (register, 0x4000, 8) | (unique, 0x10000052, 8) | inferred |
| 7 | 0x6f21e4 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 8 | 0x6f21e4 | if ((unique, 0x31500, 1)) goto (ram, 0x6f21f4, 1) |  | (ram, 0x6f21f4, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x6f21e8 | (register, 0x4008, 4) = copy((const, 0x35, 4)) | (register, 0x4008, 4) | (const, 0x35, 4) | inferred |
| 10 | 0x6f21ec | (register, 0x4010, 4) = copy((const, 0x135, 4)) | (register, 0x4010, 4) | (const, 0x135, 4) | inferred |
| 11 | 0x6f21f0 | branch((ram, 0x6f21fc, 1)) |  | (ram, 0x6f21fc, 1) | inferred |
| 12 | 0x6f21f4 | (register, 0x4010, 4) = copy((const, 0x95, 4)) | (register, 0x4010, 4) | (const, 0x95, 4) | inferred |
| 13 | 0x6f21f8 | (register, 0x4008, 4) = copy((const, 0x0, 4)) | (register, 0x4008, 4) | (const, 0x0, 4) | inferred |
| 14 | 0x6f21fc | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (const, 0x40800000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 15 | 0x6f21fc | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 16 | 0x6f21fc | (register, 0x4010, 4) = phi((register, 0x4010, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (register, 0x4010, 4) | inferred |
| 17 | 0x6f2208 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 18 | 0x6f2208 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 19 | 0x6f2218 | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x10000012, 8), (register, 0x4000, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000012, 8),... | inferred |
| 20 | 0x6f2218 | return  |  | (const, 0x0, 8) | inferred |
| 21 | 0x6f2218 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x6f221c, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x6f221c, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x6f21c8\n0x6f21e4"]
    BB1["Block 1\n0x6f21f4\n0x6f21f8"]
    BB2["Block 2\n0x6f21e8\n0x6f21f0"]
    BB3["Block 3\n0x6f21fc\n0x6f2218"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f21c8 | 0x6f21e4 | 0 | 2 |
| 1 | 0x6f21f4 | 0x6f21f8 | 1 | 1 |
| 2 | 0x6f21e8 | 0x6f21f0 | 1 | 1 |
| 3 | 0x6f21fc | 0x6f2218 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x6f21c8\n0x6f21e7"]
    BB1["Block 1\n0x6f21e8\n0x6f21f3"]
    BB2["Block 2\n0x6f21f4\n0x6f21fb"]
    BB3["Block 3\n0x6f21fc\n0x6f221b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f21c8 | 0x6f21e7 | 8 |
| 1 | 0x6f21e8 | 0x6f21f3 | 3 |
| 2 | 0x6f21f4 | 0x6f21fb | 2 |
| 3 | 0x6f21fc | 0x6f221b | 8 |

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
| parameter | this | CTaskSimpleStandUp * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327a90, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StartAnim["StartAnim"]
    BlendAnimation_callee["BlendAnimation"]
    StartAnim -->|"call"| BlendAnimation_callee
    SetFinishCallback_callee["SetFinishCallback"]
    StartAnim -->|"call"| SetFinishCallback_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x6f21fc` | No | Yes | BlendAnimation |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x6f2218` | No | Yes | SetFinishCallback |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f798` | — | — | INDIRECTION | No | Yes |
| `0x8eda28` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleStandUp::StartAnim | CTaskSimpleStandUp | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleStandUp`

```mermaid
classDiagram
    class CTaskSimpleStandUp {
        CTaskSimple super_CTaskSimple
        bool8 m_sitOnStep
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CTaskSimpleStandUp()
        CTaskSimpleStandUp()
        virtual ~CTaskSimpleStandUp()
        virtual ~CTaskSimpleStandUp()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9349c8`
