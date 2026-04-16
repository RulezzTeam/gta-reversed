# Function: `SetDuckTimer`

> **Qualified Name:** `CTaskSimpleDuck::SetDuckTimer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x761488` |
| **Signature** | `void SetDuckTimer(CTaskSimpleDuck * this, uint16 nLengthOfDuck)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleDuck` |
| **Class** | `CTaskSimpleDuck` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x761488` .. `0x7614ab` |

## Function Metadata

**Comment:**

TaskSecondary.cpp:2063
DWARF DIE: 1069389
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetDuckTimer(CTaskSimpleDuck * this, uint16 nLengthOfDuck)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x761488
 * Qualified namespace: CTaskSimpleDuck
 * Class / struct (namespace): CTaskSimpleDuck
 * Signature: void SetDuckTimer(CTaskSimpleDuck * this, uint16 nLengthOfDuck)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef uint16 word | typedef uint16 word
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CTaskSimpleDuck * | CTaskSimpleDuck
 */

/* TaskSecondary.cpp:2063
   DWARF DIE: 1069389
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetDuckTimer(CTaskSimpleDuck * this, uint16 nLengthOfDuck) */

void __thiscall CTaskSimpleDuck::SetDuckTimer(CTaskSimpleDuck *this,uint16 nLengthOfDuck)

{
  uint32 uVar1;
  
  uVar1 = CTimer::m_snTimeInMilliseconds;
  if (this->m_nDuckControlType != '\x04') {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    this->m_nLengthOfDuck = nLengthOfDuck;
    this->m_nStartTime = uVar1;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x761488` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x761488` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x761488` | **COPY** | `(unique, 0x1000001d, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 3 | `0x76148c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Integer inequality comparison (!=) |
| 4 | `0x761490` | **CBRANCH** | `` | `(ram, 0x7614a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x7614a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4008, 2)` | Store value to memory address |
| 6 | `0x7614a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7614a0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7614a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000001d, 4)` | Store value to memory address |
| 9 | `0x7614a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7614a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7614a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 12 | `0x7614a8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 13 | `0x7614a8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nLengthOfDuck | (register, 0x4008, 2) | ? | — | 22 | 22 | 0 |
| uVar1 | (unique, 0x1000001d, 4) | ? | — | 24 | 55 | 31 |
| this | (register, 0x4000, 8) | ? | — | 52 | 54 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nLengthOfDuck | typedef uint16 word | 1 |
| this | CTaskSimpleDuck * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 6

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x761488 | — |
| block_1 | BlockNode | B1 | 0x761494 | — |
| block_2 | BlockNode | B2 | 0x7614a8 | — |
| stmt_0 | StmtNode | load | 0x761488 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x761488 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x761488 | 2 |
| expr_5 | ExprNode | (unique, 0x1000001d, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x76148c | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x4, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x761490 | 4 |
| expr_9 | ExprNode | None (ram, 0x7614a8, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | store | 0x7614a0 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4008, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x7614a0 | 6 |
| expr_13 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x16, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7614a0 | 7 |
| expr_15 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_16 | StmtNode | store | 0x7614a4 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000001d, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7614a4 | 9 |
| expr_19 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x18, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7614a4 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | return | 0x7614a8 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7614a8 | 12 |
| expr_25 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7614a8 | 13 |
| expr_27 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x761488 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x761488 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 2 | 0x761488 | (unique, 0x1000001d, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x1000001d, 4) | (ram, 0xcdc558, 4) | inferred |
| 3 | 0x76148c | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 4 | 0x761490 | if ((register, 0x108, 1)) goto (ram, 0x7614a8, 1) |  | (ram, 0x7614a8, 1), (register, 0x108, 1) | inferred |
| 5 | 0x7614a0 | *((unique, 0xbe00, 8)) = (register, 0x4008, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4008, 2) | exact |
| 6 | 0x7614a0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x16, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x16, 4) | inferred |
| 7 | 0x7614a0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 8 | 0x7614a4 | *((unique, 0xc000, 8)) = (unique, 0x1000001d, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000001d, 4) | exact |
| 9 | 0x7614a4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x18, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x18, 4) | inferred |
| 10 | 0x7614a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 11 | 0x7614a8 | return  |  | (const, 0x0, 8) | inferred |
| 12 | 0x7614a8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 13 | 0x7614a8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x761488\n0x761490"]
    BB1["Block 1\n0x761494\n0x7614a4"]
    BB2["Block 2\n0x7614a8\n0x7614a8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x761488 | 0x761490 | 0 | 2 |
| 1 | 0x761494 | 0x7614a4 | 1 | 1 |
| 2 | 0x7614a8 | 0x7614a8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x761488\n0x761493"]
    BB1["Block 1\n0x761494\n0x7614a7"]
    BB2["Block 2\n0x7614a8\n0x7614ab"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x761488 | 0x761493 | 3 |
| 1 | 0x761494 | 0x7614a7 | 5 |
| 2 | 0x7614a8 | 0x7614ab | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nLengthOfDuck | typedef uint16 word |
| parameter | this | CTaskSimpleDuck * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetDuckTimer["SetDuckTimer"]
    SetDuckTimer_caller["SetDuckTimer"]
    SetDuckTimer_caller --> SetDuckTimer
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetDuckTimer` | `CTaskSimpleDuck` | `0x32cf10` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947838` | — | — | DATA | No | Yes |
| `0x32cf1c` | CTaskSimpleDuck::SetDuckTimer | CTaskSimpleDuck | COMPUTED_CALL | Yes | Yes |
| `0x884088` | — | — | INDIRECTION | No | Yes |
| `0x900480` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleDuck`

```mermaid
classDiagram
    class CTaskSimpleDuck {
        CTaskSimple super_CTaskSimple
        uint32 m_nStartTime
        uint16 m_nLengthOfDuck
        int16 m_nShotWhizzingCounter
        CAnimBlendAssociation * m_pDuckAnim
        ControlDuckMove()
        CanPedDuck()
        SetControlType()
        AbortBecauseOfOtherDuck()
        ForceStopMove()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b248`
