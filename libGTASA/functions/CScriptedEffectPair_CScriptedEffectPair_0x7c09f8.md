# Function: `CScriptedEffectPair`

> **Qualified Name:** `CScriptedEffectPair::CScriptedEffectPair`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c09f8` |
| **Signature** | `void CScriptedEffectPair(CScriptedEffectPair * this)` |
| **Return Type** | `void` |
| **Namespace** | `CScriptedEffectPair` |
| **Class** | `CScriptedEffectPair` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x7c09f8` .. `0x7c0a13` |

## Function Metadata

**Comment:**

2dEffect.cpp:48
DWARF DIE: 11f12e6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CScriptedEffectPair(CScriptedEffectPair * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7c09f8
 * Qualified namespace: CScriptedEffectPair
 * Class / struct (namespace): CScriptedEffectPair
 * Signature: void CScriptedEffectPair(CScriptedEffectPair * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CScriptedEffectPair * | CScriptedEffectPair
 */

/* 2dEffect.cpp:48
   DWARF DIE: 11f12e6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CScriptedEffectPair(CScriptedEffectPair * this) */

void __thiscall CScriptedEffectPair::CScriptedEffectPair(CScriptedEffectPair *this)

{
                    /* Begin: inline void Flush(CScriptedEffectPair * this) */
  this->m_iPartnerUseMode2 = -1;
  this->m_iPartnerTask1 = -1;
  this->m_iPartnerUseMode1 = -1;
  this->m_iEffect2 = -1;
  this->m_iWaitingTask2 = -1;
  this->m_iEffect1 = -1;
  this->m_iWaitingTask1 = -1;
  this->m_bUsePartnerImmediately = false;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c0a00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 1 | `0x7c0a00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7c0a04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000020, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 3 | `0x7c0a04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000030, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 4 | `0x7c0a04` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7c0a04` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7c0a04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000028, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 7 | `0x7c0a04` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7c0a04` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7c0a04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000038, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 10 | `0x7c0a08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000040, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 11 | `0x7c0a08` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7c0a08` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7c0a08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000048, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 14 | `0x7c0a0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 15 | `0x7c0a0c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7c0a10` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 20 | 31 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CScriptedEffectPair * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 8

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7c09f8 | — |
| stmt_0 | StmtNode | store | 0x7c0a00 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7c0a00 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_4 | StmtNode | store | 0x7c0a04 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000020, 8), (const, 0xffffffff, 4) | — | — |
| stmt_6 | StmtNode | store | 0x7c0a04 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000030, 8), (const, 0xffffffff, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7c0a04 | 4 |
| expr_9 | ExprNode | (unique, 0x10000020, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7c0a04 | 5 |
| expr_11 | ExprNode | (unique, 0x10000028, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_12 | StmtNode | store | 0x7c0a04 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000028, 8), (const, 0xffffffff, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7c0a04 | 7 |
| expr_15 | ExprNode | (unique, 0x10000030, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7c0a04 | 8 |
| expr_17 | ExprNode | (unique, 0x10000038, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_18 | StmtNode | store | 0x7c0a04 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000038, 8), (const, 0xffffffff, 4) | — | — |
| stmt_20 | StmtNode | store | 0x7c0a08 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000040, 8), (const, 0xffffffff, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7c0a08 | 11 |
| expr_23 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7c0a08 | 12 |
| expr_25 | ExprNode | (unique, 0x10000048, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | store | 0x7c0a08 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000048, 8), (const, 0xffffffff, 4) | — | — |
| stmt_28 | StmtNode | store | 0x7c0a0c | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x7c0a0c | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_32 | StmtNode | return | 0x7c0a10 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7c0a00 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 1 | 0x7c0a00 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 2 | 0x7c0a04 | *((unique, 0x10000020, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000020, 8), (const, 0xffffffff, 4) | exact |
| 3 | 0x7c0a04 | *((unique, 0x10000030, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000030, 8), (const, 0xffffffff, 4) | exact |
| 4 | 0x7c0a04 | (unique, 0x10000020, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000020, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 5 | 0x7c0a04 | (unique, 0x10000028, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000028, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 6 | 0x7c0a04 | *((unique, 0x10000028, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000028, 8), (const, 0xffffffff, 4) | exact |
| 7 | 0x7c0a04 | (unique, 0x10000030, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000030, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 8 | 0x7c0a04 | (unique, 0x10000038, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000038, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 9 | 0x7c0a04 | *((unique, 0x10000038, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000038, 8), (const, 0xffffffff, 4) | exact |
| 10 | 0x7c0a08 | *((unique, 0x10000040, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000040, 8), (const, 0xffffffff, 4) | exact |
| 11 | 0x7c0a08 | (unique, 0x10000040, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x7c0a08 | (unique, 0x10000048, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000048, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 13 | 0x7c0a08 | *((unique, 0x10000048, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000048, 8), (const, 0xffffffff, 4) | exact |
| 14 | 0x7c0a0c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 15 | 0x7c0a0c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 16 | 0x7c0a10 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7c09f8\n0x7c0a10"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c09f8 | 0x7c0a10 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7c09f8\n0x7c0a13"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7c09f8 | 0x7c0a13 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CScriptedEffectPair * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000020, 8) |
| global_write | addr: (unique, 0x10000030, 8) |
| global_write | addr: (unique, 0x10000028, 8) |
| global_write | addr: (unique, 0x10000038, 8) |
| global_write | addr: (unique, 0x10000040, 8) |
| global_write | addr: (unique, 0x10000048, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885f58` | — | — | INDIRECTION | No | Yes |
| `0x908a48` | — | — | DATA | No | Yes |

## Class Context: `CScriptedEffectPair`

```mermaid
classDiagram
    class CScriptedEffectPair {
        int m_iEffect1
        int m_iWaitingTask1
        int m_iPartnerTask1
        int m_iPartnerUseMode1
        int m_iEffect2
        CScriptedEffectPair()
        Flush()
        ~CScriptedEffectPair()
    }
    note "No inheritance relations found"
```

