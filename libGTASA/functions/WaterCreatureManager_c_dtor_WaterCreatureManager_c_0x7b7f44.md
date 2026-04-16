# Function: `~WaterCreatureManager_c`

> **Qualified Name:** `WaterCreatureManager_c::~WaterCreatureManager_c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b7f44` |
| **Signature** | `void ~WaterCreatureManager_c(WaterCreatureManager_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `WaterCreatureManager_c` |
| **Class** | `WaterCreatureManager_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x7b7f44` .. `0x7b7f97` |

## Function Metadata

**Comment:**

WaterCreatures.cpp:460
DWARF DIE: 11dbffa
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~WaterCreatureManager_c(WaterCreatureManager_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7b7f44
 * Qualified namespace: WaterCreatureManager_c
 * Class / struct (namespace): WaterCreatureManager_c
 * Signature: void ~WaterCreatureManager_c(WaterCreatureManager_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~List_c @ 0x322310 | List_c
 * CALLEE: ~ListItem_c @ 0x3281d0 | ListItem_c
 * TYPE: WaterCreatureManager_c * | WaterCreatureManager_c
 * TYPE: long | long
 * TYPE: ListItem_c * | ListItem_c
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WaterCreatures.cpp:460
   DWARF DIE: 11dbffa
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~WaterCreatureManager_c(WaterCreatureManager_c * this) */

void __thiscall WaterCreatureManager_c::~WaterCreatureManager_c(WaterCreatureManager_c *this)

{
  ListItem_c *this_00;
  long lVar1;
  
  List_c::~List_c(&this->m_waterCreatureList);
  List_c::~List_c(&this->m_waterCreaturePool);
  this_00 = &this->m_waterCreatureItems[0x7f].super_ListItem_c;
  lVar1 = -0x2400;
  do {
                    /* Begin: inline void ~WaterCreature_c(WaterCreature_c * this) */
    ListItem_c::~ListItem_c(this_00);
    lVar1 = lVar1 + 0x48;
    this_00 = (ListItem_c *)&this_00[-5].m_next;
  } while (lVar1 != 0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b7f58` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x2418, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7b7f5c` | **CALL** | `` | `(ram, 0x322310, 8), (unique, 0x24100, 8)` | Direct function call |
| 2 | `0x7b7f64` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x2400, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7b7f68` | **CALL** | `` | `(ram, 0x322310, 8), (unique, 0x24100, 8)` | Direct function call |
| 4 | `0x7b7f70` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7b7f70` | **PTRADD** | `(unique, 0x1000005b, 8)` | `(unique, 0x10000033, 8), (const, 0x7f, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x7b7f70` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x1000005b, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x7b7f74` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0xffffffffffffdc00, 8)` | Direct copy/assignment of a value |
| 8 | `0x7b7f78` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x24100, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x7b7f78` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x7b7f7c` | **CALL** | `` | `(ram, 0x3281d0, 8), (register, 0x4098, 8)` | Direct function call |
| 11 | `0x7b7f80` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x48, 8)` | Integer addition |
| 12 | `0x7b7f84` | **PTRADD** | `(unique, 0x10000043, 8)` | `(register, 0x4098, 8), (const, 0xfffffffffffffffb, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x7b7f84` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(unique, 0x10000043, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7b7f84` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x10000063, 8)` | Type cast without changing bit representation |
| 15 | `0x7b7f88` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x7b7f88` | **CBRANCH** | `` | `(ram, 0x7b7f78, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 17 | `0x7b7f94` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 134 | 136 | 2 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 55 | 115 | 60 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 55 | 115 | 60 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 48 | 115 | 67 |
| this_00 | (unique, 0x24100, 8) | ? | — | 114 | 141 | 27 |
| this_00 | (register, 0x4098, 8) | ? | — | 51 | 138 | 87 |
| this_00 | (register, 0x4098, 8) | ? | — | 114 | 142 | 28 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | WaterCreatureManager_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x40a0, 8) | 0x7b7f78 | INT_ADD@0x7b7f80 |
| this_00 | (register, 0x4098, 8) | 0x7b7f78 | CALL@0x7b7f7c, PTRADD@0x7b7f84 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 17

## Decompiler AST

Nodes: 40 | Edges: 39

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7b7f44 | — |
| block_1 | BlockNode | B1 | 0x7b7f78 | — |
| block_2 | BlockNode | B2 | 0x7b7f8c | — |
| stmt_0 | StmtNode | assignment | 0x7b7f58 | 0 |
| expr_1 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x2418, 8) | — | — |
| stmt_2 | StmtNode | call | 0x7b7f5c | 1 |
| expr_3 | ExprNode | None (ram, 0x322310, 8), (unique, 0x24100, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7b7f64 | 2 |
| expr_5 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x2400, 8) | — | — |
| stmt_6 | StmtNode | call | 0x7b7f68 | 3 |
| expr_7 | ExprNode | None (ram, 0x322310, 8), (unique, 0x24100, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7b7f70 | 4 |
| expr_9 | ExprNode | (unique, 0x10000033, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7b7f70 | 5 |
| expr_11 | ExprNode | (unique, 0x1000005b, 8) (unique, 0x10000033, 8), (const, 0x7f, 8), (const, 0x... | — | — |
| stmt_12 | StmtNode | assignment | 0x7b7f70 | 6 |
| expr_13 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000005b, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7b7f74 | 7 |
| expr_15 | ExprNode | (register, 0x40a0, 8) (const, 0xffffffffffffdc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7b7f78 | 8 |
| expr_17 | ExprNode | (register, 0x4098, 8) (unique, 0x24100, 8), (register, 0x4098, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7b7f78 | 9 |
| expr_19 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | call | 0x7b7f7c | 10 |
| expr_21 | ExprNode | None (ram, 0x3281d0, 8), (register, 0x4098, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7b7f80 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x48, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7b7f84 | 12 |
| expr_25 | ExprNode | (unique, 0x10000043, 8) (register, 0x4098, 8), (const, 0xfffffffffffffffb, 8)... | — | — |
| stmt_26 | StmtNode | assignment | 0x7b7f84 | 13 |
| expr_27 | ExprNode | (unique, 0x10000063, 8) (unique, 0x10000043, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7b7f84 | 14 |
| expr_29 | ExprNode | (register, 0x4098, 8) (unique, 0x10000063, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7b7f88 | 15 |
| expr_31 | ExprNode | (unique, 0x31400, 1) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x7b7f88 | 16 |
| expr_33 | ExprNode | None (ram, 0x7b7f78, 1), (unique, 0x31400, 1) | — | — |
| stmt_34 | StmtNode | return | 0x7b7f94 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7b7f58 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x2418, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x2418, 8) | inferred |
| 1 | 0x7b7f5c | (ram, 0x322310, 8)((unique, 0x24100, 8)) |  | (ram, 0x322310, 8), (unique, 0x24100, 8) | inferred |
| 2 | 0x7b7f64 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x2400, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x2400, 8) | inferred |
| 3 | 0x7b7f68 | (ram, 0x322310, 8)((unique, 0x24100, 8)) |  | (ram, 0x322310, 8), (unique, 0x24100, 8) | inferred |
| 4 | 0x7b7f70 | (unique, 0x10000033, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7b7f70 | (unique, 0x1000005b, 8) = ptradd((unique, 0x10000033, 8), (const, 0x7f, 8), (const, 0x48, 8)) | (unique, 0x1000005b, 8) | (unique, 0x10000033, 8), (const, 0x7f, 8), (const, 0x48, 8) | inferred |
| 6 | 0x7b7f70 | (unique, 0x24100, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x0, 4)) | (unique, 0x24100, 8) | (unique, 0x1000005b, 8), (const, 0x0, 4) | inferred |
| 7 | 0x7b7f74 | (register, 0x40a0, 8) = copy((const, 0xffffffffffffdc00, 8)) | (register, 0x40a0, 8) | (const, 0xffffffffffffdc00, 8) | inferred |
| 8 | 0x7b7f78 | (register, 0x4098, 8) = phi((unique, 0x24100, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (unique, 0x24100, 8), (register, 0x4098, 8) | inferred |
| 9 | 0x7b7f78 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x7b7f7c | (ram, 0x3281d0, 8)((register, 0x4098, 8)) |  | (ram, 0x3281d0, 8), (register, 0x4098, 8) | inferred |
| 11 | 0x7b7f80 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x48, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x48, 8) | exact |
| 12 | 0x7b7f84 | (unique, 0x10000043, 8) = ptradd((register, 0x4098, 8), (const, 0xfffffffffffffffb, 8), (const, 0x10, 8)) | (unique, 0x10000043, 8) | (register, 0x4098, 8), (const, 0xfffffffffffffffb, 8), (const, 0x10... | inferred |
| 13 | 0x7b7f84 | (unique, 0x10000063, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x8, 8)) | (unique, 0x10000063, 8) | (unique, 0x10000043, 8), (const, 0x8, 8) | inferred |
| 14 | 0x7b7f84 | (register, 0x4098, 8) = cast((unique, 0x10000063, 8)) | (register, 0x4098, 8) | (unique, 0x10000063, 8) | inferred |
| 15 | 0x7b7f88 | (unique, 0x31400, 1) = int_notequal((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 16 | 0x7b7f88 | if ((unique, 0x31400, 1)) goto (ram, 0x7b7f78, 1) |  | (ram, 0x7b7f78, 1), (unique, 0x31400, 1) | inferred |
| 17 | 0x7b7f94 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7b7f44\n0x7b7f74"]
    BB1["Block 1\n0x7b7f78\n0x7b7f88"]
    BB2["Block 2\n0x7b7f8c\n0x7b7f94"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b7f44 | 0x7b7f74 | 0 | 1 |
| 1 | 0x7b7f78 | 0x7b7f88 | 2 | 2 |
| 2 | 0x7b7f8c | 0x7b7f94 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7b7f44\n0x7b7f77"]
    BB1["Block 1\n0x7b7f78\n0x7b7f8b"]
    BB2["Block 2\n0x7b7f8c\n0x7b7f97"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7b7f44 | 0x7b7f77 | 13 |
| 1 | 0x7b7f78 | 0x7b7f8b | 5 |
| 2 | 0x7b7f8c | 0x7b7f97 | 3 |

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
| call_arg | callee: (ram, 0x322310, 8) |
| call_arg | callee: (ram, 0x322310, 8) |
| call_arg | callee: (ram, 0x3281d0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _WaterCreatureManager_c["~WaterCreatureManager_c"]
    _List_c_callee["~List_c"]
    _WaterCreatureManager_c -->|"call"| _List_c_callee
    _List_c_callee["~List_c"]
    _WaterCreatureManager_c -->|"call"| _List_c_callee
    _ListItem_c_callee["~ListItem_c"]
    _WaterCreatureManager_c -->|"call"| _ListItem_c_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~List_c` | `List_c` | `0x322310` | `0x7b7f5c` | No | Yes | ~List_c |
| `~List_c` | `List_c` | `0x322310` | `0x7b7f68` | No | Yes | ~List_c |
| `~ListItem_c` | `ListItem_c` | `0x3281d0` | `0x7b7f7c` | No | Yes | ~ListItem_c |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94c280` | — | — | DATA | No | Yes |
| `0x885d30` | — | — | INDIRECTION | No | Yes |
| `0x907f60` | — | — | DATA | No | Yes |
| `0x338570` | _GLOBAL__sub_I_WaterCreatures.cpp | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | WaterCreatureManager_c::~WaterCreatureManager_c | WaterCreatureManager_c | WRITE | Yes | Yes |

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

