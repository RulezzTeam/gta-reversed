# Function: `SetCarCustomPlate`

> **Qualified Name:** `CVehicleModelInfo::SetCarCustomPlate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55ec44` |
| **Signature** | `void SetCarCustomPlate(CVehicleModelInfo * this)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicleModelInfo` |
| **Class** | `CVehicleModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x55ec44` .. `0x55eccf` |

## Function Metadata

**Comment:**

VehicleModelInfo.cpp:2782
DWARF DIE: 81972d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetCarCustomPlate(CVehicleModelInfo * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55ec44
 * Qualified namespace: CVehicleModelInfo
 * Class / struct (namespace): CVehicleModelInfo
 * Signature: void SetCarCustomPlate(CVehicleModelInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: ? @ (const, 0x10000000, 4) | (global)
 * CALLEE: ? @ (const, 0x10000004, 4) | (global)
 * CALLEE: GeneratePlateText @ 0x31a820 | CCustomCarPlateMgr
 * CALLEE: SetupClump @ 0x327cb0 | CCustomCarPlateMgr
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: CVehicleModelInfo * | CVehicleModelInfo
 * TYPE: char[8] | char[8
 * TYPE: undefined1 | undefined1
 * TYPE: long | long
 * TYPE: RpMaterial * | RpMaterial
 */

/* VehicleModelInfo.cpp:2782
   DWARF DIE: 81972d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetCarCustomPlate(CVehicleModelInfo * this) */

void __thiscall CVehicleModelInfo::SetCarCustomPlate(CVehicleModelInfo *this)

{
  long lVar1;
  RpMaterial *pRVar2;
  char local_38 [8];
  byte local_30;
  long local_28;
  
                    /* Unresolved local var: char[9] plateText@[DW_OP_breg31(sp): +8]
                       Unresolved local var: RpMaterial * pMaterial@[???] */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* Begin: inline void SetCustomCarPlateDesign(CVehicleModelInfo * this, uint8
                       carplateDesign) */
  this->pCustomPlateMaterial = (RpMaterial *)0x0;
  this->tabCustomPlateText[0] = '\0';
  this->nCarplateDesign = 0xff;
  local_30 = 0;
  builtin_strncpy(local_38,"DEFAULT",8);
  CCustomCarPlateMgr::GeneratePlateText(local_38,8);
  pRVar2 = CCustomCarPlateMgr::SetupClump
                     ((RpClump *)(this->super_CClumpModelInfo).super_CBaseModelInfo.m_pRwObject,
                      local_38,this->nCarplateDesign);
  if (pRVar2 != (RpMaterial *)0x0) {
    this->pCustomPlateMaterial = pRVar2;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55ec58` | **CALLOTHER** | `(unique, 0x1000001b, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x55ec60` | **INT_ADD** | `(unique, 0x100000a5, 8)` | `(unique, 0x1000001b, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x55ec60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x55ec60` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000a5, 8)` | Type cast without changing bit representation |
| 4 | `0x55ec70` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x55ec7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 6 | `0x55ec7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x55ec80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 8 | `0x55ec80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x55ec84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 10 | `0x55ec84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x61, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x55ec88` | **COPY** | `(stack, 0xffffffffffffffd0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 12 | `0x55ec8c` | **CALLOTHER** | `(unique, 0x10000095, 8)` | `(const, 0x10000000, 4), (const, 0xf37484390055ec8c, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 13 | `0x55ec8c` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x1000009d, 8), (unique, 0x10000095,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 14 | `0x55ec8c` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x55ec8c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(const, 0x0, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x55ec90` | **CALL** | `` | `(ram, 0x31a820, 8), (unique, 0x23700, 8), (const, 0x8, 4)` | Direct function call |
| 17 | `0x55ec90` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x55ec90` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 1)` | `(stack, 0xffffffffffffffd0, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x55ec90` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(register, 0x4040, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x55ec94` | **LOAD** | `(unique, 0x100000ad, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x55ec94` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x55ec94` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(unique, 0x10000055, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x55ec94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000007d, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x55ec94` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000ad, 8)` | Type cast without changing bit representation |
| 25 | `0x55ec98` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 26 | `0x55ec98` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x61, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x55ec9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x55eca0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327cb0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 29 | `0x55eca0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x55eca0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 1)` | `(stack, 0xffffffffffffffd0, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x55eca0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x55eca4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 33 | `0x55eca4` | **CBRANCH** | `` | `(ram, 0x55ecac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 34 | `0x55eca8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 35 | `0x55eca8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x55ecac` | **INT_ADD** | `(unique, 0x100000b5, 8)` | `(unique, 0x1000001b, 8), (const, 0x28, 8)` | Integer addition |
| 37 | `0x55ecac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x55ecac` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000b5, 8)` | Type cast without changing bit representation |
| 39 | `0x55ecb4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffd8, 8)` | Integer equality comparison (==) |
| 40 | `0x55ecb8` | **CBRANCH** | `` | `(ram, 0x55eccc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x55ecc8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 42 | `0x55eccc` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 43 | `0x55eccc` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 44 | `0x55eccc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x55eccc` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 1)` | `(stack, 0xffffffffffffffd0, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x55eccc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 213 | 220 | 7 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 189 | 242 | 53 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 189 | 190 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 190 | 191 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 191 | 191 | 0 |
| local_30 | (stack, 0xffffffffffffffd0, 1) | ? | — | 60 | 192 | 132 |
| local_30 | (stack, 0xffffffffffffffd0, 1) | ? | — | 192 | 193 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 1) | ? | — | 193 | 194 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 1) | ? | — | 194 | 194 | 0 |
| local_28 | (register, 0x4040, 8) | ? | — | 30 | 195 | 165 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 195 | 196 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 91 | 197 | 106 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 197 | 197 | 0 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 78 | 82 | 4 |
| lVar1 | (unique, 0x1000001b, 8) | ? | — | 29 | 130 | 101 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicleModelInfo * | 1 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 34

## Decompiler AST

Nodes: 100 | Edges: 99

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55ec44 | — |
| block_1 | BlockNode | B1 | 0x55eca8 | — |
| block_2 | BlockNode | B2 | 0x55ecac | — |
| block_3 | BlockNode | B3 | 0x55eccc | — |
| block_4 | BlockNode | B4 | 0x55ecbc | — |
| stmt_0 | StmtNode | call | 0x55ec58 | 0 |
| expr_1 | ExprNode | (unique, 0x1000001b, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x55ec60 | 1 |
| expr_3 | ExprNode | (unique, 0x100000a5, 8) (unique, 0x1000001b, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x55ec60 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x55ec60 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a5, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x55ec70 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_10 | StmtNode | store | 0x55ec7c | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x55ec7c | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_14 | StmtNode | store | 0x55ec80 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x55ec80 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_18 | StmtNode | store | 0x55ec84 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x55ec84 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x61, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x55ec88 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffd0, 1) (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | call | 0x55ec8c | 12 |
| expr_25 | ExprNode | (unique, 0x10000095, 8) (const, 0x10000000, 4), (const, 0xf37484390055ec8c, 8) | — | — |
| stmt_26 | StmtNode | call | 0x55ec8c | 13 |
| expr_27 | ExprNode | None (const, 0x10000004, 4), (unique, 0x1000009d, 8), (unique, 0x10000095, 8)... | — | — |
| stmt_28 | StmtNode | assignment | 0x55ec8c | 14 |
| expr_29 | ExprNode | (unique, 0x1000009d, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x55ec8c | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffc8, 8) (const, 0x0, 8), (const, 0xf0, 4) | — | — |
| stmt_32 | StmtNode | call | 0x55ec90 | 16 |
| expr_33 | ExprNode | None (ram, 0x31a820, 8), (unique, 0x23700, 8), (const, 0x8, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x55ec90 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x40, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x55ec90 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffd0, 1) (stack, 0xffffffffffffffd0, 1), (const, 0x40, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x55ec90 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffd8, 8) (register, 0x4040, 8), (const, 0x40, 4) | — | — |
| stmt_40 | StmtNode | load | 0x55ec94 | 20 |
| expr_41 | ExprNode | (unique, 0x100000ad, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x55ec94 | 21 |
| expr_43 | ExprNode | (unique, 0x10000055, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x55ec94 | 22 |
| expr_45 | ExprNode | (unique, 0x1000007d, 8) (unique, 0x10000055, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x55ec94 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000007d, 8), (const, 0x40, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x55ec94 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (unique, 0x100000ad, 8) | — | — |
| stmt_50 | StmtNode | load | 0x55ec98 | 25 |
| expr_51 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x55ec98 | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x61, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x55ec9c | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_56 | StmtNode | call | 0x55eca0 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (ram, 0x327cb0, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_58 | StmtNode | assignment | 0x55eca0 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x4e, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x55eca0 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffd0, 1) (stack, 0xffffffffffffffd0, 1), (const, 0x4e, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x55eca0 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x4e, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x55eca4 | 32 |
| expr_65 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x55eca4 | 33 |
| expr_67 | ExprNode | None (ram, 0x55ecac, 1), (unique, 0x31600, 1) | — | — |
| stmt_68 | StmtNode | store | 0x55eca8 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x55eca8 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x55ecac | 36 |
| expr_73 | ExprNode | (unique, 0x100000b5, 8) (unique, 0x1000001b, 8), (const, 0x28, 8) | — | — |
| stmt_74 | StmtNode | load | 0x55ecac | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x55ecac | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b5, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x55ecb4 | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffd8, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x55ecb8 | 40 |
| expr_81 | ExprNode | None (ram, 0x55eccc, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | return | 0x55ecc8 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | call | 0x55eccc | 42 |
| expr_85 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_86 | StmtNode | return | 0x55eccc | 43 |
| expr_87 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x55eccc | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x78, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x55eccc | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffd0, 1) (stack, 0xffffffffffffffd0, 1), (const, 0x78, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x55eccc | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x78, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55ec58 | (unique, 0x1000001b, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x1000001b, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x55ec60 | (unique, 0x100000a5, 8) = (unique, 0x1000001b, 8) + (const, 0x28, 8) | (unique, 0x100000a5, 8) | (unique, 0x1000001b, 8), (const, 0x28, 8) | exact |
| 2 | 0x55ec60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x55ec60 | (unique, 0xc200, 8) = cast((unique, 0x100000a5, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a5, 8) | inferred |
| 4 | 0x55ec70 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 5 | 0x55ec7c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 6 | 0x55ec7c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 7 | 0x55ec80 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 8 | 0x55ec80 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 9 | 0x55ec84 | *((unique, 0xbc00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | exact |
| 10 | 0x55ec84 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x61, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x61, 8) | inferred |
| 11 | 0x55ec88 | (stack, 0xffffffffffffffd0, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffd0, 1) | (const, 0x0, 1) | inferred |
| 12 | 0x55ec8c | (unique, 0x10000095, 8) = (const, 0x10000000, 4)((const, 0xf37484390055ec8c, 8)) | (unique, 0x10000095, 8) | (const, 0x10000000, 4), (const, 0xf37484390055ec8c, 8) | inferred |
| 13 | 0x55ec8c | (const, 0x10000004, 4)((unique, 0x1000009d, 8), (unique, 0x10000095, 8), (const, 0x8, 4)) |  | (const, 0x10000004, 4), (unique, 0x1000009d, 8), (unique, 0x1000009... | inferred |
| 14 | 0x55ec8c | (unique, 0x1000009d, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x1000009d, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 15 | 0x55ec8c | (stack, 0xffffffffffffffc8, 8) = indirect((const, 0x0, 8), (const, 0xf0, 4)) | (stack, 0xffffffffffffffc8, 8) | (const, 0x0, 8), (const, 0xf0, 4) | inferred |
| 16 | 0x55ec90 | (ram, 0x31a820, 8)((unique, 0x23700, 8), (const, 0x8, 4)) |  | (ram, 0x31a820, 8), (unique, 0x23700, 8), (const, 0x8, 4) | inferred |
| 17 | 0x55ec90 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x40, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x40, 4) | inferred |
| 18 | 0x55ec90 | (stack, 0xffffffffffffffd0, 1) = indirect((stack, 0xffffffffffffffd0, 1), (const, 0x40, 4)) | (stack, 0xffffffffffffffd0, 1) | (stack, 0xffffffffffffffd0, 1), (const, 0x40, 4) | inferred |
| 19 | 0x55ec90 | (stack, 0xffffffffffffffd8, 8) = indirect((register, 0x4040, 8), (const, 0x40, 4)) | (stack, 0xffffffffffffffd8, 8) | (register, 0x4040, 8), (const, 0x40, 4) | inferred |
| 20 | 0x55ec94 | (unique, 0x100000ad, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000ad, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x55ec94 | (unique, 0x10000055, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000055, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x55ec94 | (unique, 0x1000007d, 8) = ptrsub((unique, 0x10000055, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (unique, 0x10000055, 8), (const, 0x0, 8) | inferred |
| 23 | 0x55ec94 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000007d, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (unique, 0x1000007d, 8), (const, 0x40, 8) | inferred |
| 24 | 0x55ec94 | (register, 0x4000, 8) = cast((unique, 0x100000ad, 8)) | (register, 0x4000, 8) | (unique, 0x100000ad, 8) | inferred |
| 25 | 0x55ec98 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 26 | 0x55ec98 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x61, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x61, 8) | inferred |
| 27 | 0x55ec9c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 28 | 0x55eca0 | (register, 0x4000, 8) = (ram, 0x327cb0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (unique, 0x4a100, 1)) | (register, 0x4000, 8) | (ram, 0x327cb0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (u... | inferred |
| 29 | 0x55eca0 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x4e, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x4e, 4) | inferred |
| 30 | 0x55eca0 | (stack, 0xffffffffffffffd0, 1) = indirect((stack, 0xffffffffffffffd0, 1), (const, 0x4e, 4)) | (stack, 0xffffffffffffffd0, 1) | (stack, 0xffffffffffffffd0, 1), (const, 0x4e, 4) | inferred |
| 31 | 0x55eca0 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x4e, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x4e, 4) | inferred |
| 32 | 0x55eca4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x55eca4 | if ((unique, 0x31600, 1)) goto (ram, 0x55ecac, 1) |  | (ram, 0x55ecac, 1), (unique, 0x31600, 1) | inferred |
| 34 | 0x55eca8 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 35 | 0x55eca8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 36 | 0x55ecac | (unique, 0x100000b5, 8) = (unique, 0x1000001b, 8) + (const, 0x28, 8) | (unique, 0x100000b5, 8) | (unique, 0x1000001b, 8), (const, 0x28, 8) | exact |
| 37 | 0x55ecac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x55ecac | (unique, 0xc200, 8) = cast((unique, 0x100000b5, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b5, 8) | inferred |
| 39 | 0x55ecb4 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffd8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffd8, 8) | inferred |
| 40 | 0x55ecb8 | if ((register, 0x108, 1)) goto (ram, 0x55eccc, 1) |  | (ram, 0x55eccc, 1), (register, 0x108, 1) | inferred |
| 41 | 0x55ecc8 | return  |  | (const, 0x0, 8) | inferred |
| 42 | 0x55eccc | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 43 | 0x55eccc | return  |  | (const, 0x1, 4) | inferred |
| 44 | 0x55eccc | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x78, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x78, 4) | inferred |
| 45 | 0x55eccc | (stack, 0xffffffffffffffd0, 1) = indirect((stack, 0xffffffffffffffd0, 1), (const, 0x78, 4)) | (stack, 0xffffffffffffffd0, 1) | (stack, 0xffffffffffffffd0, 1), (const, 0x78, 4) | inferred |
| 46 | 0x55eccc | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x78, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x78, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined1 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x55ec44\n0x55eca4"]
    BB1["Block 1\n0x55eca8\n0x55eca8"]
    BB2["Block 2\n0x55ecac\n0x55ecb8"]
    BB3["Block 3\n0x55eccc\n0x55eccc"]
    BB4["Block 4\n0x55ecbc\n0x55ecc8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55ec44 | 0x55eca4 | 0 | 2 |
| 1 | 0x55eca8 | 0x55eca8 | 1 | 1 |
| 2 | 0x55ecac | 0x55ecb8 | 2 | 2 |
| 3 | 0x55eccc | 0x55eccc | 1 | 0 |
| 4 | 0x55ecbc | 0x55ecc8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x55ec44\n0x55eca7"]
    BB1["Block 1\n0x55eca8\n0x55ecab"]
    BB2["Block 2\n0x55ecac\n0x55ecbb"]
    BB3["Block 3\n0x55ecbc\n0x55eccb"]
    BB4["Block 4\n0x55eccc\n0x55eccf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55ec44 | 0x55eca7 | 25 |
| 1 | 0x55eca8 | 0x55ecab | 1 |
| 2 | 0x55ecac | 0x55ecbb | 4 |
| 3 | 0x55ecbc | 0x55eccb | 4 |
| 4 | 0x55eccc | 0x55eccf | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicleModelInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (const, 0x10000000, 4) |
| call_arg | callee: (const, 0x10000004, 4) |
| call_arg | callee: (ram, 0x31a820, 8) |
| call_arg | callee: (ram, 0x327cb0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    SetCarCustomPlate["SetCarCustomPlate"]
    None_callee[""]
    SetCarCustomPlate -->|"call"| None_callee
    None_callee[""]
    SetCarCustomPlate -->|"call"| None_callee
    None_callee[""]
    SetCarCustomPlate -->|"call"| None_callee
    GeneratePlateText_callee["GeneratePlateText"]
    SetCarCustomPlate -->|"call"| GeneratePlateText_callee
    SetupClump_callee["SetupClump"]
    SetCarCustomPlate -->|"call"| SetupClump_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    SetCarCustomPlate -->|"call"| __stack_chk_fail_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x55ec58` | No | No |  |
| `(const, 0x10000000, 4)` | `—` | `(const, 0x10000000, 4)` | `0x55ec8c` | No | No |  |
| `(const, 0x10000004, 4)` | `—` | `(const, 0x10000004, 4)` | `0x55ec8c` | No | No |  |
| `GeneratePlateText` | `CCustomCarPlateMgr` | `0x31a820` | `0x55ec90` | No | Yes | GeneratePlateText |
| `SetupClump` | `CCustomCarPlateMgr` | `0x327cb0` | `0x55eca0` | No | Yes | SetupClump |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x55eccc` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875968` | — | — | INDIRECTION | No | Yes |
| `0x8c43c8` | — | — | DATA | No | Yes |

## Class Context: `CVehicleModelInfo`

```mermaid
classDiagram
    class CVehicleModelInfo {
        CClumpModelInfo super_CClumpModelInfo
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        SetEditableMaterials()
        GetNumWheelUpgrades()
        ChooseVehicleColour()
        SetVehicleColour()
        StopUsingCommonVehicleTexDicationary()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f3a0`
