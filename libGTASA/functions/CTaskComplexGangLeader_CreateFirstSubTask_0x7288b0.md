# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexGangLeader::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7288b0` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexGangLeader * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexGangLeader` |
| **Class** | `CTaskComplexGangLeader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x7288b0` .. `0x7288bb` |

## Function Metadata

**Comment:**

TaskGangs.cpp:169
DWARF DIE: f8e3a0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexGangLeader * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7288b0
 * Qualified namespace: CTaskComplexGangLeader
 * Class / struct (namespace): CTaskComplexGangLeader
 * Signature: CTask * CreateFirstSubTask(CTaskComplexGangLeader * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexGangLeader * | CTaskComplexGangLeader
 * TYPE: uint | uint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGangs.cpp:169
   DWARF DIE: f8e3a0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexGangLeader * this, CPed * pPed)
    */

CTask * __thiscall
CTaskComplexGangLeader::CreateFirstSubTask(CTaskComplexGangLeader *this,CPed *pPed)

{
  uint uVar1;
  
                    /* WARNING: Could not recover jumptable at 0x007288b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[10])();
  return (CTask *)(ulong)uVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7288b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000019, 8)` | Load value from memory address |
| 1 | `0x7288b0` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7288b0` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(unique, 0x10000009, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7288b0` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(unique, 0x10000011, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7288b4` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x7288b4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x7288b8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4010, 8)` | Indirect (virtual/computed) function call |
| 7 | `0x7288b8` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 8)` | Return from current function |
| 8 | `0x7288b8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 9 | `0x7288b8` | **INT_ZEXT** | `(unique, 0x10000029, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 10 | `0x7288b8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000029, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | 18 | 18 | 0 |
| uVar1 | (register, 0x4000, 4) | ? | — | 5 | 13 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexGangLeader * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexGangLeader * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7288b0 | — |
| stmt_0 | StmtNode | load | 0x7288b0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000019, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7288b0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7288b0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000011, 8) (unique, 0x10000009, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7288b0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000019, 8) (unique, 0x10000011, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x7288b4 | 4 |
| expr_9 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7288b4 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | call | 0x7288b8 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (register, 0x4010, 8) | — | — |
| stmt_14 | StmtNode | return | 0x7288b8 | 7 |
| expr_15 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7288b8 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7288b8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000029, 8) (register, 0x4000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7288b8 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (unique, 0x10000029, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7288b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000019, 8) | exact |
| 1 | 0x7288b0 | (unique, 0x10000009, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000009, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7288b0 | (unique, 0x10000011, 8) = ptrsub((unique, 0x10000009, 8), (const, 0x0, 8)) | (unique, 0x10000011, 8) | (unique, 0x10000009, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7288b0 | (unique, 0x10000019, 8) = ptrsub((unique, 0x10000011, 8), (const, 0x0, 8)) | (unique, 0x10000019, 8) | (unique, 0x10000011, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7288b4 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x7288b4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 6 | 0x7288b8 | (register, 0x4000, 4) = (register, 0x4010, 8)() | (register, 0x4000, 4) | (register, 0x4010, 8) | inferred |
| 7 | 0x7288b8 | return (register, 0x4000, 8) |  | (const, 0x1, 4), (register, 0x4000, 8) | inferred |
| 8 | 0x7288b8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 9 | 0x7288b8 | (unique, 0x10000029, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000029, 8) | (register, 0x4000, 4) | inferred |
| 10 | 0x7288b8 | (register, 0x4000, 8) = cast((unique, 0x10000029, 8)) | (register, 0x4000, 8) | (unique, 0x10000029, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7288b0\n0x7288b8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7288b0 | 0x7288b8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7288b0\n0x7288bb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7288b0 | 0x7288bb | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexGangLeader * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4010, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    None_callee[""]
    CreateFirstSubTask --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x7288b8` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882320` | — | — | INDIRECTION | No | Yes |
| `0x8f88b8` | — | — | DATA | No | Yes |
| `0x9387d8` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexGangLeader`

```mermaid
classDiagram
    class CTaskComplexGangLeader {
        CTaskComplex super_CTaskComplex
        CPedGroup * m_pPedGroup
        CTaskTimer m_wanderTimer
        CTaskTimer m_scanTimer
        CTaskTimer m_exhaleTimer
        CTaskComplexGangLeader()
        DoGangAttackSpeech()
        ShouldLoadGangAnims()
        CTaskComplexGangLeader()
        virtual ~CTaskComplexGangLeader()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938770`
