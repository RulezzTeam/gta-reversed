# Function: `Update`

> **Qualified Name:** `CGlass::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d032c` |
| **Signature** | `void Update(void)` |
| **Return Type** | `void` |
| **Namespace** | `CGlass` |
| **Class** | `CGlass` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x7d032c` .. `0x7d036b` |

## Function Metadata

**Comment:**

glass.cpp:140
DWARF DIE: 12354e6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7d032c
 * Qualified namespace: CGlass
 * Class / struct (namespace): CGlass
 * Signature: void Update(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Update @ 0x7d036c | CFallingGlassPane
 * TYPE: long | long
 * TYPE: CFallingGlassPane * | CFallingGlassPane
 */

/* glass.cpp:140
   DWARF DIE: 12354e6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CGlass::Update(void)

{
  CFallingGlassPane *this;
  long lVar1;
  
                    /* Unresolved local var: Int32 C@[???] */
  this = aGlassPanes;
  lVar1 = 0x2d;
  do {
    if (this->Active != false) {
      CFallingGlassPane::Update(this);
    }
    lVar1 = lVar1 + -1;
    this = this + 1;
  } while (lVar1 != 0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d033c` | **PTRSUB** | `(register, 0x4098, 8)` | `(const, 0x0, 8), (const, 0xde1c88, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7d0340` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x2d, 8)` | Direct copy/assignment of a value |
| 2 | `0x7d0344` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x7d0344` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x7d0344` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x7d0344` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0x75, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7d0348` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 7 | `0x7d0348` | **CBRANCH** | `` | `(ram, 0x7d0354, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x7d0350` | **CALL** | `` | `(ram, 0x7d036c, 8), (register, 0x4098, 8)` | Direct function call |
| 9 | `0x7d0354` | **INT_ADD** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 10 | `0x7d0358` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x7d035c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x7d035c` | **CBRANCH** | `` | `(ram, 0x7d0344, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 13 | `0x7d0368` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (register, 0x40a0, 8) | ? | — | 31 | 87 | 56 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 22 | 87 | 65 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 31 | 87 | 56 |
| this | (unique, 0x23700, 8) | ? | — | 86 | 105 | 19 |
| this | (register, 0x4098, 8) | ? | — | 30 | 105 | 75 |
| this | (register, 0x4098, 8) | ? | — | 21 | 86 | 65 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x40a0, 8) | 0x7d0344 | INT_ADD@0x7d0354 |
| this | (register, 0x4098, 8) | 0x7d0344 | PTRSUB@0x7d0344, CALL@0x7d0350, PTRADD@0x7d0358 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 15

## Decompiler AST

Nodes: 34 | Edges: 33

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7d032c | — |
| block_1 | BlockNode | B1 | 0x7d0344 | — |
| block_2 | BlockNode | B2 | 0x7d034c | — |
| block_3 | BlockNode | B3 | 0x7d0354 | — |
| block_4 | BlockNode | B4 | 0x7d0360 | — |
| stmt_0 | StmtNode | assignment | 0x7d033c | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8), (const, 0xde1c88, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7d0340 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x2d, 8) | — | — |
| stmt_4 | StmtNode | load | 0x7d0344 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7d0344 | 3 |
| expr_7 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7d0344 | 4 |
| expr_9 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7d0344 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4098, 8), (const, 0x75, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7d0348 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x7d0348 | 7 |
| expr_15 | ExprNode | None (ram, 0x7d0354, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | call | 0x7d0350 | 8 |
| expr_17 | ExprNode | None (ram, 0x7d036c, 8), (register, 0x4098, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7d0354 | 9 |
| expr_19 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7d0358 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x78, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7d035c | 11 |
| expr_23 | ExprNode | (unique, 0x31400, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x7d035c | 12 |
| expr_25 | ExprNode | None (ram, 0x7d0344, 1), (unique, 0x31400, 1) | — | — |
| stmt_26 | StmtNode | return | 0x7d0368 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7d033c | (register, 0x4098, 8) = ptrsub((const, 0x0, 8), (const, 0xde1c88, 8)) | (register, 0x4098, 8) | (const, 0x0, 8), (const, 0xde1c88, 8) | inferred |
| 1 | 0x7d0340 | (register, 0x40a0, 8) = copy((const, 0x2d, 8)) | (register, 0x40a0, 8) | (const, 0x2d, 8) | inferred |
| 2 | 0x7d0344 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x7d0344 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 4 | 0x7d0344 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 5 | 0x7d0344 | (unique, 0xbc00, 8) = ptrsub((register, 0x4098, 8), (const, 0x75, 8)) | (unique, 0xbc00, 8) | (register, 0x4098, 8), (const, 0x75, 8) | inferred |
| 6 | 0x7d0348 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 7 | 0x7d0348 | if ((unique, 0x31500, 1)) goto (ram, 0x7d0354, 1) |  | (ram, 0x7d0354, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x7d0350 | (ram, 0x7d036c, 8)((register, 0x4098, 8)) |  | (ram, 0x7d036c, 8), (register, 0x4098, 8) | inferred |
| 9 | 0x7d0354 | (register, 0x40a0, 8) = (register, 0x40a0, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffff, 8) | exact |
| 10 | 0x7d0358 | (unique, 0x23700, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x78, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x78, 8) | inferred |
| 11 | 0x7d035c | (unique, 0x31400, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 12 | 0x7d035c | if ((unique, 0x31400, 1)) goto (ram, 0x7d0344, 1) |  | (ram, 0x7d0344, 1), (unique, 0x31400, 1) | inferred |
| 13 | 0x7d0368 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7d032c\n0x7d0340"]
    BB1["Block 1\n0x7d0344\n0x7d0348"]
    BB2["Block 2\n0x7d034c\n0x7d0350"]
    BB3["Block 3\n0x7d0354\n0x7d035c"]
    BB4["Block 4\n0x7d0360\n0x7d0368"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d032c | 0x7d0340 | 0 | 1 |
| 1 | 0x7d0344 | 0x7d0348 | 2 | 2 |
| 2 | 0x7d034c | 0x7d0350 | 1 | 1 |
| 3 | 0x7d0354 | 0x7d035c | 2 | 2 |
| 4 | 0x7d0360 | 0x7d0368 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7d032c\n0x7d0343"]
    BB1["Block 1\n0x7d0344\n0x7d034b"]
    BB2["Block 2\n0x7d034c\n0x7d0353"]
    BB3["Block 3\n0x7d0354\n0x7d035f"]
    BB4["Block 4\n0x7d0360\n0x7d036b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7d032c | 0x7d0343 | 6 |
| 1 | 0x7d0344 | 0x7d034b | 2 |
| 2 | 0x7d034c | 0x7d0353 | 2 |
| 3 | 0x7d0354 | 0x7d035f | 3 |
| 4 | 0x7d0360 | 0x7d036b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7d036c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_caller["Update"]
    Update_caller --> Update
    Update_callee["Update"]
    Update -->|"call"| Update_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CGlass` | `0x31a1f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Update` | `CFallingGlassPane` | `0x7d036c` | `0x7d0350` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e1a8` | — | — | DATA | No | Yes |
| `0x31a1fc` | CGlass::Update | CGlass | COMPUTED_CALL | Yes | Yes |
| `0x886530` | — | — | INDIRECTION | No | Yes |
| `0x90a3b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CGlass::Update | CGlass | WRITE | Yes | Yes |

## Class Context: `CGlass`

```mermaid
classDiagram
    class CGlass {
        undefined ?
        Update()
        Init()
        Render()
        CarWindscreenShatters()
        WasGlassHitByBullet()
    }
    note "No inheritance relations found"
```

