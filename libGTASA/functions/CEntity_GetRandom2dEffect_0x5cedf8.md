# Function: `GetRandom2dEffect`

> **Qualified Name:** `CEntity::GetRandom2dEffect`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5cedf8` |
| **Signature** | `C2dEffect * GetRandom2dEffect(CEntity * this, int32 effectType, bool8 mustBeFree)` |
| **Return Type** | `C2dEffect *` |
| **Namespace** | `CEntity` |
| **Class** | `CEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 67 |
| **Body Range** | `0x5cedf8` .. `0x5cef03` |

## Function Metadata

**Comment:**

Entity.cpp:2318
DWARF DIE: 9b756e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: C2dEffect * GetRandom2dEffect(CEntity * this, int32 effectType, bool8 mustBeFree)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5cedf8
 * Qualified namespace: CEntity
 * Class / struct (namespace): CEntity
 * Signature: C2dEffect * GetRandom2dEffect(CEntity * this, int32 effectType, bool8 mustBeFree)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Get2dEffect @ 0x32b050 | CBaseModelInfo
 * CALLEE: GetPedAttractorManager @ 0x324ce0 | (global)
 * CALLEE: HasEmptySlot @ 0x32b4d0 | CPedAttractorManager
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * TYPE: CEntity * | CEntity
 * TYPE: C2dEffect * | C2dEffect
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: CPedAttractorManager * | CPedAttractorManager
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Entity.cpp:2318
   DWARF DIE: 9b756e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: C2dEffect * GetRandom2dEffect(CEntity * this, int32 effectType, bool8
   mustBeFree) */

C2dEffect * __thiscall CEntity::GetRandom2dEffect(CEntity *this,int32 effectType,bool8 mustBeFree)

{
  bool bVar1;
  uint uVar2;
  C2dEffect *pEffect;
  CPedAttractorManager *this_00;
  CBaseModelInfo *this_01;
  int i;
  int iVar3;
  undefined8[32] local_160 [32];
  
                    /* Unresolved local var: C2dEffect *[32] pCandidates@[DW_OP_breg31(sp): 0]
                       Unresolved local var: int32 numCandidates@[???]
                       Unresolved local var: CBaseModelInfo * pBaseModel@[???] */
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  this_01 = CModelInfo::ms_modelInfoPtrs[this->m_nModelIndex];
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 j@[???]
                       Begin: inline int32 GetNum2dEffects(CBaseModelInfo * this) */
  if (this_01->m_num2dEffects != '\0') {
    i = 0;
    iVar3 = 0;
    do {
      pEffect = CBaseModelInfo::Get2dEffect(this_01,i);
      if ((uint)pEffect->m_type == effectType) {
        if (mustBeFree == '\0') {
                    /* Begin: lexical_block_1_1
                       Unresolved local var: C2dEffect * pEffect@[???] */
          if (iVar3 < 0x20) goto LAB_005cee94;
        }
        else {
          this_00 = GetPedAttractorManager();
          bVar1 = CPedAttractorManager::HasEmptySlot(this_00,pEffect,this);
          if ((iVar3 < 0x20) && (bVar1)) {
LAB_005cee94:
            local_160[iVar3] = pEffect;
            iVar3 = iVar3 + 1;
          }
        }
      }
      i = i + 1;
    } while (i < (int)(uint)this_01->m_num2dEffects);
    if (iVar3 != 0) {
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
      uVar2 = rand();
      return (C2dEffect *)local_160[(int)((float)(uVar2 & 0xffff) * 1.5258789e-05 * (float)iVar3)];
    }
  }
  return (C2dEffect *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5cee20` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x5cee20` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 2 | `0x5cee20` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5cee2c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4 | `0x5cee2c` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5cee2c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000041, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x5cee30` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x5cee30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5cee34` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x5cee34` | **CBRANCH** | `` | `(ram, 0x5ceee0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x5cee38` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x5cee3c` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12 | `0x5cee48` | **BRANCH** | `` | `(ram, 0x5cee58, 1)` | Unconditional jump to target address |
| 13 | `0x5cee50` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x40c0, 4), (const, 0x20, 4)` | Signed integer less-than (<) |
| 14 | `0x5cee50` | **CBRANCH** | `` | `(ram, 0x5cee94, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 15 | `0x5cee58` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x5cee58` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x5cee60` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b050, 8), (register, 0x40a0, 8), (register, 0x40b0, 4)` | Direct function call |
| 18 | `0x5cee68` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 19 | `0x5cee68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5cee6c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 21 | `0x5cee6c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 22 | `0x5cee70` | **CBRANCH** | `` | `(ram, 0x5cee9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x5cee74` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4010, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 24 | `0x5cee74` | **CBRANCH** | `` | `(ram, 0x5cee4c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 25 | `0x5cee78` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324ce0, 8)` | Direct function call |
| 26 | `0x5cee84` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32b4d0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 27 | `0x5cee8c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x40c0, 4), (const, 0x20, 4)` | Signed integer less-than (<) |
| 28 | `0x5cee8c` | **CBRANCH** | `` | `(ram, 0x5cee9c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 29 | `0x5cee90` | **CBRANCH** | `` | `(ram, 0x5cee9c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 30 | `0x5cee94` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x40c0, 4)` | Sign-extend integer to a larger bit-width |
| 31 | `0x5cee94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 32 | `0x5cee94` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5cee94` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000081, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x5cee98` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer addition |
| 35 | `0x5cee9c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 36 | `0x5cee9c` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (register, 0x40c0, 4), (register, 0x40c0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x5cee9c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5ceea0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 39 | `0x5ceea4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 40 | `0x5ceea8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x100000c1, 4)` | Signed integer less-than (<) |
| 41 | `0x5ceea8` | **CBRANCH** | `` | `(ram, 0x5cee58, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 42 | `0x5ceea8` | **CAST** | `(unique, 0x100000c1, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 43 | `0x5ceeac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40c0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 44 | `0x5ceeac` | **CBRANCH** | `` | `(ram, 0x5ceee0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 45 | `0x5ceeb0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 46 | `0x5ceebc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 47 | `0x5ceec0` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 48 | `0x5ceec4` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x40c0, 4)` | P-code operation |
| 49 | `0x5ceec8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 50 | `0x5ceecc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 51 | `0x5ceed0` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 52 | `0x5ceed8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 53 | `0x5ceed8` | **LOAD** | `(unique, 0x100000c5, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 54 | `0x5ceed8` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5ceed8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000a1, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x5ceed8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000c5, 8)` | Type cast without changing bit representation |
| 57 | `0x5ceee4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 58 | `0x5ceee4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 59 | `0x5cef00` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 60 | `0x5cef00` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 92 | 835 | 743 |
| pEffect | (register, 0x4000, 8) | ? | — | 69 | 838 | 769 |
| uVar2 | (register, 0x4000, 4) | ? | — | 149 | 157 | 8 |
| bVar1 | (register, 0x4000, 1) | ? | — | 92 | 111 | 19 |
| iVar3 | (unique, 0x22f00, 4) | ? | — | 121 | 693 | 572 |
| iVar3 | (register, 0x40c0, 4) | ? | — | 105 | 693 | 588 |
| iVar3 | (register, 0x40c0, 4) | ? | — | 691 | 692 | 1 |
| iVar3 | (register, 0x40c0, 4) | ? | — | 146 | 693 | 547 |
| mustBeFree | (register, 0x4010, 1) | ? | — | 85 | 85 | 0 |
| effectType | (register, 0x4008, 4) | ? | — | 78 | 78 | 0 |
| i | (unique, 0x22f00, 4) | ? | — | 131 | 689 | 558 |
| i | (register, 0x40b0, 4) | ? | — | 69 | 689 | 620 |
| i | (register, 0x40b0, 4) | ? | — | 688 | 689 | 1 |
| this_01 | (register, 0x40a0, 8) | ? | — | 52 | 842 | 790 |
| this_00 | (register, 0x4000, 8) | ? | — | 88 | 92 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEntity * | 1 |
| mustBeFree | typedef bool8 uchar | 1 |
| effectType | typedef int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CEntity * | (register, 0x4000, 8) |
| pEffect | C2dEffect * | (register, 0x4000, 8) |
| this_00 | CPedAttractorManager * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar3 | (register, 0x40c0, 4) | 0x5cee58 | INT_SLESS@0x5cee50, INT_SLESS@0x5cee8c, INT_SEXT@0x5cee94, INT_ADD@0x5cee98, MULTIEQUAL... |
| iVar3 | (register, 0x40c0, 4) | 0x5cee9c | MULTIEQUAL@0x5cee58, INT_NOTEQUAL@0x5ceeac, INT2FLOAT@0x5ceec4 |
| i | (register, 0x40b0, 4) | 0x5cee58 | CALL@0x5cee60, INT_ADD@0x5ceea0 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 43

## Decompiler AST

Nodes: 135 | Edges: 134

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5cedf8 | — |
| block_1 | BlockNode | B1 | 0x5cee38 | — |
| block_2 | BlockNode | B2 | 0x5cee58 | — |
| block_3 | BlockNode | B3 | 0x5cee74 | — |
| block_4 | BlockNode | B4 | 0x5cee4c | — |
| block_5 | BlockNode | B5 | 0x5cee78 | — |
| block_6 | BlockNode | B6 | 0x5cee90 | — |
| block_7 | BlockNode | B7 | 0x5cee94 | — |
| block_8 | BlockNode | B8 | 0x5cee9c | — |
| block_9 | BlockNode | B9 | 0x5ceeac | — |
| block_10 | BlockNode | B10 | 0x5ceeb0 | — |
| block_11 | BlockNode | B11 | 0x5ceee0 | — |
| stmt_0 | StmtNode | load | 0x5cee20 | 0 |
| expr_1 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5cee20 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x5cee20 | 2 |
| expr_5 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_6 | StmtNode | load | 0x5cee2c | 3 |
| expr_7 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5cee2c | 4 |
| expr_9 | ExprNode | (unique, 0x10000041, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5cee2c | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000041, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_12 | StmtNode | load | 0x5cee30 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5cee30 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a0, 8), (const, 0x27, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5cee34 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x5cee34 | 9 |
| expr_19 | ExprNode | None (ram, 0x5ceee0, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x5cee38 | 10 |
| expr_21 | ExprNode | (register, 0x40b0, 4) (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5cee3c | 11 |
| expr_23 | ExprNode | (register, 0x40c0, 4) (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x5cee48 | 12 |
| expr_25 | ExprNode | None (ram, 0x5cee58, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x5cee50 | 13 |
| expr_27 | ExprNode | (unique, 0x2b00, 1) (register, 0x40c0, 4), (const, 0x20, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x5cee50 | 14 |
| expr_29 | ExprNode | None (ram, 0x5cee94, 1), (unique, 0x2b00, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x5cee58 | 15 |
| expr_31 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5cee58 | 16 |
| expr_33 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 4), (register, 0x40c0, 4) | — | — |
| stmt_34 | StmtNode | call | 0x5cee60 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (ram, 0x32b050, 8), (register, 0x40a0, 8), (register, 0... | — | — |
| stmt_36 | StmtNode | load | 0x5cee68 | 18 |
| expr_37 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5cee68 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5cee6c | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4008, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5cee6c | 21 |
| expr_43 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x5cee70 | 22 |
| expr_45 | ExprNode | None (ram, 0x5cee9c, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x5cee74 | 23 |
| expr_47 | ExprNode | (unique, 0x31500, 1) (register, 0x4010, 1), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x5cee74 | 24 |
| expr_49 | ExprNode | None (ram, 0x5cee4c, 1), (unique, 0x31500, 1) | — | — |
| stmt_50 | StmtNode | call | 0x5cee78 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (ram, 0x324ce0, 8) | — | — |
| stmt_52 | StmtNode | call | 0x5cee84 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 1) (ram, 0x32b4d0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_54 | StmtNode | assignment | 0x5cee8c | 27 |
| expr_55 | ExprNode | (unique, 0x2800, 1) (register, 0x40c0, 4), (const, 0x20, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x5cee8c | 28 |
| expr_57 | ExprNode | None (ram, 0x5cee9c, 1), (unique, 0x2800, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x5cee90 | 29 |
| expr_59 | ExprNode | None (ram, 0x5cee9c, 1), (register, 0x4000, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x5cee94 | 30 |
| expr_61 | ExprNode | (unique, 0xb700, 8) (register, 0x40c0, 4) | — | — |
| stmt_62 | StmtNode | store | 0x5cee94 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5cee94 | 32 |
| expr_65 | ExprNode | (unique, 0x10000081, 8) (register, 0x8, 8), (const, 0xfffffffffffffea0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5cee94 | 33 |
| expr_67 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000081, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_68 | StmtNode | assignment | 0x5cee98 | 34 |
| expr_69 | ExprNode | (unique, 0x22f00, 4) (register, 0x40c0, 4), (const, 0x1, 4) | — | — |
| stmt_70 | StmtNode | load | 0x5cee9c | 35 |
| expr_71 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5cee9c | 36 |
| expr_73 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 4), (register, 0x40c0, 4), (register... | — | — |
| stmt_74 | StmtNode | assignment | 0x5cee9c | 37 |
| expr_75 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a0, 8), (const, 0x27, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5ceea0 | 38 |
| expr_77 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b0, 4), (const, 0x1, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5ceea4 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x5ceea8 | 40 |
| expr_81 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (unique, 0x100000c1, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x5ceea8 | 41 |
| expr_83 | ExprNode | None (ram, 0x5cee58, 1), (unique, 0x2400, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x5ceea8 | 42 |
| expr_85 | ExprNode | (unique, 0x100000c1, 4) (register, 0x4040, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5ceeac | 43 |
| expr_87 | ExprNode | (unique, 0x31500, 1) (register, 0x40c0, 4), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x5ceeac | 44 |
| expr_89 | ExprNode | None (ram, 0x5ceee0, 1), (unique, 0x31500, 1) | — | — |
| stmt_90 | StmtNode | call | 0x5ceeb0 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5ceebc | 46 |
| expr_93 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5ceec0 | 47 |
| expr_95 | ExprNode | (register, 0x5040, 4) (unique, 0x24300, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5ceec4 | 48 |
| expr_97 | ExprNode | (register, 0x5020, 4) (register, 0x40c0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5ceec8 | 49 |
| expr_99 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x37800000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5ceecc | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5ceed0 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5ceed8 | 52 |
| expr_105 | ExprNode | (unique, 0xb700, 8) (register, 0x4040, 4) | — | — |
| stmt_106 | StmtNode | load | 0x5ceed8 | 53 |
| expr_107 | ExprNode | (unique, 0x100000c5, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5ceed8 | 54 |
| expr_109 | ExprNode | (unique, 0x100000a1, 8) (register, 0x8, 8), (const, 0xfffffffffffffea0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5ceed8 | 55 |
| expr_111 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000a1, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_112 | StmtNode | assignment | 0x5ceed8 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (unique, 0x100000c5, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5ceee4 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5ceee4 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_118 | StmtNode | return | 0x5cef00 | 59 |
| expr_119 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | return | 0x5cef00 | 60 |
| expr_121 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5cee20 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x5cee20 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 2 | 0x5cee20 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 3 | 0x5cee2c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 4 | 0x5cee2c | (unique, 0x10000041, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000041, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 5 | 0x5cee2c | (unique, 0xe300, 8) = ptradd((unique, 0x10000041, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000041, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 6 | 0x5cee30 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x5cee30 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x27, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x27, 8) | inferred |
| 8 | 0x5cee34 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 9 | 0x5cee34 | if ((unique, 0x31500, 1)) goto (ram, 0x5ceee0, 1) |  | (ram, 0x5ceee0, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x5cee38 | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 11 | 0x5cee3c | (register, 0x40c0, 4) = copy((const, 0x0, 4)) | (register, 0x40c0, 4) | (const, 0x0, 4) | inferred |
| 12 | 0x5cee48 | branch((ram, 0x5cee58, 1)) |  | (ram, 0x5cee58, 1) | inferred |
| 13 | 0x5cee50 | (unique, 0x2b00, 1) = int_sless((register, 0x40c0, 4), (const, 0x20, 4)) | (unique, 0x2b00, 1) | (register, 0x40c0, 4), (const, 0x20, 4) | inferred |
| 14 | 0x5cee50 | if ((unique, 0x2b00, 1)) goto (ram, 0x5cee94, 1) |  | (ram, 0x5cee94, 1), (unique, 0x2b00, 1) | inferred |
| 15 | 0x5cee58 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x22f00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x22f00, 4) | inferred |
| 16 | 0x5cee58 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (register, 0x40c0, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (register, 0x40c0, 4) | inferred |
| 17 | 0x5cee60 | (register, 0x4000, 8) = (ram, 0x32b050, 8)((register, 0x40a0, 8), (register, 0x40b0, 4)) | (register, 0x4000, 8) | (ram, 0x32b050, 8), (register, 0x40a0, 8), (register, 0x40b0, 4) | inferred |
| 18 | 0x5cee68 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 19 | 0x5cee68 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 20 | 0x5cee6c | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4008, 4) | inferred |
| 21 | 0x5cee6c | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 22 | 0x5cee70 | if ((register, 0x108, 1)) goto (ram, 0x5cee9c, 1) |  | (ram, 0x5cee9c, 1), (register, 0x108, 1) | inferred |
| 23 | 0x5cee74 | (unique, 0x31500, 1) = int_equal((register, 0x4010, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4010, 1), (const, 0x0, 1) | inferred |
| 24 | 0x5cee74 | if ((unique, 0x31500, 1)) goto (ram, 0x5cee4c, 1) |  | (ram, 0x5cee4c, 1), (unique, 0x31500, 1) | inferred |
| 25 | 0x5cee78 | (register, 0x4000, 8) = (ram, 0x324ce0, 8)() | (register, 0x4000, 8) | (ram, 0x324ce0, 8) | inferred |
| 26 | 0x5cee84 | (register, 0x4000, 1) = (ram, 0x32b4d0, 8)((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x32b4d0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 27 | 0x5cee8c | (unique, 0x2800, 1) = int_sless((register, 0x40c0, 4), (const, 0x20, 4)) | (unique, 0x2800, 1) | (register, 0x40c0, 4), (const, 0x20, 4) | inferred |
| 28 | 0x5cee8c | if ((unique, 0x2800, 1)) goto (ram, 0x5cee9c, 1) |  | (ram, 0x5cee9c, 1), (unique, 0x2800, 1) | inferred |
| 29 | 0x5cee90 | if ((register, 0x4000, 1)) goto (ram, 0x5cee9c, 1) |  | (ram, 0x5cee9c, 1), (register, 0x4000, 1) | inferred |
| 30 | 0x5cee94 | (unique, 0xb700, 8) = int_sext((register, 0x40c0, 4)) | (unique, 0xb700, 8) | (register, 0x40c0, 4) | inferred |
| 31 | 0x5cee94 | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 32 | 0x5cee94 | (unique, 0x10000081, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffea0, 8)) | (unique, 0x10000081, 8) | (register, 0x8, 8), (const, 0xfffffffffffffea0, 8) | inferred |
| 33 | 0x5cee94 | (unique, 0xe300, 8) = ptradd((unique, 0x10000081, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000081, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 34 | 0x5cee98 | (unique, 0x22f00, 4) = (register, 0x40c0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c0, 4), (const, 0x1, 4) | exact |
| 35 | 0x5cee9c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 36 | 0x5cee9c | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (register, 0x40c0, 4), (register, 0x40c0, 4), (unique, 0x22f00, 4), (register, 0x40c0, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (register, 0x40c0, 4), (register, 0x40c0, 4)... | inferred |
| 37 | 0x5cee9c | (unique, 0xbc00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x27, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x27, 8) | inferred |
| 38 | 0x5ceea0 | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | exact |
| 39 | 0x5ceea4 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 40 | 0x5ceea8 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x100000c1, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (unique, 0x100000c1, 4) | inferred |
| 41 | 0x5ceea8 | if ((unique, 0x2400, 1)) goto (ram, 0x5cee58, 1) |  | (ram, 0x5cee58, 1), (unique, 0x2400, 1) | inferred |
| 42 | 0x5ceea8 | (unique, 0x100000c1, 4) = cast((register, 0x4040, 4)) | (unique, 0x100000c1, 4) | (register, 0x4040, 4) | inferred |
| 43 | 0x5ceeac | (unique, 0x31500, 1) = int_notequal((register, 0x40c0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40c0, 4), (const, 0x0, 4) | inferred |
| 44 | 0x5ceeac | if ((unique, 0x31500, 1)) goto (ram, 0x5ceee0, 1) |  | (ram, 0x5ceee0, 1), (unique, 0x31500, 1) | inferred |
| 45 | 0x5ceeb0 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 46 | 0x5ceebc | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 47 | 0x5ceec0 | (register, 0x5040, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5040, 4) | (unique, 0x24300, 4) | inferred |
| 48 | 0x5ceec4 | (register, 0x5020, 4) = int2float((register, 0x40c0, 4)) | (register, 0x5020, 4) | (register, 0x40c0, 4) | inferred |
| 49 | 0x5ceec8 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x37800000, 4) | inferred |
| 50 | 0x5ceecc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 51 | 0x5ceed0 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 52 | 0x5ceed8 | (unique, 0xb700, 8) = int_sext((register, 0x4040, 4)) | (unique, 0xb700, 8) | (register, 0x4040, 4) | inferred |
| 53 | 0x5ceed8 | (unique, 0x100000c5, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000c5, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 54 | 0x5ceed8 | (unique, 0x100000a1, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffea0, 8)) | (unique, 0x100000a1, 8) | (register, 0x8, 8), (const, 0xfffffffffffffea0, 8) | inferred |
| 55 | 0x5ceed8 | (unique, 0xe300, 8) = ptradd((unique, 0x100000a1, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000a1, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 56 | 0x5ceed8 | (register, 0x4000, 8) = cast((unique, 0x100000c5, 8)) | (register, 0x4000, 8) | (unique, 0x100000c5, 8) | inferred |
| 57 | 0x5ceee4 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 58 | 0x5ceee4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 59 | 0x5cef00 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 60 | 0x5cef00 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -352 | local_160 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x5cedf8\n0x5cee34"]
    BB1["Block 1\n0x5cee38\n0x5cee48"]
    BB2["Block 2\n0x5cee58\n0x5cee70"]
    BB3["Block 3\n0x5cee74\n0x5cee74"]
    BB4["Block 4\n0x5cee4c\n0x5cee50"]
    BB5["Block 5\n0x5cee78\n0x5cee8c"]
    BB6["Block 6\n0x5cee90\n0x5cee90"]
    BB7["Block 7\n0x5cee94\n0x5cee98"]
    BB8["Block 8\n0x5cee9c\n0x5ceea8"]
    BB9["Block 9\n0x5ceeac\n0x5ceeac"]
    BB10["Block 10\n0x5ceeb0\n0x5cef00"]
    BB11["Block 11\n0x5ceee0\n0x5cef00"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB2
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5cedf8 | 0x5cee34 | 0 | 2 |
| 1 | 0x5cee38 | 0x5cee48 | 1 | 1 |
| 2 | 0x5cee58 | 0x5cee70 | 2 | 2 |
| 3 | 0x5cee74 | 0x5cee74 | 1 | 2 |
| 4 | 0x5cee4c | 0x5cee50 | 1 | 2 |
| 5 | 0x5cee78 | 0x5cee8c | 1 | 2 |
| 6 | 0x5cee90 | 0x5cee90 | 1 | 2 |
| 7 | 0x5cee94 | 0x5cee98 | 2 | 1 |
| 8 | 0x5cee9c | 0x5ceea8 | 5 | 2 |
| 9 | 0x5ceeac | 0x5ceeac | 1 | 2 |
| 10 | 0x5ceeb0 | 0x5cef00 | 1 | 0 |
| 11 | 0x5ceee0 | 0x5cef00 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x5cedf8\n0x5cee37"]
    BB1["Block 1\n0x5cee38\n0x5cee4b"]
    BB2["Block 2\n0x5cee4c\n0x5cee53"]
    BB3["Block 3\n0x5cee54\n0x5cee57"]
    BB4["Block 4\n0x5cee58\n0x5cee73"]
    BB5["Block 5\n0x5cee74\n0x5cee77"]
    BB6["Block 6\n0x5cee78\n0x5cee8f"]
    BB7["Block 7\n0x5cee90\n0x5cee93"]
    BB8["Block 8\n0x5cee94\n0x5cee9b"]
    BB9["Block 9\n0x5cee9c\n0x5ceeab"]
    BB10["Block 10\n0x5ceeac\n0x5ceeaf"]
    BB11["Block 11\n0x5ceeb0\n0x5ceedf"]
    BB12["Block 12\n0x5ceee0\n0x5ceee3"]
    BB13["Block 13\n0x5ceee4\n0x5cef03"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB4
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB9
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB4
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5cedf8 | 0x5cee37 | 16 |
| 1 | 0x5cee38 | 0x5cee4b | 5 |
| 2 | 0x5cee4c | 0x5cee53 | 2 |
| 3 | 0x5cee54 | 0x5cee57 | 1 |
| 4 | 0x5cee58 | 0x5cee73 | 7 |
| 5 | 0x5cee74 | 0x5cee77 | 1 |
| 6 | 0x5cee78 | 0x5cee8f | 6 |
| 7 | 0x5cee90 | 0x5cee93 | 1 |
| 8 | 0x5cee94 | 0x5cee9b | 2 |
| 9 | 0x5cee9c | 0x5ceeab | 4 |
| 10 | 0x5ceeac | 0x5ceeaf | 1 |
| 11 | 0x5ceeb0 | 0x5ceedf | 12 |
| 12 | 0x5ceee0 | 0x5ceee3 | 1 |
| 13 | 0x5ceee4 | 0x5cef03 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 3 | 7 |
| 2 | 8 |
| 8 | 9 |
| 9 | 10 |
| 0 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEntity * |
| parameter | mustBeFree | typedef bool8 uchar |
| parameter | effectType | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b050, 8) |
| call_arg | callee: (ram, 0x324ce0, 8) |
| call_arg | callee: (ram, 0x32b4d0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetRandom2dEffect["GetRandom2dEffect"]
    GetRandom2dEffect_caller["GetRandom2dEffect"]
    GetRandom2dEffect_caller --> GetRandom2dEffect
    Get2dEffect_callee["Get2dEffect"]
    GetRandom2dEffect -->|"call"| Get2dEffect_callee
    GetPedAttractorManager_callee["GetPedAttractorManager"]
    GetRandom2dEffect -->|"call"| GetPedAttractorManager_callee
    HasEmptySlot_callee["HasEmptySlot"]
    GetRandom2dEffect -->|"call"| HasEmptySlot_callee
    rand_callee["rand"]
    GetRandom2dEffect -->|"call"| rand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetRandom2dEffect` | `CEntity` | `0x326390` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Get2dEffect` | `CBaseModelInfo` | `0x32b050` | `0x5cee60` | No | Yes | Get2dEffect |
| `GetPedAttractorManager` | `—` | `0x324ce0` | `0x5cee78` | No | Yes | GetPedAttractorManager |
| `HasEmptySlot` | `CPedAttractorManager` | `0x32b4d0` | `0x5cee84` | No | Yes | HasEmptySlot |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5ceeb0` | No | Yes | rand |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944278` | — | — | DATA | No | Yes |
| `0x32639c` | CEntity::GetRandom2dEffect | CEntity | COMPUTED_CALL | Yes | Yes |
| `0x8783c8` | — | — | INDIRECTION | No | Yes |
| `0x8cf030` | — | — | DATA | No | Yes |

## Class Context: `CEntity`

```mermaid
classDiagram
    class CEntity {
        CPlaceable super_CPlaceable
        RwObject * m_pRwObject
        CFlags m_nFlags
        uint16 RandomSeed
        int16 m_nModelIndex
        FindTriggerPointCoors()
        LivesInThisNonOverlapSector()
        UpdateAnim()
        IsEntityOccluded()
        Render()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92fed0`
