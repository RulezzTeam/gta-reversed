# Function: `IsValid`

> **Qualified Name:** `CEvent::IsValid`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5413f8` |
| **Signature** | `bool IsValid(CEvent * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CEvent` |
| **Class** | `CEvent` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x5413f8` .. `0x541437` |

## Function Metadata

**Comment:**

Events.cpp:83
DWARF DIE: 7a9017
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool IsValid(CEvent * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5413f8
 * Qualified namespace: CEvent
 * Class / struct (namespace): CEvent
 * Signature: bool IsValid(CEvent * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CEvent * | CEvent
 * TYPE: int | int
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:83
   DWARF DIE: 7a9017
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool IsValid(CEvent * this, CPed * pPed) */

bool __thiscall CEvent::IsValid(CEvent *this,CPed *pPed)

{
  int iVar1;
  int iVar2;
  
  if (this->m_bIsPersistent != false) {
    return true;
  }
  iVar1 = this->m_iAccumulatedTime;
  iVar2 = (*this->_vptr_CEvent[4])();
  return iVar1 <= iVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5413f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x5413f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5413fc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x5413fc` | **CBRANCH** | `` | `(ram, 0x541408, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x541404` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 5 | `0x541404` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 6 | `0x541414` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000016, 8)` | Load value from memory address |
| 7 | `0x541414` | **PTRSUB** | `(unique, 0x10000016, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x541418` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x541418` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x54141c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x54141c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x541420` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 13 | `0x54142c` | **INT_SLESSEQUAL** | `(unique, 0x5d00, 1)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | Signed integer less-than-or-equal (<=) |
| 14 | `0x541434` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 15 | `0x541434` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x5d00, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 93 | 95 | 2 |
| iVar2 | (register, 0x4000, 4) | ? | — | 33 | 50 | 17 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 27 | 50 | 23 |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEvent * | 1 |
| pPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 7

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5413f8 | — |
| block_1 | BlockNode | B1 | 0x541408 | — |
| block_2 | BlockNode | B2 | 0x541400 | — |
| stmt_0 | StmtNode | load | 0x5413f8 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5413f8 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5413fc | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x5413fc | 3 |
| expr_7 | ExprNode | None (ram, 0x541408, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | return | 0x541404 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x541404 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | load | 0x541414 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000016, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x541414 | 7 |
| expr_15 | ExprNode | (unique, 0x10000016, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x541418 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x541418 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | load | 0x54141c | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x54141c | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | call | 0x541420 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x54142c | 13 |
| expr_27 | ExprNode | (unique, 0x5d00, 1) (unique, 0x48f00, 4), (register, 0x4000, 4) | — | — |
| stmt_28 | StmtNode | return | 0x541434 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x541434 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 1) (unique, 0x5d00, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5413f8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x5413f8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 2 | 0x5413fc | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x5413fc | if ((unique, 0x31500, 1)) goto (ram, 0x541408, 1) |  | (ram, 0x541408, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x541404 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 5 | 0x541404 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 6 | 0x541414 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000016, 8) | exact |
| 7 | 0x541414 | (unique, 0x10000016, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000016, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x541418 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x541418 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 10 | 0x54141c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x54141c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 12 | 0x541420 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 13 | 0x54142c | (unique, 0x5d00, 1) = int_slessequal((unique, 0x48f00, 4), (register, 0x4000, 4)) | (unique, 0x5d00, 1) | (unique, 0x48f00, 4), (register, 0x4000, 4) | inferred |
| 14 | 0x541434 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 15 | 0x541434 | (register, 0x4000, 1) = copy((unique, 0x5d00, 1)) | (register, 0x4000, 1) | (unique, 0x5d00, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5413f8\n0x5413fc"]
    BB1["Block 1\n0x541408\n0x541434"]
    BB2["Block 2\n0x541400\n0x541404"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5413f8 | 0x5413fc | 0 | 2 |
| 1 | 0x541408 | 0x541434 | 1 | 0 |
| 2 | 0x541400 | 0x541404 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5413f8\n0x5413ff"]
    BB1["Block 1\n0x541400\n0x541407"]
    BB2["Block 2\n0x541408\n0x541437"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5413f8 | 0x5413ff | 2 |
| 1 | 0x541400 | 0x541407 | 2 |
| 2 | 0x541408 | 0x541437 | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEvent * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsValid["IsValid"]
    None_callee[""]
    IsValid --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x541420` | Yes | No |  |

## Reference Graph

**Incoming:** 78 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874020` | — | — | INDIRECTION | No | Yes |
| `0x8be688` | — | — | DATA | No | Yes |
| `0x92b7e0` | — | — | DATA | No | Yes |
| `0x92bf38` | — | — | DATA | No | Yes |
| `0x92cc20` | — | — | DATA | No | Yes |
| `0x92eb40` | — | — | DATA | No | Yes |
| `0x9322a0` | — | — | DATA | No | Yes |
| `0x932678` | — | — | DATA | No | Yes |
| `0x932710` | — | — | DATA | No | Yes |
| `0x932f58` | — | — | DATA | No | Yes |
| `0x932a68` | — | — | DATA | No | Yes |
| `0x9329c8` | — | — | DATA | No | Yes |
| `0x932928` | — | — | DATA | No | Yes |
| `0x932b08` | — | — | DATA | No | Yes |
| `0x932ba8` | — | — | DATA | No | Yes |
| `0x932c48` | — | — | DATA | No | Yes |
| `0x932ce8` | — | — | DATA | No | Yes |
| `0x932d88` | — | — | DATA | No | Yes |
| `0x9330a8` | — | — | DATA | No | Yes |
| `0x932e28` | — | — | DATA | No | Yes |
| `0x932ec0` | — | — | DATA | No | Yes |
| `0x933388` | — | — | DATA | No | Yes |
| `0x933258` | — | — | DATA | No | Yes |
| `0x9332f0` | — | — | DATA | No | Yes |
| `0x933010` | — | — | DATA | No | Yes |
| `0x9343e0` | — | — | DATA | No | Yes |
| `0x936c00` | — | — | DATA | No | Yes |
| `0x93be18` | — | — | DATA | No | Yes |
| `0x92ccb8` | — | — | DATA | No | Yes |
| `0x92cd58` | — | — | DATA | No | Yes |
| `0x92cdf8` | — | — | DATA | No | Yes |
| `0x92ce90` | — | — | DATA | No | Yes |
| `0x92cf28` | — | — | DATA | No | Yes |
| `0x92cfc0` | — | — | DATA | No | Yes |
| `0x92d058` | — | — | DATA | No | Yes |
| `0x92d0f8` | — | — | DATA | No | Yes |
| `0x92d198` | — | — | DATA | No | Yes |
| `0x92d230` | — | — | DATA | No | Yes |
| `0x92d2d0` | — | — | DATA | No | Yes |
| `0x92d368` | — | — | DATA | No | Yes |
| `0x92d408` | — | — | DATA | No | Yes |
| `0x92d4a8` | — | — | DATA | No | Yes |
| `0x92d548` | — | — | DATA | No | Yes |
| `0x92d5e8` | — | — | DATA | No | Yes |
| `0x92d680` | — | — | DATA | No | Yes |
| `0x92d720` | — | — | DATA | No | Yes |
| `0x92d7b8` | — | — | DATA | No | Yes |
| `0x92d850` | — | — | DATA | No | Yes |
| `0x92d8f0` | — | — | DATA | No | Yes |
| `0x92d988` | — | — | DATA | No | Yes |
| `0x92da20` | — | — | DATA | No | Yes |
| `0x92dab8` | — | — | DATA | No | Yes |
| `0x92db58` | — | — | DATA | No | Yes |
| `0x92dbf0` | — | — | DATA | No | Yes |
| `0x92dc90` | — | — | DATA | No | Yes |
| `0x92dd30` | — | — | DATA | No | Yes |
| `0x92ddc8` | — | — | DATA | No | Yes |
| `0x92df08` | — | — | DATA | No | Yes |
| `0x92dfa0` | — | — | DATA | No | Yes |
| `0x92e038` | — | — | DATA | No | Yes |
| `0x92e0d8` | — | — | DATA | No | Yes |
| `0x92e170` | — | — | DATA | No | Yes |
| `0x92e208` | — | — | DATA | No | Yes |
| `0x92e2a0` | — | — | DATA | No | Yes |
| `0x92e338` | — | — | DATA | No | Yes |
| `0x92e3d8` | — | — | DATA | No | Yes |
| `0x92e478` | — | — | DATA | No | Yes |
| `0x92e518` | — | — | DATA | No | Yes |
| `0x92e5b0` | — | — | DATA | No | Yes |
| `0x92e650` | — | — | DATA | No | Yes |
| `0x92e6f0` | — | — | DATA | No | Yes |
| `0x92e790` | — | — | DATA | No | Yes |
| `0x92e830` | — | — | DATA | No | Yes |
| `0x92e8c8` | — | — | DATA | No | Yes |
| `0x92e968` | — | — | DATA | No | Yes |
| `0x92ea08` | — | — | DATA | No | Yes |
| `0x92eaa8` | — | — | DATA | No | Yes |

## Class Context: `CEvent`

```mermaid
classDiagram
    class CEvent {
        _func_int * * _vptr$CEvent
        int m_iAccumulatedTime
        bool m_bIsPersistent
        ~CEvent()
        ~CEvent()
        ~CEvent()
        ~CEvent()
        ~CEvent()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92cb98`
