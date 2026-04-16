# Function: `Stop`

> **Qualified Name:** `CTaskComplexUseMobilePhone::Stop`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f8628` |
| **Signature** | `void Stop(CTaskComplexUseMobilePhone * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexUseMobilePhone` |
| **Class** | `CTaskComplexUseMobilePhone` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x6f8628` .. `0x6f864f` |

## Function Metadata

**Comment:**

TaskBasic.cpp:5988
DWARF DIE: ee3ebf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Stop(CTaskComplexUseMobilePhone * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f8628
 * Qualified namespace: CTaskComplexUseMobilePhone
 * Class / struct (namespace): CTaskComplexUseMobilePhone
 * Signature: void Stop(CTaskComplexUseMobilePhone * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4020, 8) | (global)
 * TYPE: _func_int * * | _func_int
 * TYPE: CTaskComplexUseMobilePhone * | CTaskComplexUseMobilePhone
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:5988
   DWARF DIE: ee3ebf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Stop(CTaskComplexUseMobilePhone * this, CPed * pPed) */

void __thiscall CTaskComplexUseMobilePhone::Stop(CTaskComplexUseMobilePhone *this,CPed *pPed)

{
  _func_int **pp_Var1;
  
  if (this->m_bQuit != false) {
    return;
  }
  pp_Var1 = (this->super_CTaskComplex).super_CTask._vptr_CTask;
  this->m_bQuit = true;
                    /* WARNING: Could not recover jumptable at 0x006f864c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pp_Var1[7])(this,pPed,0,0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f8628` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x6f8628` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f862c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x6f862c` | **CBRANCH** | `` | `(ram, 0x6f8634, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6f8630` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 5 | `0x6f8634` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002a, 8)` | Load value from memory address |
| 6 | `0x6f8634` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6f8634` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(unique, 0x10000012, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6f8634` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(unique, 0x10000022, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6f863c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 10 | `0x6f863c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6f8644` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x6f8644` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x6f864c` | **CALLIND** | `` | `(register, 0x4020, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 14 | `0x6f864c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pp_Var1 | (register, 0x4040, 8) | ? | — | 8 | 47 | 39 |
| this | (register, 0x4000, 8) | ? | — | 19 | 44 | 25 |
| pPed | (register, 0x4008, 8) | ? | — | 19 | 19 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexUseMobilePhone * | 1 |
| pPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 7

## Decompiler AST

Nodes: 34 | Edges: 33

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f8628 | — |
| block_1 | BlockNode | B1 | 0x6f8634 | — |
| block_2 | BlockNode | B2 | 0x6f8630 | — |
| stmt_0 | StmtNode | load | 0x6f8628 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f8628 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f862c | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x6f862c | 3 |
| expr_7 | ExprNode | None (ram, 0x6f8634, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | return | 0x6f8630 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x6f8634 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000002a, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f8634 | 6 |
| expr_13 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f8634 | 7 |
| expr_15 | ExprNode | (unique, 0x10000022, 8) (unique, 0x10000012, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f8634 | 8 |
| expr_17 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x10000022, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | store | 0x6f863c | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x6f863c | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29, 8) | — | — |
| stmt_22 | StmtNode | load | 0x6f8644 | 11 |
| expr_23 | ExprNode | (register, 0x4020, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f8644 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | call | 0x6f864c | 13 |
| expr_27 | ExprNode | None (register, 0x4020, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co... | — | — |
| stmt_28 | StmtNode | return | 0x6f864c | 14 |
| expr_29 | ExprNode | None (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f8628 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x6f8628 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29, 8) | inferred |
| 2 | 0x6f862c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x6f862c | if ((unique, 0x31500, 1)) goto (ram, 0x6f8634, 1) |  | (ram, 0x6f8634, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x6f8630 | return  |  | (const, 0x0, 8) | inferred |
| 5 | 0x6f8634 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000002a, 8) | exact |
| 6 | 0x6f8634 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6f8634 | (unique, 0x10000022, 8) = ptrsub((unique, 0x10000012, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (unique, 0x10000012, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6f8634 | (unique, 0x1000002a, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (unique, 0x10000022, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6f863c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 10 | 0x6f863c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29, 8) | inferred |
| 11 | 0x6f8644 | (register, 0x4020, 8) = *((const, 0x1b1, 4)) | (register, 0x4020, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x6f8644 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 13 | 0x6f864c | (register, 0x4020, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 8), (const, 0x0, 8)) |  | (register, 0x4020, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 14 | 0x6f864c | return  |  | (const, 0x1, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6f8628\n0x6f862c"]
    BB1["Block 1\n0x6f8634\n0x6f864c"]
    BB2["Block 2\n0x6f8630\n0x6f8630"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f8628 | 0x6f862c | 0 | 2 |
| 1 | 0x6f8634 | 0x6f864c | 1 | 0 |
| 2 | 0x6f8630 | 0x6f8630 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6f8628\n0x6f862f"]
    BB1["Block 1\n0x6f8630\n0x6f8633"]
    BB2["Block 2\n0x6f8634\n0x6f864f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f8628 | 0x6f862f | 2 |
| 1 | 0x6f8630 | 0x6f8633 | 1 |
| 2 | 0x6f8634 | 0x6f864f | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexUseMobilePhone * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (register, 0x4020, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    Stop["Stop"]
    Stop_caller["Stop"]
    Stop_caller --> Stop
    None_callee[""]
    Stop --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Stop` | `CTaskComplexUseMobilePhone` | `0x330e10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4020, 8)` | `—` | `(register, 0x4020, 8)` | `0x6f864c` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9497b8` | — | — | DATA | No | Yes |
| `0x330e1c` | CTaskComplexUseMobilePhone::Stop | CTaskComplexUseMobilePhone | COMPUTED_CALL | Yes | Yes |
| `0x87fe88` | — | — | INDIRECTION | No | Yes |
| `0x8ef538` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexUseMobilePhone`

```mermaid
classDiagram
    class CTaskComplexUseMobilePhone {
        CTaskComplex super_CTaskComplex
        int m_iDuration
        CTaskTimer m_timer
        bool m_bIsAborting
        bool m_bQuit
        CTaskComplexUseMobilePhone()
        Stop()
        CTaskComplexUseMobilePhone()
        virtual ~CTaskComplexUseMobilePhone()
        virtual ~CTaskComplexUseMobilePhone()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9357b8`
