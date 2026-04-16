# Function: `~InteriorManager_c`

> **Qualified Name:** `InteriorManager_c::~InteriorManager_c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x634df4` |
| **Signature** | `void ~InteriorManager_c(InteriorManager_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `InteriorManager_c` |
| **Class** | `InteriorManager_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 62 |
| **Body Range** | `0x634df4` .. `0x634eeb` |

## Function Metadata

**Comment:**

InteriorManager.h:84
DWARF DIE: b60378
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~InteriorManager_c(InteriorManager_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x634df4
 * Qualified namespace: InteriorManager_c
 * Class / struct (namespace): InteriorManager_c
 * Signature: void ~InteriorManager_c(InteriorManager_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~List_c @ 0x322310 | List_c
 * CALLEE: ~ListItem_c @ 0x3281d0 | ListItem_c
 * CALLEE: ~Interior_c @ 0x3307c0 | Interior_c
 * TYPE: InteriorManager_c * | InteriorManager_c
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* InteriorManager.h:84
   DWARF DIE: b60378
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~InteriorManager_c(InteriorManager_c * this) */

void __thiscall InteriorManager_c::~InteriorManager_c(InteriorManager_c *this)

{
  List_c::~List_c(&this->m_interiorGroupPool);
  List_c::~List_c(&this->m_interiorGroupList);
  ListItem_c::~ListItem_c(&this->m_interiorGroups[7].super_ListItem_c);
  ListItem_c::~ListItem_c(&this->m_interiorGroups[6].super_ListItem_c);
  ListItem_c::~ListItem_c(&this->m_interiorGroups[5].super_ListItem_c);
  ListItem_c::~ListItem_c(&this->m_interiorGroups[4].super_ListItem_c);
  ListItem_c::~ListItem_c(&this->m_interiorGroups[3].super_ListItem_c);
  ListItem_c::~ListItem_c(&this->m_interiorGroups[2].super_ListItem_c);
  ListItem_c::~ListItem_c(&this->m_interiorGroups[1].super_ListItem_c);
  ListItem_c::~ListItem_c(&this->m_interiorGroups[0].super_ListItem_c);
  List_c::~List_c(&this->m_interiorPool);
  Interior_c::~Interior_c(this->m_interiors + 7);
  Interior_c::~Interior_c(this->m_interiors + 6);
  Interior_c::~Interior_c(this->m_interiors + 5);
  Interior_c::~Interior_c(this->m_interiors + 4);
  Interior_c::~Interior_c(this->m_interiors + 3);
  Interior_c::~Interior_c(this->m_interiors + 2);
  Interior_c::~Interior_c(this->m_interiors + 1);
  Interior_c::~Interior_c(this->m_interiors);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x634e08` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x4df0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x634e0c` | **CALL** | `` | `(ram, 0x322310, 8), (unique, 0x24100, 8)` | Direct function call |
| 2 | `0x634e14` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x4dd8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x634e18` | **CALL** | `` | `(ram, 0x322310, 8), (unique, 0x24100, 8)` | Direct function call |
| 4 | `0x634e24` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(register, 0x4000, 8), (const, 0x4218, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x634e24` | **PTRADD** | `(unique, 0x1000021b, 8)` | `(unique, 0x100000bb, 8), (const, 0x7, 8), (const, 0x178, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x634e24` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x1000021b, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x634e28` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x4218, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x634e2c` | **CALL** | `` | `(ram, 0x3281d0, 8), (unique, 0x24100, 8)` | Direct function call |
| 9 | `0x634e34` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(register, 0x4000, 8), (const, 0x4218, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x634e34` | **PTRADD** | `(unique, 0x10000223, 8)` | `(unique, 0x100000d3, 8), (const, 0x6, 8), (const, 0x178, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x634e34` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x10000223, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x634e38` | **CALL** | `` | `(ram, 0x3281d0, 8), (unique, 0x24100, 8)` | Direct function call |
| 13 | `0x634e40` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(register, 0x4000, 8), (const, 0x4218, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x634e40` | **PTRADD** | `(unique, 0x1000022b, 8)` | `(unique, 0x100000e3, 8), (const, 0x5, 8), (const, 0x178, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x634e40` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x1000022b, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x634e44` | **CALL** | `` | `(ram, 0x3281d0, 8), (unique, 0x24100, 8)` | Direct function call |
| 17 | `0x634e4c` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(register, 0x4000, 8), (const, 0x4218, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x634e4c` | **PTRADD** | `(unique, 0x10000233, 8)` | `(unique, 0x100000f3, 8), (const, 0x4, 8), (const, 0x178, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x634e4c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x10000233, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 20 | `0x634e50` | **CALL** | `` | `(ram, 0x3281d0, 8), (unique, 0x24100, 8)` | Direct function call |
| 21 | `0x634e58` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(register, 0x4000, 8), (const, 0x4218, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x634e58` | **PTRADD** | `(unique, 0x1000023b, 8)` | `(unique, 0x10000103, 8), (const, 0x3, 8), (const, 0x178, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x634e58` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x1000023b, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 24 | `0x634e5c` | **CALL** | `` | `(ram, 0x3281d0, 8), (unique, 0x24100, 8)` | Direct function call |
| 25 | `0x634e64` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(register, 0x4000, 8), (const, 0x4218, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x634e64` | **PTRADD** | `(unique, 0x10000243, 8)` | `(unique, 0x10000113, 8), (const, 0x2, 8), (const, 0x178, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x634e64` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x10000243, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 28 | `0x634e68` | **CALL** | `` | `(ram, 0x3281d0, 8), (unique, 0x24100, 8)` | Direct function call |
| 29 | `0x634e70` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(register, 0x4000, 8), (const, 0x4218, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x634e70` | **PTRADD** | `(unique, 0x1000024b, 8)` | `(unique, 0x10000123, 8), (const, 0x1, 8), (const, 0x178, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x634e70` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x1000024b, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 32 | `0x634e74` | **CALL** | `` | `(ram, 0x3281d0, 8), (unique, 0x24100, 8)` | Direct function call |
| 33 | `0x634e7c` | **CALL** | `` | `(ram, 0x3281d0, 8), (unique, 0x10000253, 8)` | Direct function call |
| 34 | `0x634e7c` | **PTRSUB** | `(unique, 0x10000253, 8)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 35 | `0x634e84` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x4200, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x634e88` | **CALL** | `` | `(ram, 0x322310, 8), (unique, 0x24100, 8)` | Direct function call |
| 37 | `0x634e90` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x634e90` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000013b, 8), (const, 0x7, 8), (const, 0x840, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x634e94` | **CALL** | `` | `(ram, 0x3307c0, 8), (unique, 0x24100, 8)` | Direct function call |
| 40 | `0x634e9c` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x634e9c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000014b, 8), (const, 0x6, 8), (const, 0x840, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x634ea0` | **CALL** | `` | `(ram, 0x3307c0, 8), (unique, 0x24100, 8)` | Direct function call |
| 43 | `0x634ea8` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x634ea8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000015b, 8), (const, 0x5, 8), (const, 0x840, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x634eac` | **CALL** | `` | `(ram, 0x3307c0, 8), (unique, 0x24100, 8)` | Direct function call |
| 46 | `0x634eb4` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x634eb4` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000016b, 8), (const, 0x4, 8), (const, 0x840, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x634eb8` | **CALL** | `` | `(ram, 0x3307c0, 8), (unique, 0x24100, 8)` | Direct function call |
| 49 | `0x634ec0` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x634ec0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000017b, 8), (const, 0x3, 8), (const, 0x840, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x634ec4` | **CALL** | `` | `(ram, 0x3307c0, 8), (unique, 0x24100, 8)` | Direct function call |
| 52 | `0x634ecc` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x634ecc` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000018b, 8), (const, 0x2, 8), (const, 0x840, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x634ed0` | **CALL** | `` | `(ram, 0x3307c0, 8), (unique, 0x24100, 8)` | Direct function call |
| 55 | `0x634ed4` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x634ed4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000019b, 8), (const, 0x1, 8), (const, 0x840, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x634ed8` | **CALL** | `` | `(ram, 0x3307c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 58 | `0x634ee8` | **CALL** | `` | `(ram, 0x3307c0, 8), (unique, 0x1000025b, 8)` | Direct function call |
| 59 | `0x634ee8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 60 | `0x634ee8` | **PTRSUB** | `(unique, 0x1000025b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 463 | 517 | 54 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | InteriorManager_c * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 19

## Decompiler AST

Nodes: 124 | Edges: 123

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x634df4 | — |
| stmt_0 | StmtNode | assignment | 0x634e08 | 0 |
| expr_1 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x4df0, 8) | — | — |
| stmt_2 | StmtNode | call | 0x634e0c | 1 |
| expr_3 | ExprNode | None (ram, 0x322310, 8), (unique, 0x24100, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x634e14 | 2 |
| expr_5 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x4dd8, 8) | — | — |
| stmt_6 | StmtNode | call | 0x634e18 | 3 |
| expr_7 | ExprNode | None (ram, 0x322310, 8), (unique, 0x24100, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x634e24 | 4 |
| expr_9 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4000, 8), (const, 0x4218, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x634e24 | 5 |
| expr_11 | ExprNode | (unique, 0x1000021b, 8) (unique, 0x100000bb, 8), (const, 0x7, 8), (const, 0x1... | — | — |
| stmt_12 | StmtNode | assignment | 0x634e24 | 6 |
| expr_13 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000021b, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x634e28 | 7 |
| expr_15 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x4218, 8) | — | — |
| stmt_16 | StmtNode | call | 0x634e2c | 8 |
| expr_17 | ExprNode | None (ram, 0x3281d0, 8), (unique, 0x24100, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x634e34 | 9 |
| expr_19 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4000, 8), (const, 0x4218, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x634e34 | 10 |
| expr_21 | ExprNode | (unique, 0x10000223, 8) (unique, 0x100000d3, 8), (const, 0x6, 8), (const, 0x1... | — | — |
| stmt_22 | StmtNode | assignment | 0x634e34 | 11 |
| expr_23 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000223, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | call | 0x634e38 | 12 |
| expr_25 | ExprNode | None (ram, 0x3281d0, 8), (unique, 0x24100, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x634e40 | 13 |
| expr_27 | ExprNode | (unique, 0x100000e3, 8) (register, 0x4000, 8), (const, 0x4218, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x634e40 | 14 |
| expr_29 | ExprNode | (unique, 0x1000022b, 8) (unique, 0x100000e3, 8), (const, 0x5, 8), (const, 0x1... | — | — |
| stmt_30 | StmtNode | assignment | 0x634e40 | 15 |
| expr_31 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000022b, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | call | 0x634e44 | 16 |
| expr_33 | ExprNode | None (ram, 0x3281d0, 8), (unique, 0x24100, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x634e4c | 17 |
| expr_35 | ExprNode | (unique, 0x100000f3, 8) (register, 0x4000, 8), (const, 0x4218, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x634e4c | 18 |
| expr_37 | ExprNode | (unique, 0x10000233, 8) (unique, 0x100000f3, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_38 | StmtNode | assignment | 0x634e4c | 19 |
| expr_39 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000233, 8), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | call | 0x634e50 | 20 |
| expr_41 | ExprNode | None (ram, 0x3281d0, 8), (unique, 0x24100, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x634e58 | 21 |
| expr_43 | ExprNode | (unique, 0x10000103, 8) (register, 0x4000, 8), (const, 0x4218, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x634e58 | 22 |
| expr_45 | ExprNode | (unique, 0x1000023b, 8) (unique, 0x10000103, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_46 | StmtNode | assignment | 0x634e58 | 23 |
| expr_47 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000023b, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | call | 0x634e5c | 24 |
| expr_49 | ExprNode | None (ram, 0x3281d0, 8), (unique, 0x24100, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x634e64 | 25 |
| expr_51 | ExprNode | (unique, 0x10000113, 8) (register, 0x4000, 8), (const, 0x4218, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x634e64 | 26 |
| expr_53 | ExprNode | (unique, 0x10000243, 8) (unique, 0x10000113, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_54 | StmtNode | assignment | 0x634e64 | 27 |
| expr_55 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000243, 8), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | call | 0x634e68 | 28 |
| expr_57 | ExprNode | None (ram, 0x3281d0, 8), (unique, 0x24100, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x634e70 | 29 |
| expr_59 | ExprNode | (unique, 0x10000123, 8) (register, 0x4000, 8), (const, 0x4218, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x634e70 | 30 |
| expr_61 | ExprNode | (unique, 0x1000024b, 8) (unique, 0x10000123, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_62 | StmtNode | assignment | 0x634e70 | 31 |
| expr_63 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000024b, 8), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | call | 0x634e74 | 32 |
| expr_65 | ExprNode | None (ram, 0x3281d0, 8), (unique, 0x24100, 8) | — | — |
| stmt_66 | StmtNode | call | 0x634e7c | 33 |
| expr_67 | ExprNode | None (ram, 0x3281d0, 8), (unique, 0x10000253, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x634e7c | 34 |
| expr_69 | ExprNode | (unique, 0x10000253, 8) (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x634e84 | 35 |
| expr_71 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x4200, 8) | — | — |
| stmt_72 | StmtNode | call | 0x634e88 | 36 |
| expr_73 | ExprNode | None (ram, 0x322310, 8), (unique, 0x24100, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x634e90 | 37 |
| expr_75 | ExprNode | (unique, 0x1000013b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x634e90 | 38 |
| expr_77 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000013b, 8), (const, 0x7, 8), (const, 0x840, 8) | — | — |
| stmt_78 | StmtNode | call | 0x634e94 | 39 |
| expr_79 | ExprNode | None (ram, 0x3307c0, 8), (unique, 0x24100, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x634e9c | 40 |
| expr_81 | ExprNode | (unique, 0x1000014b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x634e9c | 41 |
| expr_83 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000014b, 8), (const, 0x6, 8), (const, 0x840, 8) | — | — |
| stmt_84 | StmtNode | call | 0x634ea0 | 42 |
| expr_85 | ExprNode | None (ram, 0x3307c0, 8), (unique, 0x24100, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x634ea8 | 43 |
| expr_87 | ExprNode | (unique, 0x1000015b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x634ea8 | 44 |
| expr_89 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000015b, 8), (const, 0x5, 8), (const, 0x840, 8) | — | — |
| stmt_90 | StmtNode | call | 0x634eac | 45 |
| expr_91 | ExprNode | None (ram, 0x3307c0, 8), (unique, 0x24100, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x634eb4 | 46 |
| expr_93 | ExprNode | (unique, 0x1000016b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x634eb4 | 47 |
| expr_95 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000016b, 8), (const, 0x4, 8), (const, 0x840, 8) | — | — |
| stmt_96 | StmtNode | call | 0x634eb8 | 48 |
| expr_97 | ExprNode | None (ram, 0x3307c0, 8), (unique, 0x24100, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x634ec0 | 49 |
| expr_99 | ExprNode | (unique, 0x1000017b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x634ec0 | 50 |
| expr_101 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000017b, 8), (const, 0x3, 8), (const, 0x840, 8) | — | — |
| stmt_102 | StmtNode | call | 0x634ec4 | 51 |
| expr_103 | ExprNode | None (ram, 0x3307c0, 8), (unique, 0x24100, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x634ecc | 52 |
| expr_105 | ExprNode | (unique, 0x1000018b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x634ecc | 53 |
| expr_107 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000018b, 8), (const, 0x2, 8), (const, 0x840, 8) | — | — |
| stmt_108 | StmtNode | call | 0x634ed0 | 54 |
| expr_109 | ExprNode | None (ram, 0x3307c0, 8), (unique, 0x24100, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x634ed4 | 55 |
| expr_111 | ExprNode | (unique, 0x1000019b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x634ed4 | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000019b, 8), (const, 0x1, 8), (const, 0x840, 8) | — | — |
| stmt_114 | StmtNode | call | 0x634ed8 | 57 |
| expr_115 | ExprNode | None (ram, 0x3307c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_116 | StmtNode | call | 0x634ee8 | 58 |
| expr_117 | ExprNode | None (ram, 0x3307c0, 8), (unique, 0x1000025b, 8) | — | — |
| stmt_118 | StmtNode | return | 0x634ee8 | 59 |
| expr_119 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x634ee8 | 60 |
| expr_121 | ExprNode | (unique, 0x1000025b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x634e08 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x4df0, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x4df0, 8) | inferred |
| 1 | 0x634e0c | (ram, 0x322310, 8)((unique, 0x24100, 8)) |  | (ram, 0x322310, 8), (unique, 0x24100, 8) | inferred |
| 2 | 0x634e14 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x4dd8, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x4dd8, 8) | inferred |
| 3 | 0x634e18 | (ram, 0x322310, 8)((unique, 0x24100, 8)) |  | (ram, 0x322310, 8), (unique, 0x24100, 8) | inferred |
| 4 | 0x634e24 | (unique, 0x100000bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x4218, 8)) | (unique, 0x100000bb, 8) | (register, 0x4000, 8), (const, 0x4218, 8) | inferred |
| 5 | 0x634e24 | (unique, 0x1000021b, 8) = ptradd((unique, 0x100000bb, 8), (const, 0x7, 8), (const, 0x178, 8)) | (unique, 0x1000021b, 8) | (unique, 0x100000bb, 8), (const, 0x7, 8), (const, 0x178, 8) | inferred |
| 6 | 0x634e24 | (unique, 0x24100, 8) = ptrsub((unique, 0x1000021b, 8), (const, 0x0, 4)) | (unique, 0x24100, 8) | (unique, 0x1000021b, 8), (const, 0x0, 4) | inferred |
| 7 | 0x634e28 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x4218, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x4218, 8) | inferred |
| 8 | 0x634e2c | (ram, 0x3281d0, 8)((unique, 0x24100, 8)) |  | (ram, 0x3281d0, 8), (unique, 0x24100, 8) | inferred |
| 9 | 0x634e34 | (unique, 0x100000d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x4218, 8)) | (unique, 0x100000d3, 8) | (register, 0x4000, 8), (const, 0x4218, 8) | inferred |
| 10 | 0x634e34 | (unique, 0x10000223, 8) = ptradd((unique, 0x100000d3, 8), (const, 0x6, 8), (const, 0x178, 8)) | (unique, 0x10000223, 8) | (unique, 0x100000d3, 8), (const, 0x6, 8), (const, 0x178, 8) | inferred |
| 11 | 0x634e34 | (unique, 0x24100, 8) = ptrsub((unique, 0x10000223, 8), (const, 0x0, 4)) | (unique, 0x24100, 8) | (unique, 0x10000223, 8), (const, 0x0, 4) | inferred |
| 12 | 0x634e38 | (ram, 0x3281d0, 8)((unique, 0x24100, 8)) |  | (ram, 0x3281d0, 8), (unique, 0x24100, 8) | inferred |
| 13 | 0x634e40 | (unique, 0x100000e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x4218, 8)) | (unique, 0x100000e3, 8) | (register, 0x4000, 8), (const, 0x4218, 8) | inferred |
| 14 | 0x634e40 | (unique, 0x1000022b, 8) = ptradd((unique, 0x100000e3, 8), (const, 0x5, 8), (const, 0x178, 8)) | (unique, 0x1000022b, 8) | (unique, 0x100000e3, 8), (const, 0x5, 8), (const, 0x178, 8) | inferred |
| 15 | 0x634e40 | (unique, 0x24100, 8) = ptrsub((unique, 0x1000022b, 8), (const, 0x0, 4)) | (unique, 0x24100, 8) | (unique, 0x1000022b, 8), (const, 0x0, 4) | inferred |
| 16 | 0x634e44 | (ram, 0x3281d0, 8)((unique, 0x24100, 8)) |  | (ram, 0x3281d0, 8), (unique, 0x24100, 8) | inferred |
| 17 | 0x634e4c | (unique, 0x100000f3, 8) = ptrsub((register, 0x4000, 8), (const, 0x4218, 8)) | (unique, 0x100000f3, 8) | (register, 0x4000, 8), (const, 0x4218, 8) | inferred |
| 18 | 0x634e4c | (unique, 0x10000233, 8) = ptradd((unique, 0x100000f3, 8), (const, 0x4, 8), (const, 0x178, 8)) | (unique, 0x10000233, 8) | (unique, 0x100000f3, 8), (const, 0x4, 8), (const, 0x178, 8) | inferred |
| 19 | 0x634e4c | (unique, 0x24100, 8) = ptrsub((unique, 0x10000233, 8), (const, 0x0, 4)) | (unique, 0x24100, 8) | (unique, 0x10000233, 8), (const, 0x0, 4) | inferred |
| 20 | 0x634e50 | (ram, 0x3281d0, 8)((unique, 0x24100, 8)) |  | (ram, 0x3281d0, 8), (unique, 0x24100, 8) | inferred |
| 21 | 0x634e58 | (unique, 0x10000103, 8) = ptrsub((register, 0x4000, 8), (const, 0x4218, 8)) | (unique, 0x10000103, 8) | (register, 0x4000, 8), (const, 0x4218, 8) | inferred |
| 22 | 0x634e58 | (unique, 0x1000023b, 8) = ptradd((unique, 0x10000103, 8), (const, 0x3, 8), (const, 0x178, 8)) | (unique, 0x1000023b, 8) | (unique, 0x10000103, 8), (const, 0x3, 8), (const, 0x178, 8) | inferred |
| 23 | 0x634e58 | (unique, 0x24100, 8) = ptrsub((unique, 0x1000023b, 8), (const, 0x0, 4)) | (unique, 0x24100, 8) | (unique, 0x1000023b, 8), (const, 0x0, 4) | inferred |
| 24 | 0x634e5c | (ram, 0x3281d0, 8)((unique, 0x24100, 8)) |  | (ram, 0x3281d0, 8), (unique, 0x24100, 8) | inferred |
| 25 | 0x634e64 | (unique, 0x10000113, 8) = ptrsub((register, 0x4000, 8), (const, 0x4218, 8)) | (unique, 0x10000113, 8) | (register, 0x4000, 8), (const, 0x4218, 8) | inferred |
| 26 | 0x634e64 | (unique, 0x10000243, 8) = ptradd((unique, 0x10000113, 8), (const, 0x2, 8), (const, 0x178, 8)) | (unique, 0x10000243, 8) | (unique, 0x10000113, 8), (const, 0x2, 8), (const, 0x178, 8) | inferred |
| 27 | 0x634e64 | (unique, 0x24100, 8) = ptrsub((unique, 0x10000243, 8), (const, 0x0, 4)) | (unique, 0x24100, 8) | (unique, 0x10000243, 8), (const, 0x0, 4) | inferred |
| 28 | 0x634e68 | (ram, 0x3281d0, 8)((unique, 0x24100, 8)) |  | (ram, 0x3281d0, 8), (unique, 0x24100, 8) | inferred |
| 29 | 0x634e70 | (unique, 0x10000123, 8) = ptrsub((register, 0x4000, 8), (const, 0x4218, 8)) | (unique, 0x10000123, 8) | (register, 0x4000, 8), (const, 0x4218, 8) | inferred |
| 30 | 0x634e70 | (unique, 0x1000024b, 8) = ptradd((unique, 0x10000123, 8), (const, 0x1, 8), (const, 0x178, 8)) | (unique, 0x1000024b, 8) | (unique, 0x10000123, 8), (const, 0x1, 8), (const, 0x178, 8) | inferred |
| 31 | 0x634e70 | (unique, 0x24100, 8) = ptrsub((unique, 0x1000024b, 8), (const, 0x0, 4)) | (unique, 0x24100, 8) | (unique, 0x1000024b, 8), (const, 0x0, 4) | inferred |
| 32 | 0x634e74 | (ram, 0x3281d0, 8)((unique, 0x24100, 8)) |  | (ram, 0x3281d0, 8), (unique, 0x24100, 8) | inferred |
| 33 | 0x634e7c | (ram, 0x3281d0, 8)((unique, 0x10000253, 8)) |  | (ram, 0x3281d0, 8), (unique, 0x10000253, 8) | inferred |
| 34 | 0x634e7c | (unique, 0x10000253, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 4)) | (unique, 0x10000253, 8) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 35 | 0x634e84 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x4200, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x4200, 8) | inferred |
| 36 | 0x634e88 | (ram, 0x322310, 8)((unique, 0x24100, 8)) |  | (ram, 0x322310, 8), (unique, 0x24100, 8) | inferred |
| 37 | 0x634e90 | (unique, 0x1000013b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x634e90 | (unique, 0x24100, 8) = ptradd((unique, 0x1000013b, 8), (const, 0x7, 8), (const, 0x840, 8)) | (unique, 0x24100, 8) | (unique, 0x1000013b, 8), (const, 0x7, 8), (const, 0x840, 8) | inferred |
| 39 | 0x634e94 | (ram, 0x3307c0, 8)((unique, 0x24100, 8)) |  | (ram, 0x3307c0, 8), (unique, 0x24100, 8) | inferred |
| 40 | 0x634e9c | (unique, 0x1000014b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000014b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x634e9c | (unique, 0x24100, 8) = ptradd((unique, 0x1000014b, 8), (const, 0x6, 8), (const, 0x840, 8)) | (unique, 0x24100, 8) | (unique, 0x1000014b, 8), (const, 0x6, 8), (const, 0x840, 8) | inferred |
| 42 | 0x634ea0 | (ram, 0x3307c0, 8)((unique, 0x24100, 8)) |  | (ram, 0x3307c0, 8), (unique, 0x24100, 8) | inferred |
| 43 | 0x634ea8 | (unique, 0x1000015b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000015b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x634ea8 | (unique, 0x24100, 8) = ptradd((unique, 0x1000015b, 8), (const, 0x5, 8), (const, 0x840, 8)) | (unique, 0x24100, 8) | (unique, 0x1000015b, 8), (const, 0x5, 8), (const, 0x840, 8) | inferred |
| 45 | 0x634eac | (ram, 0x3307c0, 8)((unique, 0x24100, 8)) |  | (ram, 0x3307c0, 8), (unique, 0x24100, 8) | inferred |
| 46 | 0x634eb4 | (unique, 0x1000016b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000016b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x634eb4 | (unique, 0x24100, 8) = ptradd((unique, 0x1000016b, 8), (const, 0x4, 8), (const, 0x840, 8)) | (unique, 0x24100, 8) | (unique, 0x1000016b, 8), (const, 0x4, 8), (const, 0x840, 8) | inferred |
| 48 | 0x634eb8 | (ram, 0x3307c0, 8)((unique, 0x24100, 8)) |  | (ram, 0x3307c0, 8), (unique, 0x24100, 8) | inferred |
| 49 | 0x634ec0 | (unique, 0x1000017b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000017b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x634ec0 | (unique, 0x24100, 8) = ptradd((unique, 0x1000017b, 8), (const, 0x3, 8), (const, 0x840, 8)) | (unique, 0x24100, 8) | (unique, 0x1000017b, 8), (const, 0x3, 8), (const, 0x840, 8) | inferred |
| 51 | 0x634ec4 | (ram, 0x3307c0, 8)((unique, 0x24100, 8)) |  | (ram, 0x3307c0, 8), (unique, 0x24100, 8) | inferred |
| 52 | 0x634ecc | (unique, 0x1000018b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000018b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x634ecc | (unique, 0x24100, 8) = ptradd((unique, 0x1000018b, 8), (const, 0x2, 8), (const, 0x840, 8)) | (unique, 0x24100, 8) | (unique, 0x1000018b, 8), (const, 0x2, 8), (const, 0x840, 8) | inferred |
| 54 | 0x634ed0 | (ram, 0x3307c0, 8)((unique, 0x24100, 8)) |  | (ram, 0x3307c0, 8), (unique, 0x24100, 8) | inferred |
| 55 | 0x634ed4 | (unique, 0x1000019b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x634ed4 | (unique, 0x23700, 8) = ptradd((unique, 0x1000019b, 8), (const, 0x1, 8), (const, 0x840, 8)) | (unique, 0x23700, 8) | (unique, 0x1000019b, 8), (const, 0x1, 8), (const, 0x840, 8) | inferred |
| 57 | 0x634ed8 | (ram, 0x3307c0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3307c0, 8), (unique, 0x23700, 8) | inferred |
| 58 | 0x634ee8 | (ram, 0x3307c0, 8)((unique, 0x1000025b, 8)) |  | (ram, 0x3307c0, 8), (unique, 0x1000025b, 8) | inferred |
| 59 | 0x634ee8 | return  |  | (const, 0x0, 8) | inferred |
| 60 | 0x634ee8 | (unique, 0x1000025b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000025b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x634df4\n0x634ee8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x634df4 | 0x634ee8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x634df4\n0x634eeb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x634df4 | 0x634eeb | 62 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | InteriorManager_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322310, 8) |
| call_arg | callee: (ram, 0x322310, 8) |
| call_arg | callee: (ram, 0x3281d0, 8) |
| call_arg | callee: (ram, 0x3281d0, 8) |
| call_arg | callee: (ram, 0x3281d0, 8) |
| call_arg | callee: (ram, 0x3281d0, 8) |
| call_arg | callee: (ram, 0x3281d0, 8) |
| call_arg | callee: (ram, 0x3281d0, 8) |
| call_arg | callee: (ram, 0x3281d0, 8) |
| call_arg | callee: (ram, 0x3281d0, 8) |
| call_arg | callee: (ram, 0x322310, 8) |
| call_arg | callee: (ram, 0x3307c0, 8) |
| call_arg | callee: (ram, 0x3307c0, 8) |
| call_arg | callee: (ram, 0x3307c0, 8) |
| call_arg | callee: (ram, 0x3307c0, 8) |
| call_arg | callee: (ram, 0x3307c0, 8) |
| call_arg | callee: (ram, 0x3307c0, 8) |
| call_arg | callee: (ram, 0x3307c0, 8) |
| call_arg | callee: (ram, 0x3307c0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _InteriorManager_c["~InteriorManager_c"]
    _List_c_callee["~List_c"]
    _InteriorManager_c -->|"call"| _List_c_callee
    _List_c_callee["~List_c"]
    _InteriorManager_c -->|"call"| _List_c_callee
    _ListItem_c_callee["~ListItem_c"]
    _InteriorManager_c -->|"call"| _ListItem_c_callee
    _ListItem_c_callee["~ListItem_c"]
    _InteriorManager_c -->|"call"| _ListItem_c_callee
    _ListItem_c_callee["~ListItem_c"]
    _InteriorManager_c -->|"call"| _ListItem_c_callee
    _ListItem_c_callee["~ListItem_c"]
    _InteriorManager_c -->|"call"| _ListItem_c_callee
    _ListItem_c_callee["~ListItem_c"]
    _InteriorManager_c -->|"call"| _ListItem_c_callee
    _ListItem_c_callee["~ListItem_c"]
    _InteriorManager_c -->|"call"| _ListItem_c_callee
    _ListItem_c_callee["~ListItem_c"]
    _InteriorManager_c -->|"call"| _ListItem_c_callee
    _ListItem_c_callee["~ListItem_c"]
    _InteriorManager_c -->|"call"| _ListItem_c_callee
    _List_c_callee["~List_c"]
    _InteriorManager_c -->|"call"| _List_c_callee
    _Interior_c_callee["~Interior_c"]
    _InteriorManager_c -->|"call"| _Interior_c_callee
    _Interior_c_callee["~Interior_c"]
    _InteriorManager_c -->|"call"| _Interior_c_callee
    _Interior_c_callee["~Interior_c"]
    _InteriorManager_c -->|"call"| _Interior_c_callee
    _Interior_c_callee["~Interior_c"]
    _InteriorManager_c -->|"call"| _Interior_c_callee
    _Interior_c_callee["~Interior_c"]
    _InteriorManager_c -->|"call"| _Interior_c_callee
    _Interior_c_callee["~Interior_c"]
    _InteriorManager_c -->|"call"| _Interior_c_callee
    _Interior_c_callee["~Interior_c"]
    _InteriorManager_c -->|"call"| _Interior_c_callee
    _Interior_c_callee["~Interior_c"]
    _InteriorManager_c -->|"call"| _Interior_c_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~List_c` | `List_c` | `0x322310` | `0x634e0c` | No | Yes | ~List_c |
| `~List_c` | `List_c` | `0x322310` | `0x634e18` | No | Yes | ~List_c |
| `~ListItem_c` | `ListItem_c` | `0x3281d0` | `0x634e2c` | No | Yes | ~ListItem_c |
| `~ListItem_c` | `ListItem_c` | `0x3281d0` | `0x634e38` | No | Yes | ~ListItem_c |
| `~ListItem_c` | `ListItem_c` | `0x3281d0` | `0x634e44` | No | Yes | ~ListItem_c |
| `~ListItem_c` | `ListItem_c` | `0x3281d0` | `0x634e50` | No | Yes | ~ListItem_c |
| `~ListItem_c` | `ListItem_c` | `0x3281d0` | `0x634e5c` | No | Yes | ~ListItem_c |
| `~ListItem_c` | `ListItem_c` | `0x3281d0` | `0x634e68` | No | Yes | ~ListItem_c |
| `~ListItem_c` | `ListItem_c` | `0x3281d0` | `0x634e74` | No | Yes | ~ListItem_c |
| `~ListItem_c` | `ListItem_c` | `0x3281d0` | `0x634e7c` | No | Yes | ~ListItem_c |
| `~List_c` | `List_c` | `0x322310` | `0x634e88` | No | Yes | ~List_c |
| `~Interior_c` | `Interior_c` | `0x3307c0` | `0x634e94` | No | Yes | ~Interior_c |
| `~Interior_c` | `Interior_c` | `0x3307c0` | `0x634ea0` | No | Yes | ~Interior_c |
| `~Interior_c` | `Interior_c` | `0x3307c0` | `0x634eac` | No | Yes | ~Interior_c |
| `~Interior_c` | `Interior_c` | `0x3307c0` | `0x634eb8` | No | Yes | ~Interior_c |
| `~Interior_c` | `Interior_c` | `0x3307c0` | `0x634ec4` | No | Yes | ~Interior_c |
| `~Interior_c` | `Interior_c` | `0x3307c0` | `0x634ed0` | No | Yes | ~Interior_c |
| `~Interior_c` | `Interior_c` | `0x3307c0` | `0x634ed8` | No | Yes | ~Interior_c |
| `~Interior_c` | `Interior_c` | `0x3307c0` | `0x634ee8` | No | Yes | ~Interior_c |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94e010` | — | — | DATA | No | Yes |
| `0x87a8c0` | — | — | INDIRECTION | No | Yes |
| `0x8d89a8` | — | — | DATA | No | Yes |
| `0x3365a0` | _GLOBAL__sub_I_InteriorManager.cpp | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | InteriorManager_c::~InteriorManager_c | InteriorManager_c | WRITE | Yes | Yes |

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

