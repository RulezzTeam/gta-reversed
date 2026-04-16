# Function: `Init`

> **Qualified Name:** `WaterCreatureManager_c::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b7f98` |
| **Signature** | `bool8 Init(WaterCreatureManager_c * this)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `WaterCreatureManager_c` |
| **Class** | `WaterCreatureManager_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x7b7f98` .. `0x7b7feb` |

## Function Metadata

**Comment:**

WaterCreatures.cpp:469
DWARF DIE: 11dc03a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool8 Init(WaterCreatureManager_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7b7f98
 * Qualified namespace: WaterCreatureManager_c
 * Class / struct (namespace): WaterCreatureManager_c
 * Signature: bool8 Init(WaterCreatureManager_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddItem @ 0x324fa0 | List_c
 * TYPE: long | long
 * TYPE: WaterCreatureManager_c * | WaterCreatureManager_c
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WaterCreatures.cpp:469
   DWARF DIE: 11dc03a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool8 Init(WaterCreatureManager_c * this) */

bool8 __thiscall WaterCreatureManager_c::Init(WaterCreatureManager_c *this)

{
  WaterCreatureManager_c *item;
  long lVar1;
  
  lVar1 = 0x80;
  item = this;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
    List_c::AddItem(&this->m_waterCreaturePool,(ListItem_c *)item);
    lVar1 = lVar1 + -1;
    item = (WaterCreatureManager_c *)(item->m_waterCreatureItems + 1);
  } while (lVar1 != 0);
  this->m_lastUpdateTime = 0;
  return '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b7fb0` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x2400, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7b7fb4` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x80, 8)` | Direct copy/assignment of a value |
| 2 | `0x7b7fb8` | **COPY** | `(unique, 0x10000039, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 3 | `0x7b7fbc` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x10000039, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x7b7fbc` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x7b7fc4` | **CALL** | `` | `(ram, 0x324fa0, 8), (unique, 0x24100, 8), (unique, 0x10000041, 8)` | Direct function call |
| 6 | `0x7b7fc4` | **CAST** | `(unique, 0x10000041, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 7 | `0x7b7fc8` | **INT_ADD** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 8 | `0x7b7fcc` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7b7fcc` | **PTRADD** | `(unique, 0x10000049, 8)` | `(unique, 0x10000019, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x7b7fcc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000049, 8)` | Type cast without changing bit representation |
| 11 | `0x7b7fd0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x7b7fd0` | **CBRANCH** | `` | `(ram, 0x7b7fbc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 13 | `0x7b7fd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 14 | `0x7b7fd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2430, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7b7fe8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 16 | `0x7b7fe8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (register, 0x40b0, 8) | ? | — | 40 | 102 | 62 |
| lVar1 | (register, 0x40b0, 8) | ? | — | 34 | 102 | 68 |
| lVar1 | (register, 0x40b0, 8) | ? | — | 40 | 102 | 62 |
| this | (register, 0x4000, 8) | ? | — | 117 | 122 | 5 |
| item | (unique, 0x23700, 8) | ? | — | 101 | 124 | 23 |
| item | (unique, 0x10000039, 8) | ? | — | 101 | 122 | 21 |
| item | (register, 0x40a8, 8) | ? | — | 101 | 123 | 22 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | WaterCreatureManager_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x40b0, 8) | 0x7b7fbc | INT_ADD@0x7b7fc8 |
| item | (register, 0x40a8, 8) | 0x7b7fbc | CAST@0x7b7fc4, PTRSUB@0x7b7fcc |

### SSA Def-Use Graph

Nodes: 7 | Edges: 17

## Decompiler AST

Nodes: 38 | Edges: 37

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7b7f98 | — |
| block_1 | BlockNode | B1 | 0x7b7fbc | — |
| block_2 | BlockNode | B2 | 0x7b7fd4 | — |
| stmt_0 | StmtNode | assignment | 0x7b7fb0 | 0 |
| expr_1 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x2400, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7b7fb4 | 1 |
| expr_3 | ExprNode | (register, 0x40b0, 8) (const, 0x80, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7b7fb8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000039, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7b7fbc | 3 |
| expr_7 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000039, 8), (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7b7fbc | 4 |
| expr_9 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x40b0, 8) | — | — |
| stmt_10 | StmtNode | call | 0x7b7fc4 | 5 |
| expr_11 | ExprNode | None (ram, 0x324fa0, 8), (unique, 0x24100, 8), (unique, 0x10000041, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7b7fc4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000041, 8) (register, 0x40a8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7b7fc8 | 7 |
| expr_15 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7b7fcc | 8 |
| expr_17 | ExprNode | (unique, 0x10000019, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7b7fcc | 9 |
| expr_19 | ExprNode | (unique, 0x10000049, 8) (unique, 0x10000019, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_20 | StmtNode | assignment | 0x7b7fcc | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000049, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7b7fd0 | 11 |
| expr_23 | ExprNode | (unique, 0x31400, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x7b7fd0 | 12 |
| expr_25 | ExprNode | None (ram, 0x7b7fbc, 1), (unique, 0x31400, 1) | — | — |
| stmt_26 | StmtNode | store | 0x7b7fd4 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7b7fd4 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2430, 8) | — | — |
| stmt_30 | StmtNode | return | 0x7b7fe8 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x7b7fe8 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7b7fb0 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x2400, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x2400, 8) | inferred |
| 1 | 0x7b7fb4 | (register, 0x40b0, 8) = copy((const, 0x80, 8)) | (register, 0x40b0, 8) | (const, 0x80, 8) | inferred |
| 2 | 0x7b7fb8 | (unique, 0x10000039, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000039, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x7b7fbc | (register, 0x40a8, 8) = phi((unique, 0x10000039, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (unique, 0x10000039, 8), (unique, 0x23700, 8) | inferred |
| 4 | 0x7b7fbc | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 5 | 0x7b7fc4 | (ram, 0x324fa0, 8)((unique, 0x24100, 8), (unique, 0x10000041, 8)) |  | (ram, 0x324fa0, 8), (unique, 0x24100, 8), (unique, 0x10000041, 8) | inferred |
| 6 | 0x7b7fc4 | (unique, 0x10000041, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000041, 8) | (register, 0x40a8, 8) | inferred |
| 7 | 0x7b7fc8 | (register, 0x40b0, 8) = (register, 0x40b0, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (const, 0xffffffffffffffff, 8) | exact |
| 8 | 0x7b7fcc | (unique, 0x10000019, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000019, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 9 | 0x7b7fcc | (unique, 0x10000049, 8) = ptradd((unique, 0x10000019, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000049, 8) | (unique, 0x10000019, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 10 | 0x7b7fcc | (unique, 0x23700, 8) = cast((unique, 0x10000049, 8)) | (unique, 0x23700, 8) | (unique, 0x10000049, 8) | inferred |
| 11 | 0x7b7fd0 | (unique, 0x31400, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 12 | 0x7b7fd0 | if ((unique, 0x31400, 1)) goto (ram, 0x7b7fbc, 1) |  | (ram, 0x7b7fbc, 1), (unique, 0x31400, 1) | inferred |
| 13 | 0x7b7fd4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 14 | 0x7b7fd4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2430, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2430, 8) | inferred |
| 15 | 0x7b7fe8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 16 | 0x7b7fe8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7b7f98\n0x7b7fb8"]
    BB1["Block 1\n0x7b7fbc\n0x7b7fd0"]
    BB2["Block 2\n0x7b7fd4\n0x7b7fe8"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b7f98 | 0x7b7fb8 | 0 | 1 |
| 1 | 0x7b7fbc | 0x7b7fd0 | 2 | 2 |
| 2 | 0x7b7fd4 | 0x7b7fe8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7b7f98\n0x7b7fbb"]
    BB1["Block 1\n0x7b7fbc\n0x7b7fd3"]
    BB2["Block 2\n0x7b7fd4\n0x7b7feb"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7b7f98 | 0x7b7fbb | 9 |
| 1 | 0x7b7fbc | 0x7b7fd3 | 6 |
| 2 | 0x7b7fd4 | 0x7b7feb | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | WaterCreatureManager_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324fa0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Init["Init"]
    Init_caller["Init"]
    Init_caller --> Init
    AddItem_callee["AddItem"]
    Init -->|"call"| AddItem_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `WaterCreatureManager_c` | `0x329650` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddItem` | `List_c` | `0x324fa0` | `0x7b7fc4` | No | Yes | AddItem |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945bd8` | — | — | DATA | No | Yes |
| `0x32965c` | WaterCreatureManager_c::Init | WaterCreatureManager_c | COMPUTED_CALL | Yes | Yes |
| `0x885d38` | — | — | INDIRECTION | No | Yes |
| `0x907f80` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | WaterCreatureManager_c::Init | WaterCreatureManager_c | WRITE | Yes | Yes |

## Class Context: `WaterCreatureManager_c`

```mermaid
classDiagram
    class WaterCreatureManager_c {
        WaterCreature_c[128] m_waterCreatureItems
        List_c m_waterCreaturePool
        List_c m_waterCreatureList
        int32 m_lastUpdateTime
        Init()
        Exit()
        TryToFreeUpWaterCreatures()
        Update()
        TryToExitGroup()
    }
    note "No inheritance relations found"
```

