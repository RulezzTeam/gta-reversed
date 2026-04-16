# Function: `~CTaskComplexWanderCop`

> **Qualified Name:** `CTaskComplexWanderCop::~CTaskComplexWanderCop`

| Property | Value |
| -------- | ----- |
| **Address** | `0x52ddac` |
| **Signature** | `void ~CTaskComplexWanderCop(CTaskComplexWanderCop * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexWanderCop` |
| **Class** | `CTaskComplexWanderCop` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x52ddac` .. `0x52ddef` |

## Function Metadata

**Comment:**

TaskGoTo.h:1200
DWARF DIE: 741461
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskComplexWanderCop(CTaskComplexWanderCop * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x52ddac
 * Qualified namespace: CTaskComplexWanderCop
 * Class / struct (namespace): CTaskComplexWanderCop
 * Signature: void ~CTaskComplexWanderCop(CTaskComplexWanderCop * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ~CTaskComplexWander @ 0x3212a0 | CTaskComplexWander
 * TYPE: CTask * | CTask
 * TYPE: CTaskComplexWanderCop * | CTaskComplexWanderCop
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.h:1200
   DWARF DIE: 741461
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskComplexWanderCop(CTaskComplexWanderCop * this) */

void __thiscall CTaskComplexWanderCop::~CTaskComplexWanderCop(CTaskComplexWanderCop *this)

{
  CTask *pCVar1;
  
  pCVar1 = this->m_pTaskToPerform;
  (this->super_CTaskComplexWander).super_CTaskComplex.super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexWanderCop_00939988;
  if (pCVar1 != (CTask *)0x0) {
    (*pCVar1->_vptr_CTask[1])();
  }
  CTaskComplexWander::~CTaskComplexWander(&this->super_CTaskComplexWander);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x52ddc0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x52ddc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x52ddcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004b, 8), (unique, 0x10000053, 8)` | Store value to memory address |
| 3 | `0x52ddcc` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0x939988, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x52ddcc` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x52ddcc` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(unique, 0x10000023, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x52ddcc` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(unique, 0x10000033, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x52ddcc` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(unique, 0x10000043, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x52ddcc` | **CAST** | `(unique, 0x10000053, 8)` | `(unique, 0x10000013, 8)` | Type cast without changing bit representation |
| 9 | `0x52ddd0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x52ddd0` | **CBRANCH** | `` | `(ram, 0x52dde0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x52ddd4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002b, 8)` | Load value from memory address |
| 12 | `0x52ddd4` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x52ddd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x52ddd8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x52dddc` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 16 | `0x52ddec` | **CALL** | `` | `(ram, 0x3212a0, 8), (unique, 0x1000005b, 8)` | Direct function call |
| 17 | `0x52ddec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 18 | `0x52ddec` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 19 | 97 | 78 |
| this | (register, 0x4000, 8) | ? | — | 95 | 103 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexWanderCop * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 6

## Decompiler AST

Nodes: 42 | Edges: 41

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x52ddac | — |
| block_1 | BlockNode | B1 | 0x52ddd4 | — |
| block_2 | BlockNode | B2 | 0x52dde0 | — |
| stmt_0 | StmtNode | load | 0x52ddc0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x52ddc0 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_4 | StmtNode | store | 0x52ddcc | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004b, 8), (unique, 0x10000053, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x52ddcc | 3 |
| expr_7 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0x939988, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x52ddcc | 4 |
| expr_9 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x52ddcc | 5 |
| expr_11 | ExprNode | (unique, 0x10000033, 8) (unique, 0x10000023, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x52ddcc | 6 |
| expr_13 | ExprNode | (unique, 0x10000043, 8) (unique, 0x10000033, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x52ddcc | 7 |
| expr_15 | ExprNode | (unique, 0x1000004b, 8) (unique, 0x10000043, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x52ddcc | 8 |
| expr_17 | ExprNode | (unique, 0x10000053, 8) (unique, 0x10000013, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x52ddd0 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x52ddd0 | 10 |
| expr_21 | ExprNode | None (ram, 0x52dde0, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | load | 0x52ddd4 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000002b, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x52ddd4 | 12 |
| expr_25 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | load | 0x52ddd8 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x52ddd8 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | call | 0x52dddc | 15 |
| expr_31 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_32 | StmtNode | call | 0x52ddec | 16 |
| expr_33 | ExprNode | None (ram, 0x3212a0, 8), (unique, 0x1000005b, 8) | — | — |
| stmt_34 | StmtNode | return | 0x52ddec | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x52ddec | 18 |
| expr_37 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x52ddc0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x52ddc0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 2 | 0x52ddcc | *((unique, 0x1000004b, 8)) = (unique, 0x10000053, 8) |  | (const, 0x1b1, 4), (unique, 0x1000004b, 8), (unique, 0x10000053, 8) | exact |
| 3 | 0x52ddcc | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0x939988, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0x939988, 8) | inferred |
| 4 | 0x52ddcc | (unique, 0x10000023, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x52ddcc | (unique, 0x10000033, 8) = ptrsub((unique, 0x10000023, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (unique, 0x10000023, 8), (const, 0x0, 8) | inferred |
| 6 | 0x52ddcc | (unique, 0x10000043, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x0, 8)) | (unique, 0x10000043, 8) | (unique, 0x10000033, 8), (const, 0x0, 8) | inferred |
| 7 | 0x52ddcc | (unique, 0x1000004b, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (unique, 0x10000043, 8), (const, 0x0, 8) | inferred |
| 8 | 0x52ddcc | (unique, 0x10000053, 8) = cast((unique, 0x10000013, 8)) | (unique, 0x10000053, 8) | (unique, 0x10000013, 8) | inferred |
| 9 | 0x52ddd0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x52ddd0 | if ((unique, 0x31600, 1)) goto (ram, 0x52dde0, 1) |  | (ram, 0x52dde0, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x52ddd4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000002b, 8) | exact |
| 12 | 0x52ddd4 | (unique, 0x1000002b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x52ddd8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x52ddd8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 15 | 0x52dddc | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 16 | 0x52ddec | (ram, 0x3212a0, 8)((unique, 0x1000005b, 8)) |  | (ram, 0x3212a0, 8), (unique, 0x1000005b, 8) | inferred |
| 17 | 0x52ddec | return  |  | (const, 0x0, 8) | inferred |
| 18 | 0x52ddec | (unique, 0x1000005b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000005b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x52ddac\n0x52ddd0"]
    BB1["Block 1\n0x52ddd4\n0x52dddc"]
    BB2["Block 2\n0x52dde0\n0x52ddec"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x52ddac | 0x52ddd0 | 0 | 2 |
| 1 | 0x52ddd4 | 0x52dddc | 1 | 1 |
| 2 | 0x52dde0 | 0x52ddec | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x52ddac\n0x52ddd3"]
    BB1["Block 1\n0x52ddd4\n0x52dddf"]
    BB2["Block 2\n0x52dde0\n0x52ddef"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x52ddac | 0x52ddd3 | 10 |
| 1 | 0x52ddd4 | 0x52dddf | 3 |
| 2 | 0x52dde0 | 0x52ddef | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexWanderCop * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000004b, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x3212a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskComplexWanderCop["~CTaskComplexWanderCop"]
    None_callee[""]
    _CTaskComplexWanderCop --->|"indirect"| None_callee
    _CTaskComplexWander_callee["~CTaskComplexWander"]
    _CTaskComplexWanderCop -->|"call"| _CTaskComplexWander_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x52dddc` | Yes | No |  |
| `~CTaskComplexWander` | `CTaskComplexWander` | `0x3212a0` | `0x52ddec` | No | Yes | ~CTaskComplexWander |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8731b0` | — | — | INDIRECTION | No | Yes |
| `0x8badd8` | — | — | DATA | No | Yes |
| `0x92c2d8` | — | — | DATA | No | Yes |
| `0x939988` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexWanderCop::~CTaskComplexWanderCop | CTaskComplexWanderCop | WRITE | Yes | Yes |

## Class Context: `CTaskComplexWanderCop`

```mermaid
classDiagram
    class CTaskComplexWanderCop {
        CTaskComplexWander super_CTaskComplexWander
        CTask * m_pTaskToPerform
        CTaskTimer m_timer
        int m_iMinNextCriminalScanTime
        int m_iMinNextCrimeScanTime
        virtual ~CTaskComplexWanderCop()
        virtual GetWanderType()
        ShouldPursuePlayer()
        virtual CreateFirstSubTask()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939978`
