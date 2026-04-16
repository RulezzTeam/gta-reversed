# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexWaitForDryWeather::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f499c` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexWaitForDryWeather * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexWaitForDryWeather` |
| **Class** | `CTaskComplexWaitForDryWeather` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x6f499c` .. `0x6f49cb` |

## Function Metadata

**Comment:**

TaskBasic.cpp:3416
DWARF DIE: eddc16
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexWaitForDryWeather * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f499c
 * Qualified namespace: CTaskComplexWaitForDryWeather
 * Class / struct (namespace): CTaskComplexWaitForDryWeather
 * Signature: CTask * CreateNextSubTask(CTaskComplexWaitForDryWeather * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * TYPE: CPed * | CPed
 * TYPE: uint | uint
 * TYPE: CTaskComplexWaitForDryWeather * | CTaskComplexWaitForDryWeather
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:3416
   DWARF DIE: eddc16
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexWaitForDryWeather * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexWaitForDryWeather::CreateNextSubTask(CTaskComplexWaitForDryWeather *this,CPed *pPed)

{
  uint uVar1;
  
                    /* Begin: inline bool IsRaining(void) */
  if (CWeather::Rain < 0.2) {
    return (CTask *)0x0;
  }
                    /* WARNING: Could not recover jumptable at 0x006f49c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[0xb])();
  return (CTask *)(ulong)uVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f49b0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(ram, 0xe21720, 4), (const, 0x3e4ccccd, 4)` | Floating-point less-than |
| 1 | `0x6f49b4` | **CBRANCH** | `` | `(ram, 0x6f49c0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6f49b8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3 | `0x6f49bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 4 | `0x6f49bc` | **COPY** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4)` | Direct copy/assignment of a value |
| 5 | `0x6f49c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000022, 8)` | Load value from memory address |
| 6 | `0x6f49c0` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6f49c0` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(unique, 0x10000010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6f49c0` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(unique, 0x10000019, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6f49c4` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x6f49c4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x6f49c8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4010, 8)` | Indirect (virtual/computed) function call |
| 12 | `0x6f49c8` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 8)` | Return from current function |
| 13 | `0x6f49c8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 14 | `0x6f49c8` | **INT_ZEXT** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 15 | `0x6f49c8` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x6f49c8` | **COPY** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4)` | Direct copy/assignment of a value |
| 17 | `0x6f49c8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000032, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| uVar1 | (register, 0x4000, 4) | ? | — | 38 | 54 | 16 |
| this | (register, 0x4000, 8) | ? | — | 81 | 81 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexWaitForDryWeather * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexWaitForDryWeather * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 40 | Edges: 39

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f499c | — |
| block_1 | BlockNode | B1 | 0x6f49c0 | — |
| block_2 | BlockNode | B2 | 0x6f49b8 | — |
| stmt_0 | StmtNode | assignment | 0x6f49b0 | 0 |
| expr_1 | ExprNode | (register, 0x100, 1) (ram, 0xe21720, 4), (const, 0x3e4ccccd, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x6f49b4 | 1 |
| expr_3 | ExprNode | None (ram, 0x6f49c0, 1), (register, 0x100, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f49b8 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | return | 0x6f49bc | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f49bc | 4 |
| expr_9 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4) | — | — |
| stmt_10 | StmtNode | load | 0x6f49c0 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000022, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f49c0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000010, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f49c0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000019, 8) (unique, 0x10000010, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f49c0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000022, 8) (unique, 0x10000019, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x6f49c4 | 9 |
| expr_19 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6f49c4 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | call | 0x6f49c8 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (register, 0x4010, 8) | — | — |
| stmt_24 | StmtNode | return | 0x6f49c8 | 12 |
| expr_25 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f49c8 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6f49c8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6f49c8 | 15 |
| expr_31 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x26, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6f49c8 | 16 |
| expr_33 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6f49c8 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (unique, 0x10000032, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f49b0 | (register, 0x100, 1) = float_less((ram, 0xe21720, 4), (const, 0x3e4ccccd, 4)) | (register, 0x100, 1) | (ram, 0xe21720, 4), (const, 0x3e4ccccd, 4) | inferred |
| 1 | 0x6f49b4 | if ((register, 0x100, 1)) goto (ram, 0x6f49c0, 1) |  | (ram, 0x6f49c0, 1), (register, 0x100, 1) | inferred |
| 2 | 0x6f49b8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 3 | 0x6f49bc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 4 | 0x6f49bc | (ram, 0xe21720, 4) = copy((ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4) | inferred |
| 5 | 0x6f49c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000022, 8) | exact |
| 6 | 0x6f49c0 | (unique, 0x10000010, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000010, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6f49c0 | (unique, 0x10000019, 8) = ptrsub((unique, 0x10000010, 8), (const, 0x0, 8)) | (unique, 0x10000019, 8) | (unique, 0x10000010, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6f49c0 | (unique, 0x10000022, 8) = ptrsub((unique, 0x10000019, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (unique, 0x10000019, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6f49c4 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x6f49c4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 11 | 0x6f49c8 | (register, 0x4000, 4) = (register, 0x4010, 8)() | (register, 0x4000, 4) | (register, 0x4010, 8) | inferred |
| 12 | 0x6f49c8 | return (register, 0x4000, 8) |  | (const, 0x1, 4), (register, 0x4000, 8) | inferred |
| 13 | 0x6f49c8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 14 | 0x6f49c8 | (unique, 0x10000032, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000032, 8) | (register, 0x4000, 4) | inferred |
| 15 | 0x6f49c8 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x26, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x26, 4) | inferred |
| 16 | 0x6f49c8 | (ram, 0xe21720, 4) = copy((ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4) | inferred |
| 17 | 0x6f49c8 | (register, 0x4000, 8) = cast((unique, 0x10000032, 8)) | (register, 0x4000, 8) | (unique, 0x10000032, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6f499c\n0x6f49b4"]
    BB1["Block 1\n0x6f49c0\n0x6f49c8"]
    BB2["Block 2\n0x6f49b8\n0x6f49bc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f499c | 0x6f49b4 | 0 | 2 |
| 1 | 0x6f49c0 | 0x6f49c8 | 1 | 0 |
| 2 | 0x6f49b8 | 0x6f49bc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6f499c\n0x6f49b7"]
    BB1["Block 1\n0x6f49b8\n0x6f49bf"]
    BB2["Block 2\n0x6f49c0\n0x6f49cb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f499c | 0x6f49b7 | 7 |
| 1 | 0x6f49b8 | 0x6f49bf | 2 |
| 2 | 0x6f49c0 | 0x6f49cb | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexWaitForDryWeather * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (register, 0x4010, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x6f49c8` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87fa20` | — | — | INDIRECTION | No | Yes |
| `0x8ee3c0` | — | — | DATA | No | Yes |
| `0x934fa8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CTaskComplexWaitForDryWeather::CreateNextSubTask | CTaskComplexWaitForDryWeather | DATA | Yes | Yes |

## Class Context: `CTaskComplexWaitForDryWeather`

```mermaid
classDiagram
    class CTaskComplexWaitForDryWeather {
        CTaskComplex super_CTaskComplex
        CTaskComplexWaitForDryWeather()
        CTaskComplexWaitForDryWeather()
        virtual ~CTaskComplexWaitForDryWeather()
        virtual ~CTaskComplexWaitForDryWeather()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934f48`
