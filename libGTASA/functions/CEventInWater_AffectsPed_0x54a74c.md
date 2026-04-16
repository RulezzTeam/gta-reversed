# Function: `AffectsPed`

> **Qualified Name:** `CEventInWater::AffectsPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54a74c` |
| **Signature** | `bool AffectsPed(CEventInWater * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventInWater` |
| **Class** | `CEventInWater` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x54a74c` .. `0x54a7b3` |

## Function Metadata

**Comment:**

Events.cpp:6453
DWARF DIE: 7bd3db
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool AffectsPed(CEventInWater * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54a74c
 * Qualified namespace: CEventInWater
 * Class / struct (namespace): CEventInWater
 * Signature: bool AffectsPed(CEventInWater * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetActiveTask @ 0x32cb00 | CTaskManager
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: IsAlive @ 0x326350 | CPed
 * TYPE: CEventInWater * | CEventInWater
 * TYPE: CPed * | CPed
 * TYPE: CTask * | CTask
 * TYPE: bool | bool
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:6453
   DWARF DIE: 7bd3db
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool AffectsPed(CEventInWater * this, CPed * pPed) */

bool __thiscall CEventInWater::AffectsPed(CEventInWater *this,CPed *pPed)

{
  bool bVar1;
  int iVar2;
  CTask *pCVar3;
  
                    /* Unresolved local var: CTask * pTask@[???] */
                    /* Begin: inline CTask * GetTaskActive(CPedIntelligence * this) */
  pCVar3 = CTaskManager::GetActiveTask(&pPed->m_pPedIntelligence->m_taskManager);
  bVar1 = CPed::IsPlayer(pPed);
  if (((pCVar3 != (CTask *)0x0) && (!bVar1)) &&
     (iVar2 = (*pCVar3->_vptr_CTask[5])(pCVar3), iVar2 == 0x10c)) {
    return false;
  }
  bVar1 = CPed::IsAlive(pPed);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54a75c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x54a75c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x54a760` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x54a764` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32cb00, 8), (unique, 0x23700, 8)` | Direct function call |
| 4 | `0x54a770` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 5 | `0x54a774` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x54a774` | **CBRANCH** | `` | `(ram, 0x54a7a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x54a778` | **CBRANCH** | `` | `(ram, 0x54a7a4, 1), (unique, 0x10000029, 1)` | Conditional branch based on boolean condition |
| 8 | `0x54a778` | **BOOL_NEGATE** | `(unique, 0x10000029, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 9 | `0x54a77c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003b, 8)` | Load value from memory address |
| 10 | `0x54a77c` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x54a784` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x54a784` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x54a788` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 14 | `0x54a78c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x10c, 4)` | Integer equality comparison (==) |
| 15 | `0x54a790` | **CBRANCH** | `` | `(ram, 0x54a7a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x54a7a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 17 | `0x54a7a0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 18 | `0x54a7b0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4008, 8)` | Direct function call |
| 19 | `0x54a7b0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 20 | `0x54a7b0` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| pPed | (register, 0x4008, 8) | ? | — | 34 | 217 | 183 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 30 | 219 | 189 |
| bVar1 | (register, 0x4000, 1) | ? | — | 34 | 215 | 181 |
| bVar1 | (register, 0x4000, 1) | ? | — | 93 | 161 | 68 |
| iVar2 | (register, 0x4000, 4) | ? | — | 49 | 55 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventInWater * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 13

## Decompiler AST

Nodes: 48 | Edges: 47

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54a74c | — |
| block_1 | BlockNode | B1 | 0x54a778 | — |
| block_2 | BlockNode | B2 | 0x54a77c | — |
| block_3 | BlockNode | B3 | 0x54a7a4 | — |
| block_4 | BlockNode | B4 | 0x54a794 | — |
| stmt_0 | StmtNode | load | 0x54a75c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x54a75c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x54a760 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | call | 0x54a764 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x32cb00, 8), (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | call | 0x54a770 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x54a774 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x54a774 | 6 |
| expr_13 | ExprNode | None (ram, 0x54a7a4, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x54a778 | 7 |
| expr_15 | ExprNode | None (ram, 0x54a7a4, 1), (unique, 0x10000029, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x54a778 | 8 |
| expr_17 | ExprNode | (unique, 0x10000029, 1) (register, 0x4000, 1) | — | — |
| stmt_18 | StmtNode | load | 0x54a77c | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000003b, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x54a77c | 10 |
| expr_21 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | load | 0x54a784 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x54a784 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | call | 0x54a788 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x54a78c | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x10c, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x54a790 | 15 |
| expr_31 | ExprNode | None (ram, 0x54a7a4, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | return | 0x54a7a0 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x54a7a0 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | call | 0x54a7b0 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (register, 0x4008, 8) | — | — |
| stmt_38 | StmtNode | return | 0x54a7b0 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x54a7b0 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54a75c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x54a75c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 2 | 0x54a760 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 3 | 0x54a764 | (register, 0x4000, 8) = (ram, 0x32cb00, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32cb00, 8), (unique, 0x23700, 8) | inferred |
| 4 | 0x54a770 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 5 | 0x54a774 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x54a774 | if ((unique, 0x31600, 1)) goto (ram, 0x54a7a4, 1) |  | (ram, 0x54a7a4, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x54a778 | if ((unique, 0x10000029, 1)) goto (ram, 0x54a7a4, 1) |  | (ram, 0x54a7a4, 1), (unique, 0x10000029, 1) | inferred |
| 8 | 0x54a778 | (unique, 0x10000029, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000029, 1) | (register, 0x4000, 1) | inferred |
| 9 | 0x54a77c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000003b, 8) | exact |
| 10 | 0x54a77c | (unique, 0x1000003b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x54a784 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x54a784 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 13 | 0x54a788 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 14 | 0x54a78c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x10c, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x10c, 4) | inferred |
| 15 | 0x54a790 | if ((register, 0x108, 1)) goto (ram, 0x54a7a4, 1) |  | (ram, 0x54a7a4, 1), (register, 0x108, 1) | inferred |
| 16 | 0x54a7a0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 17 | 0x54a7a0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 18 | 0x54a7b0 | (register, 0x4000, 1) = (ram, 0x326350, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (register, 0x4008, 8) | inferred |
| 19 | 0x54a7b0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 20 | 0x54a7b0 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x54a74c\n0x54a774"]
    BB1["Block 1\n0x54a778\n0x54a778"]
    BB2["Block 2\n0x54a77c\n0x54a790"]
    BB3["Block 3\n0x54a7a4\n0x54a7b0"]
    BB4["Block 4\n0x54a794\n0x54a7a0"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54a74c | 0x54a774 | 0 | 2 |
| 1 | 0x54a778 | 0x54a778 | 1 | 2 |
| 2 | 0x54a77c | 0x54a790 | 1 | 2 |
| 3 | 0x54a7a4 | 0x54a7b0 | 3 | 0 |
| 4 | 0x54a794 | 0x54a7a0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x54a74c\n0x54a777"]
    BB1["Block 1\n0x54a778\n0x54a77b"]
    BB2["Block 2\n0x54a77c\n0x54a793"]
    BB3["Block 3\n0x54a794\n0x54a7a3"]
    BB4["Block 4\n0x54a7a4\n0x54a7b3"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54a74c | 0x54a777 | 11 |
| 1 | 0x54a778 | 0x54a77b | 1 |
| 2 | 0x54a77c | 0x54a793 | 6 |
| 3 | 0x54a794 | 0x54a7a3 | 4 |
| 4 | 0x54a7a4 | 0x54a7b3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventInWater * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32cb00, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x326350, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AffectsPed["AffectsPed"]
    GetActiveTask_callee["GetActiveTask"]
    AffectsPed -->|"call"| GetActiveTask_callee
    IsPlayer_callee["IsPlayer"]
    AffectsPed -->|"call"| IsPlayer_callee
    None_callee[""]
    AffectsPed --->|"indirect"| None_callee
    IsAlive_callee["IsAlive"]
    AffectsPed -->|"call"| IsAlive_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetActiveTask` | `CTaskManager` | `0x32cb00` | `0x54a764` | No | Yes | GetActiveTask |
| `IsPlayer` | `CPed` | `0x328750` | `0x54a770` | No | Yes | IsPlayer |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x54a788` | Yes | No |  |
| `IsAlive` | `CPed` | `0x326350` | `0x54a7b0` | No | Yes | IsAlive |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874798` | — | — | INDIRECTION | No | Yes |
| `0x8c0340` | — | — | DATA | No | Yes |
| `0x92e128` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventInWater::AffectsPed | CEventInWater | WRITE | Yes | Yes |

## Class Context: `CEventInWater`

```mermaid
classDiagram
    class CEventInWater {
        CEvent super_CEvent
        float m_fBuoyancyFraction
        CEventInWater()
        CEventInWater()
        virtual ~CEventInWater()
        virtual AffectsPed()
        virtual TakesPriorityOver()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92e0e8`
