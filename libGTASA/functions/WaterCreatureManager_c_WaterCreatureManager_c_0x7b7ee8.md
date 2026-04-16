# Function: `WaterCreatureManager_c`

> **Qualified Name:** `WaterCreatureManager_c::WaterCreatureManager_c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b7ee8` |
| **Signature** | `void WaterCreatureManager_c(WaterCreatureManager_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `WaterCreatureManager_c` |
| **Class** | `WaterCreatureManager_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x7b7ee8` .. `0x7b7f43` |

## Function Metadata

**Comment:**

WaterCreatures.cpp:451
DWARF DIE: 11dbfa1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void WaterCreatureManager_c(WaterCreatureManager_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7b7ee8
 * Qualified namespace: WaterCreatureManager_c
 * Class / struct (namespace): WaterCreatureManager_c
 * Signature: void WaterCreatureManager_c(WaterCreatureManager_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ListItem_c @ 0x31d6b0 | ListItem_c
 * CALLEE: List_c @ 0x3318b0 | List_c
 * TYPE: WaterCreatureManager_c * | WaterCreatureManager_c
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WaterCreatures.cpp:451
   DWARF DIE: 11dbfa1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void WaterCreatureManager_c(WaterCreatureManager_c * this) */

void __thiscall WaterCreatureManager_c::WaterCreatureManager_c(WaterCreatureManager_c *this)

{
  WaterCreatureManager_c *this_00;
  
  this_00 = this;
  do {
                    /* Begin: inline void WaterCreature_c(WaterCreature_c * this) */
    ListItem_c::ListItem_c((ListItem_c *)this_00);
    this_00->m_waterCreatureItems[0].m_pObject = (CObject *)0x0;
    this_00 = (WaterCreatureManager_c *)(this_00->m_waterCreatureItems + 1);
  } while (this_00 != (WaterCreatureManager_c *)&this->m_waterCreaturePool);
  List_c::List_c(&this->m_waterCreaturePool);
  List_c::List_c(&this->m_waterCreatureList);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b7f00` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x2400, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7b7f04` | **COPY** | `(unique, 0x1000006b, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 2 | `0x7b7f08` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x1000006b, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x7b7f0c` | **CALL** | `` | `(ram, 0x31d6b0, 8), (unique, 0x10000073, 8)` | Direct function call |
| 4 | `0x7b7f0c` | **CAST** | `(unique, 0x10000073, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 5 | `0x7b7f10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 6 | `0x7b7f10` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7b7f10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000002b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7b7f14` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7b7f14` | **PTRADD** | `(unique, 0x1000007b, 8)` | `(unique, 0x1000003b, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x7b7f14` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000007b, 8)` | Type cast without changing bit representation |
| 11 | `0x7b7f18` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (unique, 0x10000083, 8)` | Integer inequality comparison (!=) |
| 12 | `0x7b7f18` | **CAST** | `(unique, 0x10000083, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 13 | `0x7b7f1c` | **CBRANCH** | `` | `(ram, 0x7b7f08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x7b7f24` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x2400, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7b7f28` | **CALL** | `` | `(ram, 0x3318b0, 8), (unique, 0x24100, 8)` | Direct function call |
| 16 | `0x7b7f30` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x2418, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7b7f40` | **CALL** | `` | `(ram, 0x3318b0, 8), (unique, 0x24100, 8)` | Direct function call |
| 18 | `0x7b7f40` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 166 | 175 | 9 |
| this_00 | (unique, 0x23700, 8) | ? | — | 49 | 177 | 128 |
| this_00 | (unique, 0x1000006b, 8) | ? | — | 143 | 175 | 32 |
| this_00 | (register, 0x40a0, 8) | ? | — | 143 | 176 | 33 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | WaterCreatureManager_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x40a0, 8) | 0x7b7f08 | CAST@0x7b7f0c, PTRSUB@0x7b7f10, PTRSUB@0x7b7f14 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 13

## Decompiler AST

Nodes: 42 | Edges: 41

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7b7ee8 | — |
| block_1 | BlockNode | B1 | 0x7b7f08 | — |
| block_2 | BlockNode | B2 | 0x7b7f20 | — |
| stmt_0 | StmtNode | assignment | 0x7b7f00 | 0 |
| expr_1 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x2400, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7b7f04 | 1 |
| expr_3 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7b7f08 | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000006b, 8), (unique, 0x23700, 8) | — | — |
| stmt_6 | StmtNode | call | 0x7b7f0c | 3 |
| expr_7 | ExprNode | None (ram, 0x31d6b0, 8), (unique, 0x10000073, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7b7f0c | 4 |
| expr_9 | ExprNode | (unique, 0x10000073, 8) (register, 0x40a0, 8) | — | — |
| stmt_10 | StmtNode | store | 0x7b7f10 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7b7f10 | 6 |
| expr_13 | ExprNode | (unique, 0x1000002b, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7b7f10 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000002b, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7b7f14 | 8 |
| expr_17 | ExprNode | (unique, 0x1000003b, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7b7f14 | 9 |
| expr_19 | ExprNode | (unique, 0x1000007b, 8) (unique, 0x1000003b, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_20 | StmtNode | assignment | 0x7b7f14 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000007b, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7b7f18 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (unique, 0x10000083, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7b7f18 | 12 |
| expr_25 | ExprNode | (unique, 0x10000083, 8) (unique, 0x24100, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x7b7f1c | 13 |
| expr_27 | ExprNode | None (ram, 0x7b7f08, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x7b7f24 | 14 |
| expr_29 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x2400, 8) | — | — |
| stmt_30 | StmtNode | call | 0x7b7f28 | 15 |
| expr_31 | ExprNode | None (ram, 0x3318b0, 8), (unique, 0x24100, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7b7f30 | 16 |
| expr_33 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x2418, 8) | — | — |
| stmt_34 | StmtNode | call | 0x7b7f40 | 17 |
| expr_35 | ExprNode | None (ram, 0x3318b0, 8), (unique, 0x24100, 8) | — | — |
| stmt_36 | StmtNode | return | 0x7b7f40 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7b7f00 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x2400, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x2400, 8) | inferred |
| 1 | 0x7b7f04 | (unique, 0x1000006b, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000006b, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x7b7f08 | (register, 0x40a0, 8) = phi((unique, 0x1000006b, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (unique, 0x1000006b, 8), (unique, 0x23700, 8) | inferred |
| 3 | 0x7b7f0c | (ram, 0x31d6b0, 8)((unique, 0x10000073, 8)) |  | (ram, 0x31d6b0, 8), (unique, 0x10000073, 8) | inferred |
| 4 | 0x7b7f0c | (unique, 0x10000073, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000073, 8) | (register, 0x40a0, 8) | inferred |
| 5 | 0x7b7f10 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 6 | 0x7b7f10 | (unique, 0x1000002b, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7b7f10 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000002b, 8), (const, 0x10, 8) | inferred |
| 8 | 0x7b7f14 | (unique, 0x1000003b, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 9 | 0x7b7f14 | (unique, 0x1000007b, 8) = ptradd((unique, 0x1000003b, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x1000007b, 8) | (unique, 0x1000003b, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 10 | 0x7b7f14 | (unique, 0x23700, 8) = cast((unique, 0x1000007b, 8)) | (unique, 0x23700, 8) | (unique, 0x1000007b, 8) | inferred |
| 11 | 0x7b7f18 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (unique, 0x10000083, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (unique, 0x10000083, 8) | inferred |
| 12 | 0x7b7f18 | (unique, 0x10000083, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000083, 8) | (unique, 0x24100, 8) | inferred |
| 13 | 0x7b7f1c | if ((register, 0x108, 1)) goto (ram, 0x7b7f08, 1) |  | (ram, 0x7b7f08, 1), (register, 0x108, 1) | inferred |
| 14 | 0x7b7f24 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x2400, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x2400, 8) | inferred |
| 15 | 0x7b7f28 | (ram, 0x3318b0, 8)((unique, 0x24100, 8)) |  | (ram, 0x3318b0, 8), (unique, 0x24100, 8) | inferred |
| 16 | 0x7b7f30 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x2418, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x2418, 8) | inferred |
| 17 | 0x7b7f40 | (ram, 0x3318b0, 8)((unique, 0x24100, 8)) |  | (ram, 0x3318b0, 8), (unique, 0x24100, 8) | inferred |
| 18 | 0x7b7f40 | return  |  | (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x7b7ee8\n0x7b7f04"]
    BB1["Block 1\n0x7b7f08\n0x7b7f1c"]
    BB2["Block 2\n0x7b7f20\n0x7b7f40"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b7ee8 | 0x7b7f04 | 0 | 1 |
| 1 | 0x7b7f08 | 0x7b7f1c | 2 | 2 |
| 2 | 0x7b7f20 | 0x7b7f40 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7b7ee8\n0x7b7f07"]
    BB1["Block 1\n0x7b7f08\n0x7b7f1f"]
    BB2["Block 2\n0x7b7f20\n0x7b7f43"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7b7ee8 | 0x7b7f07 | 8 |
| 1 | 0x7b7f08 | 0x7b7f1f | 6 |
| 2 | 0x7b7f20 | 0x7b7f43 | 9 |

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
| call_arg | callee: (ram, 0x31d6b0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x3318b0, 8) |
| call_arg | callee: (ram, 0x3318b0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    WaterCreatureManager_c["WaterCreatureManager_c"]
    ListItem_c_callee["ListItem_c"]
    WaterCreatureManager_c -->|"call"| ListItem_c_callee
    List_c_callee["List_c"]
    WaterCreatureManager_c -->|"call"| List_c_callee
    List_c_callee["List_c"]
    WaterCreatureManager_c -->|"call"| List_c_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ListItem_c` | `ListItem_c` | `0x31d6b0` | `0x7b7f0c` | No | Yes | ListItem_c |
| `List_c` | `List_c` | `0x3318b0` | `0x7b7f28` | No | Yes | List_c |
| `List_c` | `List_c` | `0x3318b0` | `0x7b7f40` | No | Yes | List_c |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885d28` | — | — | INDIRECTION | No | Yes |
| `0x907f40` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | WaterCreatureManager_c::WaterCreatureManager_c | WaterCreatureManager_c | WRITE | Yes | Yes |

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

