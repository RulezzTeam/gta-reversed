# Function: `Furnish`

> **Qualified Name:** `Interior_c::Furnish`

| Property | Value |
| -------- | ----- |
| **Address** | `0x62bb88` |
| **Signature** | `void Furnish(Interior_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `Interior_c` |
| **Class** | `Interior_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x62bb88` .. `0x62bbc7` |

## Function Metadata

**Comment:**

Interior.cpp:622
DWARF DIE: b36fbe
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Furnish(Interior_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x62bb88
 * Qualified namespace: Interior_c
 * Class / struct (namespace): Interior_c
 * Signature: void Furnish(Interior_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FurnishShop @ 0x324ea0 | Interior_c
 * CALLEE: FurnishOffice @ 0x322a80 | Interior_c
 * CALLEE: FurnishLounge @ 0x322910 | Interior_c
 * CALLEE: FurnishBedroom @ 0x32c6c0 | Interior_c
 * CALLEE: FurnishKitchen @ 0x321ca0 | Interior_c
 * TYPE: Interior_c * | Interior_c
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Interior.cpp:622
   DWARF DIE: b36fbe
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Furnish(Interior_c * this) */

void __thiscall Interior_c::Furnish(Interior_c *this)

{
                    /* Unresolved local var: int32 interiorType@[???] */
  switch(this->m_box->m_type) {
  case '\0':
    FurnishShop(this,0);
    return;
  case '\x01':
    FurnishOffice(this);
    return;
  case '\x02':
    FurnishLounge(this);
    return;
  case '\x03':
    FurnishBedroom(this);
    return;
  case '\x04':
    FurnishKitchen(this);
    return;
  default:
    return;
  }
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x62bb88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x62bb88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x62bb8c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000003a, 8)` | Load value from memory address |
| 3 | `0x62bb8c` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x62bba8` | **BRANCHIND** | `` | `(unique, 0x4a100, 1)` | Indirect (computed) branch; target from register/memory |
| 5 | `0x62bbb0` | **CALL** | `` | `(ram, 0x324ea0, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 6 | `0x62bbb0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7 | `0x62bbb4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8 | `0x62bbb8` | **CALL** | `` | `(ram, 0x322a80, 8), (register, 0x4000, 8)` | Direct function call |
| 9 | `0x62bbb8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 10 | `0x62bbbc` | **CALL** | `` | `(ram, 0x322910, 8), (register, 0x4000, 8)` | Direct function call |
| 11 | `0x62bbbc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 12 | `0x62bbc0` | **CALL** | `` | `(ram, 0x32c6c0, 8), (register, 0x4000, 8)` | Direct function call |
| 13 | `0x62bbc0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 14 | `0x62bbc4` | **CALL** | `` | `(ram, 0x321ca0, 8), (register, 0x4000, 8)` | Direct function call |
| 15 | `0x62bbc4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 43 | 137 | 94 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | Interior_c * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 6

## Decompiler AST

Nodes: 40 | Edges: 39

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x62bb88 | — |
| block_1 | BlockNode | B1 | 0x62bbb4 | — |
| block_2 | BlockNode | B2 | 0x62bbc4 | — |
| block_3 | BlockNode | B3 | 0x62bbc0 | — |
| block_4 | BlockNode | B4 | 0x62bbbc | — |
| block_5 | BlockNode | B5 | 0x62bbb8 | — |
| block_6 | BlockNode | B6 | 0x62bbac | — |
| stmt_0 | StmtNode | load | 0x62bb88 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x62bb88 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x62bb8c | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000003a, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x62bb8c | 3 |
| expr_7 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x62bba8 | 4 |
| expr_9 | ExprNode | None (unique, 0x4a100, 1) | — | — |
| stmt_10 | StmtNode | call | 0x62bbb0 | 5 |
| expr_11 | ExprNode | None (ram, 0x324ea0, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | return | 0x62bbb0 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | return | 0x62bbb4 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | call | 0x62bbb8 | 8 |
| expr_17 | ExprNode | None (ram, 0x322a80, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | return | 0x62bbb8 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | call | 0x62bbbc | 10 |
| expr_21 | ExprNode | None (ram, 0x322910, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | return | 0x62bbbc | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | call | 0x62bbc0 | 12 |
| expr_25 | ExprNode | None (ram, 0x32c6c0, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | return | 0x62bbc0 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | call | 0x62bbc4 | 14 |
| expr_29 | ExprNode | None (ram, 0x321ca0, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | return | 0x62bbc4 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x62bb88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x62bb88 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x62bb8c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000003a, 8) | exact |
| 3 | 0x62bb8c | (unique, 0x1000003a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x62bba8 | goto *((unique, 0x4a100, 1)) |  | (unique, 0x4a100, 1) | inferred |
| 5 | 0x62bbb0 | (ram, 0x324ea0, 8)((register, 0x4000, 8), (const, 0x0, 4)) |  | (ram, 0x324ea0, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 6 | 0x62bbb0 | return  |  | (const, 0x0, 8) | inferred |
| 7 | 0x62bbb4 | return  |  | (const, 0x0, 8) | inferred |
| 8 | 0x62bbb8 | (ram, 0x322a80, 8)((register, 0x4000, 8)) |  | (ram, 0x322a80, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x62bbb8 | return  |  | (const, 0x0, 8) | inferred |
| 10 | 0x62bbbc | (ram, 0x322910, 8)((register, 0x4000, 8)) |  | (ram, 0x322910, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x62bbbc | return  |  | (const, 0x0, 8) | inferred |
| 12 | 0x62bbc0 | (ram, 0x32c6c0, 8)((register, 0x4000, 8)) |  | (ram, 0x32c6c0, 8), (register, 0x4000, 8) | inferred |
| 13 | 0x62bbc0 | return  |  | (const, 0x0, 8) | inferred |
| 14 | 0x62bbc4 | (ram, 0x321ca0, 8)((register, 0x4000, 8)) |  | (ram, 0x321ca0, 8), (register, 0x4000, 8) | inferred |
| 15 | 0x62bbc4 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x62bb88\n0x62bba8"]
    BB1["Block 1\n0x62bbb4\n0x62bbb4"]
    BB2["Block 2\n0x62bbc4\n0x62bbc4"]
    BB3["Block 3\n0x62bbc0\n0x62bbc0"]
    BB4["Block 4\n0x62bbbc\n0x62bbbc"]
    BB5["Block 5\n0x62bbb8\n0x62bbb8"]
    BB6["Block 6\n0x62bbac\n0x62bbb0"]
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x62bb88 | 0x62bba8 | 0 | 6 |
| 1 | 0x62bbb4 | 0x62bbb4 | 1 | 0 |
| 2 | 0x62bbc4 | 0x62bbc4 | 1 | 0 |
| 3 | 0x62bbc0 | 0x62bbc0 | 1 | 0 |
| 4 | 0x62bbbc | 0x62bbbc | 1 | 0 |
| 5 | 0x62bbb8 | 0x62bbb8 | 1 | 0 |
| 6 | 0x62bbac | 0x62bbb0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x62bb88\n0x62bb97"]
    BB1["Block 1\n0x62bb98\n0x62bba7"]
    BB2["Block 2\n0x62bba8\n0x62bbab"]
    BB3["Block 3\n0x62bbac\n0x62bbb3"]
    BB4["Block 4\n0x62bbb4\n0x62bbb7"]
    BB5["Block 5\n0x62bbb8\n0x62bbbb"]
    BB6["Block 6\n0x62bbbc\n0x62bbbf"]
    BB7["Block 7\n0x62bbc0\n0x62bbc3"]
    BB8["Block 8\n0x62bbc4\n0x62bbc7"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB5
    BB2 -->|"COMPUTED JUMP"| BB6
    BB2 -->|"COMPUTED JUMP"| BB7
    BB2 -->|"COMPUTED JUMP"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x62bb88 | 0x62bb97 | 4 |
| 1 | 0x62bb98 | 0x62bba7 | 4 |
| 2 | 0x62bba8 | 0x62bbab | 1 |
| 3 | 0x62bbac | 0x62bbb3 | 2 |
| 4 | 0x62bbb4 | 0x62bbb7 | 1 |
| 5 | 0x62bbb8 | 0x62bbbb | 1 |
| 6 | 0x62bbbc | 0x62bbbf | 1 |
| 7 | 0x62bbc0 | 0x62bbc3 | 1 |
| 8 | 0x62bbc4 | 0x62bbc7 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 0 | 4 |
| 0 | 5 |
| 0 | 6 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 6 | 0..5 | 6, 5, 4, 3, 2, 1 | out_edges=6 |
| jump_table_candidate | 0 | 0x62bba8 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | Interior_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324ea0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x322a80, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x322910, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32c6c0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x321ca0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Furnish["Furnish"]
    FurnishShop_callee["FurnishShop"]
    Furnish -->|"call"| FurnishShop_callee
    FurnishOffice_callee["FurnishOffice"]
    Furnish -->|"call"| FurnishOffice_callee
    FurnishLounge_callee["FurnishLounge"]
    Furnish -->|"call"| FurnishLounge_callee
    FurnishBedroom_callee["FurnishBedroom"]
    Furnish -->|"call"| FurnishBedroom_callee
    FurnishKitchen_callee["FurnishKitchen"]
    Furnish -->|"call"| FurnishKitchen_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FurnishShop` | `Interior_c` | `0x324ea0` | `0x62bbb0` | No | Yes | FurnishShop |
| `FurnishOffice` | `Interior_c` | `0x322a80` | `0x62bbb8` | No | Yes | FurnishOffice |
| `FurnishLounge` | `Interior_c` | `0x322910` | `0x62bbbc` | No | Yes | FurnishLounge |
| `FurnishBedroom` | `Interior_c` | `0x32c6c0` | `0x62bbc0` | No | Yes | FurnishBedroom |
| `FurnishKitchen` | `Interior_c` | `0x321ca0` | `0x62bbc4` | No | Yes | FurnishKitchen |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a610` | — | — | INDIRECTION | No | Yes |
| `0x8d8078` | — | — | DATA | No | Yes |

## Class Context: `Interior_c`

```mermaid
classDiagram
    class Interior_c {
        ListItem_c super_ListItem_c
        int32 m_id
        InteriorGroup_c * m_pInteriorGroup
        int32 m_areaCode
        CInteriorAttr * m_box
        GetFurnitureEntity()
        AddGotoPt()
        AddInteriorInfo()
        Init()
        PlaceFurnitureInCorner()
    }
    note "No inheritance relations found"
```

