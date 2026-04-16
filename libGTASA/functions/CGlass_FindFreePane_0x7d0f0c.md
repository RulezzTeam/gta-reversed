# Function: `FindFreePane`

> **Qualified Name:** `CGlass::FindFreePane`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d0f0c` |
| **Signature** | `CFallingGlassPane * FindFreePane(void)` |
| **Return Type** | `CFallingGlassPane *` |
| **Namespace** | `CGlass` |
| **Class** | `CGlass` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x7d0f0c` .. `0x7d0f37` |

## Function Metadata

**Comment:**

glass.cpp:383
DWARF DIE: 1237319
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7d0f0c
 * Qualified namespace: CGlass
 * Class / struct (namespace): CGlass
 * Signature: CFallingGlassPane * FindFreePane(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CFallingGlassPane * | CFallingGlassPane
 * TYPE: long | long
 */

/* glass.cpp:383
   DWARF DIE: 1237319
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

CFallingGlassPane * CGlass::FindFreePane(void)

{
  CFallingGlassPane *pCVar1;
  long lVar2;
  
  pCVar1 = aGlassPanes;
  lVar2 = -1;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 C@[???] */
    if (pCVar1->Active == false) {
      return pCVar1;
    }
    lVar2 = lVar2 + 1;
    pCVar1 = pCVar1 + 1;
  } while (lVar2 < 0x2c);
  return (CFallingGlassPane *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d0f10` | **PTRSUB** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0xde1c88, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7d0f14` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 2 | `0x7d0f18` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x7d0f18` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x7d0f18` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x7d0f18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x75, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7d0f1c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 7 | `0x7d0f1c` | **CBRANCH** | `` | `(ram, 0x7d0f34, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x7d0f20` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 9 | `0x7d0f28` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x7d0f2c` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x23700, 8), (const, 0x2c, 8)` | Signed integer less-than (<) |
| 11 | `0x7d0f2c` | **CBRANCH** | `` | `(ram, 0x7d0f18, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x7d0f34` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 13 | `0x7d0f34` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 14 | `0x7d0f34` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 15 | `0x7d0f34` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 71 | 80 | 9 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 71 | 80 | 9 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 2 | 71 | 69 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 12 | 72 | 60 |
| lVar2 | (register, 0x4040, 8) | ? | — | 12 | 72 | 60 |
| lVar2 | (register, 0x4040, 8) | ? | — | 3 | 72 | 69 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CFallingGlassPane * | (register, 0x4000, 8) |
| pCVar1 | CFallingGlassPane * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | 0x7d0f18 | PTRSUB@0x7d0f18, COPY@0x7d0f34, PTRADD@0x7d0f28 |
| lVar2 | (register, 0x4040, 8) | 0x7d0f18 | INT_ADD@0x7d0f20 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 15

## Decompiler AST

Nodes: 38 | Edges: 37

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7d0f0c | — |
| block_1 | BlockNode | B1 | 0x7d0f18 | — |
| block_2 | BlockNode | B2 | 0x7d0f34 | — |
| block_3 | BlockNode | B3 | 0x7d0f20 | — |
| block_4 | BlockNode | B4 | 0x7d0f30 | — |
| stmt_0 | StmtNode | assignment | 0x7d0f10 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0xde1c88, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7d0f14 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_4 | StmtNode | load | 0x7d0f18 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7d0f18 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7d0f18 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7d0f18 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x75, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7d0f1c | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x7d0f1c | 7 |
| expr_15 | ExprNode | None (ram, 0x7d0f34, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7d0f20 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7d0f28 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7d0f2c | 10 |
| expr_21 | ExprNode | (unique, 0x2b00, 1) (unique, 0x23700, 8), (const, 0x2c, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x7d0f2c | 11 |
| expr_23 | ExprNode | None (ram, 0x7d0f18, 1), (unique, 0x2b00, 1) | — | — |
| stmt_24 | StmtNode | return | 0x7d0f34 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7d0f34 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7d0f34 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | return | 0x7d0f34 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7d0f10 | (register, 0x4000, 8) = ptrsub((const, 0x0, 8), (const, 0xde1c88, 8)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0xde1c88, 8) | inferred |
| 1 | 0x7d0f14 | (register, 0x4040, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4040, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 2 | 0x7d0f18 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x7d0f18 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 4 | 0x7d0f18 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 5 | 0x7d0f18 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x75, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x75, 8) | inferred |
| 6 | 0x7d0f1c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 7 | 0x7d0f1c | if ((unique, 0x31500, 1)) goto (ram, 0x7d0f34, 1) |  | (ram, 0x7d0f34, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x7d0f20 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 9 | 0x7d0f28 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8) | inferred |
| 10 | 0x7d0f2c | (unique, 0x2b00, 1) = int_sless((unique, 0x23700, 8), (const, 0x2c, 8)) | (unique, 0x2b00, 1) | (unique, 0x23700, 8), (const, 0x2c, 8) | inferred |
| 11 | 0x7d0f2c | if ((unique, 0x2b00, 1)) goto (ram, 0x7d0f18, 1) |  | (ram, 0x7d0f18, 1), (unique, 0x2b00, 1) | inferred |
| 12 | 0x7d0f34 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 13 | 0x7d0f34 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 14 | 0x7d0f34 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 15 | 0x7d0f34 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7d0f0c\n0x7d0f14"]
    BB1["Block 1\n0x7d0f18\n0x7d0f1c"]
    BB2["Block 2\n0x7d0f34\n0x7d0f34"]
    BB3["Block 3\n0x7d0f20\n0x7d0f2c"]
    BB4["Block 4\n0x7d0f30\n0x7d0f34"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d0f0c | 0x7d0f14 | 0 | 1 |
| 1 | 0x7d0f18 | 0x7d0f1c | 2 | 2 |
| 2 | 0x7d0f34 | 0x7d0f34 | 1 | 0 |
| 3 | 0x7d0f20 | 0x7d0f2c | 1 | 2 |
| 4 | 0x7d0f30 | 0x7d0f34 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7d0f0c\n0x7d0f17"]
    BB1["Block 1\n0x7d0f18\n0x7d0f1f"]
    BB2["Block 2\n0x7d0f20\n0x7d0f2f"]
    BB3["Block 3\n0x7d0f30\n0x7d0f33"]
    BB4["Block 4\n0x7d0f34\n0x7d0f37"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7d0f0c | 0x7d0f17 | 3 |
| 1 | 0x7d0f18 | 0x7d0f1f | 2 |
| 2 | 0x7d0f20 | 0x7d0f2f | 4 |
| 3 | 0x7d0f30 | 0x7d0f33 | 1 |
| 4 | 0x7d0f34 | 0x7d0f37 | 1 |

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
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886568` | — | — | INDIRECTION | No | Yes |
| `0x90a4c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | CGlass::FindFreePane | CGlass | DATA | Yes | Yes |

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

