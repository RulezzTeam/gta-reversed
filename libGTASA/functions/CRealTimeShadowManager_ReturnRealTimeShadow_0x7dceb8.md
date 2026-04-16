# Function: `ReturnRealTimeShadow`

> **Qualified Name:** `CRealTimeShadowManager::ReturnRealTimeShadow`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7dceb8` |
| **Signature** | `void ReturnRealTimeShadow(CRealTimeShadowManager * this, CRealTimeShadow * pRealTimeShadow)` |
| **Return Type** | `void` |
| **Namespace** | `CRealTimeShadowManager` |
| **Class** | `CRealTimeShadowManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x7dceb8` .. `0x7dcecf` |

## Function Metadata

**Comment:**

RealTimeShadow.cpp:1511
DWARF DIE: 126cc18
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ReturnRealTimeShadow(CRealTimeShadowManager * this, CRealTimeShadow * pRealTimeShadow)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7dceb8
 * Qualified namespace: CRealTimeShadowManager
 * Class / struct (namespace): CRealTimeShadowManager
 * Signature: void ReturnRealTimeShadow(CRealTimeShadowManager * this, CRealTimeShadow * pRealTimeShadow)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CRealTimeShadowManager * | CRealTimeShadowManager
 * TYPE: CRealTimeShadow * | CRealTimeShadow
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* RealTimeShadow.cpp:1511
   DWARF DIE: 126cc18
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ReturnRealTimeShadow(CRealTimeShadowManager * this,
   CRealTimeShadow * pRealTimeShadow) */

void __thiscall
CRealTimeShadowManager::ReturnRealTimeShadow
          (CRealTimeShadowManager *this,CRealTimeShadow *pRealTimeShadow)

{
                    /* Unresolved local var: bool8 isPlayer@[???] */
  if (this->m_initialised != '\0') {
    pRealTimeShadow->m_pPhysical->m_pRealTimeShadow = (CRealTimeShadow *)0x0;
    pRealTimeShadow->m_pPhysical = (CPhysical *)0x0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7dceb8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000001, 8)` | Load value from memory address |
| 1 | `0x7dceb8` | **PTRSUB** | `(unique, 0x10000001, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7dcebc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x7dcebc` | **CBRANCH** | `` | `(ram, 0x7dcecc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7dcec0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000009, 8)` | Load value from memory address |
| 5 | `0x7dcec0` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7dcec4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 7 | `0x7dcec4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x190, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7dcec8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000011, 8), (const, 0x0, 8)` | Store value to memory address |
| 9 | `0x7dcec8` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7dcecc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 21 | 21 | 0 |
| pRealTimeShadow | (register, 0x4008, 8) | ? | — | 22 | 23 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CRealTimeShadowManager * | 1 |
| pRealTimeShadow | CRealTimeShadow * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7dceb8 | — |
| block_1 | BlockNode | B1 | 0x7dcec0 | — |
| block_2 | BlockNode | B2 | 0x7dcecc | — |
| stmt_0 | StmtNode | load | 0x7dceb8 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000001, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7dceb8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000001, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7dcebc | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x7dcebc | 3 |
| expr_7 | ExprNode | None (ram, 0x7dcecc, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | load | 0x7dcec0 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000009, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7dcec0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000009, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | store | 0x7dcec4 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7dcec4 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x190, 8) | — | — |
| stmt_16 | StmtNode | store | 0x7dcec8 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000011, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7dcec8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000011, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | return | 0x7dcecc | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7dceb8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000001, 8) | exact |
| 1 | 0x7dceb8 | (unique, 0x10000001, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000001, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7dcebc | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x7dcebc | if ((unique, 0x31500, 1)) goto (ram, 0x7dcecc, 1) |  | (ram, 0x7dcecc, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x7dcec0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000009, 8) | exact |
| 5 | 0x7dcec0 | (unique, 0x10000009, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000009, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7dcec4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 7 | 0x7dcec4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x190, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x190, 8) | inferred |
| 8 | 0x7dcec8 | *((unique, 0x10000011, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000011, 8), (const, 0x0, 8) | exact |
| 9 | 0x7dcec8 | (unique, 0x10000011, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000011, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 10 | 0x7dcecc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7dceb8\n0x7dcebc"]
    BB1["Block 1\n0x7dcec0\n0x7dcec8"]
    BB2["Block 2\n0x7dcecc\n0x7dcecc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7dceb8 | 0x7dcebc | 0 | 2 |
| 1 | 0x7dcec0 | 0x7dcec8 | 1 | 1 |
| 2 | 0x7dcecc | 0x7dcecc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7dceb8\n0x7dcebf"]
    BB1["Block 1\n0x7dcec0\n0x7dcecb"]
    BB2["Block 2\n0x7dcecc\n0x7dcecf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7dceb8 | 0x7dcebf | 2 |
| 1 | 0x7dcec0 | 0x7dcecb | 3 |
| 2 | 0x7dcecc | 0x7dcecf | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CRealTimeShadowManager * |
| parameter | pRealTimeShadow | CRealTimeShadow * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000011, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReturnRealTimeShadow["ReturnRealTimeShadow"]
    ReturnRealTimeShadow_caller["ReturnRealTimeShadow"]
    ReturnRealTimeShadow_caller --> ReturnRealTimeShadow
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReturnRealTimeShadow` | `CRealTimeShadowManager` | `0x31e2c0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940210` | — | — | DATA | No | Yes |
| `0x31e2cc` | CRealTimeShadowManager::ReturnRealTimeShadow | CRealTimeShadowManager | COMPUTED_CALL | Yes | Yes |
| `0x886990` | — | — | INDIRECTION | No | Yes |
| `0x90b7b0` | — | — | DATA | No | Yes |

## Class Context: `CRealTimeShadowManager`

```mermaid
classDiagram
    class CRealTimeShadowManager {
        bool8 m_initialised
        CRealTimeShadow *[40] m_pRealTimeShadows
        bool m_updatingShadows
        CShadowCamera m_IPCameraMB
        CShadowCamera m_IPCameraGradient
        ReturnRealTimeShadow()
        DoShadowThisFrame()
        Init()
        Exit()
        Update()
    }
    note "No inheritance relations found"
```

