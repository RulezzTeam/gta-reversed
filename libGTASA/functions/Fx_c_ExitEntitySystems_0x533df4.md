# Function: `ExitEntitySystems`

> **Qualified Name:** `Fx_c::ExitEntitySystems`

| Property | Value |
| -------- | ----- |
| **Address** | `0x533df4` |
| **Signature** | `void ExitEntitySystems(Fx_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `Fx_c` |
| **Class** | `Fx_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x533df4` .. `0x533e5b` |

## Function Metadata

**Comment:**

fx.cpp:1607
DWARF DIE: 76702d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ExitEntitySystems(Fx_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x533df4
 * Qualified namespace: Fx_c
 * Class / struct (namespace): Fx_c
 * Signature: void ExitEntitySystems(Fx_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveItem @ 0x322060 | List_c
 * CALLEE: DestroyFxSystem @ 0x31d8d0 | FxManager_c
 * CALLEE: ~ListItem_c @ 0x3281d0 | ListItem_c
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * TYPE: ListItem_c * | ListItem_c
 * TYPE: Fx_c * | Fx_c
 */

/* fx.cpp:1607
   DWARF DIE: 76702d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ExitEntitySystems(Fx_c * this) */

void __thiscall Fx_c::ExitEntitySystems(Fx_c *this)

{
  ListItem_c *item;
  ListItem_c *pLVar1;
  
                    /* Unresolved local var: FxEntitySystem_c * fxEntityPtr@[???] */
  item = (this->m_entityFxList).m_head;
  while (item != (ListItem_c *)0x0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: FxEntitySystem_c * fxEntityPtrNext@[???] */
    pLVar1 = item->m_next;
    List_c::RemoveItem(&this->m_entityFxList,item);
    FxManager_c::DestroyFxSystem(&g_fxMan,(FxSystem_c *)item[1].m_prev);
    ListItem_c::~ListItem_c(item);
    operator_delete(item);
    item = pLVar1;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x533e08` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000035, 8)` | Load value from memory address |
| 1 | `0x533e08` | **PTRSUB** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x533e08` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x533e0c` | **INT_NOTEQUAL** | `(unique, 0x1000005d, 1)` | `(unique, 0x10000055, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x533e0c` | **CBRANCH** | `` | `(ram, 0x533e4c, 1), (unique, 0x1000005d, 1)` | Conditional branch based on boolean condition |
| 5 | `0x533e0c` | **MULTIEQUAL** | `(unique, 0x10000055, 8)` | `(unique, 0x1000005e, 8), (unique, 0x10000066, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x533e0c` | **COPY** | `(unique, 0x1000005e, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 7 | `0x533e18` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x533e18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000055, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x533e24` | **CALL** | `` | `(ram, 0x322060, 8), (register, 0x4098, 8), (unique, 0x10000055, 8)` | Direct function call |
| 10 | `0x533e28` | **LOAD** | `(unique, 0x1000006e, 8)` | `(const, 0x1b1, 4), (unique, 0x1000004d, 8)` | Load value from memory address |
| 11 | `0x533e28` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000055, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x533e28` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x533e28` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x1000006e, 8)` | Type cast without changing bit representation |
| 14 | `0x533e30` | **CALL** | `` | `(ram, 0x31d8d0, 8), (unique, 0x10000025, 8), (register, 0x4008, 8)` | Direct function call |
| 15 | `0x533e30` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x533e38` | **CALL** | `` | `(ram, 0x3281d0, 8), (unique, 0x10000055, 8)` | Direct function call |
| 17 | `0x533e40` | **CALL** | `` | `(ram, 0x3209a0, 8), (unique, 0x10000055, 8)` | Direct function call |
| 18 | `0x533e48` | **COPY** | `(unique, 0x10000066, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 19 | `0x533e58` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pLVar1 | (register, 0x40b0, 8) | ? | — | 34 | 185 | 151 |
| this | (register, 0x4000, 8) | ? | — | 177 | 177 | 0 |
| item | (unique, 0x10000055, 8) | ? | — | 28 | 182 | 154 |
| item | (unique, 0x1000005e, 8) | ? | — | 182 | 184 | 2 |
| item | (unique, 0x10000066, 8) | ? | — | 182 | 185 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | Fx_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| item | (unique, 0x10000055, 8) | 0x533e0c | INT_NOTEQUAL@0x533e0c, PTRSUB@0x533e18, CALL@0x533e24, PTRADD@0x533e28, CALL@0x533e38, ... |

### SSA Def-Use Graph

Nodes: 5 | Edges: 14

## Decompiler AST

Nodes: 45 | Edges: 44

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x533df4 | — |
| block_1 | BlockNode | B1 | 0x533e0c | — |
| block_2 | BlockNode | B2 | 0x533e18 | — |
| block_3 | BlockNode | B3 | 0x533e4c | — |
| stmt_0 | StmtNode | load | 0x533e08 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x10000035, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x533e08 | 1 |
| expr_3 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x533e08 | 2 |
| expr_5 | ExprNode | (unique, 0x10000035, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x533e0c | 3 |
| expr_7 | ExprNode | (unique, 0x1000005d, 1) (unique, 0x10000055, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x533e0c | 4 |
| expr_9 | ExprNode | None (ram, 0x533e4c, 1), (unique, 0x1000005d, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x533e0c | 5 |
| expr_11 | ExprNode | (unique, 0x10000055, 8) (unique, 0x1000005e, 8), (unique, 0x10000066, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x533e0c | 6 |
| expr_13 | ExprNode | (unique, 0x1000005e, 8) (register, 0x40a0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x533e18 | 7 |
| expr_15 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x533e18 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000055, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | call | 0x533e24 | 9 |
| expr_19 | ExprNode | None (ram, 0x322060, 8), (register, 0x4098, 8), (unique, 0x10000055, 8) | — | — |
| stmt_20 | StmtNode | load | 0x533e28 | 10 |
| expr_21 | ExprNode | (unique, 0x1000006e, 8) (const, 0x1b1, 4), (unique, 0x1000004d, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x533e28 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000055, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x533e28 | 12 |
| expr_25 | ExprNode | (unique, 0x1000004d, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x533e28 | 13 |
| expr_27 | ExprNode | (register, 0x4008, 8) (unique, 0x1000006e, 8) | — | — |
| stmt_28 | StmtNode | call | 0x533e30 | 14 |
| expr_29 | ExprNode | None (ram, 0x31d8d0, 8), (unique, 0x10000025, 8), (register, 0x4008, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x533e30 | 15 |
| expr_31 | ExprNode | (unique, 0x10000025, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_32 | StmtNode | call | 0x533e38 | 16 |
| expr_33 | ExprNode | None (ram, 0x3281d0, 8), (unique, 0x10000055, 8) | — | — |
| stmt_34 | StmtNode | call | 0x533e40 | 17 |
| expr_35 | ExprNode | None (ram, 0x3209a0, 8), (unique, 0x10000055, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x533e48 | 18 |
| expr_37 | ExprNode | (unique, 0x10000066, 8) (register, 0x40b0, 8) | — | — |
| stmt_38 | StmtNode | return | 0x533e58 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x533e08 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x10000035, 8) | exact |
| 1 | 0x533e08 | (register, 0x4098, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 2 | 0x533e08 | (unique, 0x10000035, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000035, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 3 | 0x533e0c | (unique, 0x1000005d, 1) = int_notequal((unique, 0x10000055, 8), (const, 0x0, 8)) | (unique, 0x1000005d, 1) | (unique, 0x10000055, 8), (const, 0x0, 8) | inferred |
| 4 | 0x533e0c | if ((unique, 0x1000005d, 1)) goto (ram, 0x533e4c, 1) |  | (ram, 0x533e4c, 1), (unique, 0x1000005d, 1) | inferred |
| 5 | 0x533e0c | (unique, 0x10000055, 8) = phi((unique, 0x1000005e, 8), (unique, 0x10000066, 8)) | (unique, 0x10000055, 8) | (unique, 0x1000005e, 8), (unique, 0x10000066, 8) | inferred |
| 6 | 0x533e0c | (unique, 0x1000005e, 8) = copy((register, 0x40a0, 8)) | (unique, 0x1000005e, 8) | (register, 0x40a0, 8) | inferred |
| 7 | 0x533e18 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x533e18 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000055, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000055, 8), (const, 0x8, 8) | inferred |
| 9 | 0x533e24 | (ram, 0x322060, 8)((register, 0x4098, 8), (unique, 0x10000055, 8)) |  | (ram, 0x322060, 8), (register, 0x4098, 8), (unique, 0x10000055, 8) | inferred |
| 10 | 0x533e28 | (unique, 0x1000006e, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000006e, 8) | (const, 0x1b1, 4), (unique, 0x1000004d, 8) | exact |
| 11 | 0x533e28 | (unique, 0xc200, 8) = ptradd((unique, 0x10000055, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000055, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 12 | 0x533e28 | (unique, 0x1000004d, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000004d, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 13 | 0x533e28 | (register, 0x4008, 8) = cast((unique, 0x1000006e, 8)) | (register, 0x4008, 8) | (unique, 0x1000006e, 8) | inferred |
| 14 | 0x533e30 | (ram, 0x31d8d0, 8)((unique, 0x10000025, 8), (register, 0x4008, 8)) |  | (ram, 0x31d8d0, 8), (unique, 0x10000025, 8), (register, 0x4008, 8) | inferred |
| 15 | 0x533e30 | (unique, 0x10000025, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x10000025, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 16 | 0x533e38 | (ram, 0x3281d0, 8)((unique, 0x10000055, 8)) |  | (ram, 0x3281d0, 8), (unique, 0x10000055, 8) | inferred |
| 17 | 0x533e40 | (ram, 0x3209a0, 8)((unique, 0x10000055, 8)) |  | (ram, 0x3209a0, 8), (unique, 0x10000055, 8) | inferred |
| 18 | 0x533e48 | (unique, 0x10000066, 8) = copy((register, 0x40b0, 8)) | (unique, 0x10000066, 8) | (register, 0x40b0, 8) | inferred |
| 19 | 0x533e58 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x533df4\n0x533e0c"]
    BB1["Block 1\n0x533e0c\n0x533e0c"]
    BB2["Block 2\n0x533e18\n0x533e48"]
    BB3["Block 3\n0x533e4c\n0x533e58"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x533df4 | 0x533e0c | 0 | 1 |
| 1 | 0x533e0c | 0x533e0c | 2 | 2 |
| 2 | 0x533e18 | 0x533e48 | 1 | 1 |
| 3 | 0x533e4c | 0x533e58 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x533df4\n0x533e0f"]
    BB1["Block 1\n0x533e10\n0x533e17"]
    BB2["Block 2\n0x533e18\n0x533e4b"]
    BB3["Block 3\n0x533e4c\n0x533e5b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x533df4 | 0x533e0f | 7 |
| 1 | 0x533e10 | 0x533e17 | 2 |
| 2 | 0x533e18 | 0x533e4b | 13 |
| 3 | 0x533e4c | 0x533e5b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | Fx_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322060, 8) |
| call_arg | callee: (ram, 0x31d8d0, 8) |
| call_arg | callee: (ram, 0x3281d0, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ExitEntitySystems["ExitEntitySystems"]
    RemoveItem_callee["RemoveItem"]
    ExitEntitySystems -->|"call"| RemoveItem_callee
    DestroyFxSystem_callee["DestroyFxSystem"]
    ExitEntitySystems -->|"call"| DestroyFxSystem_callee
    _ListItem_c_callee["~ListItem_c"]
    ExitEntitySystems -->|"call"| _ListItem_c_callee
    operator_delete_callee["operator.delete"]
    ExitEntitySystems -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveItem` | `List_c` | `0x322060` | `0x533e24` | No | Yes | RemoveItem |
| `DestroyFxSystem` | `FxManager_c` | `0x31d8d0` | `0x533e30` | No | Yes | DestroyFxSystem |
| `~ListItem_c` | `ListItem_c` | `0x3281d0` | `0x533e38` | No | Yes | ~ListItem_c |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x533e40` | No | Yes | operator.delete |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x873460` | — | — | INDIRECTION | No | Yes |
| `0x8bb858` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | Fx_c::ExitEntitySystems | Fx_c | WRITE | Yes | Yes |

## Class Context: `Fx_c`

```mermaid
classDiagram
    class Fx_c {
        FxSystem_c * m_fxSysBlood
        FxSystem_c * m_fxSysBoatSplash
        FxSystem_c * m_fxSysBubble
        FxSystem_c * m_fxSysDebris
        FxSystem_c * m_fxSysSmoke
        TriggerFootSplash()
        AddBlood()
        AddBulletImpact()
        Init()
        Exit()
    }
    note "No inheritance relations found"
```

