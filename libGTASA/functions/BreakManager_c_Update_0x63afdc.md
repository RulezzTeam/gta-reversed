# Function: `Update`

> **Qualified Name:** `BreakManager_c::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63afdc` |
| **Signature** | `void Update(BreakManager_c * this, float timeStep)` |
| **Return Type** | `void` |
| **Namespace** | `BreakManager_c` |
| **Class** | `BreakManager_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x63afdc` .. `0x63b027` |

## Function Metadata

**Comment:**

BreakObject.cpp:1459
DWARF DIE: b919cc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Update(BreakManager_c * this, float timeStep)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x63afdc
 * Qualified namespace: BreakManager_c
 * Class / struct (namespace): BreakManager_c
 * Signature: void Update(BreakManager_c * this, float timeStep)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Update @ 0x63aa94 | BreakObject_c
 * TYPE: BreakObject_c * | BreakObject_c
 * TYPE: long | long
 * TYPE: BreakManager_c * | BreakManager_c
 * TYPE: float | float
 */

/* BreakObject.cpp:1459
   DWARF DIE: b919cc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Update(BreakManager_c * this, float timeStep) */

void __thiscall BreakManager_c::Update(BreakManager_c *this,float timeStep)

{
  BreakObject_c *this_00;
  long lVar1;
  
  lVar1 = 0;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
    this_00 = (BreakObject_c *)(&this->m_breakObjects[0].m_smashed + lVar1);
    if (this_00->m_active != '\0') {
      BreakObject_c::Update(this_00,timeStep);
    }
    lVar1 = lVar1 + 0x28;
  } while (lVar1 != 0xa00);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x63aff4` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x63aff8` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2 | `0x63aff8` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x63aff8` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(unique, 0x10000012, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x63aff8` | **PTRADD** | `(unique, 0x1000003a, 8)` | `(unique, 0x1000002a, 8), (register, 0x40a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x63aff8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000003a, 8)` | Type cast without changing bit representation |
| 6 | `0x63affc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x63affc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x63b000` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x63b000` | **CBRANCH** | `` | `(ram, 0x63b00c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x63b008` | **CALL** | `` | `(ram, 0x63aa94, 8), (unique, 0x24100, 8), (register, 0x5000, 4)` | Direct function call |
| 11 | `0x63b00c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x28, 8)` | Integer addition |
| 12 | `0x63b010` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xa00, 8)` | Integer inequality comparison (!=) |
| 13 | `0x63b014` | **CBRANCH** | `` | `(ram, 0x63aff8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x63b024` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (unique, 0x24100, 8) | ? | — | 42 | 180 | 138 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 46 | 132 | 86 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 46 | 179 | 133 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 25 | 132 | 107 |
| this | (register, 0x4000, 8) | ? | — | 175 | 175 | 0 |
| timeStep | (register, 0x5000, 4) | ? | — | 42 | 42 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | BreakManager_c * | 1 |
| timeStep | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x40a0, 8) | 0x63aff8 | PTRADD@0x63aff8, INT_ADD@0x63b00c |

### SSA Def-Use Graph

Nodes: 6 | Edges: 13

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x63afdc | — |
| block_1 | BlockNode | B1 | 0x63aff8 | — |
| block_2 | BlockNode | B2 | 0x63b004 | — |
| block_3 | BlockNode | B3 | 0x63b00c | — |
| block_4 | BlockNode | B4 | 0x63b018 | — |
| stmt_0 | StmtNode | assignment | 0x63aff4 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x63aff8 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x63aff8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x63aff8 | 3 |
| expr_7 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x10000012, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x63aff8 | 4 |
| expr_9 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x1000002a, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_10 | StmtNode | assignment | 0x63aff8 | 5 |
| expr_11 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000003a, 8) | — | — |
| stmt_12 | StmtNode | load | 0x63affc | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x63affc | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x1, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x63b000 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x63b000 | 9 |
| expr_19 | ExprNode | None (ram, 0x63b00c, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | call | 0x63b008 | 10 |
| expr_21 | ExprNode | None (ram, 0x63aa94, 8), (unique, 0x24100, 8), (register, 0x5000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x63b00c | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x28, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x63b010 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0xa00, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x63b014 | 13 |
| expr_27 | ExprNode | None (ram, 0x63aff8, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | return | 0x63b024 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x63aff4 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x63aff8 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 2 | 0x63aff8 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x63aff8 | (unique, 0x1000002a, 8) = ptrsub((unique, 0x10000012, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (unique, 0x10000012, 8), (const, 0x0, 8) | inferred |
| 4 | 0x63aff8 | (unique, 0x1000003a, 8) = ptradd((unique, 0x1000002a, 8), (register, 0x40a0, 8), (const, 0x1, 8)) | (unique, 0x1000003a, 8) | (unique, 0x1000002a, 8), (register, 0x40a0, 8), (const, 0x1, 8) | inferred |
| 5 | 0x63aff8 | (unique, 0x24100, 8) = cast((unique, 0x1000003a, 8)) | (unique, 0x24100, 8) | (unique, 0x1000003a, 8) | inferred |
| 6 | 0x63affc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x63affc | (unique, 0xbc00, 8) = ptrsub((unique, 0x24100, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x1, 8) | inferred |
| 8 | 0x63b000 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 9 | 0x63b000 | if ((unique, 0x31500, 1)) goto (ram, 0x63b00c, 1) |  | (ram, 0x63b00c, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x63b008 | (ram, 0x63aa94, 8)((unique, 0x24100, 8), (register, 0x5000, 4)) |  | (ram, 0x63aa94, 8), (unique, 0x24100, 8), (register, 0x5000, 4) | inferred |
| 11 | 0x63b00c | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x28, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x28, 8) | exact |
| 12 | 0x63b010 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0xa00, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xa00, 8) | inferred |
| 13 | 0x63b014 | if ((register, 0x108, 1)) goto (ram, 0x63aff8, 1) |  | (ram, 0x63aff8, 1), (register, 0x108, 1) | inferred |
| 14 | 0x63b024 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x63afdc\n0x63aff4"]
    BB1["Block 1\n0x63aff8\n0x63b000"]
    BB2["Block 2\n0x63b004\n0x63b008"]
    BB3["Block 3\n0x63b00c\n0x63b014"]
    BB4["Block 4\n0x63b018\n0x63b024"]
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
| 0 | 0x63afdc | 0x63aff4 | 0 | 1 |
| 1 | 0x63aff8 | 0x63b000 | 2 | 2 |
| 2 | 0x63b004 | 0x63b008 | 1 | 1 |
| 3 | 0x63b00c | 0x63b014 | 2 | 2 |
| 4 | 0x63b018 | 0x63b024 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x63afdc\n0x63aff7"]
    BB1["Block 1\n0x63aff8\n0x63b003"]
    BB2["Block 2\n0x63b004\n0x63b00b"]
    BB3["Block 3\n0x63b00c\n0x63b017"]
    BB4["Block 4\n0x63b018\n0x63b027"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x63afdc | 0x63aff7 | 7 |
| 1 | 0x63aff8 | 0x63b003 | 3 |
| 2 | 0x63b004 | 0x63b00b | 2 |
| 3 | 0x63b00c | 0x63b017 | 3 |
| 4 | 0x63b018 | 0x63b027 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | BreakManager_c * |
| parameter | timeStep | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x63aa94, 8) |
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
| `Update` | `BreakManager_c` | `0x3217d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Update` | `BreakObject_c` | `0x63aa94` | `0x63b008` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941c98` | — | — | DATA | No | Yes |
| `0x3217dc` | BreakManager_c::Update | BreakManager_c | COMPUTED_CALL | Yes | Yes |
| `0x87ac88` | — | — | INDIRECTION | No | Yes |
| `0x8d9c50` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | BreakManager_c::Update | BreakManager_c | WRITE | Yes | Yes |

## Class Context: `BreakManager_c`

```mermaid
classDiagram
    class BreakManager_c {
        BreakObject_c[64] m_breakObjects
        Exit()
        Update()
        ResetAll()
        Render()
        Add()
    }
    note "No inheritance relations found"
```

