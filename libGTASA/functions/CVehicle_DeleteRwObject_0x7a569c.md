# Function: `DeleteRwObject`

> **Qualified Name:** `CVehicle::DeleteRwObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a569c` |
| **Signature** | `void DeleteRwObject(CVehicle * this)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x7a569c` .. `0x7a5703` |

## Function Metadata

**Comment:**

Vehicle.cpp:554
DWARF DIE: 11ba2d1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DeleteRwObject(CVehicle * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a569c
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void DeleteRwObject(CVehicle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpClumpForAllAtomics @ 0x31d940 | (global)
 * CALLEE: DeleteRwObject @ 0x3240c0 | CEntity
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:554
   DWARF DIE: 11ba2d1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DeleteRwObject(CVehicle * this) */

void __thiscall CVehicle::DeleteRwObject(CVehicle *this)

{
                    /* Begin: inline void SetRemapTexDictionary(CVehicle * this, char * name) */
  if (this->m_remapTxdName != (char *)0x0) {
    this->m_newRemapTxdName = (char *)0x0;
    this->m_pRemapTexture = (RwTexture *)0x0;
    this->m_remapTxdName = (char *)0x0;
  }
                    /* Begin: inline void RemoveAllUpgrades(CVehicle * this) */
  RpClumpForAllAtomics
            ((RpClump *)(this->super_CPhysical).super_CEntity.m_pRwObject,RemoveAllUpgradesCB,
             (void *)0x0);
                    /* Begin: lexical_block_1_0
                       Unresolved local var: int32 i@[???] */
  this->m_upgrades[0xb] = -1;
  this->m_upgrades[0xc] = -1;
  this->m_upgrades[0xd] = -1;
  this->m_upgrades[0xe] = -1;
  this->m_upgrades[8] = -1;
  this->m_upgrades[9] = -1;
  this->m_upgrades[10] = -1;
  this->m_upgrades[0xb] = -1;
  this->m_upgrades[4] = -1;
  this->m_upgrades[5] = -1;
  this->m_upgrades[6] = -1;
  this->m_upgrades[7] = -1;
  this->m_upgrades[0] = -1;
  this->m_upgrades[1] = -1;
  this->m_upgrades[2] = -1;
  this->m_upgrades[3] = -1;
  CEntity::DeleteRwObject((CEntity *)this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a56ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7a56ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x740, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7a56b0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x7a56b0` | **CBRANCH** | `` | `(ram, 0x7a56c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7a56b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x740, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7a56b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 6 | `0x7a56b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 7 | `0x7a56b8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x748, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7a56b8` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x750, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7a56bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 10 | `0x7a56c4` | **LOAD** | `(unique, 0x100001b3, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x7a56c4` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7a56c4` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(unique, 0x1000003b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7a56c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000083, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7a56c4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001b3, 8)` | Type cast without changing bit representation |
| 15 | `0x7a56d0` | **CALL** | `` | `(ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x10000013, 8), (...` | Direct function call |
| 16 | `0x7a56d0` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0x7b0f34, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7a56e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000bb, 8), (const, 0xffff, 2)` | Store value to memory address |
| 18 | `0x7a56e4` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(register, 0x4000, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7a56e4` | **PTRADD** | `(unique, 0x100000bb, 8)` | `(unique, 0x100000b3, 8), (const, 0xb, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x7a56e4` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(register, 0x4000, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7a56e4` | **PTRADD** | `(unique, 0x100000cb, 8)` | `(unique, 0x100000c3, 8), (const, 0xc, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x7a56e4` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(register, 0x4000, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7a56e4` | **PTRADD** | `(unique, 0x100000db, 8)` | `(unique, 0x100000d3, 8), (const, 0xd, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x7a56e4` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(register, 0x4000, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7a56e4` | **PTRADD** | `(unique, 0x100000eb, 8)` | `(unique, 0x100000e3, 8), (const, 0xe, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x7a56e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000cb, 8), (const, 0xffff, 2)` | Store value to memory address |
| 27 | `0x7a56e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000db, 8), (const, 0xffff, 2)` | Store value to memory address |
| 28 | `0x7a56e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000eb, 8), (const, 0xffff, 2)` | Store value to memory address |
| 29 | `0x7a56e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000fb, 8), (const, 0xffff, 2)` | Store value to memory address |
| 30 | `0x7a56e8` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(register, 0x4000, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7a56e8` | **PTRADD** | `(unique, 0x100000fb, 8)` | `(unique, 0x100000f3, 8), (const, 0x8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x7a56e8` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(register, 0x4000, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7a56e8` | **PTRADD** | `(unique, 0x1000010b, 8)` | `(unique, 0x10000103, 8), (const, 0x9, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x7a56e8` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(register, 0x4000, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7a56e8` | **PTRADD** | `(unique, 0x1000011b, 8)` | `(unique, 0x10000113, 8), (const, 0xa, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x7a56e8` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(register, 0x4000, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7a56e8` | **PTRADD** | `(unique, 0x1000012b, 8)` | `(unique, 0x10000123, 8), (const, 0xb, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x7a56e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010b, 8), (const, 0xffff, 2)` | Store value to memory address |
| 39 | `0x7a56e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000011b, 8), (const, 0xffff, 2)` | Store value to memory address |
| 40 | `0x7a56e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000012b, 8), (const, 0xffff, 2)` | Store value to memory address |
| 41 | `0x7a56ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000013b, 8), (const, 0xffff, 2)` | Store value to memory address |
| 42 | `0x7a56ec` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(register, 0x4000, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7a56ec` | **PTRADD** | `(unique, 0x1000013b, 8)` | `(unique, 0x10000133, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x7a56ec` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(register, 0x4000, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7a56ec` | **PTRADD** | `(unique, 0x1000014b, 8)` | `(unique, 0x10000143, 8), (const, 0x5, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x7a56ec` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(register, 0x4000, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7a56ec` | **PTRADD** | `(unique, 0x1000015b, 8)` | `(unique, 0x10000153, 8), (const, 0x6, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x7a56ec` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(register, 0x4000, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7a56ec` | **PTRADD** | `(unique, 0x1000016b, 8)` | `(unique, 0x10000163, 8), (const, 0x7, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x7a56ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000014b, 8), (const, 0xffff, 2)` | Store value to memory address |
| 51 | `0x7a56ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000015b, 8), (const, 0xffff, 2)` | Store value to memory address |
| 52 | `0x7a56ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016b, 8), (const, 0xffff, 2)` | Store value to memory address |
| 53 | `0x7a56f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000017b, 8), (const, 0xffff, 2)` | Store value to memory address |
| 54 | `0x7a56f0` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(register, 0x4000, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7a56f0` | **PTRADD** | `(unique, 0x1000017b, 8)` | `(unique, 0x10000173, 8), (const, 0x0, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x7a56f0` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(register, 0x4000, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7a56f0` | **PTRADD** | `(unique, 0x1000018b, 8)` | `(unique, 0x10000183, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x7a56f0` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(register, 0x4000, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x7a56f0` | **PTRADD** | `(unique, 0x1000019b, 8)` | `(unique, 0x10000193, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x7a56f0` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(register, 0x4000, 8), (const, 0x57a, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x7a56f0` | **PTRADD** | `(unique, 0x100001ab, 8)` | `(unique, 0x100001a3, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x7a56f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018b, 8), (const, 0xffff, 2)` | Store value to memory address |
| 63 | `0x7a56f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000019b, 8), (const, 0xffff, 2)` | Store value to memory address |
| 64 | `0x7a56f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ab, 8), (const, 0xffff, 2)` | Store value to memory address |
| 65 | `0x7a5700` | **CALL** | `` | `(ram, 0x3240c0, 8), (unique, 0x100001bb, 8)` | Direct function call |
| 66 | `0x7a5700` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 67 | `0x7a5700` | **CAST** | `(unique, 0x100001bb, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 136 | 200 | 64 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 22

## Decompiler AST

Nodes: 140 | Edges: 139

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a569c | — |
| block_1 | BlockNode | B1 | 0x7a56b4 | — |
| block_2 | BlockNode | B2 | 0x7a56c0 | — |
| stmt_0 | StmtNode | load | 0x7a56ac | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7a56ac | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x740, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7a56b0 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x7a56b0 | 3 |
| expr_7 | ExprNode | None (ram, 0x7a56c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7a56b4 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x740, 8) | — | — |
| stmt_10 | StmtNode | store | 0x7a56b8 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | store | 0x7a56b8 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7a56b8 | 7 |
| expr_15 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x748, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7a56b8 | 8 |
| expr_17 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x750, 8) | — | — |
| stmt_18 | StmtNode | store | 0x7a56bc | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | load | 0x7a56c4 | 10 |
| expr_21 | ExprNode | (unique, 0x100001b3, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7a56c4 | 11 |
| expr_23 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7a56c4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000083, 8) (unique, 0x1000003b, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7a56c4 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000083, 8), (const, 0x20, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7a56c4 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (unique, 0x100001b3, 8) | — | — |
| stmt_30 | StmtNode | call | 0x7a56d0 | 15 |
| expr_31 | ExprNode | None (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x10000013, 8), (con... | — | — |
| stmt_32 | StmtNode | assignment | 0x7a56d0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0x7b0f34, 8) | — | — |
| stmt_34 | StmtNode | store | 0x7a56e4 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000bb, 8), (const, 0xffff, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x7a56e4 | 18 |
| expr_37 | ExprNode | (unique, 0x100000b3, 8) (register, 0x4000, 8), (const, 0x57a, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7a56e4 | 19 |
| expr_39 | ExprNode | (unique, 0x100000bb, 8) (unique, 0x100000b3, 8), (const, 0xb, 8), (const, 0x2... | — | — |
| stmt_40 | StmtNode | assignment | 0x7a56e4 | 20 |
| expr_41 | ExprNode | (unique, 0x100000c3, 8) (register, 0x4000, 8), (const, 0x57a, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7a56e4 | 21 |
| expr_43 | ExprNode | (unique, 0x100000cb, 8) (unique, 0x100000c3, 8), (const, 0xc, 8), (const, 0x2... | — | — |
| stmt_44 | StmtNode | assignment | 0x7a56e4 | 22 |
| expr_45 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4000, 8), (const, 0x57a, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7a56e4 | 23 |
| expr_47 | ExprNode | (unique, 0x100000db, 8) (unique, 0x100000d3, 8), (const, 0xd, 8), (const, 0x2... | — | — |
| stmt_48 | StmtNode | assignment | 0x7a56e4 | 24 |
| expr_49 | ExprNode | (unique, 0x100000e3, 8) (register, 0x4000, 8), (const, 0x57a, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7a56e4 | 25 |
| expr_51 | ExprNode | (unique, 0x100000eb, 8) (unique, 0x100000e3, 8), (const, 0xe, 8), (const, 0x2... | — | — |
| stmt_52 | StmtNode | store | 0x7a56e4 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000cb, 8), (const, 0xffff, 2) | — | — |
| stmt_54 | StmtNode | store | 0x7a56e4 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000db, 8), (const, 0xffff, 2) | — | — |
| stmt_56 | StmtNode | store | 0x7a56e4 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000eb, 8), (const, 0xffff, 2) | — | — |
| stmt_58 | StmtNode | store | 0x7a56e8 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000fb, 8), (const, 0xffff, 2) | — | — |
| stmt_60 | StmtNode | assignment | 0x7a56e8 | 30 |
| expr_61 | ExprNode | (unique, 0x100000f3, 8) (register, 0x4000, 8), (const, 0x57a, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7a56e8 | 31 |
| expr_63 | ExprNode | (unique, 0x100000fb, 8) (unique, 0x100000f3, 8), (const, 0x8, 8), (const, 0x2... | — | — |
| stmt_64 | StmtNode | assignment | 0x7a56e8 | 32 |
| expr_65 | ExprNode | (unique, 0x10000103, 8) (register, 0x4000, 8), (const, 0x57a, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7a56e8 | 33 |
| expr_67 | ExprNode | (unique, 0x1000010b, 8) (unique, 0x10000103, 8), (const, 0x9, 8), (const, 0x2... | — | — |
| stmt_68 | StmtNode | assignment | 0x7a56e8 | 34 |
| expr_69 | ExprNode | (unique, 0x10000113, 8) (register, 0x4000, 8), (const, 0x57a, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7a56e8 | 35 |
| expr_71 | ExprNode | (unique, 0x1000011b, 8) (unique, 0x10000113, 8), (const, 0xa, 8), (const, 0x2... | — | — |
| stmt_72 | StmtNode | assignment | 0x7a56e8 | 36 |
| expr_73 | ExprNode | (unique, 0x10000123, 8) (register, 0x4000, 8), (const, 0x57a, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7a56e8 | 37 |
| expr_75 | ExprNode | (unique, 0x1000012b, 8) (unique, 0x10000123, 8), (const, 0xb, 8), (const, 0x2... | — | — |
| stmt_76 | StmtNode | store | 0x7a56e8 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010b, 8), (const, 0xffff, 2) | — | — |
| stmt_78 | StmtNode | store | 0x7a56e8 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000011b, 8), (const, 0xffff, 2) | — | — |
| stmt_80 | StmtNode | store | 0x7a56e8 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000012b, 8), (const, 0xffff, 2) | — | — |
| stmt_82 | StmtNode | store | 0x7a56ec | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000013b, 8), (const, 0xffff, 2) | — | — |
| stmt_84 | StmtNode | assignment | 0x7a56ec | 42 |
| expr_85 | ExprNode | (unique, 0x10000133, 8) (register, 0x4000, 8), (const, 0x57a, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7a56ec | 43 |
| expr_87 | ExprNode | (unique, 0x1000013b, 8) (unique, 0x10000133, 8), (const, 0x4, 8), (const, 0x2... | — | — |
| stmt_88 | StmtNode | assignment | 0x7a56ec | 44 |
| expr_89 | ExprNode | (unique, 0x10000143, 8) (register, 0x4000, 8), (const, 0x57a, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7a56ec | 45 |
| expr_91 | ExprNode | (unique, 0x1000014b, 8) (unique, 0x10000143, 8), (const, 0x5, 8), (const, 0x2... | — | — |
| stmt_92 | StmtNode | assignment | 0x7a56ec | 46 |
| expr_93 | ExprNode | (unique, 0x10000153, 8) (register, 0x4000, 8), (const, 0x57a, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7a56ec | 47 |
| expr_95 | ExprNode | (unique, 0x1000015b, 8) (unique, 0x10000153, 8), (const, 0x6, 8), (const, 0x2... | — | — |
| stmt_96 | StmtNode | assignment | 0x7a56ec | 48 |
| expr_97 | ExprNode | (unique, 0x10000163, 8) (register, 0x4000, 8), (const, 0x57a, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7a56ec | 49 |
| expr_99 | ExprNode | (unique, 0x1000016b, 8) (unique, 0x10000163, 8), (const, 0x7, 8), (const, 0x2... | — | — |
| stmt_100 | StmtNode | store | 0x7a56ec | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000014b, 8), (const, 0xffff, 2) | — | — |
| stmt_102 | StmtNode | store | 0x7a56ec | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000015b, 8), (const, 0xffff, 2) | — | — |
| stmt_104 | StmtNode | store | 0x7a56ec | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016b, 8), (const, 0xffff, 2) | — | — |
| stmt_106 | StmtNode | store | 0x7a56f0 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000017b, 8), (const, 0xffff, 2) | — | — |
| stmt_108 | StmtNode | assignment | 0x7a56f0 | 54 |
| expr_109 | ExprNode | (unique, 0x10000173, 8) (register, 0x4000, 8), (const, 0x57a, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7a56f0 | 55 |
| expr_111 | ExprNode | (unique, 0x1000017b, 8) (unique, 0x10000173, 8), (const, 0x0, 8), (const, 0x2... | — | — |
| stmt_112 | StmtNode | assignment | 0x7a56f0 | 56 |
| expr_113 | ExprNode | (unique, 0x10000183, 8) (register, 0x4000, 8), (const, 0x57a, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7a56f0 | 57 |
| expr_115 | ExprNode | (unique, 0x1000018b, 8) (unique, 0x10000183, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_116 | StmtNode | assignment | 0x7a56f0 | 58 |
| expr_117 | ExprNode | (unique, 0x10000193, 8) (register, 0x4000, 8), (const, 0x57a, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7a56f0 | 59 |
| expr_119 | ExprNode | (unique, 0x1000019b, 8) (unique, 0x10000193, 8), (const, 0x2, 8), (const, 0x2... | — | — |
| stmt_120 | StmtNode | assignment | 0x7a56f0 | 60 |
| expr_121 | ExprNode | (unique, 0x100001a3, 8) (register, 0x4000, 8), (const, 0x57a, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7a56f0 | 61 |
| expr_123 | ExprNode | (unique, 0x100001ab, 8) (unique, 0x100001a3, 8), (const, 0x3, 8), (const, 0x2... | — | — |
| stmt_124 | StmtNode | store | 0x7a56f0 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000018b, 8), (const, 0xffff, 2) | — | — |
| stmt_126 | StmtNode | store | 0x7a56f0 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000019b, 8), (const, 0xffff, 2) | — | — |
| stmt_128 | StmtNode | store | 0x7a56f0 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ab, 8), (const, 0xffff, 2) | — | — |
| stmt_130 | StmtNode | call | 0x7a5700 | 65 |
| expr_131 | ExprNode | None (ram, 0x3240c0, 8), (unique, 0x100001bb, 8) | — | — |
| stmt_132 | StmtNode | return | 0x7a5700 | 66 |
| expr_133 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7a5700 | 67 |
| expr_135 | ExprNode | (unique, 0x100001bb, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a56ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7a56ac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x740, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x740, 8) | inferred |
| 2 | 0x7a56b0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7a56b0 | if ((unique, 0x31600, 1)) goto (ram, 0x7a56c0, 1) |  | (ram, 0x7a56c0, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x7a56b4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x740, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x740, 8) | inferred |
| 5 | 0x7a56b8 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 6 | 0x7a56b8 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 7 | 0x7a56b8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x748, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x748, 8) | inferred |
| 8 | 0x7a56b8 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x750, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x750, 8) | inferred |
| 9 | 0x7a56bc | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 10 | 0x7a56c4 | (unique, 0x100001b3, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001b3, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x7a56c4 | (unique, 0x1000003b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x7a56c4 | (unique, 0x10000083, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x0, 8)) | (unique, 0x10000083, 8) | (unique, 0x1000003b, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7a56c4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000083, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000083, 8), (const, 0x20, 8) | inferred |
| 14 | 0x7a56c4 | (register, 0x4000, 8) = cast((unique, 0x100001b3, 8)) | (register, 0x4000, 8) | (unique, 0x100001b3, 8) | inferred |
| 15 | 0x7a56d0 | (ram, 0x31d940, 8)((register, 0x4000, 8), (unique, 0x10000013, 8), (const, 0x0, 8)) |  | (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x10000013, 8),... | inferred |
| 16 | 0x7a56d0 | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0x7b0f34, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0x7b0f34, 8) | inferred |
| 17 | 0x7a56e4 | *((unique, 0x100000bb, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100000bb, 8), (const, 0xffff, 2) | exact |
| 18 | 0x7a56e4 | (unique, 0x100000b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x57a, 8)) | (unique, 0x100000b3, 8) | (register, 0x4000, 8), (const, 0x57a, 8) | inferred |
| 19 | 0x7a56e4 | (unique, 0x100000bb, 8) = ptradd((unique, 0x100000b3, 8), (const, 0xb, 8), (const, 0x2, 8)) | (unique, 0x100000bb, 8) | (unique, 0x100000b3, 8), (const, 0xb, 8), (const, 0x2, 8) | inferred |
| 20 | 0x7a56e4 | (unique, 0x100000c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x57a, 8)) | (unique, 0x100000c3, 8) | (register, 0x4000, 8), (const, 0x57a, 8) | inferred |
| 21 | 0x7a56e4 | (unique, 0x100000cb, 8) = ptradd((unique, 0x100000c3, 8), (const, 0xc, 8), (const, 0x2, 8)) | (unique, 0x100000cb, 8) | (unique, 0x100000c3, 8), (const, 0xc, 8), (const, 0x2, 8) | inferred |
| 22 | 0x7a56e4 | (unique, 0x100000d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x57a, 8)) | (unique, 0x100000d3, 8) | (register, 0x4000, 8), (const, 0x57a, 8) | inferred |
| 23 | 0x7a56e4 | (unique, 0x100000db, 8) = ptradd((unique, 0x100000d3, 8), (const, 0xd, 8), (const, 0x2, 8)) | (unique, 0x100000db, 8) | (unique, 0x100000d3, 8), (const, 0xd, 8), (const, 0x2, 8) | inferred |
| 24 | 0x7a56e4 | (unique, 0x100000e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x57a, 8)) | (unique, 0x100000e3, 8) | (register, 0x4000, 8), (const, 0x57a, 8) | inferred |
| 25 | 0x7a56e4 | (unique, 0x100000eb, 8) = ptradd((unique, 0x100000e3, 8), (const, 0xe, 8), (const, 0x2, 8)) | (unique, 0x100000eb, 8) | (unique, 0x100000e3, 8), (const, 0xe, 8), (const, 0x2, 8) | inferred |
| 26 | 0x7a56e4 | *((unique, 0x100000cb, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100000cb, 8), (const, 0xffff, 2) | exact |
| 27 | 0x7a56e4 | *((unique, 0x100000db, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100000db, 8), (const, 0xffff, 2) | exact |
| 28 | 0x7a56e4 | *((unique, 0x100000eb, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100000eb, 8), (const, 0xffff, 2) | exact |
| 29 | 0x7a56e8 | *((unique, 0x100000fb, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100000fb, 8), (const, 0xffff, 2) | exact |
| 30 | 0x7a56e8 | (unique, 0x100000f3, 8) = ptrsub((register, 0x4000, 8), (const, 0x57a, 8)) | (unique, 0x100000f3, 8) | (register, 0x4000, 8), (const, 0x57a, 8) | inferred |
| 31 | 0x7a56e8 | (unique, 0x100000fb, 8) = ptradd((unique, 0x100000f3, 8), (const, 0x8, 8), (const, 0x2, 8)) | (unique, 0x100000fb, 8) | (unique, 0x100000f3, 8), (const, 0x8, 8), (const, 0x2, 8) | inferred |
| 32 | 0x7a56e8 | (unique, 0x10000103, 8) = ptrsub((register, 0x4000, 8), (const, 0x57a, 8)) | (unique, 0x10000103, 8) | (register, 0x4000, 8), (const, 0x57a, 8) | inferred |
| 33 | 0x7a56e8 | (unique, 0x1000010b, 8) = ptradd((unique, 0x10000103, 8), (const, 0x9, 8), (const, 0x2, 8)) | (unique, 0x1000010b, 8) | (unique, 0x10000103, 8), (const, 0x9, 8), (const, 0x2, 8) | inferred |
| 34 | 0x7a56e8 | (unique, 0x10000113, 8) = ptrsub((register, 0x4000, 8), (const, 0x57a, 8)) | (unique, 0x10000113, 8) | (register, 0x4000, 8), (const, 0x57a, 8) | inferred |
| 35 | 0x7a56e8 | (unique, 0x1000011b, 8) = ptradd((unique, 0x10000113, 8), (const, 0xa, 8), (const, 0x2, 8)) | (unique, 0x1000011b, 8) | (unique, 0x10000113, 8), (const, 0xa, 8), (const, 0x2, 8) | inferred |
| 36 | 0x7a56e8 | (unique, 0x10000123, 8) = ptrsub((register, 0x4000, 8), (const, 0x57a, 8)) | (unique, 0x10000123, 8) | (register, 0x4000, 8), (const, 0x57a, 8) | inferred |
| 37 | 0x7a56e8 | (unique, 0x1000012b, 8) = ptradd((unique, 0x10000123, 8), (const, 0xb, 8), (const, 0x2, 8)) | (unique, 0x1000012b, 8) | (unique, 0x10000123, 8), (const, 0xb, 8), (const, 0x2, 8) | inferred |
| 38 | 0x7a56e8 | *((unique, 0x1000010b, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x1000010b, 8), (const, 0xffff, 2) | exact |
| 39 | 0x7a56e8 | *((unique, 0x1000011b, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x1000011b, 8), (const, 0xffff, 2) | exact |
| 40 | 0x7a56e8 | *((unique, 0x1000012b, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x1000012b, 8), (const, 0xffff, 2) | exact |
| 41 | 0x7a56ec | *((unique, 0x1000013b, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x1000013b, 8), (const, 0xffff, 2) | exact |
| 42 | 0x7a56ec | (unique, 0x10000133, 8) = ptrsub((register, 0x4000, 8), (const, 0x57a, 8)) | (unique, 0x10000133, 8) | (register, 0x4000, 8), (const, 0x57a, 8) | inferred |
| 43 | 0x7a56ec | (unique, 0x1000013b, 8) = ptradd((unique, 0x10000133, 8), (const, 0x4, 8), (const, 0x2, 8)) | (unique, 0x1000013b, 8) | (unique, 0x10000133, 8), (const, 0x4, 8), (const, 0x2, 8) | inferred |
| 44 | 0x7a56ec | (unique, 0x10000143, 8) = ptrsub((register, 0x4000, 8), (const, 0x57a, 8)) | (unique, 0x10000143, 8) | (register, 0x4000, 8), (const, 0x57a, 8) | inferred |
| 45 | 0x7a56ec | (unique, 0x1000014b, 8) = ptradd((unique, 0x10000143, 8), (const, 0x5, 8), (const, 0x2, 8)) | (unique, 0x1000014b, 8) | (unique, 0x10000143, 8), (const, 0x5, 8), (const, 0x2, 8) | inferred |
| 46 | 0x7a56ec | (unique, 0x10000153, 8) = ptrsub((register, 0x4000, 8), (const, 0x57a, 8)) | (unique, 0x10000153, 8) | (register, 0x4000, 8), (const, 0x57a, 8) | inferred |
| 47 | 0x7a56ec | (unique, 0x1000015b, 8) = ptradd((unique, 0x10000153, 8), (const, 0x6, 8), (const, 0x2, 8)) | (unique, 0x1000015b, 8) | (unique, 0x10000153, 8), (const, 0x6, 8), (const, 0x2, 8) | inferred |
| 48 | 0x7a56ec | (unique, 0x10000163, 8) = ptrsub((register, 0x4000, 8), (const, 0x57a, 8)) | (unique, 0x10000163, 8) | (register, 0x4000, 8), (const, 0x57a, 8) | inferred |
| 49 | 0x7a56ec | (unique, 0x1000016b, 8) = ptradd((unique, 0x10000163, 8), (const, 0x7, 8), (const, 0x2, 8)) | (unique, 0x1000016b, 8) | (unique, 0x10000163, 8), (const, 0x7, 8), (const, 0x2, 8) | inferred |
| 50 | 0x7a56ec | *((unique, 0x1000014b, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x1000014b, 8), (const, 0xffff, 2) | exact |
| 51 | 0x7a56ec | *((unique, 0x1000015b, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x1000015b, 8), (const, 0xffff, 2) | exact |
| 52 | 0x7a56ec | *((unique, 0x1000016b, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x1000016b, 8), (const, 0xffff, 2) | exact |
| 53 | 0x7a56f0 | *((unique, 0x1000017b, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x1000017b, 8), (const, 0xffff, 2) | exact |
| 54 | 0x7a56f0 | (unique, 0x10000173, 8) = ptrsub((register, 0x4000, 8), (const, 0x57a, 8)) | (unique, 0x10000173, 8) | (register, 0x4000, 8), (const, 0x57a, 8) | inferred |
| 55 | 0x7a56f0 | (unique, 0x1000017b, 8) = ptradd((unique, 0x10000173, 8), (const, 0x0, 8), (const, 0x2, 8)) | (unique, 0x1000017b, 8) | (unique, 0x10000173, 8), (const, 0x0, 8), (const, 0x2, 8) | inferred |
| 56 | 0x7a56f0 | (unique, 0x10000183, 8) = ptrsub((register, 0x4000, 8), (const, 0x57a, 8)) | (unique, 0x10000183, 8) | (register, 0x4000, 8), (const, 0x57a, 8) | inferred |
| 57 | 0x7a56f0 | (unique, 0x1000018b, 8) = ptradd((unique, 0x10000183, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0x1000018b, 8) | (unique, 0x10000183, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 58 | 0x7a56f0 | (unique, 0x10000193, 8) = ptrsub((register, 0x4000, 8), (const, 0x57a, 8)) | (unique, 0x10000193, 8) | (register, 0x4000, 8), (const, 0x57a, 8) | inferred |
| 59 | 0x7a56f0 | (unique, 0x1000019b, 8) = ptradd((unique, 0x10000193, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0x1000019b, 8) | (unique, 0x10000193, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 60 | 0x7a56f0 | (unique, 0x100001a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x57a, 8)) | (unique, 0x100001a3, 8) | (register, 0x4000, 8), (const, 0x57a, 8) | inferred |
| 61 | 0x7a56f0 | (unique, 0x100001ab, 8) = ptradd((unique, 0x100001a3, 8), (const, 0x3, 8), (const, 0x2, 8)) | (unique, 0x100001ab, 8) | (unique, 0x100001a3, 8), (const, 0x3, 8), (const, 0x2, 8) | inferred |
| 62 | 0x7a56f0 | *((unique, 0x1000018b, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x1000018b, 8), (const, 0xffff, 2) | exact |
| 63 | 0x7a56f0 | *((unique, 0x1000019b, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x1000019b, 8), (const, 0xffff, 2) | exact |
| 64 | 0x7a56f0 | *((unique, 0x100001ab, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100001ab, 8), (const, 0xffff, 2) | exact |
| 65 | 0x7a5700 | (ram, 0x3240c0, 8)((unique, 0x100001bb, 8)) |  | (ram, 0x3240c0, 8), (unique, 0x100001bb, 8) | inferred |
| 66 | 0x7a5700 | return  |  | (const, 0x0, 8) | inferred |
| 67 | 0x7a5700 | (unique, 0x100001bb, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001bb, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7a569c\n0x7a56b0"]
    BB1["Block 1\n0x7a56b4\n0x7a56bc"]
    BB2["Block 2\n0x7a56c0\n0x7a5700"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a569c | 0x7a56b0 | 0 | 2 |
| 1 | 0x7a56b4 | 0x7a56bc | 1 | 1 |
| 2 | 0x7a56c0 | 0x7a5700 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7a569c\n0x7a56b3"]
    BB1["Block 1\n0x7a56b4\n0x7a56bf"]
    BB2["Block 2\n0x7a56c0\n0x7a5703"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a569c | 0x7a56b3 | 6 |
| 1 | 0x7a56b4 | 0x7a56bf | 3 |
| 2 | 0x7a56c0 | 0x7a5703 | 17 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (ram, 0x31d940, 8) |
| global_write | addr: (unique, 0x100000bb, 8) |
| global_write | addr: (unique, 0x100000cb, 8) |
| global_write | addr: (unique, 0x100000db, 8) |
| global_write | addr: (unique, 0x100000eb, 8) |
| global_write | addr: (unique, 0x100000fb, 8) |
| global_write | addr: (unique, 0x1000010b, 8) |
| global_write | addr: (unique, 0x1000011b, 8) |
| global_write | addr: (unique, 0x1000012b, 8) |
| global_write | addr: (unique, 0x1000013b, 8) |
| global_write | addr: (unique, 0x1000014b, 8) |
| global_write | addr: (unique, 0x1000015b, 8) |
| global_write | addr: (unique, 0x1000016b, 8) |
| global_write | addr: (unique, 0x1000017b, 8) |
| global_write | addr: (unique, 0x1000018b, 8) |
| global_write | addr: (unique, 0x1000019b, 8) |
| global_write | addr: (unique, 0x100001ab, 8) |
| call_arg | callee: (ram, 0x3240c0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DeleteRwObject["DeleteRwObject"]
    RpClumpForAllAtomics_callee["RpClumpForAllAtomics"]
    DeleteRwObject -->|"call"| RpClumpForAllAtomics_callee
    DeleteRwObject_callee["DeleteRwObject"]
    DeleteRwObject -->|"call"| DeleteRwObject_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpClumpForAllAtomics` | `—` | `0x31d940` | `0x7a56d0` | No | Yes | RpClumpForAllAtomics |
| `DeleteRwObject` | `CEntity` | `0x3240c0` | `0x7a5700` | No | Yes | DeleteRwObject |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885770` | — | — | INDIRECTION | No | Yes |
| `0x906668` | — | — | DATA | No | Yes |
| `0x93bb98` | — | — | DATA | No | Yes |
| `0x93be88` | — | — | DATA | No | Yes |
| `0x93c0b8` | — | — | DATA | No | Yes |
| `0x93c2e8` | — | — | DATA | No | Yes |
| `0x93c510` | — | — | DATA | No | Yes |
| `0x93c760` | — | — | DATA | No | Yes |
| `0x93c9b0` | — | — | DATA | No | Yes |
| `0x93cc00` | — | — | DATA | No | Yes |
| `0x93ce50` | — | — | DATA | No | Yes |
| `0x93d0a0` | — | — | DATA | No | Yes |
| `0x93d2c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CVehicle::DeleteRwObject | CVehicle | WRITE | Yes | Yes |

## Class Context: `CVehicle`

```mermaid
classDiagram
    class CVehicle {
        CPhysical super_CPhysical
        CAEVehicleAudioEntity m_VehicleAudioEntity
        undefined ?
        undefined ?
        undefined ?
        RemovePassenger()
        UsesSiren()
        IsSphereTouchingVehicle()
        SetComponentVisibility()
        GetRemapIndex()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d270`
