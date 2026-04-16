# Function: `GetTaskUseGun`

> **Qualified Name:** `CPedIntelligence::GetTaskUseGun`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6bcb80` |
| **Signature** | `CTaskSimpleUseGun * GetTaskUseGun(CPedIntelligence * this)` |
| **Return Type** | `CTaskSimpleUseGun *` |
| **Namespace** | `CPedIntelligence` |
| **Class** | `CPedIntelligence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x6bcb80` .. `0x6bcbdf` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:4288
DWARF DIE: de6299
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTaskSimpleUseGun * GetTaskUseGun(CPedIntelligence * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6bcb80
 * Qualified namespace: CPedIntelligence
 * Class / struct (namespace): CPedIntelligence
 * Signature: CTaskSimpleUseGun * GetTaskUseGun(CPedIntelligence * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetTaskSecondary @ 0x31d590 | CTaskManager
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: int | int
 * TYPE: CTask * | CTask
 * TYPE: CTaskSimpleUseGun * | CTaskSimpleUseGun
 * TYPE: CTaskManager * | CTaskManager
 * TYPE: CPedIntelligence * | CPedIntelligence
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedIntelligence.cpp:4288
   DWARF DIE: de6299
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTaskSimpleUseGun * GetTaskUseGun(CPedIntelligence * this) */

CTaskSimpleUseGun * __thiscall CPedIntelligence::GetTaskUseGun(CPedIntelligence *this)

{
  CTaskManager *this_00;
  int iVar1;
  CTask *pCVar2;
  CTaskSimpleUseGun *pCVar3;
  
  this_00 = &this->m_taskManager;
  pCVar2 = CTaskManager::GetTaskSecondary(this_00,0);
  pCVar3 = (CTaskSimpleUseGun *)0x0;
  if (pCVar2 != (CTask *)0x0) {
    pCVar2 = CTaskManager::GetTaskSecondary(this_00,0);
    iVar1 = (*pCVar2->_vptr_CTask[5])();
    if (iVar1 == 0x3f9) {
      pCVar3 = (CTaskSimpleUseGun *)CTaskManager::GetTaskSecondary(this_00,0);
    }
    else {
      pCVar3 = (CTaskSimpleUseGun *)0x0;
    }
  }
  return pCVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6bcb8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6bcb98` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 2 | `0x6bcb9c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x6bcb9c` | **CBRANCH** | `` | `(ram, 0x6bcbd4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6bcb9c` | **COPY** | `(unique, 0x10000029, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x6bcba8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 6 | `0x6bcbac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000039, 8)` | Load value from memory address |
| 7 | `0x6bcbac` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6bcbb0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x6bcbb0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x6bcbb4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 11 | `0x6bcbb8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3f9, 4)` | Integer equality comparison (==) |
| 12 | `0x6bcbbc` | **CBRANCH** | `` | `(ram, 0x6bcbd0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x6bcbc8` | **CALL** | `(unique, 0x10000049, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 14 | `0x6bcbc8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000049, 8)` | Type cast without changing bit representation |
| 15 | `0x6bcbcc` | **BRANCH** | `` | `(ram, 0x6bcbd4, 1)` | Unconditional jump to target address |
| 16 | `0x6bcbd0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 17 | `0x6bcbd4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000029, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x6bcbdc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 41 | 47 | 6 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 27 | 28 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 34 | 178 | 144 |
| pCVar3 | (unique, 0x10000029, 8) | ? | — | 139 | 176 | 37 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 70 | 139 | 69 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 139 | 180 | 41 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 71 | 139 | 68 |
| this_00 | (unique, 0x23700, 8) | ? | — | 27 | 177 | 150 |
| this | (register, 0x4000, 8) | ? | — | 177 | 177 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedIntelligence * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar2 | CTask * | (register, 0x4000, 8) |
| pCVar2 | CTask * | (register, 0x4000, 8) |
| pCVar3 | CTaskSimpleUseGun * | (register, 0x4000, 8) |
| pCVar3 | CTaskSimpleUseGun * | (register, 0x4000, 8) |
| pCVar3 | CTaskSimpleUseGun * | (register, 0x4000, 8) |
| this | CPedIntelligence * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar3 | (register, 0x4000, 8) | 0x6bcbd4 | RETURN@0x6bcbdc |

### SSA Def-Use Graph

Nodes: 9 | Edges: 19

## Decompiler AST

Nodes: 44 | Edges: 43

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6bcb80 | — |
| block_1 | BlockNode | B1 | 0x6bcba0 | — |
| block_2 | BlockNode | B2 | 0x6bcbd0 | — |
| block_3 | BlockNode | B3 | 0x6bcbc0 | — |
| block_4 | BlockNode | B4 | 0x6bcbd4 | — |
| stmt_0 | StmtNode | assignment | 0x6bcb8c | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_2 | StmtNode | call | 0x6bcb98 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6bcb9c | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x6bcb9c | 3 |
| expr_7 | ExprNode | None (ram, 0x6bcbd4, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x6bcb9c | 4 |
| expr_9 | ExprNode | (unique, 0x10000029, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | call | 0x6bcba8 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | load | 0x6bcbac | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000039, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6bcbac | 7 |
| expr_15 | ExprNode | (unique, 0x10000039, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x6bcbb0 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6bcbb0 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | call | 0x6bcbb4 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6bcbb8 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x3f9, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x6bcbbc | 12 |
| expr_25 | ExprNode | None (ram, 0x6bcbd0, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | call | 0x6bcbc8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000049, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0... | — | — |
| stmt_28 | StmtNode | assignment | 0x6bcbc8 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (unique, 0x10000049, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x6bcbcc | 15 |
| expr_31 | ExprNode | None (ram, 0x6bcbd4, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x6bcbd0 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6bcbd4 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (unique, 0x10000029, 8), (register, 0x4000, 8), (regist... | — | — |
| stmt_36 | StmtNode | return | 0x6bcbdc | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6bcb8c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 1 | 0x6bcb98 | (register, 0x4000, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 2 | 0x6bcb9c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6bcb9c | if ((unique, 0x31600, 1)) goto (ram, 0x6bcbd4, 1) |  | (ram, 0x6bcbd4, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x6bcb9c | (unique, 0x10000029, 8) = copy((const, 0x0, 8)) | (unique, 0x10000029, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x6bcba8 | (register, 0x4000, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 6 | 0x6bcbac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000039, 8) | exact |
| 7 | 0x6bcbac | (unique, 0x10000039, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000039, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6bcbb0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x6bcbb0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 10 | 0x6bcbb4 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 11 | 0x6bcbb8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x3f9, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3f9, 4) | inferred |
| 12 | 0x6bcbbc | if ((register, 0x108, 1)) goto (ram, 0x6bcbd0, 1) |  | (ram, 0x6bcbd0, 1), (register, 0x108, 1) | inferred |
| 13 | 0x6bcbc8 | (unique, 0x10000049, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000049, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 14 | 0x6bcbc8 | (register, 0x4000, 8) = cast((unique, 0x10000049, 8)) | (register, 0x4000, 8) | (unique, 0x10000049, 8) | inferred |
| 15 | 0x6bcbcc | branch((ram, 0x6bcbd4, 1)) |  | (ram, 0x6bcbd4, 1) | inferred |
| 16 | 0x6bcbd0 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 17 | 0x6bcbd4 | (register, 0x4000, 8) = phi((unique, 0x10000029, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x10000029, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x6bcbdc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6bcb80\n0x6bcb9c"]
    BB1["Block 1\n0x6bcba0\n0x6bcbbc"]
    BB2["Block 2\n0x6bcbd0\n0x6bcbd0"]
    BB3["Block 3\n0x6bcbc0\n0x6bcbcc"]
    BB4["Block 4\n0x6bcbd4\n0x6bcbdc"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6bcb80 | 0x6bcb9c | 0 | 2 |
| 1 | 0x6bcba0 | 0x6bcbbc | 1 | 2 |
| 2 | 0x6bcbd0 | 0x6bcbd0 | 1 | 1 |
| 3 | 0x6bcbc0 | 0x6bcbcc | 1 | 1 |
| 4 | 0x6bcbd4 | 0x6bcbdc | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6bcb80\n0x6bcb9f"]
    BB1["Block 1\n0x6bcba0\n0x6bcbbf"]
    BB2["Block 2\n0x6bcbc0\n0x6bcbcf"]
    BB3["Block 3\n0x6bcbd0\n0x6bcbd3"]
    BB4["Block 4\n0x6bcbd4\n0x6bcbdf"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6bcb80 | 0x6bcb9f | 8 |
| 1 | 0x6bcba0 | 0x6bcbbf | 8 |
| 2 | 0x6bcbc0 | 0x6bcbcf | 4 |
| 3 | 0x6bcbd0 | 0x6bcbd3 | 1 |
| 4 | 0x6bcbd4 | 0x6bcbdf | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedIntelligence * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31d590, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetTaskUseGun["GetTaskUseGun"]
    GetTaskUseGun_caller["GetTaskUseGun"]
    GetTaskUseGun_caller --> GetTaskUseGun
    GetTaskSecondary_callee["GetTaskSecondary"]
    GetTaskUseGun -->|"call"| GetTaskSecondary_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    GetTaskUseGun -->|"call"| GetTaskSecondary_callee
    None_callee[""]
    GetTaskUseGun --->|"indirect"| None_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    GetTaskUseGun -->|"call"| GetTaskSecondary_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetTaskUseGun` | `CPedIntelligence` | `0x322720` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x6bcb98` | No | Yes | GetTaskSecondary |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x6bcba8` | No | Yes | GetTaskSecondary |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6bcbb4` | Yes | No |  |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x6bcbc8` | No | Yes | GetTaskSecondary |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942440` | — | — | DATA | No | Yes |
| `0x32272c` | CPedIntelligence::GetTaskUseGun | CPedIntelligence | COMPUTED_CALL | Yes | Yes |
| `0x87db70` | — | — | INDIRECTION | No | Yes |
| `0x8e65d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPedIntelligence::GetTaskUseGun | CPedIntelligence | WRITE | Yes | Yes |

## Class Context: `CPedIntelligence`

```mermaid
classDiagram
    class CPedIntelligence {
        CPed * m_pPed
        CTaskManager m_taskManager
        CEventHandler m_eventHandler
        CEventGroup m_eventGroup
        int m_iDecisionMakerType
        GetUsingParachute()
        TestForStealthKill()
        GetEffectInUse()
        IsInSeeingRange()
        SetSeeingRange()
    }
    note "No inheritance relations found"
```

