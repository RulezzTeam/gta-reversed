# Function: `UpdateAll`

> **Qualified Name:** `CHoldEffect::UpdateAll`

| Property | Value |
| -------- | ----- |
| **Address** | `0x452490` |
| **Signature** | `void UpdateAll(void)` |
| **Return Type** | `void` |
| **Namespace** | `CHoldEffect` |
| **Class** | `CHoldEffect` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x452490` .. `0x4524a7` |

## Function Metadata

**Comment:**

HoldEffect.cpp:113
DWARF DIE: 2bf77e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x452490
 * Qualified namespace: CHoldEffect
 * Class / struct (namespace): CHoldEffect
 * Signature: void UpdateAll(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CHoldEffect * * | CHoldEffect
 */

/* HoldEffect.cpp:113
   DWARF DIE: 2bf77e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CHoldEffect::UpdateAll(void)

{
  CHoldEffect **ppCVar1;
  CHoldEffect *pCVar2;
  
                    /* Unresolved local var: CHoldEffect * pHoldEffect@[???] */
  ppCVar1 = &m_pChainHead;
  do {
    pCVar2 = *ppCVar1;
                    /* Begin: lexical_block_0
                       Unresolved local var: CHoldEffect * pNext@[???] */
    ppCVar1 = &pCVar2->m_pNext;
  } while (pCVar2 != (CHoldEffect *)0x0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x452494` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x9be740, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x452498` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 2 | `0x452498` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x45249c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4524a0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x4524a0` | **CBRANCH** | `` | `(ram, 0x452498, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 6 | `0x4524a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppCVar1 | (unique, 0x23700, 8) | ? | — | 24 | 26 | 2 |
| ppCVar1 | (register, 0x4040, 8) | ? | — | 4 | 24 | 20 |
| ppCVar1 | (register, 0x4040, 8) | ? | — | 2 | 24 | 22 |
| pCVar2 | (register, 0x4048, 8) | ? | — | 4 | 26 | 22 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ppCVar1 | (register, 0x4040, 8) | 0x452498 | LOAD@0x452498 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 9

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x452490 | — |
| block_1 | BlockNode | B1 | 0x452498 | — |
| block_2 | BlockNode | B2 | 0x4524a4 | — |
| stmt_0 | StmtNode | assignment | 0x452494 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x9be740, 8) | — | — |
| stmt_2 | StmtNode | load | 0x452498 | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x452498 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x45249c | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4524a0 | 4 |
| expr_9 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x4524a0 | 5 |
| expr_11 | ExprNode | None (ram, 0x452498, 1), (unique, 0x31400, 1) | — | — |
| stmt_12 | StmtNode | return | 0x4524a4 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x452494 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x9be740, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x9be740, 8) | inferred |
| 1 | 0x452498 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 2 | 0x452498 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 3 | 0x45249c | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 4 | 0x4524a0 | (unique, 0x31400, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4524a0 | if ((unique, 0x31400, 1)) goto (ram, 0x452498, 1) |  | (ram, 0x452498, 1), (unique, 0x31400, 1) | inferred |
| 6 | 0x4524a4 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x452490\n0x452494"]
    BB1["Block 1\n0x452498\n0x4524a0"]
    BB2["Block 2\n0x4524a4\n0x4524a4"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x452490 | 0x452494 | 0 | 1 |
| 1 | 0x452498 | 0x4524a0 | 2 | 2 |
| 2 | 0x4524a4 | 0x4524a4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x452490\n0x452497"]
    BB1["Block 1\n0x452498\n0x4524a3"]
    BB2["Block 2\n0x4524a4\n0x4524a7"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x452490 | 0x452497 | 2 |
| 1 | 0x452498 | 0x4524a3 | 3 |
| 2 | 0x4524a4 | 0x4524a7 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateAll["UpdateAll"]
    UpdateAll_caller["UpdateAll"]
    UpdateAll_caller --> UpdateAll
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateAll` | `CHoldEffect` | `0x31a440` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e2d0` | — | — | DATA | No | Yes |
| `0x31a44c` | CHoldEffect::UpdateAll | CHoldEffect | COMPUTED_CALL | Yes | Yes |
| `0x86e6a0` | — | — | INDIRECTION | No | Yes |
| `0x8a6cf0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | CHoldEffect::UpdateAll | CHoldEffect | DATA | Yes | Yes |

## Class Context: `CHoldEffect`

```mermaid
classDiagram
    class CHoldEffect {
        CHoldEffect * m_pPrev
        CHoldEffect * m_pNext
        CSprite2d m_Sprite
        CRect m_RectScreen
        float m_fProgress
        UpdateAll()
        ~CHoldEffect()
        DrawAll()
        Draw()
        CHoldEffect()
    }
    note "No inheritance relations found"
```

