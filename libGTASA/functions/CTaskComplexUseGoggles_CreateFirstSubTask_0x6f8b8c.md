# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexUseGoggles::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f8b8c` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexUseGoggles * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexUseGoggles` |
| **Class** | `CTaskComplexUseGoggles` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x6f8b8c` .. `0x6f8c07` |

## Function Metadata

**Comment:**

TaskBasic.cpp:6187
DWARF DIE: ee456b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexUseGoggles * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f8b8c
 * Qualified namespace: CTaskComplexUseGoggles
 * Class / struct (namespace): CTaskComplexUseGoggles
 * Signature: CTask * CreateFirstSubTask(CTaskComplexUseGoggles * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleRunAnim @ 0x321140 | CTaskSimpleRunAnim
 * TYPE: CPed * | CPed
 * TYPE: CTaskSimpleRunAnim * | CTaskSimpleRunAnim
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: CTaskComplexUseGoggles * | CTaskComplexUseGoggles
 * TYPE: RpClump * | RpClump
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskSimpleRunAnim": ignoring overlapping field "m_animGroup" */
/* TaskBasic.cpp:6187
   DWARF DIE: ee456b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexUseGoggles * this, CPed * pPed)
    */

CTask * __thiscall
CTaskComplexUseGoggles::CreateFirstSubTask(CTaskComplexUseGoggles *this,CPed *pPed)

{
  CTaskSimpleRunAnim *this_00;
  int iTaskType;
  char *pTaskName;
  RpClump *pRVar1;
  
                    /* Unresolved local var: CTask * pReturnTask@[???] */
  pPed->m_pPlayerData->m_bDontAllowWeaponChange = true;
  pRVar1 = pPed->m_pGogglesClump;
  this_00 = CTask::operator_new(0x30);
  if (pRVar1 == (RpClump *)0x0) {
    pTaskName = "GogglesOn";
    iTaskType = 0x645;
  }
  else {
    pTaskName = "GogglesOff";
    iTaskType = 0x646;
  }
  CTaskSimpleRunAnim::CTaskSimpleRunAnim
            (this_00,ANIM_ATTACK_GOGGLES,ANIM_WEAPON_ATTACK,4.0,iTaskType,pTaskName,false);
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f8b98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6f8b98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f8ba4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 3 | `0x6f8ba4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xa1, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6f8ba8` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x6f8ba8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x660, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6f8bac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 7 | `0x6f8bb4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 8 | `0x6f8bb4` | **CBRANCH** | `` | `(ram, 0x6f8bd4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x6f8bbc` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x85f19e, 8)` | Direct copy/assignment of a value |
| 10 | `0x6f8bcc` | **COPY** | `(register, 0x4018, 4)` | `(const, 0x646, 4)` | Direct copy/assignment of a value |
| 11 | `0x6f8bd0` | **BRANCH** | `` | `(ram, 0x6f8bec, 1)` | Unconditional jump to target address |
| 12 | `0x6f8bd8` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x85f194, 8)` | Direct copy/assignment of a value |
| 13 | `0x6f8be8` | **COPY** | `(register, 0x4018, 4)` | `(const, 0x645, 4)` | Direct copy/assignment of a value |
| 14 | `0x6f8bec` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x6f8bec` | **MULTIEQUAL** | `(register, 0x4018, 4)` | `(register, 0x4018, 4), (register, 0x4018, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x6f8bf4` | **CALL** | `` | `(ram, 0x321140, 8), (register, 0x4000, 8), (const, 0x20, 4), (const, ...` | Direct function call |
| 17 | `0x6f8bfc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 18 | `0x6f8c04` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000002a, 8)` | Return from current function |
| 19 | `0x6f8c04` | **CAST** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CALL | Direct function call |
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
| pPed | (register, 0x4008, 8) | ? | — | 173 | 175 | 2 |
| this_00 | (register, 0x4000, 8) | ? | — | 31 | 65 | 34 |
| pTaskName | (unique, 0x23700, 8) | ? | — | 39 | 131 | 92 |
| pTaskName | (unique, 0x23700, 8) | ? | — | 79 | 131 | 52 |
| pTaskName | (register, 0x4020, 8) | ? | — | 58 | 131 | 73 |
| iTaskType | (register, 0x4018, 4) | ? | — | 58 | 164 | 106 |
| iTaskType | (register, 0x4018, 4) | ? | — | 162 | 164 | 2 |
| iTaskType | (register, 0x4018, 4) | ? | — | 163 | 164 | 1 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| pRVar1 | (register, 0x40a0, 8) | ? | — | 29 | 33 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexUseGoggles * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pTaskName | (register, 0x4020, 8) | 0x6f8bec | CALL@0x6f8bf4 |
| iTaskType | (register, 0x4018, 4) | 0x6f8bec | CALL@0x6f8bf4 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 19

## Decompiler AST

Nodes: 45 | Edges: 44

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f8b8c | — |
| block_1 | BlockNode | B1 | 0x6f8bd4 | — |
| block_2 | BlockNode | B2 | 0x6f8bb8 | — |
| block_3 | BlockNode | B3 | 0x6f8bec | — |
| stmt_0 | StmtNode | load | 0x6f8b98 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f8b98 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x540, 8) | — | — |
| stmt_4 | StmtNode | store | 0x6f8ba4 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f8ba4 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0xa1, 8) | — | — |
| stmt_8 | StmtNode | load | 0x6f8ba8 | 4 |
| expr_9 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f8ba8 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x660, 8) | — | — |
| stmt_12 | StmtNode | call | 0x6f8bac | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f8bb4 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x6f8bb4 | 8 |
| expr_17 | ExprNode | None (ram, 0x6f8bd4, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x6f8bbc | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (const, 0x85f19e, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6f8bcc | 10 |
| expr_21 | ExprNode | (register, 0x4018, 4) (const, 0x646, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x6f8bd0 | 11 |
| expr_23 | ExprNode | None (ram, 0x6f8bec, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f8bd8 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (const, 0x85f194, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f8be8 | 13 |
| expr_27 | ExprNode | (register, 0x4018, 4) (const, 0x645, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6f8bec | 14 |
| expr_29 | ExprNode | (register, 0x4020, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6f8bec | 15 |
| expr_31 | ExprNode | (register, 0x4018, 4) (register, 0x4018, 4), (register, 0x4018, 4) | — | — |
| stmt_32 | StmtNode | call | 0x6f8bf4 | 16 |
| expr_33 | ExprNode | None (ram, 0x321140, 8), (register, 0x4000, 8), (const, 0x20, 4), (const, 0xe... | — | — |
| stmt_34 | StmtNode | assignment | 0x6f8bfc | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | return | 0x6f8c04 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (unique, 0x1000002a, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6f8c04 | 19 |
| expr_39 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f8b98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6f8b98 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x540, 8) | inferred |
| 2 | 0x6f8ba4 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 3 | 0x6f8ba4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0xa1, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0xa1, 8) | inferred |
| 4 | 0x6f8ba8 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x6f8ba8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x660, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x660, 8) | inferred |
| 6 | 0x6f8bac | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 7 | 0x6f8bb4 | (unique, 0x31600, 1) = int_equal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6f8bb4 | if ((unique, 0x31600, 1)) goto (ram, 0x6f8bd4, 1) |  | (ram, 0x6f8bd4, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x6f8bbc | (unique, 0x23700, 8) = copy((const, 0x85f19e, 8)) | (unique, 0x23700, 8) | (const, 0x85f19e, 8) | inferred |
| 10 | 0x6f8bcc | (register, 0x4018, 4) = copy((const, 0x646, 4)) | (register, 0x4018, 4) | (const, 0x646, 4) | inferred |
| 11 | 0x6f8bd0 | branch((ram, 0x6f8bec, 1)) |  | (ram, 0x6f8bec, 1) | inferred |
| 12 | 0x6f8bd8 | (unique, 0x23700, 8) = copy((const, 0x85f194, 8)) | (unique, 0x23700, 8) | (const, 0x85f194, 8) | inferred |
| 13 | 0x6f8be8 | (register, 0x4018, 4) = copy((const, 0x645, 4)) | (register, 0x4018, 4) | (const, 0x645, 4) | inferred |
| 14 | 0x6f8bec | (register, 0x4020, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4020, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 15 | 0x6f8bec | (register, 0x4018, 4) = phi((register, 0x4018, 4), (register, 0x4018, 4)) | (register, 0x4018, 4) | (register, 0x4018, 4), (register, 0x4018, 4) | inferred |
| 16 | 0x6f8bf4 | (ram, 0x321140, 8)((register, 0x4000, 8), (const, 0x20, 4), (const, 0xe0, 4), (const, 0x40800000, 4), (register, 0x4018, 4), (register, 0x4020, 8), (const, 0x0, 1)) |  | (ram, 0x321140, 8), (register, 0x4000, 8), (const, 0x20, 4), (const... | inferred |
| 17 | 0x6f8bfc | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 18 | 0x6f8c04 | return (unique, 0x1000002a, 8) |  | (const, 0x0, 8), (unique, 0x1000002a, 8) | inferred |
| 19 | 0x6f8c04 | (unique, 0x1000002a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000002a, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x6f8b8c\n0x6f8bb4"]
    BB1["Block 1\n0x6f8bd4\n0x6f8be8"]
    BB2["Block 2\n0x6f8bb8\n0x6f8bd0"]
    BB3["Block 3\n0x6f8bec\n0x6f8c04"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f8b8c | 0x6f8bb4 | 0 | 2 |
| 1 | 0x6f8bd4 | 0x6f8be8 | 1 | 1 |
| 2 | 0x6f8bb8 | 0x6f8bd0 | 1 | 1 |
| 3 | 0x6f8bec | 0x6f8c04 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x6f8b8c\n0x6f8bb7"]
    BB1["Block 1\n0x6f8bb8\n0x6f8bd3"]
    BB2["Block 2\n0x6f8bd4\n0x6f8beb"]
    BB3["Block 3\n0x6f8bec\n0x6f8c07"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f8b8c | 0x6f8bb7 | 11 |
| 1 | 0x6f8bb8 | 0x6f8bd3 | 7 |
| 2 | 0x6f8bd4 | 0x6f8beb | 6 |
| 3 | 0x6f8bec | 0x6f8c07 | 7 |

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
| parameter | this | CTaskComplexUseGoggles * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x321140, 8) |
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
| `operator_new` | `CTask` | `0x32c460` | `0x6f8bac` | No | Yes | operator_new |
| `CTaskSimpleRunAnim` | `CTaskSimpleRunAnim` | `0x321140` | `0x6f8bf4` | No | Yes | CTaskSimpleRunAnim |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87fed0` | — | — | INDIRECTION | No | Yes |
| `0x8ef650` | — | — | DATA | No | Yes |
| `0x935898` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexUseGoggles::CreateFirstSubTask | CTaskComplexUseGoggles | WRITE | Yes | Yes |

## Class Context: `CTaskComplexUseGoggles`

```mermaid
classDiagram
    class CTaskComplexUseGoggles {
        CTaskComplex super_CTaskComplex
        CTaskComplexUseGoggles()
        CTaskComplexUseGoggles()
        virtual ~CTaskComplexUseGoggles()
        virtual ~CTaskComplexUseGoggles()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935830`
