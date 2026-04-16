# Function: `UpdateAll`

> **Qualified Name:** `CTapEffect::UpdateAll`

| Property | Value |
| -------- | ----- |
| **Address** | `0x46b0f4` |
| **Signature** | `void UpdateAll(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTapEffect` |
| **Class** | `CTapEffect` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x46b0f4` .. `0x46b12b` |

## Function Metadata

**Comment:**

TapEffect.cpp:100
DWARF DIE: 2f4182
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x46b0f4
 * Qualified namespace: CTapEffect
 * Class / struct (namespace): CTapEffect
 * Signature: void UpdateAll(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Update @ 0x46af60 | CTapEffect
 * TYPE: CTapEffect * | CTapEffect
 */

/* TapEffect.cpp:100
   DWARF DIE: 2f4182
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTapEffect::UpdateAll(void)

{
  CTapEffect *this;
  CTapEffect *pCVar1;
  
  this = m_pChainHead;
  while (this != (CTapEffect *)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: CTapEffect * pNext@[???] */
    pCVar1 = this->m_pNext;
    Update(this);
    this = pCVar1;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x46b10c` | **INT_NOTEQUAL** | `(unique, 0x10000012, 1)` | `(unique, 0x1000000a, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x46b10c` | **CBRANCH** | `` | `(ram, 0x46b120, 1), (unique, 0x10000012, 1)` | Conditional branch based on boolean condition |
| 2 | `0x46b10c` | **MULTIEQUAL** | `(unique, 0x1000000a, 8)` | `(unique, 0x1000001b, 8), (unique, 0x10000023, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x46b10c` | **MULTIEQUAL** | `(ram, 0x9bf108, 8)` | `(ram, 0x9bf108, 8), (ram, 0x9bf108, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x46b10c` | **COPY** | `(unique, 0x1000001b, 8)` | `(ram, 0x9bf108, 8)` | Direct copy/assignment of a value |
| 5 | `0x46b110` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x46b110` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000000a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x46b114` | **CALL** | `` | `(ram, 0x46af60, 8), (unique, 0x1000000a, 8)` | Direct function call |
| 8 | `0x46b114` | **INDIRECT** | `(ram, 0x9bf108, 8)` | `(ram, 0x9bf108, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x46b11c` | **COPY** | `(unique, 0x10000023, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 10 | `0x46b128` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 11 | `0x46b128` | **COPY** | `(ram, 0x9bf108, 8)` | `(ram, 0x9bf108, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (unique, 0x1000000a, 8) | ? | — | 21 | 87 | 66 |
| this | (unique, 0x1000001b, 8) | ? | — | 82 | 88 | 6 |
| this | (unique, 0x10000023, 8) | ? | — | 82 | 89 | 7 |
| pCVar1 | (register, 0x4098, 8) | ? | — | 24 | 89 | 65 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this | (unique, 0x1000000a, 8) | 0x46b10c | INT_NOTEQUAL@0x46b10c, PTRSUB@0x46b110, CALL@0x46b114 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 10

## Decompiler AST

Nodes: 29 | Edges: 28

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x46b0f4 | — |
| block_1 | BlockNode | B1 | 0x46b10c | — |
| block_2 | BlockNode | B2 | 0x46b110 | — |
| block_3 | BlockNode | B3 | 0x46b120 | — |
| stmt_0 | StmtNode | assignment | 0x46b10c | 0 |
| expr_1 | ExprNode | (unique, 0x10000012, 1) (unique, 0x1000000a, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x46b10c | 1 |
| expr_3 | ExprNode | None (ram, 0x46b120, 1), (unique, 0x10000012, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x46b10c | 2 |
| expr_5 | ExprNode | (unique, 0x1000000a, 8) (unique, 0x1000001b, 8), (unique, 0x10000023, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x46b10c | 3 |
| expr_7 | ExprNode | (ram, 0x9bf108, 8) (ram, 0x9bf108, 8), (ram, 0x9bf108, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x46b10c | 4 |
| expr_9 | ExprNode | (unique, 0x1000001b, 8) (ram, 0x9bf108, 8) | — | — |
| stmt_10 | StmtNode | load | 0x46b110 | 5 |
| expr_11 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x46b110 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000000a, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x46b114 | 7 |
| expr_15 | ExprNode | None (ram, 0x46af60, 8), (unique, 0x1000000a, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x46b114 | 8 |
| expr_17 | ExprNode | (ram, 0x9bf108, 8) (ram, 0x9bf108, 8), (const, 0x1a, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x46b11c | 9 |
| expr_19 | ExprNode | (unique, 0x10000023, 8) (register, 0x4098, 8) | — | — |
| stmt_20 | StmtNode | return | 0x46b128 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x46b128 | 11 |
| expr_23 | ExprNode | (ram, 0x9bf108, 8) (ram, 0x9bf108, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x46b10c | (unique, 0x10000012, 1) = int_notequal((unique, 0x1000000a, 8), (const, 0x0, 8)) | (unique, 0x10000012, 1) | (unique, 0x1000000a, 8), (const, 0x0, 8) | inferred |
| 1 | 0x46b10c | if ((unique, 0x10000012, 1)) goto (ram, 0x46b120, 1) |  | (ram, 0x46b120, 1), (unique, 0x10000012, 1) | inferred |
| 2 | 0x46b10c | (unique, 0x1000000a, 8) = phi((unique, 0x1000001b, 8), (unique, 0x10000023, 8)) | (unique, 0x1000000a, 8) | (unique, 0x1000001b, 8), (unique, 0x10000023, 8) | inferred |
| 3 | 0x46b10c | (ram, 0x9bf108, 8) = phi((ram, 0x9bf108, 8), (ram, 0x9bf108, 8)) | (ram, 0x9bf108, 8) | (ram, 0x9bf108, 8), (ram, 0x9bf108, 8) | inferred |
| 4 | 0x46b10c | (unique, 0x1000001b, 8) = copy((ram, 0x9bf108, 8)) | (unique, 0x1000001b, 8) | (ram, 0x9bf108, 8) | inferred |
| 5 | 0x46b110 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x46b110 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000000a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000000a, 8), (const, 0x8, 8) | inferred |
| 7 | 0x46b114 | (ram, 0x46af60, 8)((unique, 0x1000000a, 8)) |  | (ram, 0x46af60, 8), (unique, 0x1000000a, 8) | inferred |
| 8 | 0x46b114 | (ram, 0x9bf108, 8) = indirect((ram, 0x9bf108, 8), (const, 0x1a, 4)) | (ram, 0x9bf108, 8) | (ram, 0x9bf108, 8), (const, 0x1a, 4) | inferred |
| 9 | 0x46b11c | (unique, 0x10000023, 8) = copy((register, 0x4098, 8)) | (unique, 0x10000023, 8) | (register, 0x4098, 8) | inferred |
| 10 | 0x46b128 | return  |  | (const, 0x0, 8) | inferred |
| 11 | 0x46b128 | (ram, 0x9bf108, 8) = copy((ram, 0x9bf108, 8)) | (ram, 0x9bf108, 8) | (ram, 0x9bf108, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x46b0f4\n0x46b10c"]
    BB1["Block 1\n0x46b10c\n0x46b10c"]
    BB2["Block 2\n0x46b110\n0x46b11c"]
    BB3["Block 3\n0x46b120\n0x46b128"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x46b0f4 | 0x46b10c | 0 | 1 |
| 1 | 0x46b10c | 0x46b10c | 2 | 2 |
| 2 | 0x46b110 | 0x46b11c | 1 | 1 |
| 3 | 0x46b120 | 0x46b128 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x46b0f4\n0x46b10f"]
    BB1["Block 1\n0x46b110\n0x46b11f"]
    BB2["Block 2\n0x46b120\n0x46b12b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x46b0f4 | 0x46b10f | 7 |
| 1 | 0x46b110 | 0x46b11f | 4 |
| 2 | 0x46b120 | 0x46b12b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x46af60, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateAll["UpdateAll"]
    UpdateAll_caller["UpdateAll"]
    UpdateAll_caller --> UpdateAll
    Update_callee["Update"]
    UpdateAll -->|"call"| Update_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateAll` | `CTapEffect` | `0x32ad00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Update` | `CTapEffect` | `0x46af60` | `0x46b114` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946730` | — | — | DATA | No | Yes |
| `0x32ad0c` | CTapEffect::UpdateAll | CTapEffect | COMPUTED_CALL | Yes | Yes |
| `0x86f0c0` | — | — | INDIRECTION | No | Yes |
| `0x8a97c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTapEffect::UpdateAll | CTapEffect | WRITE | Yes | Yes |

## Class Context: `CTapEffect`

```mermaid
classDiagram
    class CTapEffect {
        CTapEffect * m_pPrev
        CTapEffect * m_pNext
        CSprite2d m_Sprite
        CVector2D m_vecScreen
        float m_fScale
        CTapEffect()
        UpdateAll()
        DrawAll()
        CTapEffect()
        ~CTapEffect()
    }
    note "No inheritance relations found"
```

