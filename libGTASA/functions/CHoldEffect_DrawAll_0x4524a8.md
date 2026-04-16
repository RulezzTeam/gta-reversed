# Function: `DrawAll`

> **Qualified Name:** `CHoldEffect::DrawAll`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4524a8` |
| **Signature** | `void DrawAll(void)` |
| **Return Type** | `void` |
| **Namespace** | `CHoldEffect` |
| **Class** | `CHoldEffect` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x4524a8` .. `0x4524f3` |

## Function Metadata

**Comment:**

HoldEffect.cpp:126
DWARF DIE: 2bf7c0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4524a8
 * Qualified namespace: CHoldEffect
 * Class / struct (namespace): CHoldEffect
 * Signature: void DrawAll(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Draw @ 0x452164 | CHoldEffect
 * TYPE: CHoldEffect * | CHoldEffect
 */

/* HoldEffect.cpp:126
   DWARF DIE: 2bf7c0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CHoldEffect::DrawAll(void)

{
  CHoldEffect *this;
  
  this = m_pChainHead;
  do {
    if (this == (CHoldEffect *)0x0) {
      return;
    }
    while (this->m_bExplicitRender != false) {
      this = this->m_pNext;
      if (this == (CHoldEffect *)0x0) {
        return;
      }
    }
    Draw(this);
    this = this->m_pNext;
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4524c0` | **INT_EQUAL** | `(unique, 0x10000014, 1)` | `(unique, 0x1000000c, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x4524c0` | **CBRANCH** | `` | `(ram, 0x4524e8, 1), (unique, 0x10000014, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4524c0` | **MULTIEQUAL** | `(unique, 0x1000000c, 8)` | `(unique, 0x10000030, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x4524c0` | **MULTIEQUAL** | `(ram, 0x9be740, 8)` | `(ram, 0x9be740, 8), (ram, 0x9be740, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x4524c0` | **COPY** | `(unique, 0x10000030, 8)` | `(ram, 0x9be740, 8)` | Direct copy/assignment of a value |
| 5 | `0x4524c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x4524c4` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x1000000c, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x4524c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0x31, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4524c8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x4524c8` | **CBRANCH** | `` | `(ram, 0x4524d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x4524cc` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x4524cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4524d0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 13 | `0x4524d0` | **CBRANCH** | `` | `(ram, 0x4524c4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 14 | `0x4524dc` | **CALL** | `` | `(ram, 0x452164, 8), (register, 0x4098, 8)` | Direct function call |
| 15 | `0x4524dc` | **INDIRECT** | `(ram, 0x9be740, 8)` | `(ram, 0x9be740, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4524e0` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x4524e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4524f0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 19 | `0x4524f0` | **COPY** | `(ram, 0x9be740, 8)` | `(ram, 0x9be740, 8)` | Direct copy/assignment of a value |
| 20 | `0x4524f0` | **COPY** | `(ram, 0x9be740, 8)` | `(ram, 0x9be740, 8)` | Direct copy/assignment of a value |
| 21 | `0x4524f0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (unique, 0x1000000c, 8) | ? | — | 21 | 101 | 80 |
| this | (unique, 0x10000030, 8) | ? | — | 101 | 114 | 13 |
| this | (register, 0x4098, 8) | ? | — | 46 | 109 | 63 |
| this | (register, 0x4098, 8) | ? | — | 29 | 85 | 56 |
| this | (register, 0x4098, 8) | ? | — | 48 | 101 | 53 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this | (unique, 0x1000000c, 8) | 0x4524c0 | INT_EQUAL@0x4524c0, MULTIEQUAL@0x4524c4 |
| this | (register, 0x4098, 8) | 0x4524c4 | PTRSUB@0x4524c4, PTRSUB@0x4524cc, CALL@0x4524dc, PTRSUB@0x4524e0 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 15

## Decompiler AST

Nodes: 52 | Edges: 51

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4524a8 | — |
| block_1 | BlockNode | B1 | 0x4524c0 | — |
| block_2 | BlockNode | B2 | 0x4524c4 | — |
| block_3 | BlockNode | B3 | 0x4524cc | — |
| block_4 | BlockNode | B4 | 0x4524e8 | — |
| block_5 | BlockNode | B5 | 0x4524d8 | — |
| block_6 | BlockNode | B6 | 0x4524e8 | — |
| stmt_0 | StmtNode | assignment | 0x4524c0 | 0 |
| expr_1 | ExprNode | (unique, 0x10000014, 1) (unique, 0x1000000c, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x4524c0 | 1 |
| expr_3 | ExprNode | None (ram, 0x4524e8, 1), (unique, 0x10000014, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4524c0 | 2 |
| expr_5 | ExprNode | (unique, 0x1000000c, 8) (unique, 0x10000030, 8), (register, 0x4098, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4524c0 | 3 |
| expr_7 | ExprNode | (ram, 0x9be740, 8) (ram, 0x9be740, 8), (ram, 0x9be740, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4524c0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000030, 8) (ram, 0x9be740, 8) | — | — |
| stmt_10 | StmtNode | load | 0x4524c4 | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4524c4 | 6 |
| expr_13 | ExprNode | (register, 0x4098, 8) (unique, 0x1000000c, 8), (register, 0x4098, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4524c4 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (register, 0x4098, 8), (const, 0x31, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4524c8 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x4524c8 | 9 |
| expr_19 | ExprNode | None (ram, 0x4524d8, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | load | 0x4524cc | 10 |
| expr_21 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4524cc | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4524d0 | 12 |
| expr_25 | ExprNode | (unique, 0x31400, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x4524d0 | 13 |
| expr_27 | ExprNode | None (ram, 0x4524c4, 1), (unique, 0x31400, 1) | — | — |
| stmt_28 | StmtNode | call | 0x4524dc | 14 |
| expr_29 | ExprNode | None (ram, 0x452164, 8), (register, 0x4098, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4524dc | 15 |
| expr_31 | ExprNode | (ram, 0x9be740, 8) (ram, 0x9be740, 8), (const, 0x2e, 4) | — | — |
| stmt_32 | StmtNode | load | 0x4524e0 | 16 |
| expr_33 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4524e0 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | return | 0x4524f0 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4524f0 | 19 |
| expr_39 | ExprNode | (ram, 0x9be740, 8) (ram, 0x9be740, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4524f0 | 20 |
| expr_41 | ExprNode | (ram, 0x9be740, 8) (ram, 0x9be740, 8) | — | — |
| stmt_42 | StmtNode | return | 0x4524f0 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4524c0 | (unique, 0x10000014, 1) = int_equal((unique, 0x1000000c, 8), (const, 0x0, 8)) | (unique, 0x10000014, 1) | (unique, 0x1000000c, 8), (const, 0x0, 8) | inferred |
| 1 | 0x4524c0 | if ((unique, 0x10000014, 1)) goto (ram, 0x4524e8, 1) |  | (ram, 0x4524e8, 1), (unique, 0x10000014, 1) | inferred |
| 2 | 0x4524c0 | (unique, 0x1000000c, 8) = phi((unique, 0x10000030, 8), (register, 0x4098, 8)) | (unique, 0x1000000c, 8) | (unique, 0x10000030, 8), (register, 0x4098, 8) | inferred |
| 3 | 0x4524c0 | (ram, 0x9be740, 8) = phi((ram, 0x9be740, 8), (ram, 0x9be740, 8)) | (ram, 0x9be740, 8) | (ram, 0x9be740, 8), (ram, 0x9be740, 8) | inferred |
| 4 | 0x4524c0 | (unique, 0x10000030, 8) = copy((ram, 0x9be740, 8)) | (unique, 0x10000030, 8) | (ram, 0x9be740, 8) | inferred |
| 5 | 0x4524c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x4524c4 | (register, 0x4098, 8) = phi((unique, 0x1000000c, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (unique, 0x1000000c, 8), (register, 0x4098, 8) | inferred |
| 7 | 0x4524c4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4098, 8), (const, 0x31, 8)) | (unique, 0xbc00, 8) | (register, 0x4098, 8), (const, 0x31, 8) | inferred |
| 8 | 0x4524c8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 9 | 0x4524c8 | if ((unique, 0x31500, 1)) goto (ram, 0x4524d8, 1) |  | (ram, 0x4524d8, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x4524cc | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x4524cc | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 12 | 0x4524d0 | (unique, 0x31400, 1) = int_equal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 13 | 0x4524d0 | if ((unique, 0x31400, 1)) goto (ram, 0x4524c4, 1) |  | (ram, 0x4524c4, 1), (unique, 0x31400, 1) | inferred |
| 14 | 0x4524dc | (ram, 0x452164, 8)((register, 0x4098, 8)) |  | (ram, 0x452164, 8), (register, 0x4098, 8) | inferred |
| 15 | 0x4524dc | (ram, 0x9be740, 8) = indirect((ram, 0x9be740, 8), (const, 0x2e, 4)) | (ram, 0x9be740, 8) | (ram, 0x9be740, 8), (const, 0x2e, 4) | inferred |
| 16 | 0x4524e0 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x4524e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 18 | 0x4524f0 | return  |  | (const, 0x0, 8) | inferred |
| 19 | 0x4524f0 | (ram, 0x9be740, 8) = copy((ram, 0x9be740, 8)) | (ram, 0x9be740, 8) | (ram, 0x9be740, 8) | inferred |
| 20 | 0x4524f0 | (ram, 0x9be740, 8) = copy((ram, 0x9be740, 8)) | (ram, 0x9be740, 8) | (ram, 0x9be740, 8) | inferred |
| 21 | 0x4524f0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4524a8\n0x4524c0"]
    BB1["Block 1\n0x4524c0\n0x4524c0"]
    BB2["Block 2\n0x4524c4\n0x4524c8"]
    BB3["Block 3\n0x4524cc\n0x4524d0"]
    BB4["Block 4\n0x4524e8\n0x4524f0"]
    BB5["Block 5\n0x4524d8\n0x4524e4"]
    BB6["Block 6\n0x4524e8\n0x4524f0"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB2
    BB3 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4524a8 | 0x4524c0 | 0 | 1 |
| 1 | 0x4524c0 | 0x4524c0 | 2 | 2 |
| 2 | 0x4524c4 | 0x4524c8 | 2 | 2 |
| 3 | 0x4524cc | 0x4524d0 | 1 | 2 |
| 4 | 0x4524e8 | 0x4524f0 | 1 | 0 |
| 5 | 0x4524d8 | 0x4524e4 | 1 | 1 |
| 6 | 0x4524e8 | 0x4524f0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x4524a8\n0x4524c3"]
    BB1["Block 1\n0x4524c4\n0x4524cb"]
    BB2["Block 2\n0x4524cc\n0x4524d3"]
    BB3["Block 3\n0x4524d4\n0x4524d7"]
    BB4["Block 4\n0x4524d8\n0x4524e7"]
    BB5["Block 5\n0x4524e8\n0x4524f3"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"CONDITIONAL JUMP"| BB1
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4524a8 | 0x4524c3 | 7 |
| 1 | 0x4524c4 | 0x4524cb | 2 |
| 2 | 0x4524cc | 0x4524d3 | 2 |
| 3 | 0x4524d4 | 0x4524d7 | 1 |
| 4 | 0x4524d8 | 0x4524e7 | 4 |
| 5 | 0x4524e8 | 0x4524f3 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 5 |
| 1 | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x452164, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrawAll["DrawAll"]
    DrawAll_caller["DrawAll"]
    DrawAll_caller --> DrawAll
    Draw_callee["Draw"]
    DrawAll -->|"call"| Draw_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawAll` | `CHoldEffect` | `0x3206d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Draw` | `CHoldEffect` | `0x452164` | `0x4524dc` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941418` | — | — | DATA | No | Yes |
| `0x3206dc` | CHoldEffect::DrawAll | CHoldEffect | COMPUTED_CALL | Yes | Yes |
| `0x86e6a8` | — | — | INDIRECTION | No | Yes |
| `0x8a6d08` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CHoldEffect::DrawAll | CHoldEffect | WRITE | Yes | Yes |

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

