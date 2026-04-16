# Function: `InteriorManager_c`

> **Qualified Name:** `InteriorManager_c::InteriorManager_c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x634cf0` |
| **Signature** | `void InteriorManager_c(InteriorManager_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `InteriorManager_c` |
| **Class** | `InteriorManager_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 65 |
| **Body Range** | `0x634cf0` .. `0x634df3` |

## Function Metadata

**Comment:**

InteriorManager.h:84
DWARF DIE: b602f6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void InteriorManager_c(InteriorManager_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x634cf0
 * Qualified namespace: InteriorManager_c
 * Class / struct (namespace): InteriorManager_c
 * Signature: void InteriorManager_c(InteriorManager_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Interior_c @ 0x32bf70 | Interior_c
 * CALLEE: List_c @ 0x3318b0 | List_c
 * CALLEE: ListItem_c @ 0x31d6b0 | ListItem_c
 * TYPE: InteriorManager_c * | InteriorManager_c
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* InteriorManager.h:84
   DWARF DIE: b602f6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void InteriorManager_c(InteriorManager_c * this) */

void __thiscall InteriorManager_c::InteriorManager_c(InteriorManager_c *this)

{
  Interior_c::Interior_c(this->m_interiors);
  Interior_c::Interior_c(this->m_interiors + 1);
  Interior_c::Interior_c(this->m_interiors + 2);
  Interior_c::Interior_c(this->m_interiors + 3);
  Interior_c::Interior_c(this->m_interiors + 4);
  Interior_c::Interior_c(this->m_interiors + 5);
  Interior_c::Interior_c(this->m_interiors + 6);
  Interior_c::Interior_c(this->m_interiors + 7);
  List_c::List_c(&this->m_interiorPool);
                    /* Begin: inline void InteriorGroup_c(InteriorGroup_c * this) */
  ListItem_c::ListItem_c(&this->m_interiorGroups[0].super_ListItem_c);
  ListItem_c::ListItem_c(&this->m_interiorGroups[1].super_ListItem_c);
  ListItem_c::ListItem_c(&this->m_interiorGroups[2].super_ListItem_c);
  ListItem_c::ListItem_c(&this->m_interiorGroups[3].super_ListItem_c);
  ListItem_c::ListItem_c(&this->m_interiorGroups[4].super_ListItem_c);
  ListItem_c::ListItem_c(&this->m_interiorGroups[5].super_ListItem_c);
  ListItem_c::ListItem_c(&this->m_interiorGroups[6].super_ListItem_c);
  ListItem_c::ListItem_c(&this->m_interiorGroups[7].super_ListItem_c);
  List_c::List_c(&this->m_interiorGroupList);
  List_c::List_c(&this->m_interiorGroupPool);
                    /* Begin: inline void CRect(CRect * this)
                       Begin: inline void Init(CRect * this) */
  (this->m_entryExitRect).right = -1e+06;
  (this->m_entryExitRect).bottom = 1e+06;
  (this->m_entryExitRect).left = 1e+06;
  (this->m_entryExitRect).top = -1e+06;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x634d00` | **CALL** | `` | `(ram, 0x32bf70, 8), (unique, 0x1000028b, 8)` | Direct function call |
| 1 | `0x634d00` | **PTRSUB** | `(unique, 0x1000028b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x634d04` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x634d04` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000bb, 8), (const, 0x1, 8), (const, 0x840, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x634d08` | **CALL** | `` | `(ram, 0x32bf70, 8), (unique, 0x23700, 8)` | Direct function call |
| 5 | `0x634d10` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x634d10` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100000cb, 8), (const, 0x2, 8), (const, 0x840, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x634d14` | **CALL** | `` | `(ram, 0x32bf70, 8), (unique, 0x24100, 8)` | Direct function call |
| 8 | `0x634d1c` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x634d1c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100000db, 8), (const, 0x3, 8), (const, 0x840, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x634d20` | **CALL** | `` | `(ram, 0x32bf70, 8), (unique, 0x24100, 8)` | Direct function call |
| 11 | `0x634d28` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x634d28` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100000eb, 8), (const, 0x4, 8), (const, 0x840, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x634d2c` | **CALL** | `` | `(ram, 0x32bf70, 8), (unique, 0x24100, 8)` | Direct function call |
| 14 | `0x634d34` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x634d34` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100000fb, 8), (const, 0x5, 8), (const, 0x840, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x634d38` | **CALL** | `` | `(ram, 0x32bf70, 8), (unique, 0x24100, 8)` | Direct function call |
| 17 | `0x634d40` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x634d40` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000010b, 8), (const, 0x6, 8), (const, 0x840, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x634d44` | **CALL** | `` | `(ram, 0x32bf70, 8), (unique, 0x24100, 8)` | Direct function call |
| 20 | `0x634d4c` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x634d4c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000011b, 8), (const, 0x7, 8), (const, 0x840, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x634d50` | **CALL** | `` | `(ram, 0x32bf70, 8), (unique, 0x24100, 8)` | Direct function call |
| 23 | `0x634d58` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x4200, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x634d5c` | **CALL** | `` | `(ram, 0x3318b0, 8), (unique, 0x24100, 8)` | Direct function call |
| 25 | `0x634d64` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x4218, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x634d68` | **CALL** | `` | `(ram, 0x31d6b0, 8), (unique, 0x10000293, 8)` | Direct function call |
| 27 | `0x634d68` | **PTRSUB** | `(unique, 0x10000293, 8)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 28 | `0x634d70` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(register, 0x4000, 8), (const, 0x4218, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x634d70` | **PTRADD** | `(unique, 0x1000029b, 8)` | `(unique, 0x1000013b, 8), (const, 0x1, 8), (const, 0x178, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x634d70` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x1000029b, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 31 | `0x634d74` | **CALL** | `` | `(ram, 0x31d6b0, 8), (unique, 0x24100, 8)` | Direct function call |
| 32 | `0x634d7c` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(register, 0x4000, 8), (const, 0x4218, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x634d7c` | **PTRADD** | `(unique, 0x100002a3, 8)` | `(unique, 0x1000014b, 8), (const, 0x2, 8), (const, 0x178, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x634d7c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x100002a3, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 35 | `0x634d80` | **CALL** | `` | `(ram, 0x31d6b0, 8), (unique, 0x24100, 8)` | Direct function call |
| 36 | `0x634d88` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(register, 0x4000, 8), (const, 0x4218, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x634d88` | **PTRADD** | `(unique, 0x100002ab, 8)` | `(unique, 0x1000015b, 8), (const, 0x3, 8), (const, 0x178, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x634d88` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x100002ab, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 39 | `0x634d8c` | **CALL** | `` | `(ram, 0x31d6b0, 8), (unique, 0x24100, 8)` | Direct function call |
| 40 | `0x634d94` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(register, 0x4000, 8), (const, 0x4218, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x634d94` | **PTRADD** | `(unique, 0x100002b3, 8)` | `(unique, 0x1000016b, 8), (const, 0x4, 8), (const, 0x178, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x634d94` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x100002b3, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 43 | `0x634d98` | **CALL** | `` | `(ram, 0x31d6b0, 8), (unique, 0x24100, 8)` | Direct function call |
| 44 | `0x634da0` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(register, 0x4000, 8), (const, 0x4218, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x634da0` | **PTRADD** | `(unique, 0x100002bb, 8)` | `(unique, 0x1000017b, 8), (const, 0x5, 8), (const, 0x178, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x634da0` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x100002bb, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 47 | `0x634da4` | **CALL** | `` | `(ram, 0x31d6b0, 8), (unique, 0x24100, 8)` | Direct function call |
| 48 | `0x634dac` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(register, 0x4000, 8), (const, 0x4218, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x634dac` | **PTRADD** | `(unique, 0x100002c3, 8)` | `(unique, 0x1000018b, 8), (const, 0x6, 8), (const, 0x178, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x634dac` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x100002c3, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 51 | `0x634db0` | **CALL** | `` | `(ram, 0x31d6b0, 8), (unique, 0x24100, 8)` | Direct function call |
| 52 | `0x634db8` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(register, 0x4000, 8), (const, 0x4218, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x634db8` | **PTRADD** | `(unique, 0x100002cb, 8)` | `(unique, 0x1000019b, 8), (const, 0x7, 8), (const, 0x178, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x634db8` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x100002cb, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 55 | `0x634dbc` | **CALL** | `` | `(ram, 0x31d6b0, 8), (unique, 0x24100, 8)` | Direct function call |
| 56 | `0x634dc4` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x4dd8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x634dc8` | **CALL** | `` | `(ram, 0x3318b0, 8), (unique, 0x24100, 8)` | Direct function call |
| 58 | `0x634dd0` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x4df0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x634dd4` | **CALL** | `` | `(ram, 0x3318b0, 8), (unique, 0x24100, 8)` | Direct function call |
| 60 | `0x634de4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000253, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 61 | `0x634de4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000273, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 62 | `0x634de4` | **PTRSUB** | `(unique, 0x1000024b, 8)` | `(register, 0x4000, 8), (const, 0x5328, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x634de4` | **PTRSUB** | `(unique, 0x10000253, 8)` | `(unique, 0x1000024b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x634de4` | **PTRSUB** | `(unique, 0x1000025b, 8)` | `(register, 0x4000, 8), (const, 0x5328, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x634de4` | **PTRSUB** | `(unique, 0x10000263, 8)` | `(unique, 0x1000025b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x634de4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000263, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 67 | `0x634de4` | **PTRSUB** | `(unique, 0x1000026b, 8)` | `(register, 0x4000, 8), (const, 0x5328, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x634de4` | **PTRSUB** | `(unique, 0x10000273, 8)` | `(unique, 0x1000026b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x634de4` | **PTRSUB** | `(unique, 0x1000027b, 8)` | `(register, 0x4000, 8), (const, 0x5328, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x634de4` | **PTRSUB** | `(unique, 0x10000283, 8)` | `(unique, 0x1000027b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x634de4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000283, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 72 | `0x634df0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 528 | 588 | 60 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | InteriorManager_c * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 23

## Decompiler AST

Nodes: 148 | Edges: 147

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x634cf0 | — |
| stmt_0 | StmtNode | call | 0x634d00 | 0 |
| expr_1 | ExprNode | None (ram, 0x32bf70, 8), (unique, 0x1000028b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x634d00 | 1 |
| expr_3 | ExprNode | (unique, 0x1000028b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x634d04 | 2 |
| expr_5 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x634d04 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000bb, 8), (const, 0x1, 8), (const, 0x840, 8) | — | — |
| stmt_8 | StmtNode | call | 0x634d08 | 4 |
| expr_9 | ExprNode | None (ram, 0x32bf70, 8), (unique, 0x23700, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x634d10 | 5 |
| expr_11 | ExprNode | (unique, 0x100000cb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x634d10 | 6 |
| expr_13 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000cb, 8), (const, 0x2, 8), (const, 0x840, 8) | — | — |
| stmt_14 | StmtNode | call | 0x634d14 | 7 |
| expr_15 | ExprNode | None (ram, 0x32bf70, 8), (unique, 0x24100, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x634d1c | 8 |
| expr_17 | ExprNode | (unique, 0x100000db, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x634d1c | 9 |
| expr_19 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000db, 8), (const, 0x3, 8), (const, 0x840, 8) | — | — |
| stmt_20 | StmtNode | call | 0x634d20 | 10 |
| expr_21 | ExprNode | None (ram, 0x32bf70, 8), (unique, 0x24100, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x634d28 | 11 |
| expr_23 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x634d28 | 12 |
| expr_25 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000eb, 8), (const, 0x4, 8), (const, 0x840, 8) | — | — |
| stmt_26 | StmtNode | call | 0x634d2c | 13 |
| expr_27 | ExprNode | None (ram, 0x32bf70, 8), (unique, 0x24100, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x634d34 | 14 |
| expr_29 | ExprNode | (unique, 0x100000fb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x634d34 | 15 |
| expr_31 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000fb, 8), (const, 0x5, 8), (const, 0x840, 8) | — | — |
| stmt_32 | StmtNode | call | 0x634d38 | 16 |
| expr_33 | ExprNode | None (ram, 0x32bf70, 8), (unique, 0x24100, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x634d40 | 17 |
| expr_35 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x634d40 | 18 |
| expr_37 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000010b, 8), (const, 0x6, 8), (const, 0x840, 8) | — | — |
| stmt_38 | StmtNode | call | 0x634d44 | 19 |
| expr_39 | ExprNode | None (ram, 0x32bf70, 8), (unique, 0x24100, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x634d4c | 20 |
| expr_41 | ExprNode | (unique, 0x1000011b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x634d4c | 21 |
| expr_43 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000011b, 8), (const, 0x7, 8), (const, 0x840, 8) | — | — |
| stmt_44 | StmtNode | call | 0x634d50 | 22 |
| expr_45 | ExprNode | None (ram, 0x32bf70, 8), (unique, 0x24100, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x634d58 | 23 |
| expr_47 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x4200, 8) | — | — |
| stmt_48 | StmtNode | call | 0x634d5c | 24 |
| expr_49 | ExprNode | None (ram, 0x3318b0, 8), (unique, 0x24100, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x634d64 | 25 |
| expr_51 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x4218, 8) | — | — |
| stmt_52 | StmtNode | call | 0x634d68 | 26 |
| expr_53 | ExprNode | None (ram, 0x31d6b0, 8), (unique, 0x10000293, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x634d68 | 27 |
| expr_55 | ExprNode | (unique, 0x10000293, 8) (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x634d70 | 28 |
| expr_57 | ExprNode | (unique, 0x1000013b, 8) (register, 0x4000, 8), (const, 0x4218, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x634d70 | 29 |
| expr_59 | ExprNode | (unique, 0x1000029b, 8) (unique, 0x1000013b, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_60 | StmtNode | assignment | 0x634d70 | 30 |
| expr_61 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000029b, 8), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | call | 0x634d74 | 31 |
| expr_63 | ExprNode | None (ram, 0x31d6b0, 8), (unique, 0x24100, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x634d7c | 32 |
| expr_65 | ExprNode | (unique, 0x1000014b, 8) (register, 0x4000, 8), (const, 0x4218, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x634d7c | 33 |
| expr_67 | ExprNode | (unique, 0x100002a3, 8) (unique, 0x1000014b, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_68 | StmtNode | assignment | 0x634d7c | 34 |
| expr_69 | ExprNode | (unique, 0x24100, 8) (unique, 0x100002a3, 8), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | call | 0x634d80 | 35 |
| expr_71 | ExprNode | None (ram, 0x31d6b0, 8), (unique, 0x24100, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x634d88 | 36 |
| expr_73 | ExprNode | (unique, 0x1000015b, 8) (register, 0x4000, 8), (const, 0x4218, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x634d88 | 37 |
| expr_75 | ExprNode | (unique, 0x100002ab, 8) (unique, 0x1000015b, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_76 | StmtNode | assignment | 0x634d88 | 38 |
| expr_77 | ExprNode | (unique, 0x24100, 8) (unique, 0x100002ab, 8), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | call | 0x634d8c | 39 |
| expr_79 | ExprNode | None (ram, 0x31d6b0, 8), (unique, 0x24100, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x634d94 | 40 |
| expr_81 | ExprNode | (unique, 0x1000016b, 8) (register, 0x4000, 8), (const, 0x4218, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x634d94 | 41 |
| expr_83 | ExprNode | (unique, 0x100002b3, 8) (unique, 0x1000016b, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_84 | StmtNode | assignment | 0x634d94 | 42 |
| expr_85 | ExprNode | (unique, 0x24100, 8) (unique, 0x100002b3, 8), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | call | 0x634d98 | 43 |
| expr_87 | ExprNode | None (ram, 0x31d6b0, 8), (unique, 0x24100, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x634da0 | 44 |
| expr_89 | ExprNode | (unique, 0x1000017b, 8) (register, 0x4000, 8), (const, 0x4218, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x634da0 | 45 |
| expr_91 | ExprNode | (unique, 0x100002bb, 8) (unique, 0x1000017b, 8), (const, 0x5, 8), (const, 0x1... | — | — |
| stmt_92 | StmtNode | assignment | 0x634da0 | 46 |
| expr_93 | ExprNode | (unique, 0x24100, 8) (unique, 0x100002bb, 8), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | call | 0x634da4 | 47 |
| expr_95 | ExprNode | None (ram, 0x31d6b0, 8), (unique, 0x24100, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x634dac | 48 |
| expr_97 | ExprNode | (unique, 0x1000018b, 8) (register, 0x4000, 8), (const, 0x4218, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x634dac | 49 |
| expr_99 | ExprNode | (unique, 0x100002c3, 8) (unique, 0x1000018b, 8), (const, 0x6, 8), (const, 0x1... | — | — |
| stmt_100 | StmtNode | assignment | 0x634dac | 50 |
| expr_101 | ExprNode | (unique, 0x24100, 8) (unique, 0x100002c3, 8), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | call | 0x634db0 | 51 |
| expr_103 | ExprNode | None (ram, 0x31d6b0, 8), (unique, 0x24100, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x634db8 | 52 |
| expr_105 | ExprNode | (unique, 0x1000019b, 8) (register, 0x4000, 8), (const, 0x4218, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x634db8 | 53 |
| expr_107 | ExprNode | (unique, 0x100002cb, 8) (unique, 0x1000019b, 8), (const, 0x7, 8), (const, 0x1... | — | — |
| stmt_108 | StmtNode | assignment | 0x634db8 | 54 |
| expr_109 | ExprNode | (unique, 0x24100, 8) (unique, 0x100002cb, 8), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | call | 0x634dbc | 55 |
| expr_111 | ExprNode | None (ram, 0x31d6b0, 8), (unique, 0x24100, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x634dc4 | 56 |
| expr_113 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x4dd8, 8) | — | — |
| stmt_114 | StmtNode | call | 0x634dc8 | 57 |
| expr_115 | ExprNode | None (ram, 0x3318b0, 8), (unique, 0x24100, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x634dd0 | 58 |
| expr_117 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x4df0, 8) | — | — |
| stmt_118 | StmtNode | call | 0x634dd4 | 59 |
| expr_119 | ExprNode | None (ram, 0x3318b0, 8), (unique, 0x24100, 8) | — | — |
| stmt_120 | StmtNode | store | 0x634de4 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000253, 8), (const, 0xc9742400, 4) | — | — |
| stmt_122 | StmtNode | store | 0x634de4 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000273, 8), (const, 0x49742400, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x634de4 | 62 |
| expr_125 | ExprNode | (unique, 0x1000024b, 8) (register, 0x4000, 8), (const, 0x5328, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x634de4 | 63 |
| expr_127 | ExprNode | (unique, 0x10000253, 8) (unique, 0x1000024b, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x634de4 | 64 |
| expr_129 | ExprNode | (unique, 0x1000025b, 8) (register, 0x4000, 8), (const, 0x5328, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x634de4 | 65 |
| expr_131 | ExprNode | (unique, 0x10000263, 8) (unique, 0x1000025b, 8), (const, 0xc, 8) | — | — |
| stmt_132 | StmtNode | store | 0x634de4 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000263, 8), (const, 0x49742400, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x634de4 | 67 |
| expr_135 | ExprNode | (unique, 0x1000026b, 8) (register, 0x4000, 8), (const, 0x5328, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x634de4 | 68 |
| expr_137 | ExprNode | (unique, 0x10000273, 8) (unique, 0x1000026b, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x634de4 | 69 |
| expr_139 | ExprNode | (unique, 0x1000027b, 8) (register, 0x4000, 8), (const, 0x5328, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x634de4 | 70 |
| expr_141 | ExprNode | (unique, 0x10000283, 8) (unique, 0x1000027b, 8), (const, 0x4, 8) | — | — |
| stmt_142 | StmtNode | store | 0x634de4 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000283, 8), (const, 0xc9742400, 4) | — | — |
| stmt_144 | StmtNode | return | 0x634df0 | 72 |
| expr_145 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x634d00 | (ram, 0x32bf70, 8)((unique, 0x1000028b, 8)) |  | (ram, 0x32bf70, 8), (unique, 0x1000028b, 8) | inferred |
| 1 | 0x634d00 | (unique, 0x1000028b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000028b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x634d04 | (unique, 0x100000bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x634d04 | (unique, 0x23700, 8) = ptradd((unique, 0x100000bb, 8), (const, 0x1, 8), (const, 0x840, 8)) | (unique, 0x23700, 8) | (unique, 0x100000bb, 8), (const, 0x1, 8), (const, 0x840, 8) | inferred |
| 4 | 0x634d08 | (ram, 0x32bf70, 8)((unique, 0x23700, 8)) |  | (ram, 0x32bf70, 8), (unique, 0x23700, 8) | inferred |
| 5 | 0x634d10 | (unique, 0x100000cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000cb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x634d10 | (unique, 0x24100, 8) = ptradd((unique, 0x100000cb, 8), (const, 0x2, 8), (const, 0x840, 8)) | (unique, 0x24100, 8) | (unique, 0x100000cb, 8), (const, 0x2, 8), (const, 0x840, 8) | inferred |
| 7 | 0x634d14 | (ram, 0x32bf70, 8)((unique, 0x24100, 8)) |  | (ram, 0x32bf70, 8), (unique, 0x24100, 8) | inferred |
| 8 | 0x634d1c | (unique, 0x100000db, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000db, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x634d1c | (unique, 0x24100, 8) = ptradd((unique, 0x100000db, 8), (const, 0x3, 8), (const, 0x840, 8)) | (unique, 0x24100, 8) | (unique, 0x100000db, 8), (const, 0x3, 8), (const, 0x840, 8) | inferred |
| 10 | 0x634d20 | (ram, 0x32bf70, 8)((unique, 0x24100, 8)) |  | (ram, 0x32bf70, 8), (unique, 0x24100, 8) | inferred |
| 11 | 0x634d28 | (unique, 0x100000eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000eb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x634d28 | (unique, 0x24100, 8) = ptradd((unique, 0x100000eb, 8), (const, 0x4, 8), (const, 0x840, 8)) | (unique, 0x24100, 8) | (unique, 0x100000eb, 8), (const, 0x4, 8), (const, 0x840, 8) | inferred |
| 13 | 0x634d2c | (ram, 0x32bf70, 8)((unique, 0x24100, 8)) |  | (ram, 0x32bf70, 8), (unique, 0x24100, 8) | inferred |
| 14 | 0x634d34 | (unique, 0x100000fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x634d34 | (unique, 0x24100, 8) = ptradd((unique, 0x100000fb, 8), (const, 0x5, 8), (const, 0x840, 8)) | (unique, 0x24100, 8) | (unique, 0x100000fb, 8), (const, 0x5, 8), (const, 0x840, 8) | inferred |
| 16 | 0x634d38 | (ram, 0x32bf70, 8)((unique, 0x24100, 8)) |  | (ram, 0x32bf70, 8), (unique, 0x24100, 8) | inferred |
| 17 | 0x634d40 | (unique, 0x1000010b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x634d40 | (unique, 0x24100, 8) = ptradd((unique, 0x1000010b, 8), (const, 0x6, 8), (const, 0x840, 8)) | (unique, 0x24100, 8) | (unique, 0x1000010b, 8), (const, 0x6, 8), (const, 0x840, 8) | inferred |
| 19 | 0x634d44 | (ram, 0x32bf70, 8)((unique, 0x24100, 8)) |  | (ram, 0x32bf70, 8), (unique, 0x24100, 8) | inferred |
| 20 | 0x634d4c | (unique, 0x1000011b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x634d4c | (unique, 0x24100, 8) = ptradd((unique, 0x1000011b, 8), (const, 0x7, 8), (const, 0x840, 8)) | (unique, 0x24100, 8) | (unique, 0x1000011b, 8), (const, 0x7, 8), (const, 0x840, 8) | inferred |
| 22 | 0x634d50 | (ram, 0x32bf70, 8)((unique, 0x24100, 8)) |  | (ram, 0x32bf70, 8), (unique, 0x24100, 8) | inferred |
| 23 | 0x634d58 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x4200, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x4200, 8) | inferred |
| 24 | 0x634d5c | (ram, 0x3318b0, 8)((unique, 0x24100, 8)) |  | (ram, 0x3318b0, 8), (unique, 0x24100, 8) | inferred |
| 25 | 0x634d64 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x4218, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x4218, 8) | inferred |
| 26 | 0x634d68 | (ram, 0x31d6b0, 8)((unique, 0x10000293, 8)) |  | (ram, 0x31d6b0, 8), (unique, 0x10000293, 8) | inferred |
| 27 | 0x634d68 | (unique, 0x10000293, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 4)) | (unique, 0x10000293, 8) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 28 | 0x634d70 | (unique, 0x1000013b, 8) = ptrsub((register, 0x4000, 8), (const, 0x4218, 8)) | (unique, 0x1000013b, 8) | (register, 0x4000, 8), (const, 0x4218, 8) | inferred |
| 29 | 0x634d70 | (unique, 0x1000029b, 8) = ptradd((unique, 0x1000013b, 8), (const, 0x1, 8), (const, 0x178, 8)) | (unique, 0x1000029b, 8) | (unique, 0x1000013b, 8), (const, 0x1, 8), (const, 0x178, 8) | inferred |
| 30 | 0x634d70 | (unique, 0x24100, 8) = ptrsub((unique, 0x1000029b, 8), (const, 0x0, 4)) | (unique, 0x24100, 8) | (unique, 0x1000029b, 8), (const, 0x0, 4) | inferred |
| 31 | 0x634d74 | (ram, 0x31d6b0, 8)((unique, 0x24100, 8)) |  | (ram, 0x31d6b0, 8), (unique, 0x24100, 8) | inferred |
| 32 | 0x634d7c | (unique, 0x1000014b, 8) = ptrsub((register, 0x4000, 8), (const, 0x4218, 8)) | (unique, 0x1000014b, 8) | (register, 0x4000, 8), (const, 0x4218, 8) | inferred |
| 33 | 0x634d7c | (unique, 0x100002a3, 8) = ptradd((unique, 0x1000014b, 8), (const, 0x2, 8), (const, 0x178, 8)) | (unique, 0x100002a3, 8) | (unique, 0x1000014b, 8), (const, 0x2, 8), (const, 0x178, 8) | inferred |
| 34 | 0x634d7c | (unique, 0x24100, 8) = ptrsub((unique, 0x100002a3, 8), (const, 0x0, 4)) | (unique, 0x24100, 8) | (unique, 0x100002a3, 8), (const, 0x0, 4) | inferred |
| 35 | 0x634d80 | (ram, 0x31d6b0, 8)((unique, 0x24100, 8)) |  | (ram, 0x31d6b0, 8), (unique, 0x24100, 8) | inferred |
| 36 | 0x634d88 | (unique, 0x1000015b, 8) = ptrsub((register, 0x4000, 8), (const, 0x4218, 8)) | (unique, 0x1000015b, 8) | (register, 0x4000, 8), (const, 0x4218, 8) | inferred |
| 37 | 0x634d88 | (unique, 0x100002ab, 8) = ptradd((unique, 0x1000015b, 8), (const, 0x3, 8), (const, 0x178, 8)) | (unique, 0x100002ab, 8) | (unique, 0x1000015b, 8), (const, 0x3, 8), (const, 0x178, 8) | inferred |
| 38 | 0x634d88 | (unique, 0x24100, 8) = ptrsub((unique, 0x100002ab, 8), (const, 0x0, 4)) | (unique, 0x24100, 8) | (unique, 0x100002ab, 8), (const, 0x0, 4) | inferred |
| 39 | 0x634d8c | (ram, 0x31d6b0, 8)((unique, 0x24100, 8)) |  | (ram, 0x31d6b0, 8), (unique, 0x24100, 8) | inferred |
| 40 | 0x634d94 | (unique, 0x1000016b, 8) = ptrsub((register, 0x4000, 8), (const, 0x4218, 8)) | (unique, 0x1000016b, 8) | (register, 0x4000, 8), (const, 0x4218, 8) | inferred |
| 41 | 0x634d94 | (unique, 0x100002b3, 8) = ptradd((unique, 0x1000016b, 8), (const, 0x4, 8), (const, 0x178, 8)) | (unique, 0x100002b3, 8) | (unique, 0x1000016b, 8), (const, 0x4, 8), (const, 0x178, 8) | inferred |
| 42 | 0x634d94 | (unique, 0x24100, 8) = ptrsub((unique, 0x100002b3, 8), (const, 0x0, 4)) | (unique, 0x24100, 8) | (unique, 0x100002b3, 8), (const, 0x0, 4) | inferred |
| 43 | 0x634d98 | (ram, 0x31d6b0, 8)((unique, 0x24100, 8)) |  | (ram, 0x31d6b0, 8), (unique, 0x24100, 8) | inferred |
| 44 | 0x634da0 | (unique, 0x1000017b, 8) = ptrsub((register, 0x4000, 8), (const, 0x4218, 8)) | (unique, 0x1000017b, 8) | (register, 0x4000, 8), (const, 0x4218, 8) | inferred |
| 45 | 0x634da0 | (unique, 0x100002bb, 8) = ptradd((unique, 0x1000017b, 8), (const, 0x5, 8), (const, 0x178, 8)) | (unique, 0x100002bb, 8) | (unique, 0x1000017b, 8), (const, 0x5, 8), (const, 0x178, 8) | inferred |
| 46 | 0x634da0 | (unique, 0x24100, 8) = ptrsub((unique, 0x100002bb, 8), (const, 0x0, 4)) | (unique, 0x24100, 8) | (unique, 0x100002bb, 8), (const, 0x0, 4) | inferred |
| 47 | 0x634da4 | (ram, 0x31d6b0, 8)((unique, 0x24100, 8)) |  | (ram, 0x31d6b0, 8), (unique, 0x24100, 8) | inferred |
| 48 | 0x634dac | (unique, 0x1000018b, 8) = ptrsub((register, 0x4000, 8), (const, 0x4218, 8)) | (unique, 0x1000018b, 8) | (register, 0x4000, 8), (const, 0x4218, 8) | inferred |
| 49 | 0x634dac | (unique, 0x100002c3, 8) = ptradd((unique, 0x1000018b, 8), (const, 0x6, 8), (const, 0x178, 8)) | (unique, 0x100002c3, 8) | (unique, 0x1000018b, 8), (const, 0x6, 8), (const, 0x178, 8) | inferred |
| 50 | 0x634dac | (unique, 0x24100, 8) = ptrsub((unique, 0x100002c3, 8), (const, 0x0, 4)) | (unique, 0x24100, 8) | (unique, 0x100002c3, 8), (const, 0x0, 4) | inferred |
| 51 | 0x634db0 | (ram, 0x31d6b0, 8)((unique, 0x24100, 8)) |  | (ram, 0x31d6b0, 8), (unique, 0x24100, 8) | inferred |
| 52 | 0x634db8 | (unique, 0x1000019b, 8) = ptrsub((register, 0x4000, 8), (const, 0x4218, 8)) | (unique, 0x1000019b, 8) | (register, 0x4000, 8), (const, 0x4218, 8) | inferred |
| 53 | 0x634db8 | (unique, 0x100002cb, 8) = ptradd((unique, 0x1000019b, 8), (const, 0x7, 8), (const, 0x178, 8)) | (unique, 0x100002cb, 8) | (unique, 0x1000019b, 8), (const, 0x7, 8), (const, 0x178, 8) | inferred |
| 54 | 0x634db8 | (unique, 0x24100, 8) = ptrsub((unique, 0x100002cb, 8), (const, 0x0, 4)) | (unique, 0x24100, 8) | (unique, 0x100002cb, 8), (const, 0x0, 4) | inferred |
| 55 | 0x634dbc | (ram, 0x31d6b0, 8)((unique, 0x24100, 8)) |  | (ram, 0x31d6b0, 8), (unique, 0x24100, 8) | inferred |
| 56 | 0x634dc4 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x4dd8, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x4dd8, 8) | inferred |
| 57 | 0x634dc8 | (ram, 0x3318b0, 8)((unique, 0x24100, 8)) |  | (ram, 0x3318b0, 8), (unique, 0x24100, 8) | inferred |
| 58 | 0x634dd0 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x4df0, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x4df0, 8) | inferred |
| 59 | 0x634dd4 | (ram, 0x3318b0, 8)((unique, 0x24100, 8)) |  | (ram, 0x3318b0, 8), (unique, 0x24100, 8) | inferred |
| 60 | 0x634de4 | *((unique, 0x10000253, 8)) = (const, 0xc9742400, 4) |  | (const, 0x1b1, 4), (unique, 0x10000253, 8), (const, 0xc9742400, 4) | exact |
| 61 | 0x634de4 | *((unique, 0x10000273, 8)) = (const, 0x49742400, 4) |  | (const, 0x1b1, 4), (unique, 0x10000273, 8), (const, 0x49742400, 4) | exact |
| 62 | 0x634de4 | (unique, 0x1000024b, 8) = ptrsub((register, 0x4000, 8), (const, 0x5328, 8)) | (unique, 0x1000024b, 8) | (register, 0x4000, 8), (const, 0x5328, 8) | inferred |
| 63 | 0x634de4 | (unique, 0x10000253, 8) = ptrsub((unique, 0x1000024b, 8), (const, 0x8, 8)) | (unique, 0x10000253, 8) | (unique, 0x1000024b, 8), (const, 0x8, 8) | inferred |
| 64 | 0x634de4 | (unique, 0x1000025b, 8) = ptrsub((register, 0x4000, 8), (const, 0x5328, 8)) | (unique, 0x1000025b, 8) | (register, 0x4000, 8), (const, 0x5328, 8) | inferred |
| 65 | 0x634de4 | (unique, 0x10000263, 8) = ptrsub((unique, 0x1000025b, 8), (const, 0xc, 8)) | (unique, 0x10000263, 8) | (unique, 0x1000025b, 8), (const, 0xc, 8) | inferred |
| 66 | 0x634de4 | *((unique, 0x10000263, 8)) = (const, 0x49742400, 4) |  | (const, 0x1b1, 4), (unique, 0x10000263, 8), (const, 0x49742400, 4) | exact |
| 67 | 0x634de4 | (unique, 0x1000026b, 8) = ptrsub((register, 0x4000, 8), (const, 0x5328, 8)) | (unique, 0x1000026b, 8) | (register, 0x4000, 8), (const, 0x5328, 8) | inferred |
| 68 | 0x634de4 | (unique, 0x10000273, 8) = ptrsub((unique, 0x1000026b, 8), (const, 0x0, 8)) | (unique, 0x10000273, 8) | (unique, 0x1000026b, 8), (const, 0x0, 8) | inferred |
| 69 | 0x634de4 | (unique, 0x1000027b, 8) = ptrsub((register, 0x4000, 8), (const, 0x5328, 8)) | (unique, 0x1000027b, 8) | (register, 0x4000, 8), (const, 0x5328, 8) | inferred |
| 70 | 0x634de4 | (unique, 0x10000283, 8) = ptrsub((unique, 0x1000027b, 8), (const, 0x4, 8)) | (unique, 0x10000283, 8) | (unique, 0x1000027b, 8), (const, 0x4, 8) | inferred |
| 71 | 0x634de4 | *((unique, 0x10000283, 8)) = (const, 0xc9742400, 4) |  | (const, 0x1b1, 4), (unique, 0x10000283, 8), (const, 0xc9742400, 4) | exact |
| 72 | 0x634df0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x634cf0\n0x634df0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x634cf0 | 0x634df0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x634cf0\n0x634df3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x634cf0 | 0x634df3 | 65 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | InteriorManager_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32bf70, 8) |
| call_arg | callee: (ram, 0x32bf70, 8) |
| call_arg | callee: (ram, 0x32bf70, 8) |
| call_arg | callee: (ram, 0x32bf70, 8) |
| call_arg | callee: (ram, 0x32bf70, 8) |
| call_arg | callee: (ram, 0x32bf70, 8) |
| call_arg | callee: (ram, 0x32bf70, 8) |
| call_arg | callee: (ram, 0x32bf70, 8) |
| call_arg | callee: (ram, 0x3318b0, 8) |
| call_arg | callee: (ram, 0x31d6b0, 8) |
| call_arg | callee: (ram, 0x31d6b0, 8) |
| call_arg | callee: (ram, 0x31d6b0, 8) |
| call_arg | callee: (ram, 0x31d6b0, 8) |
| call_arg | callee: (ram, 0x31d6b0, 8) |
| call_arg | callee: (ram, 0x31d6b0, 8) |
| call_arg | callee: (ram, 0x31d6b0, 8) |
| call_arg | callee: (ram, 0x31d6b0, 8) |
| call_arg | callee: (ram, 0x3318b0, 8) |
| call_arg | callee: (ram, 0x3318b0, 8) |
| global_write | addr: (unique, 0x10000253, 8) |
| global_write | addr: (unique, 0x10000273, 8) |
| global_write | addr: (unique, 0x10000263, 8) |
| global_write | addr: (unique, 0x10000283, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    InteriorManager_c["InteriorManager_c"]
    InteriorManager_c_caller["InteriorManager_c"]
    InteriorManager_c_caller --> InteriorManager_c
    Interior_c_callee["Interior_c"]
    InteriorManager_c -->|"call"| Interior_c_callee
    Interior_c_callee["Interior_c"]
    InteriorManager_c -->|"call"| Interior_c_callee
    Interior_c_callee["Interior_c"]
    InteriorManager_c -->|"call"| Interior_c_callee
    Interior_c_callee["Interior_c"]
    InteriorManager_c -->|"call"| Interior_c_callee
    Interior_c_callee["Interior_c"]
    InteriorManager_c -->|"call"| Interior_c_callee
    Interior_c_callee["Interior_c"]
    InteriorManager_c -->|"call"| Interior_c_callee
    Interior_c_callee["Interior_c"]
    InteriorManager_c -->|"call"| Interior_c_callee
    Interior_c_callee["Interior_c"]
    InteriorManager_c -->|"call"| Interior_c_callee
    List_c_callee["List_c"]
    InteriorManager_c -->|"call"| List_c_callee
    ListItem_c_callee["ListItem_c"]
    InteriorManager_c -->|"call"| ListItem_c_callee
    ListItem_c_callee["ListItem_c"]
    InteriorManager_c -->|"call"| ListItem_c_callee
    ListItem_c_callee["ListItem_c"]
    InteriorManager_c -->|"call"| ListItem_c_callee
    ListItem_c_callee["ListItem_c"]
    InteriorManager_c -->|"call"| ListItem_c_callee
    ListItem_c_callee["ListItem_c"]
    InteriorManager_c -->|"call"| ListItem_c_callee
    ListItem_c_callee["ListItem_c"]
    InteriorManager_c -->|"call"| ListItem_c_callee
    ListItem_c_callee["ListItem_c"]
    InteriorManager_c -->|"call"| ListItem_c_callee
    ListItem_c_callee["ListItem_c"]
    InteriorManager_c -->|"call"| ListItem_c_callee
    List_c_callee["List_c"]
    InteriorManager_c -->|"call"| List_c_callee
    List_c_callee["List_c"]
    InteriorManager_c -->|"call"| List_c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InteriorManager_c` | `InteriorManager_c` | `0x331770` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Interior_c` | `Interior_c` | `0x32bf70` | `0x634d00` | No | Yes | Interior_c |
| `Interior_c` | `Interior_c` | `0x32bf70` | `0x634d08` | No | Yes | Interior_c |
| `Interior_c` | `Interior_c` | `0x32bf70` | `0x634d14` | No | Yes | Interior_c |
| `Interior_c` | `Interior_c` | `0x32bf70` | `0x634d20` | No | Yes | Interior_c |
| `Interior_c` | `Interior_c` | `0x32bf70` | `0x634d2c` | No | Yes | Interior_c |
| `Interior_c` | `Interior_c` | `0x32bf70` | `0x634d38` | No | Yes | Interior_c |
| `Interior_c` | `Interior_c` | `0x32bf70` | `0x634d44` | No | Yes | Interior_c |
| `Interior_c` | `Interior_c` | `0x32bf70` | `0x634d50` | No | Yes | Interior_c |
| `List_c` | `List_c` | `0x3318b0` | `0x634d5c` | No | Yes | List_c |
| `ListItem_c` | `ListItem_c` | `0x31d6b0` | `0x634d68` | No | Yes | ListItem_c |
| `ListItem_c` | `ListItem_c` | `0x31d6b0` | `0x634d74` | No | Yes | ListItem_c |
| `ListItem_c` | `ListItem_c` | `0x31d6b0` | `0x634d80` | No | Yes | ListItem_c |
| `ListItem_c` | `ListItem_c` | `0x31d6b0` | `0x634d8c` | No | Yes | ListItem_c |
| `ListItem_c` | `ListItem_c` | `0x31d6b0` | `0x634d98` | No | Yes | ListItem_c |
| `ListItem_c` | `ListItem_c` | `0x31d6b0` | `0x634da4` | No | Yes | ListItem_c |
| `ListItem_c` | `ListItem_c` | `0x31d6b0` | `0x634db0` | No | Yes | ListItem_c |
| `ListItem_c` | `ListItem_c` | `0x31d6b0` | `0x634dbc` | No | Yes | ListItem_c |
| `List_c` | `List_c` | `0x3318b0` | `0x634dc8` | No | Yes | List_c |
| `List_c` | `List_c` | `0x3318b0` | `0x634dd4` | No | Yes | List_c |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949c68` | — | — | DATA | No | Yes |
| `0x33177c` | InteriorManager_c::InteriorManager_c | InteriorManager_c | COMPUTED_CALL | Yes | Yes |
| `0x87a8b8` | — | — | INDIRECTION | No | Yes |
| `0x8d8988` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | InteriorManager_c::InteriorManager_c | InteriorManager_c | WRITE | Yes | Yes |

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

