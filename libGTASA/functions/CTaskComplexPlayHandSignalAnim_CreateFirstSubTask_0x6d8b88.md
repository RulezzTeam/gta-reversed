# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexPlayHandSignalAnim::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d8b88` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexPlayHandSignalAnim * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexPlayHandSignalAnim` |
| **Class** | `CTaskComplexPlayHandSignalAnim` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 61 |
| **Body Range** | `0x6d8b88` .. `0x6d8c7b` |

## Function Metadata

**Comment:**

TaskAnims.cpp:877
DWARF DIE: e8bd91
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexPlayHandSignalAnim * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d8b88
 * Qualified namespace: CTaskComplexPlayHandSignalAnim
 * Class / struct (namespace): CTaskComplexPlayHandSignalAnim
 * Signature: CTask * CreateFirstSubTask(CTaskComplexPlayHandSignalAnim * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsArmPointing @ 0x31af60 | IKChainManager_c
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * TYPE: CTaskComplexPlayHandSignalAnim * | CTaskComplexPlayHandSignalAnim
 * TYPE: uint | uint
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: byte | byte
 * TYPE: CTaskSimpleStandStill * | CTaskSimpleStandStill
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAnims.cpp:877
   DWARF DIE: e8bd91
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexPlayHandSignalAnim * this, CPed
   * pPed) */

CTask * __thiscall
CTaskComplexPlayHandSignalAnim::CreateFirstSubTask(CTaskComplexPlayHandSignalAnim *this,CPed *pPed)

{
  uint uVar1;
  bool8 bVar2;
  byte bVar3;
  CTaskSimpleStandStill *this_00;
  
  bVar2 = IKChainManager_c::IsArmPointing(&g_ikChainMan,1,pPed);
  if (bVar2 == '\0') {
    if (this->m_animId == ~ANIM_STD_WALK) {
                    /* Begin: inline AnimationId GetAnimIdForPed(CTaskComplexPlayHandSignalAnim *
                       this, CPed * pPed) */
      uVar1 = pPed->m_nPedType - 7;
      if ((7 < uVar1) || ((0x97U >> (ulong)(uVar1 & 0x1f) & 1) == 0)) {
        this->m_animId = ~ANIM_STD_WALK;
        return (CTask *)0x0;
      }
      this->m_animId = *(AnimationId *)(&DAT_0085ed30 + (long)(int)uVar1 * 4);
    }
                    /* Begin: inline bool8 UseFatHands(CTaskComplexPlayHandSignalAnim * this, CPed *
                       pPed) */
    uVar1 = (int)(pPed->super_CPhysical).super_CEntity.m_nModelIndex - 0x67;
    if ((uVar1 < 5) && ((1 << (ulong)(uVar1 & 0x1f) & 0x15U) != 0)) {
      bVar3 = this->field_0x20 | 8;
    }
    else {
      bVar3 = this->field_0x20 & 0xf7;
    }
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexPlayHandSignalAnim * this,
                       int iSubTaskType) */
    this->field_0x20 = bVar3;
    this_00 = CTask::operator_new(0x28);
    CTaskSimpleStandStill::CTaskSimpleStandStill(this_00,0,true,false,8.0);
  }
  else {
    this_00 = (CTaskSimpleStandStill *)0x0;
  }
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d8bac` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31af60, 8), (unique, 0x10000034, 8), (const, 0x1, 4), (regist...` | Direct function call |
| 1 | `0x6d8bac` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6d8bb4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3 | `0x6d8bb4` | **CBRANCH** | `` | `(ram, 0x6d8bc0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6d8bb8` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x6d8bbc` | **BRANCH** | `` | `(ram, 0x6d8c58, 1)` | Unconditional jump to target address |
| 6 | `0x6d8bc0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x6d8bc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6d8bc4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 9 | `0x6d8bc8` | **CBRANCH** | `` | `(ram, 0x6d8bfc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6d8bcc` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 11 | `0x6d8bcc` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6d8bcc` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(unique, 0x10000044, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6d8bcc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000084, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6d8bd0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x67, 4)` | Integer subtraction |
| 15 | `0x6d8bd0` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 16 | `0x6d8bd8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| 17 | `0x6d8bd8` | **CBRANCH** | `` | `(ram, 0x6d8c2c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x6d8be0` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x78c00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 19 | `0x6d8be0` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 20 | `0x6d8be0` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 21 | `0x6d8be8` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x15, 4)` | Bitwise AND |
| 22 | `0x6d8bec` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 23 | `0x6d8bec` | **CBRANCH** | `` | `(ram, 0x6d8c2c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 24 | `0x6d8bf0` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 25 | `0x6d8bf0` | **PTRSUB** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6d8bf4` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x49f00, 1), (const, 0x8, 1)` | Bitwise OR |
| 27 | `0x6d8bf8` | **BRANCH** | `` | `(ram, 0x6d8c34, 1)` | Unconditional jump to target address |
| 28 | `0x6d8bfc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x6d8bfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6d8c00` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Integer subtraction |
| 31 | `0x6d8c08` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x7, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 32 | `0x6d8c08` | **CBRANCH** | `` | `(ram, 0x6d8c1c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 33 | `0x6d8c14` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x78c00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 34 | `0x6d8c14` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 35 | `0x6d8c14` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(const, 0x97, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 36 | `0x6d8c18` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x50400, 4), (const, 0x1, 4)` | Bitwise AND |
| 37 | `0x6d8c18` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 38 | `0x6d8c18` | **CBRANCH** | `` | `(ram, 0x6d8c68, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 39 | `0x6d8c24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 40 | `0x6d8c24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6d8c2c` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 42 | `0x6d8c2c` | **PTRSUB** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6d8c30` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x49f00, 1), (const, 0xf7, 1)` | Bitwise AND |
| 44 | `0x6d8c34` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x59b00, 1), (unique, 0x24300, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x6d8c34` | **PTRSUB** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6d8c38` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4098, 8), (register, 0x4040, 1)` | Store value to memory address |
| 47 | `0x6d8c3c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 48 | `0x6d8c54` | **CALL** | `` | `(ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 49 | `0x6d8c58` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x6d8c5c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 51 | `0x6d8c5c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 52 | `0x6d8c64` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100000a8, 8)` | Return from current function |
| 53 | `0x6d8c64` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 54 | `0x6d8c64` | **CAST** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 55 | `0x6d8c70` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000009c, 4)` | Sign-extend integer to a larger bit-width |
| 56 | `0x6d8c70` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 57 | `0x6d8c70` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000002c, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x6d8c70` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000a0, 8)` | Load value from memory address |
| 59 | `0x6d8c70` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(const, 0x0, 8), (const, 0x85ed30, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6d8c70` | **CAST** | `(unique, 0x1000009c, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 61 | `0x6d8c70` | **CAST** | `(unique, 0x100000a0, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 62 | `0x6d8c74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 63 | `0x6d8c74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6d8c78` | **BRANCH** | `` | `(ram, 0x6d8bcc, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| LOAD | Load value from memory address |
| INT_SUB | Integer subtraction |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| CAST | Type cast without changing bit representation |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 449 | 457 | 8 |
| uVar1 | (unique, 0x78c00, 4) | ? | — | 125 | 461 | 336 |
| uVar1 | (unique, 0x78c00, 4) | ? | — | 67 | 83 | 16 |
| bVar2 | (register, 0x4000, 1) | ? | — | 27 | 30 | 3 |
| bVar3 | (unique, 0x24300, 1) | ? | — | 408 | 412 | 4 |
| bVar3 | (unique, 0x59b00, 1) | ? | — | 406 | 408 | 2 |
| bVar3 | (register, 0x4040, 1) | ? | — | 101 | 408 | 307 |
| this_00 | (register, 0x4000, 8) | ? | — | 103 | 376 | 273 |
| this_00 | (register, 0x40a0, 8) | ? | — | 40 | 376 | 336 |
| this_00 | (register, 0x40a0, 8) | ? | — | 32 | 376 | 344 |
| pPed | (register, 0x4008, 8) | ? | — | 27 | 453 | 426 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexPlayHandSignalAnim * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexPlayHandSignalAnim * | (register, 0x4000, 8) |
| this_00 | CTaskSimpleStandStill * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar3 | (register, 0x4040, 1) | 0x6d8c34 | STORE@0x6d8c38 |
| this_00 | (register, 0x40a0, 8) | 0x6d8c58 | COPY@0x6d8c5c |

### SSA Def-Use Graph

Nodes: 11 | Edges: 31

## Decompiler AST

Nodes: 144 | Edges: 143

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d8b88 | — |
| block_1 | BlockNode | B1 | 0x6d8bc0 | — |
| block_2 | BlockNode | B2 | 0x6d8bfc | — |
| block_3 | BlockNode | B3 | 0x6d8c0c | — |
| block_4 | BlockNode | B4 | 0x6d8c1c | — |
| block_5 | BlockNode | B5 | 0x6d8c68 | — |
| block_6 | BlockNode | B6 | 0x6d8bcc | — |
| block_7 | BlockNode | B7 | 0x6d8bdc | — |
| block_8 | BlockNode | B8 | 0x6d8c2c | — |
| block_9 | BlockNode | B9 | 0x6d8bf0 | — |
| block_10 | BlockNode | B10 | 0x6d8c34 | — |
| block_11 | BlockNode | B11 | 0x6d8bb8 | — |
| block_12 | BlockNode | B12 | 0x6d8c58 | — |
| stmt_0 | StmtNode | call | 0x6d8bac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x31af60, 8), (unique, 0x10000034, 8), (const, 0x... | — | — |
| stmt_2 | StmtNode | assignment | 0x6d8bac | 1 |
| expr_3 | ExprNode | (unique, 0x10000034, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d8bb4 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x6d8bb4 | 3 |
| expr_7 | ExprNode | None (ram, 0x6d8bc0, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d8bb8 | 4 |
| expr_9 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x6d8bbc | 5 |
| expr_11 | ExprNode | None (ram, 0x6d8c58, 1) | — | — |
| stmt_12 | StmtNode | load | 0x6d8bc0 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d8bc0 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d8bc4 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x6d8bc8 | 9 |
| expr_19 | ExprNode | None (ram, 0x6d8bfc, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | load | 0x6d8bcc | 10 |
| expr_21 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6d8bcc | 11 |
| expr_23 | ExprNode | (unique, 0x10000044, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d8bcc | 12 |
| expr_25 | ExprNode | (unique, 0x10000084, 8) (unique, 0x10000044, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d8bcc | 13 |
| expr_27 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000084, 8), (const, 0x32, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6d8bd0 | 14 |
| expr_29 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x67, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d8bd0 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x6d8bd8 | 16 |
| expr_33 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x5, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x6d8bd8 | 17 |
| expr_35 | ExprNode | None (ram, 0x6d8c2c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x6d8be0 | 18 |
| expr_37 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x78c00, 4), (const, 0x1f, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6d8be0 | 19 |
| expr_39 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6d8be0 | 20 |
| expr_41 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6d8be8 | 21 |
| expr_43 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0x15, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6d8bec | 22 |
| expr_45 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x6d8bec | 23 |
| expr_47 | ExprNode | None (ram, 0x6d8c2c, 1), (unique, 0x31500, 1) | — | — |
| stmt_48 | StmtNode | load | 0x6d8bf0 | 24 |
| expr_49 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6d8bf0 | 25 |
| expr_51 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6d8bf4 | 26 |
| expr_53 | ExprNode | (unique, 0x59b00, 1) (unique, 0x49f00, 1), (const, 0x8, 1) | — | — |
| stmt_54 | StmtNode | branch | 0x6d8bf8 | 27 |
| expr_55 | ExprNode | None (ram, 0x6d8c34, 1) | — | — |
| stmt_56 | StmtNode | load | 0x6d8bfc | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6d8bfc | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x720, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6d8c00 | 30 |
| expr_61 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x7, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6d8c08 | 31 |
| expr_63 | ExprNode | (unique, 0x1d00, 1) (const, 0x7, 4), (unique, 0x78c00, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x6d8c08 | 32 |
| expr_65 | ExprNode | None (ram, 0x6d8c1c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x6d8c14 | 33 |
| expr_67 | ExprNode | (unique, 0x50000, 4) (unique, 0x78c00, 4), (const, 0x1f, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6d8c14 | 34 |
| expr_69 | ExprNode | (unique, 0x50200, 8) (unique, 0x50000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6d8c14 | 35 |
| expr_71 | ExprNode | (unique, 0x50400, 4) (const, 0x97, 4), (unique, 0x50200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6d8c18 | 36 |
| expr_73 | ExprNode | (unique, 0x30a00, 4) (unique, 0x50400, 4), (const, 0x1, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6d8c18 | 37 |
| expr_75 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x6d8c18 | 38 |
| expr_77 | ExprNode | None (ram, 0x6d8c68, 1), (unique, 0x30c00, 1) | — | — |
| stmt_78 | StmtNode | store | 0x6d8c24 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6d8c24 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_82 | StmtNode | load | 0x6d8c2c | 41 |
| expr_83 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6d8c2c | 42 |
| expr_85 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6d8c30 | 43 |
| expr_87 | ExprNode | (unique, 0x24300, 1) (unique, 0x49f00, 1), (const, 0xf7, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x6d8c34 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 1) (unique, 0x59b00, 1), (unique, 0x24300, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x6d8c34 | 45 |
| expr_91 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_92 | StmtNode | store | 0x6d8c38 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (register, 0x4098, 8), (register, 0x4040, 1) | — | — |
| stmt_94 | StmtNode | call | 0x6d8c3c | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_96 | StmtNode | call | 0x6d8c54 | 48 |
| expr_97 | ExprNode | None (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x1,... | — | — |
| stmt_98 | StmtNode | assignment | 0x6d8c58 | 49 |
| expr_99 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6d8c5c | 50 |
| expr_101 | ExprNode | (register, 0x4000, 8) (register, 0x40a0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6d8c5c | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | return | 0x6d8c64 | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8), (unique, 0x100000a8, 8) | — | — |
| stmt_106 | StmtNode | return | 0x6d8c64 | 53 |
| expr_107 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6d8c64 | 54 |
| expr_109 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6d8c70 | 55 |
| expr_111 | ExprNode | (unique, 0xb700, 8) (unique, 0x1000009c, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6d8c70 | 56 |
| expr_113 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6d8c70 | 57 |
| expr_115 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000002c, 8), (unique, 0xdc00, 8), (const, 0x1... | — | — |
| stmt_116 | StmtNode | load | 0x6d8c70 | 58 |
| expr_117 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x100000a0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6d8c70 | 59 |
| expr_119 | ExprNode | (unique, 0x1000002c, 8) (const, 0x0, 8), (const, 0x85ed30, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6d8c70 | 60 |
| expr_121 | ExprNode | (unique, 0x1000009c, 4) (unique, 0x78c00, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6d8c70 | 61 |
| expr_123 | ExprNode | (unique, 0x100000a0, 8) (unique, 0xe300, 8) | — | — |
| stmt_124 | StmtNode | store | 0x6d8c74 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6d8c74 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x6d8c78 | 64 |
| expr_129 | ExprNode | None (ram, 0x6d8bcc, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d8bac | (register, 0x4000, 1) = (ram, 0x31af60, 8)((unique, 0x10000034, 8), (const, 0x1, 4), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x31af60, 8), (unique, 0x10000034, 8), (const, 0x1, 4), (regi... | inferred |
| 1 | 0x6d8bac | (unique, 0x10000034, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x10000034, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 2 | 0x6d8bb4 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 3 | 0x6d8bb4 | if ((unique, 0x31500, 1)) goto (ram, 0x6d8bc0, 1) |  | (ram, 0x6d8bc0, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x6d8bb8 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x6d8bbc | branch((ram, 0x6d8c58, 1)) |  | (ram, 0x6d8c58, 1) | inferred |
| 6 | 0x6d8bc0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x6d8bc0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 8 | 0x6d8bc4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | inferred |
| 9 | 0x6d8bc8 | if ((register, 0x108, 1)) goto (ram, 0x6d8bfc, 1) |  | (ram, 0x6d8bfc, 1), (register, 0x108, 1) | inferred |
| 10 | 0x6d8bcc | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 11 | 0x6d8bcc | (unique, 0x10000044, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6d8bcc | (unique, 0x10000084, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x0, 8)) | (unique, 0x10000084, 8) | (unique, 0x10000044, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6d8bcc | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000084, 8), (const, 0x32, 8) | inferred |
| 14 | 0x6d8bd0 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x67, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x67, 4) | exact |
| 15 | 0x6d8bd0 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 16 | 0x6d8bd8 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x5, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x5, 4) | inferred |
| 17 | 0x6d8bd8 | if ((unique, 0x1d00, 1)) goto (ram, 0x6d8c2c, 1) |  | (ram, 0x6d8c2c, 1), (unique, 0x1d00, 1) | inferred |
| 18 | 0x6d8be0 | (unique, 0x4ee00, 4) = int_and((unique, 0x78c00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x78c00, 4), (const, 0x1f, 4) | inferred |
| 19 | 0x6d8be0 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 20 | 0x6d8be0 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 21 | 0x6d8be8 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x15, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x15, 4) | inferred |
| 22 | 0x6d8bec | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 23 | 0x6d8bec | if ((unique, 0x31500, 1)) goto (ram, 0x6d8c2c, 1) |  | (ram, 0x6d8c2c, 1), (unique, 0x31500, 1) | inferred |
| 24 | 0x6d8bf0 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 25 | 0x6d8bf0 | (register, 0x4098, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 26 | 0x6d8bf4 | (unique, 0x59b00, 1) = int_or((unique, 0x49f00, 1), (const, 0x8, 1)) | (unique, 0x59b00, 1) | (unique, 0x49f00, 1), (const, 0x8, 1) | inferred |
| 27 | 0x6d8bf8 | branch((ram, 0x6d8c34, 1)) |  | (ram, 0x6d8c34, 1) | inferred |
| 28 | 0x6d8bfc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x6d8bfc | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x720, 8) | inferred |
| 30 | 0x6d8c00 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x7, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x7, 4) | exact |
| 31 | 0x6d8c08 | (unique, 0x1d00, 1) = int_less((const, 0x7, 4), (unique, 0x78c00, 4)) | (unique, 0x1d00, 1) | (const, 0x7, 4), (unique, 0x78c00, 4) | inferred |
| 32 | 0x6d8c08 | if ((unique, 0x1d00, 1)) goto (ram, 0x6d8c1c, 1) |  | (ram, 0x6d8c1c, 1), (unique, 0x1d00, 1) | inferred |
| 33 | 0x6d8c14 | (unique, 0x50000, 4) = int_and((unique, 0x78c00, 4), (const, 0x1f, 4)) | (unique, 0x50000, 4) | (unique, 0x78c00, 4), (const, 0x1f, 4) | inferred |
| 34 | 0x6d8c14 | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 35 | 0x6d8c14 | (unique, 0x50400, 4) = int_right((const, 0x97, 4), (unique, 0x50200, 8)) | (unique, 0x50400, 4) | (const, 0x97, 4), (unique, 0x50200, 8) | inferred |
| 36 | 0x6d8c18 | (unique, 0x30a00, 4) = int_and((unique, 0x50400, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x50400, 4), (const, 0x1, 4) | inferred |
| 37 | 0x6d8c18 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 38 | 0x6d8c18 | if ((unique, 0x30c00, 1)) goto (ram, 0x6d8c68, 1) |  | (ram, 0x6d8c68, 1), (unique, 0x30c00, 1) | inferred |
| 39 | 0x6d8c24 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 40 | 0x6d8c24 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 41 | 0x6d8c2c | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 42 | 0x6d8c2c | (register, 0x4098, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 43 | 0x6d8c30 | (unique, 0x24300, 1) = int_and((unique, 0x49f00, 1), (const, 0xf7, 1)) | (unique, 0x24300, 1) | (unique, 0x49f00, 1), (const, 0xf7, 1) | inferred |
| 44 | 0x6d8c34 | (register, 0x4040, 1) = phi((unique, 0x59b00, 1), (unique, 0x24300, 1)) | (register, 0x4040, 1) | (unique, 0x59b00, 1), (unique, 0x24300, 1) | inferred |
| 45 | 0x6d8c34 | (register, 0x4098, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 46 | 0x6d8c38 | *((register, 0x4098, 8)) = (register, 0x4040, 1) |  | (const, 0x1b1, 4), (register, 0x4098, 8), (register, 0x4040, 1) | exact |
| 47 | 0x6d8c3c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 48 | 0x6d8c54 | (ram, 0x322130, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x1, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 49 | 0x6d8c58 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x4000, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x4000, 8) | inferred |
| 50 | 0x6d8c5c | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 51 | 0x6d8c5c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 52 | 0x6d8c64 | return (unique, 0x100000a8, 8) |  | (const, 0x0, 8), (unique, 0x100000a8, 8) | inferred |
| 53 | 0x6d8c64 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 54 | 0x6d8c64 | (unique, 0x100000a8, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8) | inferred |
| 55 | 0x6d8c70 | (unique, 0xb700, 8) = int_sext((unique, 0x1000009c, 4)) | (unique, 0xb700, 8) | (unique, 0x1000009c, 4) | inferred |
| 56 | 0x6d8c70 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 57 | 0x6d8c70 | (unique, 0xe300, 8) = ptradd((unique, 0x1000002c, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000002c, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 58 | 0x6d8c70 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100000a0, 8) | exact |
| 59 | 0x6d8c70 | (unique, 0x1000002c, 8) = ptrsub((const, 0x0, 8), (const, 0x85ed30, 8)) | (unique, 0x1000002c, 8) | (const, 0x0, 8), (const, 0x85ed30, 8) | inferred |
| 60 | 0x6d8c70 | (unique, 0x1000009c, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x1000009c, 4) | (unique, 0x78c00, 4) | inferred |
| 61 | 0x6d8c70 | (unique, 0x100000a0, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100000a0, 8) | (unique, 0xe300, 8) | inferred |
| 62 | 0x6d8c74 | *((unique, 0xc000, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4) | exact |
| 63 | 0x6d8c74 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 64 | 0x6d8c78 | branch((ram, 0x6d8bcc, 1)) |  | (ram, 0x6d8bcc, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x6d8b88\n0x6d8bb4"]
    BB1["Block 1\n0x6d8bc0\n0x6d8bc8"]
    BB2["Block 2\n0x6d8bfc\n0x6d8c08"]
    BB3["Block 3\n0x6d8c0c\n0x6d8c18"]
    BB4["Block 4\n0x6d8c1c\n0x6d8c64"]
    BB5["Block 5\n0x6d8c68\n0x6d8c78"]
    BB6["Block 6\n0x6d8bcc\n0x6d8bd8"]
    BB7["Block 7\n0x6d8bdc\n0x6d8bec"]
    BB8["Block 8\n0x6d8c2c\n0x6d8c30"]
    BB9["Block 9\n0x6d8bf0\n0x6d8bf8"]
    BB10["Block 10\n0x6d8c34\n0x6d8c54"]
    BB11["Block 11\n0x6d8bb8\n0x6d8bbc"]
    BB12["Block 12\n0x6d8c58\n0x6d8c64"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d8b88 | 0x6d8bb4 | 0 | 2 |
| 1 | 0x6d8bc0 | 0x6d8bc8 | 1 | 2 |
| 2 | 0x6d8bfc | 0x6d8c08 | 1 | 2 |
| 3 | 0x6d8c0c | 0x6d8c18 | 1 | 2 |
| 4 | 0x6d8c1c | 0x6d8c64 | 2 | 0 |
| 5 | 0x6d8c68 | 0x6d8c78 | 1 | 1 |
| 6 | 0x6d8bcc | 0x6d8bd8 | 2 | 2 |
| 7 | 0x6d8bdc | 0x6d8bec | 1 | 2 |
| 8 | 0x6d8c2c | 0x6d8c30 | 2 | 1 |
| 9 | 0x6d8bf0 | 0x6d8bf8 | 1 | 1 |
| 10 | 0x6d8c34 | 0x6d8c54 | 2 | 1 |
| 11 | 0x6d8bb8 | 0x6d8bbc | 1 | 1 |
| 12 | 0x6d8c58 | 0x6d8c64 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x6d8b88\n0x6d8bb7"]
    BB1["Block 1\n0x6d8bb8\n0x6d8bbf"]
    BB2["Block 2\n0x6d8bc0\n0x6d8bcb"]
    BB3["Block 3\n0x6d8bcc\n0x6d8bdb"]
    BB4["Block 4\n0x6d8bdc\n0x6d8bef"]
    BB5["Block 5\n0x6d8bf0\n0x6d8bfb"]
    BB6["Block 6\n0x6d8bfc\n0x6d8c0b"]
    BB7["Block 7\n0x6d8c0c\n0x6d8c1b"]
    BB8["Block 8\n0x6d8c1c\n0x6d8c2b"]
    BB9["Block 9\n0x6d8c2c\n0x6d8c33"]
    BB10["Block 10\n0x6d8c34\n0x6d8c57"]
    BB11["Block 11\n0x6d8c58\n0x6d8c67"]
    BB12["Block 12\n0x6d8c68\n0x6d8c7b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB11
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB10
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB12 -->|"UNCONDITIONAL JUMP"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d8b88 | 0x6d8bb7 | 12 |
| 1 | 0x6d8bb8 | 0x6d8bbf | 2 |
| 2 | 0x6d8bc0 | 0x6d8bcb | 3 |
| 3 | 0x6d8bcc | 0x6d8bdb | 4 |
| 4 | 0x6d8bdc | 0x6d8bef | 5 |
| 5 | 0x6d8bf0 | 0x6d8bfb | 3 |
| 6 | 0x6d8bfc | 0x6d8c0b | 4 |
| 7 | 0x6d8c0c | 0x6d8c1b | 4 |
| 8 | 0x6d8c1c | 0x6d8c2b | 4 |
| 9 | 0x6d8c2c | 0x6d8c33 | 2 |
| 10 | 0x6d8c34 | 0x6d8c57 | 9 |
| 11 | 0x6d8c58 | 0x6d8c67 | 4 |
| 12 | 0x6d8c68 | 0x6d8c7b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 3 | 5 |
| 1 | 6 |
| 6 | 7 |
| 6 | 8 |
| 7 | 9 |
| 6 | 10 |
| 0 | 11 |
| 0 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexPlayHandSignalAnim * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31af60, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (register, 0x4098, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x322130, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100000a8 |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    IsArmPointing_callee["IsArmPointing"]
    CreateFirstSubTask -->|"call"| IsArmPointing_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    CreateFirstSubTask -->|"call"| CTaskSimpleStandStill_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsArmPointing` | `IKChainManager_c` | `0x31af60` | `0x6d8bac` | No | Yes | IsArmPointing |
| `operator_new` | `CTask` | `0x32c460` | `0x6d8c3c` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x6d8c54` | No | Yes | CTaskSimpleStandStill |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87eb78` | — | — | INDIRECTION | No | Yes |
| `0x8ea690` | — | — | DATA | No | Yes |
| `0x9337e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexPlayHandSignalAnim::CreateFirstSubTask | CTaskComplexPlayHandSignalAnim | WRITE | Yes | Yes |

## Class Context: `CTaskComplexPlayHandSignalAnim`

```mermaid
classDiagram
    class CTaskComplexPlayHandSignalAnim {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskComplexPlayHandSignalAnim()
        CreateTask()
        CreateTask()
        CTaskComplexPlayHandSignalAnim()
        virtual ~CTaskComplexPlayHandSignalAnim()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933780`
