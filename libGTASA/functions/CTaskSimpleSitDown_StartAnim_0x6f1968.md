# Function: `StartAnim`

> **Qualified Name:** `CTaskSimpleSitDown::StartAnim`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f1968` |
| **Signature** | `void StartAnim(CTaskSimpleSitDown * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleSitDown` |
| **Class** | `CTaskSimpleSitDown` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x6f1968` .. `0x6f19bb` |

## Function Metadata

**Comment:**

TaskBasic.cpp:1393
DWARF DIE: ed6ba8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void StartAnim(CTaskSimpleSitDown * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f1968
 * Qualified namespace: CTaskSimpleSitDown
 * Class / struct (namespace): CTaskSimpleSitDown
 * Signature: void StartAnim(CTaskSimpleSitDown * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * TYPE: CPed * | CPed
 * TYPE: CTaskSimpleSitDown * | CTaskSimpleSitDown
 * TYPE: AnimationId | AnimationId
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: AssocGroupId | AssocGroupId
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:1393
   DWARF DIE: ed6ba8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void StartAnim(CTaskSimpleSitDown * this, CPed * pPed) */

void __thiscall CTaskSimpleSitDown::StartAnim(CTaskSimpleSitDown *this,CPed *pPed)

{
  CAnimBlendAssociation *this_00;
  AssocGroupId groupId;
  AnimationId animId;
  
  if (this->m_sitOnStep == '\0') {
    animId = ANIM_STD_SEAT_DOWN;
    groupId = ANIM_STD_PED;
  }
  else {
    groupId = ANIM_ATTR_PED;
    animId = ANIM_ATTR_SEATSTEP_DOWN;
  }
  this_00 = CAnimManager::BlendAnimation
                      ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,groupId,animId,
                       4.0);
  this->m_pAnim = this_00;
  CAnimBlendAssociation::SetFinishCallback(this_00,FinishAnimSitDownCB,this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f1978` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x6f1978` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f197c` | **LOAD** | `(unique, 0x10000052, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x6f197c` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6f197c` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(unique, 0x10000022, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6f197c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000003a, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6f197c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000052, 8)` | Type cast without changing bit representation |
| 7 | `0x6f1984` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 8 | `0x6f1984` | **CBRANCH** | `` | `(ram, 0x6f1994, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x6f1988` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x35, 4)` | Direct copy/assignment of a value |
| 10 | `0x6f198c` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x134, 4)` | Direct copy/assignment of a value |
| 11 | `0x6f1990` | **BRANCH** | `` | `(ram, 0x6f199c, 1)` | Unconditional jump to target address |
| 12 | `0x6f1994` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x94, 4)` | Direct copy/assignment of a value |
| 13 | `0x6f1998` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14 | `0x6f199c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 15 | `0x6f199c` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x6f199c` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x6f19a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 18 | `0x6f19a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6f19b8` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000012, 8), (...` | Direct function call |
| 20 | `0x6f19b8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 21 | `0x6f19b8` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x6f19bc, 8)` | Pointer subtraction or struct field offset access |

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
| pPed | (register, 0x4008, 8) | ? | — | 103 | 103 | 0 |
| this | (register, 0x4000, 8) | ? | — | 49 | 105 | 56 |
| animId | (register, 0x4010, 4) | ? | — | 33 | 94 | 61 |
| animId | (register, 0x4010, 4) | ? | — | 92 | 94 | 2 |
| animId | (register, 0x4010, 4) | ? | — | 93 | 94 | 1 |
| this_00 | (register, 0x4000, 8) | ? | — | 33 | 49 | 16 |
| groupId | (register, 0x4008, 4) | ? | — | 33 | 90 | 57 |
| groupId | (register, 0x4008, 4) | ? | — | 90 | 91 | 1 |
| groupId | (register, 0x4008, 4) | ? | — | 89 | 90 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleSitDown * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| animId | (register, 0x4010, 4) | 0x6f199c | CALL@0x6f199c |
| groupId | (register, 0x4008, 4) | 0x6f199c | CALL@0x6f199c |

### SSA Def-Use Graph

Nodes: 9 | Edges: 19

## Decompiler AST

Nodes: 49 | Edges: 48

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f1968 | — |
| block_1 | BlockNode | B1 | 0x6f1994 | — |
| block_2 | BlockNode | B2 | 0x6f1988 | — |
| block_3 | BlockNode | B3 | 0x6f199c | — |
| stmt_0 | StmtNode | load | 0x6f1978 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f1978 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6f197c | 2 |
| expr_5 | ExprNode | (unique, 0x10000052, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f197c | 3 |
| expr_7 | ExprNode | (unique, 0x10000022, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f197c | 4 |
| expr_9 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x10000022, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f197c | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000003a, 8), (const, 0x20, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f197c | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (unique, 0x10000052, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f1984 | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x6f1984 | 8 |
| expr_17 | ExprNode | None (ram, 0x6f1994, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x6f1988 | 9 |
| expr_19 | ExprNode | (register, 0x4008, 4) (const, 0x35, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6f198c | 10 |
| expr_21 | ExprNode | (register, 0x4010, 4) (const, 0x134, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x6f1990 | 11 |
| expr_23 | ExprNode | None (ram, 0x6f199c, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f1994 | 12 |
| expr_25 | ExprNode | (register, 0x4010, 4) (const, 0x94, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f1998 | 13 |
| expr_27 | ExprNode | (register, 0x4008, 4) (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | call | 0x6f199c | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (ram, 0x327a90, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_30 | StmtNode | assignment | 0x6f199c | 15 |
| expr_31 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6f199c | 16 |
| expr_33 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (register, 0x4010, 4) | — | — |
| stmt_34 | StmtNode | store | 0x6f19a8 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6f19a8 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_38 | StmtNode | call | 0x6f19b8 | 19 |
| expr_39 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000012, 8), (reg... | — | — |
| stmt_40 | StmtNode | return | 0x6f19b8 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6f19b8 | 21 |
| expr_43 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x6f19bc, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f1978 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x6f1978 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x6f197c | (unique, 0x10000052, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000052, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x6f197c | (unique, 0x10000022, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6f197c | (unique, 0x1000003a, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (unique, 0x10000022, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6f197c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000003a, 8), (const, 0x20, 8) | inferred |
| 6 | 0x6f197c | (register, 0x4000, 8) = cast((unique, 0x10000052, 8)) | (register, 0x4000, 8) | (unique, 0x10000052, 8) | inferred |
| 7 | 0x6f1984 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 8 | 0x6f1984 | if ((unique, 0x31500, 1)) goto (ram, 0x6f1994, 1) |  | (ram, 0x6f1994, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x6f1988 | (register, 0x4008, 4) = copy((const, 0x35, 4)) | (register, 0x4008, 4) | (const, 0x35, 4) | inferred |
| 10 | 0x6f198c | (register, 0x4010, 4) = copy((const, 0x134, 4)) | (register, 0x4010, 4) | (const, 0x134, 4) | inferred |
| 11 | 0x6f1990 | branch((ram, 0x6f199c, 1)) |  | (ram, 0x6f199c, 1) | inferred |
| 12 | 0x6f1994 | (register, 0x4010, 4) = copy((const, 0x94, 4)) | (register, 0x4010, 4) | (const, 0x94, 4) | inferred |
| 13 | 0x6f1998 | (register, 0x4008, 4) = copy((const, 0x0, 4)) | (register, 0x4008, 4) | (const, 0x0, 4) | inferred |
| 14 | 0x6f199c | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (const, 0x40800000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 15 | 0x6f199c | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 16 | 0x6f199c | (register, 0x4010, 4) = phi((register, 0x4010, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (register, 0x4010, 4) | inferred |
| 17 | 0x6f19a8 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 18 | 0x6f19a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 19 | 0x6f19b8 | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x10000012, 8), (register, 0x4000, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000012, 8),... | inferred |
| 20 | 0x6f19b8 | return  |  | (const, 0x0, 8) | inferred |
| 21 | 0x6f19b8 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x6f19bc, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x6f19bc, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x6f1968\n0x6f1984"]
    BB1["Block 1\n0x6f1994\n0x6f1998"]
    BB2["Block 2\n0x6f1988\n0x6f1990"]
    BB3["Block 3\n0x6f199c\n0x6f19b8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f1968 | 0x6f1984 | 0 | 2 |
| 1 | 0x6f1994 | 0x6f1998 | 1 | 1 |
| 2 | 0x6f1988 | 0x6f1990 | 1 | 1 |
| 3 | 0x6f199c | 0x6f19b8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x6f1968\n0x6f1987"]
    BB1["Block 1\n0x6f1988\n0x6f1993"]
    BB2["Block 2\n0x6f1994\n0x6f199b"]
    BB3["Block 3\n0x6f199c\n0x6f19bb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f1968 | 0x6f1987 | 8 |
| 1 | 0x6f1988 | 0x6f1993 | 3 |
| 2 | 0x6f1994 | 0x6f199b | 2 |
| 3 | 0x6f199c | 0x6f19bb | 8 |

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
| parameter | this | CTaskSimpleSitDown * |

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
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x6f199c` | No | Yes | BlendAnimation |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x6f19b8` | No | Yes | SetFinishCallback |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f728` | — | — | INDIRECTION | No | Yes |
| `0x8ed860` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleSitDown::StartAnim | CTaskSimpleSitDown | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleSitDown`

```mermaid
classDiagram
    class CTaskSimpleSitDown {
        CTaskSimple super_CTaskSimple
        bool8 m_sitOnStep
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CTaskSimpleSitDown()
        CTaskSimpleSitDown()
        virtual ~CTaskSimpleSitDown()
        virtual ~CTaskSimpleSitDown()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9348f8`
