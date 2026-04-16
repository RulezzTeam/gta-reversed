# Function: `Exit`

> **Qualified Name:** `InteriorManager_c::Exit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6338c0` |
| **Signature** | `void Exit(InteriorManager_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `InteriorManager_c` |
| **Class** | `InteriorManager_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x6338c0` .. `0x63392b` |

## Function Metadata

**Comment:**

InteriorManager.cpp:54
DWARF DIE: b603a3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Exit(InteriorManager_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6338c0
 * Qualified namespace: InteriorManager_c
 * Class / struct (namespace): InteriorManager_c
 * Signature: void Exit(InteriorManager_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Exit @ 0x319740 | InteriorGroup_c
 * CALLEE: RemoveAll @ 0x32cb90 | List_c
 * CALLEE: Exit @ 0x32c9d0 | FurnitureManager_c
 * TYPE: InteriorGroup_c * | InteriorGroup_c
 * TYPE: InteriorManager_c * | InteriorManager_c
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* InteriorManager.cpp:54
   DWARF DIE: b603a3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Exit(InteriorManager_c * this) */

void __thiscall InteriorManager_c::Exit(InteriorManager_c *this)

{
  InteriorGroup_c *this_00;
  
                    /* Unresolved local var: InteriorGroup_c * pInteriorGroup@[???] */
  for (this_00 = (InteriorGroup_c *)(this->m_interiorGroupList).m_head;
      this_00 != (InteriorGroup_c *)0x0;
      this_00 = (InteriorGroup_c *)(this_00->super_ListItem_c).m_next) {
    InteriorGroup_c::Exit(this_00);
  }
  List_c::RemoveAll(&this->m_interiorGroupList);
  List_c::RemoveAll(&this->m_interiorPool);
  List_c::RemoveAll(&this->m_interiorGroupPool);
  FurnitureManager_c::Exit(&g_furnitureMan);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6338d4` | **LOAD** | `(unique, 0x1000007f, 8)` | `(const, 0x1b1, 4), (unique, 0x10000047, 8)` | Load value from memory address |
| 1 | `0x6338d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4dd8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6338d4` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6338d4` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x1000007f, 8)` | Type cast without changing bit representation |
| 4 | `0x6338dc` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x4dd8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6338e0` | **INT_NOTEQUAL** | `(unique, 0x10000036, 1)` | `(unique, 0x1000002e, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x6338e0` | **CBRANCH** | `` | `(ram, 0x6338f4, 1), (unique, 0x10000036, 1)` | Conditional branch based on boolean condition |
| 7 | `0x6338e0` | **MULTIEQUAL** | `(unique, 0x1000002e, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x6338e8` | **CALL** | `` | `(ram, 0x319740, 8), (unique, 0x1000002e, 8)` | Direct function call |
| 9 | `0x6338ec` | **LOAD** | `(unique, 0x10000087, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x6338ec` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(unique, 0x1000002e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6338ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000057, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6338ec` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x10000087, 8)` | Type cast without changing bit representation |
| 13 | `0x6338f8` | **CALL** | `` | `(ram, 0x32cb90, 8), (unique, 0x24100, 8)` | Direct function call |
| 14 | `0x633900` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x4200, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x633904` | **CALL** | `` | `(ram, 0x32cb90, 8), (unique, 0x24100, 8)` | Direct function call |
| 16 | `0x63390c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x4df0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x633910` | **CALL** | `` | `(ram, 0x32cb90, 8), (unique, 0x24100, 8)` | Direct function call |
| 18 | `0x633928` | **CALL** | `` | `(ram, 0x32c9d0, 8), (unique, 0x10000037, 8)` | Direct function call |
| 19 | `0x633928` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 20 | `0x633928` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(const, 0x0, 8), (const, 0xd24888, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (unique, 0x1000002e, 8) | ? | — | 33 | 199 | 166 |
| this_00 | (register, 0x40a8, 8) | ? | — | 193 | 204 | 11 |
| this_00 | (register, 0x40a8, 8) | ? | — | 193 | 205 | 12 |
| this | (register, 0x4000, 8) | ? | — | 196 | 202 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | InteriorManager_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (unique, 0x1000002e, 8) | 0x6338e0 | INT_NOTEQUAL@0x6338e0, CALL@0x6338e8, PTRSUB@0x6338ec |

### SSA Def-Use Graph

Nodes: 4 | Edges: 12

## Decompiler AST

Nodes: 47 | Edges: 46

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6338c0 | — |
| block_1 | BlockNode | B1 | 0x6338e0 | — |
| block_2 | BlockNode | B2 | 0x6338e4 | — |
| block_3 | BlockNode | B3 | 0x6338f4 | — |
| stmt_0 | StmtNode | load | 0x6338d4 | 0 |
| expr_1 | ExprNode | (unique, 0x1000007f, 8) (const, 0x1b1, 4), (unique, 0x10000047, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6338d4 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4dd8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6338d4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000047, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6338d4 | 3 |
| expr_7 | ExprNode | (register, 0x40a8, 8) (unique, 0x1000007f, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6338dc | 4 |
| expr_9 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x4dd8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6338e0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000036, 1) (unique, 0x1000002e, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x6338e0 | 6 |
| expr_13 | ExprNode | None (ram, 0x6338f4, 1), (unique, 0x10000036, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x6338e0 | 7 |
| expr_15 | ExprNode | (unique, 0x1000002e, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_16 | StmtNode | call | 0x6338e8 | 8 |
| expr_17 | ExprNode | None (ram, 0x319740, 8), (unique, 0x1000002e, 8) | — | — |
| stmt_18 | StmtNode | load | 0x6338ec | 9 |
| expr_19 | ExprNode | (unique, 0x10000087, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6338ec | 10 |
| expr_21 | ExprNode | (unique, 0x10000057, 8) (unique, 0x1000002e, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6338ec | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000057, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6338ec | 12 |
| expr_25 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000087, 8) | — | — |
| stmt_26 | StmtNode | call | 0x6338f8 | 13 |
| expr_27 | ExprNode | None (ram, 0x32cb90, 8), (unique, 0x24100, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x633900 | 14 |
| expr_29 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x4200, 8) | — | — |
| stmt_30 | StmtNode | call | 0x633904 | 15 |
| expr_31 | ExprNode | None (ram, 0x32cb90, 8), (unique, 0x24100, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x63390c | 16 |
| expr_33 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x4df0, 8) | — | — |
| stmt_34 | StmtNode | call | 0x633910 | 17 |
| expr_35 | ExprNode | None (ram, 0x32cb90, 8), (unique, 0x24100, 8) | — | — |
| stmt_36 | StmtNode | call | 0x633928 | 18 |
| expr_37 | ExprNode | None (ram, 0x32c9d0, 8), (unique, 0x10000037, 8) | — | — |
| stmt_38 | StmtNode | return | 0x633928 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x633928 | 20 |
| expr_41 | ExprNode | (unique, 0x10000037, 8) (const, 0x0, 8), (const, 0xd24888, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6338d4 | (unique, 0x1000007f, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000007f, 8) | (const, 0x1b1, 4), (unique, 0x10000047, 8) | exact |
| 1 | 0x6338d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4dd8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4dd8, 8) | inferred |
| 2 | 0x6338d4 | (unique, 0x10000047, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000047, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6338d4 | (register, 0x40a8, 8) = cast((unique, 0x1000007f, 8)) | (register, 0x40a8, 8) | (unique, 0x1000007f, 8) | inferred |
| 4 | 0x6338dc | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x4dd8, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x4dd8, 8) | inferred |
| 5 | 0x6338e0 | (unique, 0x10000036, 1) = int_notequal((unique, 0x1000002e, 8), (const, 0x0, 8)) | (unique, 0x10000036, 1) | (unique, 0x1000002e, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6338e0 | if ((unique, 0x10000036, 1)) goto (ram, 0x6338f4, 1) |  | (ram, 0x6338f4, 1), (unique, 0x10000036, 1) | inferred |
| 7 | 0x6338e0 | (unique, 0x1000002e, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (unique, 0x1000002e, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 8 | 0x6338e8 | (ram, 0x319740, 8)((unique, 0x1000002e, 8)) |  | (ram, 0x319740, 8), (unique, 0x1000002e, 8) | inferred |
| 9 | 0x6338ec | (unique, 0x10000087, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000087, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x6338ec | (unique, 0x10000057, 8) = ptrsub((unique, 0x1000002e, 8), (const, 0x0, 8)) | (unique, 0x10000057, 8) | (unique, 0x1000002e, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6338ec | (unique, 0xc200, 8) = ptrsub((unique, 0x10000057, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000057, 8), (const, 0x8, 8) | inferred |
| 12 | 0x6338ec | (register, 0x40a8, 8) = cast((unique, 0x10000087, 8)) | (register, 0x40a8, 8) | (unique, 0x10000087, 8) | inferred |
| 13 | 0x6338f8 | (ram, 0x32cb90, 8)((unique, 0x24100, 8)) |  | (ram, 0x32cb90, 8), (unique, 0x24100, 8) | inferred |
| 14 | 0x633900 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x4200, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x4200, 8) | inferred |
| 15 | 0x633904 | (ram, 0x32cb90, 8)((unique, 0x24100, 8)) |  | (ram, 0x32cb90, 8), (unique, 0x24100, 8) | inferred |
| 16 | 0x63390c | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x4df0, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x4df0, 8) | inferred |
| 17 | 0x633910 | (ram, 0x32cb90, 8)((unique, 0x24100, 8)) |  | (ram, 0x32cb90, 8), (unique, 0x24100, 8) | inferred |
| 18 | 0x633928 | (ram, 0x32c9d0, 8)((unique, 0x10000037, 8)) |  | (ram, 0x32c9d0, 8), (unique, 0x10000037, 8) | inferred |
| 19 | 0x633928 | return  |  | (const, 0x0, 8) | inferred |
| 20 | 0x633928 | (unique, 0x10000037, 8) = ptrsub((const, 0x0, 8), (const, 0xd24888, 8)) | (unique, 0x10000037, 8) | (const, 0x0, 8), (const, 0xd24888, 8) | inferred |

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
    BB0["Block 0\n0x6338c0\n0x6338e0"]
    BB1["Block 1\n0x6338e0\n0x6338e0"]
    BB2["Block 2\n0x6338e4\n0x6338f0"]
    BB3["Block 3\n0x6338f4\n0x633928"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6338c0 | 0x6338e0 | 0 | 1 |
| 1 | 0x6338e0 | 0x6338e0 | 2 | 2 |
| 2 | 0x6338e4 | 0x6338f0 | 1 | 1 |
| 3 | 0x6338f4 | 0x633928 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x6338c0\n0x6338e3"]
    BB1["Block 1\n0x6338e4\n0x6338f3"]
    BB2["Block 2\n0x6338f4\n0x63392b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6338c0 | 0x6338e3 | 9 |
| 1 | 0x6338e4 | 0x6338f3 | 4 |
| 2 | 0x6338f4 | 0x63392b | 14 |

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
| parameter | this | InteriorManager_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x319740, 8) |
| call_arg | callee: (ram, 0x32cb90, 8) |
| call_arg | callee: (ram, 0x32cb90, 8) |
| call_arg | callee: (ram, 0x32cb90, 8) |
| call_arg | callee: (ram, 0x32c9d0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Exit["Exit"]
    Exit_caller["Exit"]
    Exit_caller --> Exit
    Exit_callee["Exit"]
    Exit -->|"call"| Exit_callee
    RemoveAll_callee["RemoveAll"]
    Exit -->|"call"| RemoveAll_callee
    RemoveAll_callee["RemoveAll"]
    Exit -->|"call"| RemoveAll_callee
    RemoveAll_callee["RemoveAll"]
    Exit -->|"call"| RemoveAll_callee
    Exit_callee["Exit"]
    Exit -->|"call"| Exit_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Exit` | `InteriorManager_c` | `0x327c80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Exit` | `InteriorGroup_c` | `0x319740` | `0x6338e8` | No | Yes | Exit |
| `RemoveAll` | `List_c` | `0x32cb90` | `0x6338f8` | No | Yes | RemoveAll |
| `RemoveAll` | `List_c` | `0x32cb90` | `0x633904` | No | Yes | RemoveAll |
| `RemoveAll` | `List_c` | `0x32cb90` | `0x633910` | No | Yes | RemoveAll |
| `Exit` | `FurnitureManager_c` | `0x32c9d0` | `0x633928` | No | Yes | Exit |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944ef0` | — | — | DATA | No | Yes |
| `0x327c8c` | InteriorManager_c::Exit | InteriorManager_c | COMPUTED_CALL | Yes | Yes |
| `0x87a808` | — | — | INDIRECTION | No | Yes |
| `0x8d89c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | InteriorManager_c::Exit | InteriorManager_c | WRITE | Yes | Yes |

## Class Context: `InteriorManager_c`

```mermaid
classDiagram
    class InteriorManager_c {
        Interior_c[8] m_interiors
        List_c m_interiorPool
        InteriorGroup_c[8] m_interiorGroups
        List_c m_interiorGroupList
        List_c m_interiorGroupPool
        IsGroupActive()
        FindStealableObjectId()
        Init()
        ReturnInteriorToPool()
        SetEntryExitPtr()
    }
    note "No inheritance relations found"
```

