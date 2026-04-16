# Function: `Update`

> **Qualified Name:** `CMovingThings::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ca130` |
| **Signature** | `void Update(void)` |
| **Return Type** | `void` |
| **Namespace** | `CMovingThings` |
| **Class** | `CMovingThings` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x7ca130` .. `0x7ca173` |

## Function Metadata

**Comment:**

fluff.cpp:384
DWARF DIE: 122618a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7ca130
 * Qualified namespace: CMovingThings
 * Class / struct (namespace): CMovingThings
 * Signature: void Update(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Update @ 0x7ca174 | CPlaneTrails
 * CALLEE: Update @ 0x7caab4 | CEscalator
 * TYPE: CEscalator * | CEscalator
 * TYPE: long | long
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* fluff.cpp:384
   DWARF DIE: 122618a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CMovingThings::Update(void)

{
  CEscalator *this;
  long lVar1;
  
  CPlaneTrails::Update();
  this = CEscalators::aArray;
  lVar1 = 0x20;
  do {
                    /* Begin: inline void Update(void)
                       Unresolved local var: Int32 C@[???] */
    if (this->bUsed != false) {
      CEscalator::Update(this);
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
| 0 | `0x7ca13c` | **CALL** | `` | `(ram, 0x7ca174, 8)` | Direct function call |
| 1 | `0x7ca144` | **PTRSUB** | `(register, 0x4098, 8)` | `(const, 0x0, 8), (const, 0xdc7f18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7ca148` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x20, 8)` | Direct copy/assignment of a value |
| 3 | `0x7ca14c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4 | `0x7ca14c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x7ca14c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x7ca14c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7ca150` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 8 | `0x7ca150` | **CBRANCH** | `` | `(ram, 0x7ca15c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x7ca158` | **CALL** | `` | `(ram, 0x7caab4, 8), (register, 0x4098, 8)` | Direct function call |
| 10 | `0x7ca15c` | **INT_ADD** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 11 | `0x7ca160` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x208, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x7ca164` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x7ca164` | **CBRANCH** | `` | `(ram, 0x7ca14c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 14 | `0x7ca170` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (unique, 0x23700, 8) | ? | — | 97 | 120 | 23 |
| this | (register, 0x4098, 8) | ? | — | 32 | 120 | 88 |
| this | (register, 0x4098, 8) | ? | — | 23 | 97 | 74 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 33 | 98 | 65 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 24 | 98 | 74 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 33 | 98 | 65 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this | (register, 0x4098, 8) | 0x7ca14c | PTRSUB@0x7ca14c, CALL@0x7ca158, PTRADD@0x7ca160 |
| lVar1 | (register, 0x40a0, 8) | 0x7ca14c | INT_ADD@0x7ca15c |

### SSA Def-Use Graph

Nodes: 6 | Edges: 15

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7ca130 | — |
| block_1 | BlockNode | B1 | 0x7ca14c | — |
| block_2 | BlockNode | B2 | 0x7ca154 | — |
| block_3 | BlockNode | B3 | 0x7ca15c | — |
| block_4 | BlockNode | B4 | 0x7ca168 | — |
| stmt_0 | StmtNode | call | 0x7ca13c | 0 |
| expr_1 | ExprNode | None (ram, 0x7ca174, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7ca144 | 1 |
| expr_3 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8), (const, 0xdc7f18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7ca148 | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (const, 0x20, 8) | — | — |
| stmt_6 | StmtNode | load | 0x7ca14c | 3 |
| expr_7 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7ca14c | 4 |
| expr_9 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7ca14c | 5 |
| expr_11 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7ca14c | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4098, 8), (const, 0x80, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7ca150 | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x7ca150 | 8 |
| expr_17 | ExprNode | None (ram, 0x7ca15c, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | call | 0x7ca158 | 9 |
| expr_19 | ExprNode | None (ram, 0x7caab4, 8), (register, 0x4098, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7ca15c | 10 |
| expr_21 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7ca160 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x208, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7ca164 | 12 |
| expr_25 | ExprNode | (unique, 0x31400, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x7ca164 | 13 |
| expr_27 | ExprNode | None (ram, 0x7ca14c, 1), (unique, 0x31400, 1) | — | — |
| stmt_28 | StmtNode | return | 0x7ca170 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7ca13c | (ram, 0x7ca174, 8)() |  | (ram, 0x7ca174, 8) | inferred |
| 1 | 0x7ca144 | (register, 0x4098, 8) = ptrsub((const, 0x0, 8), (const, 0xdc7f18, 8)) | (register, 0x4098, 8) | (const, 0x0, 8), (const, 0xdc7f18, 8) | inferred |
| 2 | 0x7ca148 | (register, 0x40a0, 8) = copy((const, 0x20, 8)) | (register, 0x40a0, 8) | (const, 0x20, 8) | inferred |
| 3 | 0x7ca14c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 4 | 0x7ca14c | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 5 | 0x7ca14c | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 6 | 0x7ca14c | (unique, 0xbc00, 8) = ptrsub((register, 0x4098, 8), (const, 0x80, 8)) | (unique, 0xbc00, 8) | (register, 0x4098, 8), (const, 0x80, 8) | inferred |
| 7 | 0x7ca150 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 8 | 0x7ca150 | if ((unique, 0x31500, 1)) goto (ram, 0x7ca15c, 1) |  | (ram, 0x7ca15c, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x7ca158 | (ram, 0x7caab4, 8)((register, 0x4098, 8)) |  | (ram, 0x7caab4, 8), (register, 0x4098, 8) | inferred |
| 10 | 0x7ca15c | (register, 0x40a0, 8) = (register, 0x40a0, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffff, 8) | exact |
| 11 | 0x7ca160 | (unique, 0x23700, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x208, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x208, 8) | inferred |
| 12 | 0x7ca164 | (unique, 0x31400, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7ca164 | if ((unique, 0x31400, 1)) goto (ram, 0x7ca14c, 1) |  | (ram, 0x7ca14c, 1), (unique, 0x31400, 1) | inferred |
| 14 | 0x7ca170 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7ca130\n0x7ca148"]
    BB1["Block 1\n0x7ca14c\n0x7ca150"]
    BB2["Block 2\n0x7ca154\n0x7ca158"]
    BB3["Block 3\n0x7ca15c\n0x7ca164"]
    BB4["Block 4\n0x7ca168\n0x7ca170"]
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
| 0 | 0x7ca130 | 0x7ca148 | 0 | 1 |
| 1 | 0x7ca14c | 0x7ca150 | 2 | 2 |
| 2 | 0x7ca154 | 0x7ca158 | 1 | 1 |
| 3 | 0x7ca15c | 0x7ca164 | 2 | 2 |
| 4 | 0x7ca168 | 0x7ca170 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7ca130\n0x7ca14b"]
    BB1["Block 1\n0x7ca14c\n0x7ca153"]
    BB2["Block 2\n0x7ca154\n0x7ca15b"]
    BB3["Block 3\n0x7ca15c\n0x7ca167"]
    BB4["Block 4\n0x7ca168\n0x7ca173"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7ca130 | 0x7ca14b | 7 |
| 1 | 0x7ca14c | 0x7ca153 | 2 |
| 2 | 0x7ca154 | 0x7ca15b | 2 |
| 3 | 0x7ca15c | 0x7ca167 | 3 |
| 4 | 0x7ca168 | 0x7ca173 | 3 |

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
| call_arg | callee: (ram, 0x7ca174, 8) |
| call_arg | callee: (ram, 0x7caab4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_caller["Update"]
    Update_caller --> Update
    Update_callee["Update"]
    Update -->|"call"| Update_callee
    Update_callee["Update"]
    Update -->|"call"| Update_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CMovingThings` | `0x324070` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Update` | `CPlaneTrails` | `0x7ca174` | `0x7ca13c` | No | No |  |
| `Update` | `CEscalator` | `0x7caab4` | `0x7ca158` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9430e8` | — | — | DATA | No | Yes |
| `0x32407c` | CMovingThings::Update | CMovingThings | COMPUTED_CALL | Yes | Yes |
| `0x886298` | — | — | INDIRECTION | No | Yes |
| `0x909958` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CMovingThings::Update | CMovingThings | WRITE | Yes | Yes |

## Class Context: `CMovingThings`

```mermaid
classDiagram
    class CMovingThings {
        undefined ?
        Init()
        Update()
        Render_BeforeClouds()
        Render()
        Shutdown()
    }
    note "No inheritance relations found"
```

