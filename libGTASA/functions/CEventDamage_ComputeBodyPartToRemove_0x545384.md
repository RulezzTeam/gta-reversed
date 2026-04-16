# Function: `ComputeBodyPartToRemove`

> **Qualified Name:** `CEventDamage::ComputeBodyPartToRemove`

| Property | Value |
| -------- | ----- |
| **Address** | `0x545384` |
| **Signature** | `void ComputeBodyPartToRemove(CEventDamage * this, int * iBodyPartToRemove)` |
| **Return Type** | `void` |
| **Namespace** | `CEventDamage` |
| **Class** | `CEventDamage` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 68 |
| **Body Range** | `0x545384` .. `0x545493` |

## Function Metadata

**Comment:**

Events.cpp:2631
DWARF DIE: 7b3e3b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ComputeBodyPartToRemove(CEventDamage * this, int * iBodyPartToRemove)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x545384
 * Qualified namespace: CEventDamage
 * Class / struct (namespace): CEventDamage
 * Signature: void ComputeBodyPartToRemove(CEventDamage * this, int * iBodyPartToRemove)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * TYPE: CEventDamage * | CEventDamage
 * TYPE: ulong | ulong
 * TYPE: int * | int
 * TYPE: uint | uint
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* Events.cpp:2631
   DWARF DIE: 7b3e3b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ComputeBodyPartToRemove(CEventDamage * this, int *
   iBodyPartToRemove) */

void __thiscall CEventDamage::ComputeBodyPartToRemove(CEventDamage *this,int *iBodyPartToRemove)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  
  *iBodyPartToRemove = 0;
  uVar3 = (ulong)this->m_eWeaponUsed;
  if (WEAPONTYPE_EXPLOSION < this->m_eWeaponUsed) {
    return;
  }
  if ((1L << (uVar3 & 0x3f) & 0x40000000ffffU) == 0) {
    if ((1L << (uVar3 & 0x3f) & 0x46cf000000U) == 0) {
      if ((1L << (uVar3 & 0x3f) & 0x8001800010000U) == 0) {
        return;
      }
      if ((this->m_pedDamageResponse).m_bInstantKill == false) {
        return;
      }
                    /* Begin: lexical_block_0
                       Unresolved local var: int[5] bodyParts@[???]
                       Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
      uVar1 = rand();
      iVar2 = *(int *)(&DAT_008449b8 +
                      (long)(int)((float)(uVar1 & 0xffff) * 1.5258789e-05 * 5.0) * 4);
    }
    else {
      if ((this->m_pedDamageResponse).m_bInstantKill == false) {
        return;
      }
      switch(this->m_eHitZone) {
      case PED_SPHERE_UPPERARM_L:
        iVar2 = 3;
        break;
      case PED_SPHERE_UPPERARM_R:
        iVar2 = 4;
        break;
      case PED_SPHERE_LEG_L:
        iVar2 = 7;
        break;
      case PED_SPHERE_LEG_R:
        iVar2 = 8;
        break;
      case PED_SPHERE_HEAD:
        goto switchD_00545418_caseD_9;
      default:
        goto switchD_00545418_default;
      }
    }
  }
  else {
    if ((this->m_pedDamageResponse).m_bInstantKill == false) {
      return;
    }
switchD_00545418_caseD_9:
    iVar2 = 2;
  }
  *iBodyPartToRemove = iVar2;
switchD_00545418_default:
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x545394` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 4)` | Store value to memory address |
| 1 | `0x545398` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x545398` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x545398` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5453a0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x33, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 5 | `0x5453a0` | **CBRANCH** | `` | `(ram, 0x5453cc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5453ac` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 7 | `0x5453ac` | **INT_LEFT** | `(register, 0x4048, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 8 | `0x5453b4` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x40000000ffff, 8)` | Bitwise AND |
| 9 | `0x5453b8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 10 | `0x5453b8` | **CBRANCH** | `` | `(ram, 0x5453d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x5453bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 12 | `0x5453bc` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5453bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000025, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5453c0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 15 | `0x5453c0` | **CBRANCH** | `` | `(ram, 0x5453cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x5453c4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 17 | `0x5453c8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 4)` | Store value to memory address |
| 18 | `0x5453c8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x49a00, 4), (register, 0x4040, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x5453d4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 20 | `0x5453d4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 21 | `0x5453d4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 22 | `0x5453d4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 23 | `0x5453d4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 24 | `0x5453d4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 25 | `0x5453e0` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 26 | `0x5453e0` | **INT_LEFT** | `(register, 0x4048, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 27 | `0x5453e8` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x46cf000000, 8)` | Bitwise AND |
| 28 | `0x5453ec` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 29 | `0x5453ec` | **CBRANCH** | `` | `(ram, 0x545424, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 30 | `0x5453f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 31 | `0x5453f0` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5453f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000035, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5453f4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 34 | `0x5453f4` | **CBRANCH** | `` | `(ram, 0x5453cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 35 | `0x5453f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x5453f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x545418` | **BRANCHIND** | `` | `(unique, 0x48f00, 4)` | Indirect (computed) branch; target from register/memory |
| 38 | `0x54541c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 39 | `0x545420` | **BRANCH** | `` | `(ram, 0x5453c8, 1)` | Unconditional jump to target address |
| 40 | `0x545428` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 41 | `0x545428` | **INT_LEFT** | `(register, 0x4040, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 42 | `0x545438` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x8001800010000, 8)` | Bitwise AND |
| 43 | `0x54543c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 44 | `0x54543c` | **CBRANCH** | `` | `(ram, 0x5453cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 45 | `0x545440` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 46 | `0x545440` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x545440` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000004d, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x545444` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 49 | `0x545444` | **CBRANCH** | `` | `(ram, 0x5453cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 50 | `0x545448` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 51 | `0x545454` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 52 | `0x545458` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 53 | `0x545460` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 54 | `0x545464` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| 55 | `0x54546c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 56 | `0x545474` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 57 | `0x545474` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 58 | `0x545474` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000015, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x545474` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000075, 8)` | Load value from memory address |
| 60 | `0x545474` | **PTRSUB** | `(unique, 0x10000015, 8)` | `(const, 0x0, 8), (const, 0x8449b8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x545474` | **CAST** | `(unique, 0x10000075, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 62 | `0x545478` | **BRANCH** | `` | `(ram, 0x5453c8, 1)` | Unconditional jump to target address |
| 63 | `0x54547c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 64 | `0x545480` | **BRANCH** | `` | `(ram, 0x5453c8, 1)` | Unconditional jump to target address |
| 65 | `0x545484` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 66 | `0x545488` | **BRANCH** | `` | `(ram, 0x5453c8, 1)` | Unconditional jump to target address |
| 67 | `0x54548c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 68 | `0x545490` | **BRANCH** | `` | `(ram, 0x5453c8, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 422 | 428 | 6 |
| uVar3 | (register, 0x4040, 8) | ? | — | 22 | 120 | 98 |
| iBodyPartToRemove | (register, 0x4008, 8) | ? | — | 19 | 52 | 33 |
| uVar1 | (register, 0x4000, 4) | ? | — | 136 | 144 | 8 |
| iVar2 | (unique, 0x49a00, 4) | ? | — | 180 | 400 | 220 |
| iVar2 | (register, 0x4040, 4) | ? | — | 52 | 400 | 348 |
| iVar2 | (register, 0x4040, 4) | ? | — | 394 | 400 | 6 |
| iVar2 | (register, 0x4040, 4) | ? | — | 396 | 400 | 4 |
| iVar2 | (register, 0x4040, 4) | ? | — | 397 | 400 | 3 |
| iVar2 | (register, 0x4040, 4) | ? | — | 398 | 400 | 2 |
| iVar2 | (register, 0x4040, 4) | ? | — | 399 | 400 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventDamage * | 1 |
| iBodyPartToRemove | int * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (register, 0x4040, 4) | 0x5453c8 | STORE@0x5453c8 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 27

## Decompiler AST

Nodes: 160 | Edges: 159

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x545384 | — |
| block_1 | BlockNode | B1 | 0x5453cc | — |
| block_2 | BlockNode | B2 | 0x5453a4 | — |
| block_3 | BlockNode | B3 | 0x5453d8 | — |
| block_4 | BlockNode | B4 | 0x545424 | — |
| block_5 | BlockNode | B5 | 0x5453cc | — |
| block_6 | BlockNode | B6 | 0x545440 | — |
| block_7 | BlockNode | B7 | 0x5453cc | — |
| block_8 | BlockNode | B8 | 0x545448 | — |
| block_9 | BlockNode | B9 | 0x5453f0 | — |
| block_10 | BlockNode | B10 | 0x5453cc | — |
| block_11 | BlockNode | B11 | 0x5453f8 | — |
| block_12 | BlockNode | B12 | 0x54548c | — |
| block_13 | BlockNode | B13 | 0x545484 | — |
| block_14 | BlockNode | B14 | 0x54547c | — |
| block_15 | BlockNode | B15 | 0x54541c | — |
| block_16 | BlockNode | B16 | 0x5453bc | — |
| block_17 | BlockNode | B17 | 0x5453cc | — |
| block_18 | BlockNode | B18 | 0x5453c4 | — |
| block_19 | BlockNode | B19 | 0x5453c8 | — |
| block_20 | BlockNode | B20 | 0x5453cc | — |
| stmt_0 | StmtNode | store | 0x545394 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | load | 0x545398 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x545398 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x545398 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5453a0 | 4 |
| expr_9 | ExprNode | (unique, 0x1d00, 1) (const, 0x33, 4), (unique, 0x48f00, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x5453a0 | 5 |
| expr_11 | ExprNode | None (ram, 0x5453cc, 1), (unique, 0x1d00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5453ac | 6 |
| expr_13 | ExprNode | (unique, 0x4f500, 8) (register, 0x4040, 8), (const, 0x3f, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5453ac | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5453b4 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x40000000ffff, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5453b8 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x5453b8 | 10 |
| expr_21 | ExprNode | None (ram, 0x5453d8, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | load | 0x5453bc | 11 |
| expr_23 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5453bc | 12 |
| expr_25 | ExprNode | (unique, 0x10000025, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5453bc | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000025, 8), (const, 0x9, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5453c0 | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x5453c0 | 15 |
| expr_31 | ExprNode | None (ram, 0x5453cc, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x5453c4 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 4) (const, 0x2, 4) | — | — |
| stmt_34 | StmtNode | store | 0x5453c8 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5453c8 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x49a00, 4), (register,... | — | — |
| stmt_38 | StmtNode | return | 0x5453d4 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | return | 0x5453d4 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | return | 0x5453d4 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | return | 0x5453d4 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | return | 0x5453d4 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | return | 0x5453d4 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5453e0 | 25 |
| expr_51 | ExprNode | (unique, 0x4f500, 8) (register, 0x4040, 8), (const, 0x3f, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5453e0 | 26 |
| expr_53 | ExprNode | (register, 0x4048, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5453e8 | 27 |
| expr_55 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x46cf000000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5453ec | 28 |
| expr_57 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x5453ec | 29 |
| expr_59 | ExprNode | None (ram, 0x545424, 1), (unique, 0x31600, 1) | — | — |
| stmt_60 | StmtNode | load | 0x5453f0 | 30 |
| expr_61 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5453f0 | 31 |
| expr_63 | ExprNode | (unique, 0x10000035, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5453f0 | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000035, 8), (const, 0x9, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5453f4 | 33 |
| expr_67 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | branch | 0x5453f4 | 34 |
| expr_69 | ExprNode | None (ram, 0x5453cc, 1), (unique, 0x31500, 1) | — | — |
| stmt_70 | StmtNode | load | 0x5453f8 | 35 |
| expr_71 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5453f8 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x545418 | 37 |
| expr_75 | ExprNode | None (unique, 0x48f00, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x54541c | 38 |
| expr_77 | ExprNode | (register, 0x4040, 4) (const, 0x3, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x545420 | 39 |
| expr_79 | ExprNode | None (ram, 0x5453c8, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x545428 | 40 |
| expr_81 | ExprNode | (unique, 0x4f500, 8) (register, 0x4040, 8), (const, 0x3f, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x545428 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x545438 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x8001800010000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x54543c | 43 |
| expr_87 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x54543c | 44 |
| expr_89 | ExprNode | None (ram, 0x5453cc, 1), (unique, 0x31600, 1) | — | — |
| stmt_90 | StmtNode | load | 0x545440 | 45 |
| expr_91 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x545440 | 46 |
| expr_93 | ExprNode | (unique, 0x1000004d, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x545440 | 47 |
| expr_95 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000004d, 8), (const, 0x9, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x545444 | 48 |
| expr_97 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_98 | StmtNode | branch | 0x545444 | 49 |
| expr_99 | ExprNode | None (ram, 0x5453cc, 1), (unique, 0x31500, 1) | — | — |
| stmt_100 | StmtNode | call | 0x545448 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x545454 | 51 |
| expr_103 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x545458 | 52 |
| expr_105 | ExprNode | (register, 0x5040, 4) (unique, 0x24300, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x545460 | 53 |
| expr_107 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x37800000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x545464 | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40a00000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x54546c | 55 |
| expr_111 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x545474 | 56 |
| expr_113 | ExprNode | (unique, 0xb700, 8) (register, 0x4040, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x545474 | 57 |
| expr_115 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x545474 | 58 |
| expr_117 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000015, 8), (unique, 0xdc00, 8), (const, 0x1... | — | — |
| stmt_118 | StmtNode | load | 0x545474 | 59 |
| expr_119 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000075, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x545474 | 60 |
| expr_121 | ExprNode | (unique, 0x10000015, 8) (const, 0x0, 8), (const, 0x8449b8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x545474 | 61 |
| expr_123 | ExprNode | (unique, 0x10000075, 8) (unique, 0xe300, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x545478 | 62 |
| expr_125 | ExprNode | None (ram, 0x5453c8, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x54547c | 63 |
| expr_127 | ExprNode | (register, 0x4040, 4) (const, 0x4, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x545480 | 64 |
| expr_129 | ExprNode | None (ram, 0x5453c8, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x545484 | 65 |
| expr_131 | ExprNode | (register, 0x4040, 4) (const, 0x7, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x545488 | 66 |
| expr_133 | ExprNode | None (ram, 0x5453c8, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x54548c | 67 |
| expr_135 | ExprNode | (register, 0x4040, 4) (const, 0x8, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x545490 | 68 |
| expr_137 | ExprNode | None (ram, 0x5453c8, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x545394 | *((register, 0x4008, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 4) | exact |
| 1 | 0x545398 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x545398 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 3 | 0x545398 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 4 | 0x5453a0 | (unique, 0x1d00, 1) = int_less((const, 0x33, 4), (unique, 0x48f00, 4)) | (unique, 0x1d00, 1) | (const, 0x33, 4), (unique, 0x48f00, 4) | inferred |
| 5 | 0x5453a0 | if ((unique, 0x1d00, 1)) goto (ram, 0x5453cc, 1) |  | (ram, 0x5453cc, 1), (unique, 0x1d00, 1) | inferred |
| 6 | 0x5453ac | (unique, 0x4f500, 8) = int_and((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 7 | 0x5453ac | (register, 0x4048, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4048, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 8 | 0x5453b4 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0x40000000ffff, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x40000000ffff, 8) | inferred |
| 9 | 0x5453b8 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 10 | 0x5453b8 | if ((unique, 0x31600, 1)) goto (ram, 0x5453d8, 1) |  | (ram, 0x5453d8, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x5453bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 12 | 0x5453bc | (unique, 0x10000025, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000025, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 13 | 0x5453bc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000025, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000025, 8), (const, 0x9, 8) | inferred |
| 14 | 0x5453c0 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 15 | 0x5453c0 | if ((unique, 0x31500, 1)) goto (ram, 0x5453cc, 1) |  | (ram, 0x5453cc, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x5453c4 | (register, 0x4040, 4) = copy((const, 0x2, 4)) | (register, 0x4040, 4) | (const, 0x2, 4) | inferred |
| 17 | 0x5453c8 | *((register, 0x4008, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 4) | exact |
| 18 | 0x5453c8 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x49a00, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x49a00, 4), (register, 0x4040, 4),... | inferred |
| 19 | 0x5453d4 | return  |  | (const, 0x0, 8) | inferred |
| 20 | 0x5453d4 | return  |  | (const, 0x0, 8) | inferred |
| 21 | 0x5453d4 | return  |  | (const, 0x0, 8) | inferred |
| 22 | 0x5453d4 | return  |  | (const, 0x0, 8) | inferred |
| 23 | 0x5453d4 | return  |  | (const, 0x0, 8) | inferred |
| 24 | 0x5453d4 | return  |  | (const, 0x0, 8) | inferred |
| 25 | 0x5453e0 | (unique, 0x4f500, 8) = int_and((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 26 | 0x5453e0 | (register, 0x4048, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4048, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 27 | 0x5453e8 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0x46cf000000, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x46cf000000, 8) | inferred |
| 28 | 0x5453ec | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 29 | 0x5453ec | if ((unique, 0x31600, 1)) goto (ram, 0x545424, 1) |  | (ram, 0x545424, 1), (unique, 0x31600, 1) | inferred |
| 30 | 0x5453f0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 31 | 0x5453f0 | (unique, 0x10000035, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000035, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 32 | 0x5453f0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000035, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000035, 8), (const, 0x9, 8) | inferred |
| 33 | 0x5453f4 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 34 | 0x5453f4 | if ((unique, 0x31500, 1)) goto (ram, 0x5453cc, 1) |  | (ram, 0x5453cc, 1), (unique, 0x31500, 1) | inferred |
| 35 | 0x5453f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x5453f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 37 | 0x545418 | goto *((unique, 0x48f00, 4)) |  | (unique, 0x48f00, 4) | inferred |
| 38 | 0x54541c | (register, 0x4040, 4) = copy((const, 0x3, 4)) | (register, 0x4040, 4) | (const, 0x3, 4) | inferred |
| 39 | 0x545420 | branch((ram, 0x5453c8, 1)) |  | (ram, 0x5453c8, 1) | inferred |
| 40 | 0x545428 | (unique, 0x4f500, 8) = int_and((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 41 | 0x545428 | (register, 0x4040, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4040, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 42 | 0x545438 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x8001800010000, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x8001800010000, 8) | inferred |
| 43 | 0x54543c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 44 | 0x54543c | if ((unique, 0x31600, 1)) goto (ram, 0x5453cc, 1) |  | (ram, 0x5453cc, 1), (unique, 0x31600, 1) | inferred |
| 45 | 0x545440 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 46 | 0x545440 | (unique, 0x1000004d, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x1000004d, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 47 | 0x545440 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000004d, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000004d, 8), (const, 0x9, 8) | inferred |
| 48 | 0x545444 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 49 | 0x545444 | if ((unique, 0x31500, 1)) goto (ram, 0x5453cc, 1) |  | (ram, 0x5453cc, 1), (unique, 0x31500, 1) | inferred |
| 50 | 0x545448 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 51 | 0x545454 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 52 | 0x545458 | (register, 0x5040, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5040, 4) | (unique, 0x24300, 4) | inferred |
| 53 | 0x545460 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x37800000, 4) | inferred |
| 54 | 0x545464 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x40a00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40a00000, 4) | inferred |
| 55 | 0x54546c | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 56 | 0x545474 | (unique, 0xb700, 8) = int_sext((register, 0x4040, 4)) | (unique, 0xb700, 8) | (register, 0x4040, 4) | inferred |
| 57 | 0x545474 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 58 | 0x545474 | (unique, 0xe300, 8) = ptradd((unique, 0x10000015, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000015, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 59 | 0x545474 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000075, 8) | exact |
| 60 | 0x545474 | (unique, 0x10000015, 8) = ptrsub((const, 0x0, 8), (const, 0x8449b8, 8)) | (unique, 0x10000015, 8) | (const, 0x0, 8), (const, 0x8449b8, 8) | inferred |
| 61 | 0x545474 | (unique, 0x10000075, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000075, 8) | (unique, 0xe300, 8) | inferred |
| 62 | 0x545478 | branch((ram, 0x5453c8, 1)) |  | (ram, 0x5453c8, 1) | inferred |
| 63 | 0x54547c | (register, 0x4040, 4) = copy((const, 0x4, 4)) | (register, 0x4040, 4) | (const, 0x4, 4) | inferred |
| 64 | 0x545480 | branch((ram, 0x5453c8, 1)) |  | (ram, 0x5453c8, 1) | inferred |
| 65 | 0x545484 | (register, 0x4040, 4) = copy((const, 0x7, 4)) | (register, 0x4040, 4) | (const, 0x7, 4) | inferred |
| 66 | 0x545488 | branch((ram, 0x5453c8, 1)) |  | (ram, 0x5453c8, 1) | inferred |
| 67 | 0x54548c | (register, 0x4040, 4) = copy((const, 0x8, 4)) | (register, 0x4040, 4) | (const, 0x8, 4) | inferred |
| 68 | 0x545490 | branch((ram, 0x5453c8, 1)) |  | (ram, 0x5453c8, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x545384\n0x5453a0"]
    BB1["Block 1\n0x5453cc\n0x5453d4"]
    BB2["Block 2\n0x5453a4\n0x5453b8"]
    BB3["Block 3\n0x5453d8\n0x5453ec"]
    BB4["Block 4\n0x545424\n0x54543c"]
    BB5["Block 5\n0x5453cc\n0x5453d4"]
    BB6["Block 6\n0x545440\n0x545444"]
    BB7["Block 7\n0x5453cc\n0x5453d4"]
    BB8["Block 8\n0x545448\n0x545478"]
    BB9["Block 9\n0x5453f0\n0x5453f4"]
    BB10["Block 10\n0x5453cc\n0x5453d4"]
    BB11["Block 11\n0x5453f8\n0x545418"]
    BB12["Block 12\n0x54548c\n0x545490"]
    BB13["Block 13\n0x545484\n0x545488"]
    BB14["Block 14\n0x54547c\n0x545480"]
    BB15["Block 15\n0x54541c\n0x545420"]
    BB16["Block 16\n0x5453bc\n0x5453c0"]
    BB17["Block 17\n0x5453cc\n0x5453d4"]
    BB18["Block 18\n0x5453c4\n0x5453c4"]
    BB19["Block 19\n0x5453c8\n0x5453c8"]
    BB20["Block 20\n0x5453cc\n0x5453d4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB20
    BB2 -->|"branch false"| BB16
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB20
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB20
    BB8 -->|"fallthrough"| BB19
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB20
    BB11 -->|"switch case"| BB15
    BB11 -->|"switch case"| BB14
    BB11 -->|"switch case"| BB13
    BB11 -->|"switch case"| BB12
    BB11 -->|"switch case"| BB18
    BB11 -->|"switch case"| BB20
    BB12 -->|"fallthrough"| BB19
    BB13 -->|"fallthrough"| BB19
    BB14 -->|"fallthrough"| BB19
    BB15 -->|"fallthrough"| BB19
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB20
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x545384 | 0x5453a0 | 0 | 2 |
| 1 | 0x5453cc | 0x5453d4 | 1 | 0 |
| 2 | 0x5453a4 | 0x5453b8 | 1 | 2 |
| 3 | 0x5453d8 | 0x5453ec | 1 | 2 |
| 4 | 0x545424 | 0x54543c | 1 | 2 |
| 5 | 0x5453cc | 0x5453d4 | 1 | 0 |
| 6 | 0x545440 | 0x545444 | 1 | 2 |
| 7 | 0x5453cc | 0x5453d4 | 1 | 0 |
| 8 | 0x545448 | 0x545478 | 1 | 1 |
| 9 | 0x5453f0 | 0x5453f4 | 1 | 2 |
| 10 | 0x5453cc | 0x5453d4 | 1 | 0 |
| 11 | 0x5453f8 | 0x545418 | 1 | 6 |
| 12 | 0x54548c | 0x545490 | 1 | 1 |
| 13 | 0x545484 | 0x545488 | 1 | 1 |
| 14 | 0x54547c | 0x545480 | 1 | 1 |
| 15 | 0x54541c | 0x545420 | 1 | 1 |
| 16 | 0x5453bc | 0x5453c0 | 1 | 2 |
| 17 | 0x5453cc | 0x5453d4 | 1 | 0 |
| 18 | 0x5453c4 | 0x5453c4 | 2 | 1 |
| 19 | 0x5453c8 | 0x5453c8 | 6 | 1 |
| 20 | 0x5453cc | 0x5453d4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x545384\n0x5453a3"]
    BB1["Block 1\n0x5453a4\n0x5453bb"]
    BB2["Block 2\n0x5453bc\n0x5453c3"]
    BB3["Block 3\n0x5453c4\n0x5453c7"]
    BB4["Block 4\n0x5453c8\n0x5453cb"]
    BB5["Block 5\n0x5453cc\n0x5453d7"]
    BB6["Block 6\n0x5453d8\n0x5453ef"]
    BB7["Block 7\n0x5453f0\n0x5453f7"]
    BB8["Block 8\n0x5453f8\n0x545407"]
    BB9["Block 9\n0x545408\n0x545417"]
    BB10["Block 10\n0x545418\n0x54541b"]
    BB11["Block 11\n0x54541c\n0x545423"]
    BB12["Block 12\n0x545424\n0x54543f"]
    BB13["Block 13\n0x545440\n0x545447"]
    BB14["Block 14\n0x545448\n0x54547b"]
    BB15["Block 15\n0x54547c\n0x545483"]
    BB16["Block 16\n0x545484\n0x54548b"]
    BB17["Block 17\n0x54548c\n0x545493"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB5
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB5
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"COMPUTED JUMP"| BB11
    BB10 -->|"COMPUTED JUMP"| BB15
    BB10 -->|"COMPUTED JUMP"| BB16
    BB10 -->|"COMPUTED JUMP"| BB17
    BB10 -->|"COMPUTED JUMP"| BB3
    BB11 -->|"UNCONDITIONAL JUMP"| BB4
    BB12 -->|"CONDITIONAL JUMP"| BB5
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB5
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB4
    BB15 -->|"UNCONDITIONAL JUMP"| BB4
    BB16 -->|"UNCONDITIONAL JUMP"| BB4
    BB17 -->|"UNCONDITIONAL JUMP"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x545384 | 0x5453a3 | 8 |
| 1 | 0x5453a4 | 0x5453bb | 6 |
| 2 | 0x5453bc | 0x5453c3 | 2 |
| 3 | 0x5453c4 | 0x5453c7 | 1 |
| 4 | 0x5453c8 | 0x5453cb | 1 |
| 5 | 0x5453cc | 0x5453d7 | 3 |
| 6 | 0x5453d8 | 0x5453ef | 6 |
| 7 | 0x5453f0 | 0x5453f7 | 2 |
| 8 | 0x5453f8 | 0x545407 | 4 |
| 9 | 0x545408 | 0x545417 | 4 |
| 10 | 0x545418 | 0x54541b | 1 |
| 11 | 0x54541c | 0x545423 | 2 |
| 12 | 0x545424 | 0x54543f | 7 |
| 13 | 0x545440 | 0x545447 | 2 |
| 14 | 0x545448 | 0x54547b | 13 |
| 15 | 0x54547c | 0x545483 | 2 |
| 16 | 0x545484 | 0x54548b | 2 |
| 17 | 0x54548c | 0x545493 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 6 |
| 6 | 8 |
| 3 | 9 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 11 | 14 |
| 11 | 15 |
| 2 | 16 |
| 2 | 18 |
| 2 | 19 |
| 0 | 20 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 11 | — | 6 | 0..5 | 15, 14, 13, 12, 18, 20 | out_edges=6 |
| jump_table_candidate | 11 | 0x545418 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventDamage * |
| parameter | iBodyPartToRemove | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4008, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x329460, 8) |

## Call Graph

```mermaid
flowchart LR
    ComputeBodyPartToRemove["ComputeBodyPartToRemove"]
    rand_callee["rand"]
    ComputeBodyPartToRemove -->|"call"| rand_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x545448` | No | Yes | rand |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874310` | — | — | INDIRECTION | No | Yes |
| `0x8bf2c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventDamage::ComputeBodyPartToRemove | CEventDamage | WRITE | Yes | Yes |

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
