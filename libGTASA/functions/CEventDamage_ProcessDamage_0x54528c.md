# Function: `ProcessDamage`

> **Qualified Name:** `CEventDamage::ProcessDamage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54528c` |
| **Signature** | `void ProcessDamage(CEventDamage * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CEventDamage` |
| **Class** | `CEventDamage` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 62 |
| **Body Range** | `0x54528c` .. `0x545383` |

## Function Metadata

**Comment:**

Events.cpp:2594
DWARF DIE: 7b3d9e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessDamage(CEventDamage * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54528c
 * Qualified namespace: CEventDamage
 * Class / struct (namespace): CEventDamage
 * Signature: void ProcessDamage(CEventDamage * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: RemoveBodyPart @ 0x320230 | CPed
 * TYPE: undefined * | undefined
 * TYPE: CPed * | CPed
 * TYPE: uint | uint
 * TYPE: ulong | ulong
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CEventDamage * | CEventDamage
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:2594
   DWARF DIE: 7b3d9e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessDamage(CEventDamage * this, CPed * pPed) */

void __thiscall CEventDamage::ProcessDamage(CEventDamage *this,CPed *pPed)

{
  uint uVar1;
  int32 index;
  ulong uVar2;
  undefined *puVar3;
  
                    /* Unresolved local var: int iBodyPartToRemove@[???] */
                    /* Begin: inline void ComputeBodyPartToRemove(CEventDamage * this, int *
                       iBodyPartToRemove) */
  uVar2 = (ulong)this->m_eWeaponUsed;
  if (WEAPONTYPE_EXPLOSION < this->m_eWeaponUsed) {
    return;
  }
  if ((1L << (uVar2 & 0x3f) & 0x40000000ffffU) == 0) {
    if ((1L << (uVar2 & 0x3f) & 0x46cf000000U) == 0) {
      if ((1L << (uVar2 & 0x3f) & 0x8001800010000U) == 0) {
        return;
      }
      if ((this->m_pedDamageResponse).m_bInstantKill == false) {
        return;
      }
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
      uVar1 = rand();
      uVar1 = (uint)((float)(uVar1 & 0xffff) * 1.5258789e-05 * 5.0);
      puVar3 = &DAT_008449b8;
    }
    else {
      if ((this->m_pedDamageResponse).m_bInstantKill == false) {
        return;
      }
      uVar1 = this->m_eHitZone - PED_SPHERE_UPPERARM_L;
      if (4 < uVar1) {
        return;
      }
      puVar3 = &DAT_008449e0;
    }
    index = *(int32 *)(puVar3 + (long)(int)uVar1 * 4);
  }
  else {
    if ((this->m_pedDamageResponse).m_bInstantKill == false) {
      return;
    }
    index = 2;
  }
  CPed::RemoveBodyPart(pPed,index,this->m_iPedHitDir);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54529c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x54529c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x54529c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5452a8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x33, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 4 | `0x5452a8` | **CBRANCH** | `` | `(ram, 0x545378, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5452b4` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 6 | `0x5452b4` | **INT_LEFT** | `(register, 0x4048, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 7 | `0x5452bc` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x40000000ffff, 8)` | Bitwise AND |
| 8 | `0x5452c0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9 | `0x5452c0` | **CBRANCH** | `` | `(ram, 0x5452d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x5452c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x5452c4` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5452c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000023, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5452c8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 14 | `0x5452c8` | **CBRANCH** | `` | `(ram, 0x545378, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15 | `0x5452cc` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 16 | `0x5452d0` | **BRANCH** | `` | `(ram, 0x545364, 1)` | Unconditional jump to target address |
| 17 | `0x5452dc` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 18 | `0x5452dc` | **INT_LEFT** | `(register, 0x4048, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 19 | `0x5452e4` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x46cf000000, 8)` | Bitwise AND |
| 20 | `0x5452e8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 21 | `0x5452e8` | **CBRANCH** | `` | `(ram, 0x545310, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x5452ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 23 | `0x5452ec` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5452ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000033, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5452f0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 26 | `0x5452f0` | **CBRANCH** | `` | `(ram, 0x545378, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 27 | `0x5452f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x5452f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5452f8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer subtraction |
| 30 | `0x5452fc` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x4, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 31 | `0x545300` | **CBRANCH** | `` | `(ram, 0x545378, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 32 | `0x545308` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x8449e0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x54530c` | **BRANCH** | `` | `(ram, 0x545360, 1)` | Unconditional jump to target address |
| 34 | `0x545314` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 35 | `0x545314` | **INT_LEFT** | `(register, 0x4040, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 36 | `0x545324` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x8001800010000, 8)` | Bitwise AND |
| 37 | `0x545328` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 38 | `0x545328` | **CBRANCH** | `` | `(ram, 0x545378, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 39 | `0x54532c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 40 | `0x54532c` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x54532c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000004b, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x545330` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 43 | `0x545330` | **CBRANCH** | `` | `(ram, 0x545378, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 44 | `0x545334` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 45 | `0x545340` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 46 | `0x545344` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 47 | `0x54534c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 48 | `0x545350` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| 49 | `0x545358` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 50 | `0x54535c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x8449b8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x545360` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000007c, 4)` | Sign-extend integer to a larger bit-width |
| 52 | `0x545360` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 53 | `0x545360` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x545360` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000080, 8)` | Load value from memory address |
| 55 | `0x545360` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x545360` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x78c00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x545360` | **CAST** | `(unique, 0x1000007c, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 58 | `0x545360` | **CAST** | `(unique, 0x10000080, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 59 | `0x545364` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 60 | `0x545364` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (unique, 0x49a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x545364` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x545374` | **CALL** | `` | `(ram, 0x320230, 8), (register, 0x4008, 8), (register, 0x4008, 4), (un...` | Direct function call |
| 63 | `0x545374` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 64 | `0x545380` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 65 | `0x545380` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 66 | `0x545380` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 67 | `0x545380` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 68 | `0x545380` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 69 | `0x545380` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_SUB | Integer subtraction |
| CALL | Direct function call |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| puVar3 | (unique, 0x23700, 8) | ? | — | 121 | 319 | 198 |
| puVar3 | (unique, 0x23700, 8) | ? | — | 185 | 319 | 134 |
| puVar3 | (register, 0x4048, 8) | ? | — | 129 | 319 | 190 |
| pPed | (register, 0x4008, 8) | ? | — | 70 | 70 | 0 |
| uVar1 | (unique, 0x78c00, 4) | ? | — | 104 | 393 | 289 |
| uVar1 | (register, 0x4000, 4) | ? | — | 149 | 157 | 8 |
| uVar1 | (register, 0x4040, 4) | ? | — | 393 | 438 | 45 |
| uVar1 | (register, 0x4040, 4) | ? | — | 180 | 393 | 213 |
| uVar2 | (register, 0x4040, 8) | ? | — | 22 | 133 | 111 |
| index | (unique, 0x49a00, 4) | ? | — | 130 | 400 | 270 |
| index | (register, 0x4008, 4) | ? | — | 70 | 400 | 330 |
| index | (register, 0x4008, 4) | ? | — | 400 | 401 | 1 |
| this | (register, 0x4000, 8) | ? | — | 425 | 433 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CEventDamage * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| puVar3 | (register, 0x4048, 8) | 0x545360 | PTRADD@0x545360 |
| uVar1 | (register, 0x4040, 4) | 0x545360 | CAST@0x545360 |
| index | (register, 0x4008, 4) | 0x545364 | CALL@0x545374 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 32

## Decompiler AST

Nodes: 160 | Edges: 159

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54528c | — |
| block_1 | BlockNode | B1 | 0x5452ac | — |
| block_2 | BlockNode | B2 | 0x5452d4 | — |
| block_3 | BlockNode | B3 | 0x545310 | — |
| block_4 | BlockNode | B4 | 0x545378 | — |
| block_5 | BlockNode | B5 | 0x54532c | — |
| block_6 | BlockNode | B6 | 0x545378 | — |
| block_7 | BlockNode | B7 | 0x545334 | — |
| block_8 | BlockNode | B8 | 0x5452ec | — |
| block_9 | BlockNode | B9 | 0x545378 | — |
| block_10 | BlockNode | B10 | 0x5452f4 | — |
| block_11 | BlockNode | B11 | 0x545378 | — |
| block_12 | BlockNode | B12 | 0x545304 | — |
| block_13 | BlockNode | B13 | 0x545360 | — |
| block_14 | BlockNode | B14 | 0x5452c4 | — |
| block_15 | BlockNode | B15 | 0x545378 | — |
| block_16 | BlockNode | B16 | 0x5452cc | — |
| block_17 | BlockNode | B17 | 0x545364 | — |
| block_18 | BlockNode | B18 | 0x545378 | — |
| stmt_0 | StmtNode | load | 0x54529c | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x54529c | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x54529c | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5452a8 | 3 |
| expr_7 | ExprNode | (unique, 0x1d00, 1) (const, 0x33, 4), (unique, 0x48f00, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x5452a8 | 4 |
| expr_9 | ExprNode | None (ram, 0x545378, 1), (unique, 0x1d00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x5452b4 | 5 |
| expr_11 | ExprNode | (unique, 0x4f500, 8) (register, 0x4040, 8), (const, 0x3f, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5452b4 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5452bc | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x40000000ffff, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5452c0 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x5452c0 | 9 |
| expr_19 | ExprNode | None (ram, 0x5452d4, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | load | 0x5452c4 | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5452c4 | 11 |
| expr_23 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5452c4 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000023, 8), (const, 0x9, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5452c8 | 13 |
| expr_27 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x5452c8 | 14 |
| expr_29 | ExprNode | None (ram, 0x545378, 1), (unique, 0x31500, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x5452cc | 15 |
| expr_31 | ExprNode | (register, 0x4008, 4) (const, 0x2, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x5452d0 | 16 |
| expr_33 | ExprNode | None (ram, 0x545364, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x5452dc | 17 |
| expr_35 | ExprNode | (unique, 0x4f500, 8) (register, 0x4040, 8), (const, 0x3f, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5452dc | 18 |
| expr_37 | ExprNode | (register, 0x4048, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5452e4 | 19 |
| expr_39 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x46cf000000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5452e8 | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x5452e8 | 21 |
| expr_43 | ExprNode | None (ram, 0x545310, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | load | 0x5452ec | 22 |
| expr_45 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5452ec | 23 |
| expr_47 | ExprNode | (unique, 0x10000033, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5452ec | 24 |
| expr_49 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000033, 8), (const, 0x9, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5452f0 | 25 |
| expr_51 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x5452f0 | 26 |
| expr_53 | ExprNode | None (ram, 0x545378, 1), (unique, 0x31500, 1) | — | — |
| stmt_54 | StmtNode | load | 0x5452f4 | 27 |
| expr_55 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5452f4 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5452f8 | 29 |
| expr_59 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5452fc | 30 |
| expr_61 | ExprNode | (register, 0x105, 1) (const, 0x4, 4), (unique, 0x78c00, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x545300 | 31 |
| expr_63 | ExprNode | None (ram, 0x545378, 1), (register, 0x105, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x545308 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x8449e0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x54530c | 33 |
| expr_67 | ExprNode | None (ram, 0x545360, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x545314 | 34 |
| expr_69 | ExprNode | (unique, 0x4f500, 8) (register, 0x4040, 8), (const, 0x3f, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x545314 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x545324 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x8001800010000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x545328 | 37 |
| expr_75 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x545328 | 38 |
| expr_77 | ExprNode | None (ram, 0x545378, 1), (unique, 0x31600, 1) | — | — |
| stmt_78 | StmtNode | load | 0x54532c | 39 |
| expr_79 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x54532c | 40 |
| expr_81 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x54532c | 41 |
| expr_83 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000004b, 8), (const, 0x9, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x545330 | 42 |
| expr_85 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | branch | 0x545330 | 43 |
| expr_87 | ExprNode | None (ram, 0x545378, 1), (unique, 0x31500, 1) | — | — |
| stmt_88 | StmtNode | call | 0x545334 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x545340 | 45 |
| expr_91 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x545344 | 46 |
| expr_93 | ExprNode | (register, 0x5040, 4) (unique, 0x24300, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x54534c | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x37800000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x545350 | 48 |
| expr_97 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40a00000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x545358 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x54535c | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x8449b8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x545360 | 51 |
| expr_103 | ExprNode | (unique, 0xb700, 8) (unique, 0x1000007c, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x545360 | 52 |
| expr_105 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x545360 | 53 |
| expr_107 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | — | — |
| stmt_108 | StmtNode | load | 0x545360 | 54 |
| expr_109 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000080, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x545360 | 55 |
| expr_111 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x545360 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 4) (unique, 0x78c00, 4), (register, 0x4040, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x545360 | 57 |
| expr_115 | ExprNode | (unique, 0x1000007c, 4) (register, 0x4040, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x545360 | 58 |
| expr_117 | ExprNode | (unique, 0x10000080, 8) (unique, 0xe300, 8) | — | — |
| stmt_118 | StmtNode | load | 0x545364 | 59 |
| expr_119 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x545364 | 60 |
| expr_121 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (unique, 0x49a00, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x545364 | 61 |
| expr_123 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_124 | StmtNode | call | 0x545374 | 62 |
| expr_125 | ExprNode | None (ram, 0x320230, 8), (register, 0x4008, 8), (register, 0x4008, 4), (uniqu... | — | — |
| stmt_126 | StmtNode | return | 0x545374 | 63 |
| expr_127 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | return | 0x545380 | 64 |
| expr_129 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | return | 0x545380 | 65 |
| expr_131 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | return | 0x545380 | 66 |
| expr_133 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | return | 0x545380 | 67 |
| expr_135 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | return | 0x545380 | 68 |
| expr_137 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | return | 0x545380 | 69 |
| expr_139 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54529c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x54529c | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 2 | 0x54529c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 3 | 0x5452a8 | (unique, 0x1d00, 1) = int_less((const, 0x33, 4), (unique, 0x48f00, 4)) | (unique, 0x1d00, 1) | (const, 0x33, 4), (unique, 0x48f00, 4) | inferred |
| 4 | 0x5452a8 | if ((unique, 0x1d00, 1)) goto (ram, 0x545378, 1) |  | (ram, 0x545378, 1), (unique, 0x1d00, 1) | inferred |
| 5 | 0x5452b4 | (unique, 0x4f500, 8) = int_and((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 6 | 0x5452b4 | (register, 0x4048, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4048, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 7 | 0x5452bc | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0x40000000ffff, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x40000000ffff, 8) | inferred |
| 8 | 0x5452c0 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 9 | 0x5452c0 | if ((unique, 0x31600, 1)) goto (ram, 0x5452d4, 1) |  | (ram, 0x5452d4, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x5452c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x5452c4 | (unique, 0x10000023, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 12 | 0x5452c4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000023, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000023, 8), (const, 0x9, 8) | inferred |
| 13 | 0x5452c8 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 14 | 0x5452c8 | if ((unique, 0x31500, 1)) goto (ram, 0x545378, 1) |  | (ram, 0x545378, 1), (unique, 0x31500, 1) | inferred |
| 15 | 0x5452cc | (register, 0x4008, 4) = copy((const, 0x2, 4)) | (register, 0x4008, 4) | (const, 0x2, 4) | inferred |
| 16 | 0x5452d0 | branch((ram, 0x545364, 1)) |  | (ram, 0x545364, 1) | inferred |
| 17 | 0x5452dc | (unique, 0x4f500, 8) = int_and((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 18 | 0x5452dc | (register, 0x4048, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4048, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 19 | 0x5452e4 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0x46cf000000, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x46cf000000, 8) | inferred |
| 20 | 0x5452e8 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 21 | 0x5452e8 | if ((unique, 0x31600, 1)) goto (ram, 0x545310, 1) |  | (ram, 0x545310, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x5452ec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 23 | 0x5452ec | (unique, 0x10000033, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000033, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 24 | 0x5452ec | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000033, 8), (const, 0x9, 8) | inferred |
| 25 | 0x5452f0 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 26 | 0x5452f0 | if ((unique, 0x31500, 1)) goto (ram, 0x545378, 1) |  | (ram, 0x545378, 1), (unique, 0x31500, 1) | inferred |
| 27 | 0x5452f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x5452f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 29 | 0x5452f8 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x5, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x5, 4) | exact |
| 30 | 0x5452fc | (register, 0x105, 1) = int_less((const, 0x4, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x4, 4), (unique, 0x78c00, 4) | inferred |
| 31 | 0x545300 | if ((register, 0x105, 1)) goto (ram, 0x545378, 1) |  | (ram, 0x545378, 1), (register, 0x105, 1) | inferred |
| 32 | 0x545308 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x8449e0, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x8449e0, 8) | inferred |
| 33 | 0x54530c | branch((ram, 0x545360, 1)) |  | (ram, 0x545360, 1) | inferred |
| 34 | 0x545314 | (unique, 0x4f500, 8) = int_and((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 35 | 0x545314 | (register, 0x4040, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4040, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 36 | 0x545324 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x8001800010000, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x8001800010000, 8) | inferred |
| 37 | 0x545328 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 38 | 0x545328 | if ((unique, 0x31600, 1)) goto (ram, 0x545378, 1) |  | (ram, 0x545378, 1), (unique, 0x31600, 1) | inferred |
| 39 | 0x54532c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 40 | 0x54532c | (unique, 0x1000004b, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x1000004b, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 41 | 0x54532c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000004b, 8), (const, 0x9, 8) | inferred |
| 42 | 0x545330 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 43 | 0x545330 | if ((unique, 0x31500, 1)) goto (ram, 0x545378, 1) |  | (ram, 0x545378, 1), (unique, 0x31500, 1) | inferred |
| 44 | 0x545334 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 45 | 0x545340 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 46 | 0x545344 | (register, 0x5040, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5040, 4) | (unique, 0x24300, 4) | inferred |
| 47 | 0x54534c | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x37800000, 4) | inferred |
| 48 | 0x545350 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x40a00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40a00000, 4) | inferred |
| 49 | 0x545358 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 50 | 0x54535c | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x8449b8, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x8449b8, 8) | inferred |
| 51 | 0x545360 | (unique, 0xb700, 8) = int_sext((unique, 0x1000007c, 4)) | (unique, 0xb700, 8) | (unique, 0x1000007c, 4) | inferred |
| 52 | 0x545360 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 53 | 0x545360 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 54 | 0x545360 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000080, 8) | exact |
| 55 | 0x545360 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 56 | 0x545360 | (register, 0x4040, 4) = phi((unique, 0x78c00, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x78c00, 4), (register, 0x4040, 4) | inferred |
| 57 | 0x545360 | (unique, 0x1000007c, 4) = cast((register, 0x4040, 4)) | (unique, 0x1000007c, 4) | (register, 0x4040, 4) | inferred |
| 58 | 0x545360 | (unique, 0x10000080, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000080, 8) | (unique, 0xe300, 8) | inferred |
| 59 | 0x545364 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 60 | 0x545364 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (unique, 0x49a00, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (unique, 0x49a00, 4) | inferred |
| 61 | 0x545364 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 62 | 0x545374 | (ram, 0x320230, 8)((register, 0x4008, 8), (register, 0x4008, 4), (unique, 0x4a100, 1)) |  | (ram, 0x320230, 8), (register, 0x4008, 8), (register, 0x4008, 4), (... | inferred |
| 63 | 0x545374 | return  |  | (const, 0x0, 8) | inferred |
| 64 | 0x545380 | return  |  | (const, 0x0, 8) | inferred |
| 65 | 0x545380 | return  |  | (const, 0x0, 8) | inferred |
| 66 | 0x545380 | return  |  | (const, 0x0, 8) | inferred |
| 67 | 0x545380 | return  |  | (const, 0x0, 8) | inferred |
| 68 | 0x545380 | return  |  | (const, 0x0, 8) | inferred |
| 69 | 0x545380 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x54528c\n0x5452a8"]
    BB1["Block 1\n0x5452ac\n0x5452c0"]
    BB2["Block 2\n0x5452d4\n0x5452e8"]
    BB3["Block 3\n0x545310\n0x545328"]
    BB4["Block 4\n0x545378\n0x545380"]
    BB5["Block 5\n0x54532c\n0x545330"]
    BB6["Block 6\n0x545378\n0x545380"]
    BB7["Block 7\n0x545334\n0x54535c"]
    BB8["Block 8\n0x5452ec\n0x5452f0"]
    BB9["Block 9\n0x545378\n0x545380"]
    BB10["Block 10\n0x5452f4\n0x545300"]
    BB11["Block 11\n0x545378\n0x545380"]
    BB12["Block 12\n0x545304\n0x54530c"]
    BB13["Block 13\n0x545360\n0x545360"]
    BB14["Block 14\n0x5452c4\n0x5452c8"]
    BB15["Block 15\n0x545378\n0x545380"]
    BB16["Block 16\n0x5452cc\n0x5452d0"]
    BB17["Block 17\n0x545364\n0x545374"]
    BB18["Block 18\n0x545378\n0x545380"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB18
    BB1 -->|"branch false"| BB14
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB18
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB18
    BB7 -->|"fallthrough"| BB13
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB18
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB18
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB17
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB18
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54528c | 0x5452a8 | 0 | 2 |
| 1 | 0x5452ac | 0x5452c0 | 1 | 2 |
| 2 | 0x5452d4 | 0x5452e8 | 1 | 2 |
| 3 | 0x545310 | 0x545328 | 1 | 2 |
| 4 | 0x545378 | 0x545380 | 1 | 0 |
| 5 | 0x54532c | 0x545330 | 1 | 2 |
| 6 | 0x545378 | 0x545380 | 1 | 0 |
| 7 | 0x545334 | 0x54535c | 1 | 1 |
| 8 | 0x5452ec | 0x5452f0 | 1 | 2 |
| 9 | 0x545378 | 0x545380 | 1 | 0 |
| 10 | 0x5452f4 | 0x545300 | 1 | 2 |
| 11 | 0x545378 | 0x545380 | 1 | 0 |
| 12 | 0x545304 | 0x54530c | 1 | 1 |
| 13 | 0x545360 | 0x545360 | 2 | 1 |
| 14 | 0x5452c4 | 0x5452c8 | 1 | 2 |
| 15 | 0x545378 | 0x545380 | 1 | 0 |
| 16 | 0x5452cc | 0x5452d0 | 1 | 1 |
| 17 | 0x545364 | 0x545374 | 2 | 0 |
| 18 | 0x545378 | 0x545380 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x54528c\n0x5452ab"]
    BB1["Block 1\n0x5452ac\n0x5452c3"]
    BB2["Block 2\n0x5452c4\n0x5452cb"]
    BB3["Block 3\n0x5452cc\n0x5452d3"]
    BB4["Block 4\n0x5452d4\n0x5452eb"]
    BB5["Block 5\n0x5452ec\n0x5452f3"]
    BB6["Block 6\n0x5452f4\n0x545303"]
    BB7["Block 7\n0x545304\n0x54530f"]
    BB8["Block 8\n0x545310\n0x54532b"]
    BB9["Block 9\n0x54532c\n0x545333"]
    BB10["Block 10\n0x545334\n0x54535f"]
    BB11["Block 11\n0x545360\n0x545363"]
    BB12["Block 12\n0x545364\n0x545377"]
    BB13["Block 13\n0x545378\n0x545383"]
    BB0 -->|"CONDITIONAL JUMP"| BB13
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB13
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB12
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB13
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB13
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB11
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54528c | 0x5452ab | 8 |
| 1 | 0x5452ac | 0x5452c3 | 6 |
| 2 | 0x5452c4 | 0x5452cb | 2 |
| 3 | 0x5452cc | 0x5452d3 | 2 |
| 4 | 0x5452d4 | 0x5452eb | 6 |
| 5 | 0x5452ec | 0x5452f3 | 2 |
| 6 | 0x5452f4 | 0x545303 | 4 |
| 7 | 0x545304 | 0x54530f | 3 |
| 8 | 0x545310 | 0x54532b | 7 |
| 9 | 0x54532c | 0x545333 | 2 |
| 10 | 0x545334 | 0x54535f | 11 |
| 11 | 0x545360 | 0x545363 | 1 |
| 12 | 0x545364 | 0x545377 | 5 |
| 13 | 0x545378 | 0x545383 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 5 |
| 5 | 7 |
| 2 | 8 |
| 8 | 10 |
| 10 | 12 |
| 2 | 13 |
| 1 | 14 |
| 14 | 16 |
| 1 | 17 |
| 0 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CEventDamage * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x320230, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessDamage["ProcessDamage"]
    ProcessDamage_caller["ProcessDamage"]
    ProcessDamage_caller --> ProcessDamage
    rand_callee["rand"]
    ProcessDamage -->|"call"| rand_callee
    RemoveBodyPart_callee["RemoveBodyPart"]
    ProcessDamage -->|"call"| RemoveBodyPart_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessDamage` | `CEventDamage` | `0x327a80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x545334` | No | Yes | rand |
| `RemoveBodyPart` | `CPed` | `0x320230` | `0x545374` | No | Yes | RemoveBodyPart |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944df0` | — | — | DATA | No | Yes |
| `0x327a8c` | CEventDamage::ProcessDamage | CEventDamage | COMPUTED_CALL | Yes | Yes |
| `0x874308` | — | — | INDIRECTION | No | Yes |
| `0x8bf2a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventDamage::ProcessDamage | CEventDamage | WRITE | Yes | Yes |

## Class Context: `CEventDamage`

```mermaid
classDiagram
    class CEventDamage {
        CEventEditableResponse super_CEventEditableResponse
        CEntity * m_pInflictor
        uint32 m_nDamageTime
        eWeaponType m_eWeaponUsed
        ePedPieceTypes m_eHitZone
        ComputeDeathAnim()
        ~CEventDamage()
        ProcessDamage()
        CEventDamage()
        AffectsPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92d070`
