# Function: `GetMissionAudioPosition`

> **Qualified Name:** `CAEScriptAudioEntity::GetMissionAudioPosition`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5815e8` |
| **Signature** | `CVector * GetMissionAudioPosition(CAEScriptAudioEntity * this, UInt8 Slot)` |
| **Return Type** | `CVector *` |
| **Namespace** | `CAEScriptAudioEntity` |
| **Class** | `CAEScriptAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 43 |
| **Body Range** | `0x5815e8` .. `0x581693` |

## Function Metadata

**Comment:**

AEScriptAudioEntity.cpp:440
DWARF DIE: 8ecadd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CVector * GetMissionAudioPosition(CAEScriptAudioEntity * this, UInt8 Slot)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5815e8
 * Qualified namespace: CAEScriptAudioEntity
 * Class / struct (namespace): CAEScriptAudioEntity
 * Signature: CVector * GetMissionAudioPosition(CAEScriptAudioEntity * this, UInt8 Slot)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CMatrix * | CMatrix
 * TYPE: tMissionSlotSettings * | tMissionSlotSettings
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CAEScriptAudioEntity * | CAEScriptAudioEntity
 * TYPE: float | float
 * TYPE: CPhysical * | CPhysical
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* AEScriptAudioEntity.cpp:440
   DWARF DIE: 8ecadd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CVector * GetMissionAudioPosition(CAEScriptAudioEntity * this, UInt8
   Slot) */

CVector * __thiscall
CAEScriptAudioEntity::GetMissionAudioPosition(CAEScriptAudioEntity *this,UInt8 Slot)

{
  CSimpleTransform *pCVar1;
  tMissionSlotSettings *ptVar2;
  CMatrix *pCVar3;
  CPhysical *pCVar4;
  float fVar5;
  
  pCVar4 = this->m_MissionSlotSettings[Slot].pAttachedPhysical;
  if (pCVar4 == (CPhysical *)0x0) {
    ptVar2 = this->m_MissionSlotSettings + Slot;
                    /* Begin: inline bool operator==(CVector * v1, CVector * v2) */
    fVar5 = (ptVar2->vAudioPosition).super_RwV3d.x;
                    /* Begin: inline bool operator==(CVector * v1, CVector * v2) */
    if ((((fVar5 == -1000.0) &&
         (this->m_MissionSlotSettings[Slot].vAudioPosition.super_RwV3d.y == -1000.0)) &&
        (this->m_MissionSlotSettings[Slot].vAudioPosition.super_RwV3d.z == -1000.0)) ||
       (((fVar5 == 0.0 && (this->m_MissionSlotSettings[Slot].vAudioPosition.super_RwV3d.y == 0.0))
        && (this->m_MissionSlotSettings[Slot].vAudioPosition.super_RwV3d.z == 0.0)))) {
      ptVar2 = (tMissionSlotSettings *)0x0;
    }
    return &ptVar2->vAudioPosition;
  }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar3 = (pCVar4->super_CEntity).super_CPlaceable.m_pMat;
  pCVar1 = &(pCVar4->super_CEntity).super_CPlaceable.m_transform;
  if (pCVar3 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar3->tx;
  }
  return &pCVar1->m_translate;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5815e8` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 1 | `0x5815e8` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 2 | `0x5815e8` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0x5815e8` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 4 | `0x5815e8` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 5 | `0x5815e8` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 6 | `0x5815f8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x5815f8` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5815f8` | **PTRADD** | `(unique, 0x100000f1, 8)` | `(unique, 0x10000039, 8), (register, 0x4008, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x5815f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000f1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5815fc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 11 | `0x5815fc` | **CBRANCH** | `` | `(ram, 0x581618, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x581600` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x581600` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x581600` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(unique, 0x10000178, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x581600` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001e8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x581604` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x581604` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(unique, 0x10000188, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x581604` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001f8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x581608` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x58160c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x581610` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x581610` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 23 | `0x581610` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000238, 8), (unique, 0x10000240, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x581610` | **COPY** | `(unique, 0x10000238, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 25 | `0x581610` | **COPY** | `(unique, 0x10000240, 8)` | `(unique, 0x10000248, 8)` | Direct copy/assignment of a value |
| 26 | `0x581610` | **CAST** | `(unique, 0x10000248, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 27 | `0x581614` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000250, 8)` | Return from current function |
| 28 | `0x581614` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 29 | `0x581624` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001a0, 8)` | Load value from memory address |
| 30 | `0x581624` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x581624` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x581624` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(unique, 0x10000069, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x581624` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000059, 8), (register, 0x4008, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x581624` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(unique, 0x10000101, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x58162c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0xc47a0000, 4)` | Floating-point equality comparison |
| 36 | `0x581630` | **CBRANCH** | `` | `(ram, 0x58165c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 37 | `0x58163c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x58163c` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x58163c` | **PTRADD** | `(unique, 0x10000111, 8)` | `(unique, 0x10000081, 8), (register, 0x4008, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x58163c` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(unique, 0x10000111, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x58163c` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(unique, 0x10000119, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x58163c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001a8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x581640` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5040, 4), (const, 0xc47a0000, 4)` | Floating-point equality comparison |
| 44 | `0x581644` | **CBRANCH** | `` | `(ram, 0x58165c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 45 | `0x581650` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 46 | `0x581650` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x581650` | **PTRADD** | `(unique, 0x10000129, 8)` | `(unique, 0x100000a1, 8), (register, 0x4008, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x581650` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(unique, 0x10000129, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x581650` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(unique, 0x10000131, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x581650` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x581654` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5040, 4), (const, 0xc47a0000, 4)` | Floating-point equality comparison |
| 52 | `0x581658` | **CBRANCH** | `` | `(ram, 0x58168c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 53 | `0x58165c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 54 | `0x581660` | **CBRANCH** | `` | `(ram, 0x581690, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 55 | `0x58166c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 56 | `0x58166c` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x58166c` | **PTRADD** | `(unique, 0x10000141, 8)` | `(unique, 0x100000c1, 8), (register, 0x4008, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x58166c` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(unique, 0x10000141, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x58166c` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(unique, 0x10000149, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x58166c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001c8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x581670` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 62 | `0x581674` | **CBRANCH** | `` | `(ram, 0x581690, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 63 | `0x581680` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 64 | `0x581680` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x581680` | **PTRADD** | `(unique, 0x10000159, 8)` | `(unique, 0x100000e1, 8), (register, 0x4008, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x581680` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(unique, 0x10000159, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x581680` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(unique, 0x10000161, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x581680` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x581684` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 70 | `0x581688` | **CBRANCH** | `` | `(ram, 0x581690, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 71 | `0x58168c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 72 | `0x581690` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000258, 8)` | Return from current function |
| 73 | `0x581690` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x581690` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| FLOAT_EQUAL | Floating-point equality comparison |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Slot | (register, 0x4008, 1) | ? | — | 409 | 414 | 5 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 15 | 389 | 374 |
| ptVar2 | (register, 0x4000, 8) | ? | — | 261 | 419 | 158 |
| ptVar2 | (register, 0x4000, 8) | ? | — | 261 | 365 | 104 |
| ptVar2 | (register, 0x4000, 8) | ? | — | 194 | 261 | 67 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 43 | 218 | 175 |
| pCVar1 | (unique, 0x10000238, 8) | ? | — | 218 | 415 | 197 |
| pCVar1 | (unique, 0x10000240, 8) | ? | — | 218 | 416 | 198 |
| this | (register, 0x4000, 8) | ? | — | 339 | 360 | 21 |
| fVar5 | (register, 0x5000, 4) | ? | — | 53 | 311 | 258 |
| pCVar4 | (register, 0x4050, 8) | ? | — | 11 | 387 | 376 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Slot | typedef UInt8 uchar | 1 |
| this | CAEScriptAudioEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ptVar2 | (register, 0x4000, 8) | 0x581690 | PTRSUB@0x581690 |
| pCVar1 | (unique, 0x3b500, 8) | 0x581610 | COPY@0x581610 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 37

## Decompiler AST

Nodes: 163 | Edges: 162

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5815e8 | — |
| block_1 | BlockNode | B1 | 0x581600 | — |
| block_2 | BlockNode | B2 | 0x581610 | — |
| block_3 | BlockNode | B3 | 0x581610 | — |
| block_4 | BlockNode | B4 | 0x581618 | — |
| block_5 | BlockNode | B5 | 0x581634 | — |
| block_6 | BlockNode | B6 | 0x581648 | — |
| block_7 | BlockNode | B7 | 0x58165c | — |
| block_8 | BlockNode | B8 | 0x581664 | — |
| block_9 | BlockNode | B9 | 0x581678 | — |
| block_10 | BlockNode | B10 | 0x58168c | — |
| block_11 | BlockNode | B11 | 0x581690 | — |
| stmt_0 | StmtNode | assignment | 0x5815e8 | 0 |
| expr_1 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x5815e8 | 1 |
| expr_3 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x5815e8 | 2 |
| expr_5 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x5815e8 | 3 |
| expr_7 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5815e8 | 4 |
| expr_9 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x5815e8 | 5 |
| expr_11 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 1) | — | — |
| stmt_12 | StmtNode | load | 0x5815f8 | 6 |
| expr_13 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5815f8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000039, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5815f8 | 8 |
| expr_17 | ExprNode | (unique, 0x100000f1, 8) (unique, 0x10000039, 8), (register, 0x4008, 8), (cons... | — | — |
| stmt_18 | StmtNode | assignment | 0x5815f8 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f1, 8), (const, 0x10, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5815fc | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x5815fc | 11 |
| expr_23 | ExprNode | None (ram, 0x581618, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | load | 0x581600 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x581600 | 13 |
| expr_27 | ExprNode | (unique, 0x10000178, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x581600 | 14 |
| expr_29 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x10000178, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x581600 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e8, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x581604 | 16 |
| expr_33 | ExprNode | (unique, 0x10000188, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x581604 | 17 |
| expr_35 | ExprNode | (unique, 0x100001f8, 8) (unique, 0x10000188, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x581604 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001f8, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x581608 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x58160c | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x581610 | 21 |
| expr_43 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x581610 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (unique, 0x3b500, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x581610 | 23 |
| expr_47 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000238, 8), (unique, 0x10000240, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x581610 | 24 |
| expr_49 | ExprNode | (unique, 0x10000238, 8) (unique, 0x23700, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x581610 | 25 |
| expr_51 | ExprNode | (unique, 0x10000240, 8) (unique, 0x10000248, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x581610 | 26 |
| expr_53 | ExprNode | (unique, 0x10000248, 8) (unique, 0x23700, 8) | — | — |
| stmt_54 | StmtNode | return | 0x581614 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (unique, 0x10000250, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x581614 | 28 |
| expr_57 | ExprNode | (unique, 0x10000250, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | load | 0x581624 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100001a0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x581624 | 30 |
| expr_61 | ExprNode | (unique, 0x10000059, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x581624 | 31 |
| expr_63 | ExprNode | (unique, 0x10000069, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x581624 | 32 |
| expr_65 | ExprNode | (unique, 0x10000101, 8) (unique, 0x10000069, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x581624 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (unique, 0x10000059, 8), (register, 0x4008, 8), (const,... | — | — |
| stmt_68 | StmtNode | assignment | 0x581624 | 34 |
| expr_69 | ExprNode | (unique, 0x100001a0, 8) (unique, 0x10000101, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x58162c | 35 |
| expr_71 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0xc47a0000, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x581630 | 36 |
| expr_73 | ExprNode | None (ram, 0x58165c, 1), (register, 0x101, 1) | — | — |
| stmt_74 | StmtNode | load | 0x58163c | 37 |
| expr_75 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x58163c | 38 |
| expr_77 | ExprNode | (unique, 0x10000081, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x58163c | 39 |
| expr_79 | ExprNode | (unique, 0x10000111, 8) (unique, 0x10000081, 8), (register, 0x4008, 8), (cons... | — | — |
| stmt_80 | StmtNode | assignment | 0x58163c | 40 |
| expr_81 | ExprNode | (unique, 0x10000119, 8) (unique, 0x10000111, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x58163c | 41 |
| expr_83 | ExprNode | (unique, 0x100001a8, 8) (unique, 0x10000119, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x58163c | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a8, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x581640 | 43 |
| expr_87 | ExprNode | (register, 0x101, 1) (register, 0x5040, 4), (const, 0xc47a0000, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x581644 | 44 |
| expr_89 | ExprNode | None (ram, 0x58165c, 1), (register, 0x101, 1) | — | — |
| stmt_90 | StmtNode | load | 0x581650 | 45 |
| expr_91 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x581650 | 46 |
| expr_93 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x581650 | 47 |
| expr_95 | ExprNode | (unique, 0x10000129, 8) (unique, 0x100000a1, 8), (register, 0x4008, 8), (cons... | — | — |
| stmt_96 | StmtNode | assignment | 0x581650 | 48 |
| expr_97 | ExprNode | (unique, 0x10000131, 8) (unique, 0x10000129, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x581650 | 49 |
| expr_99 | ExprNode | (unique, 0x100001b8, 8) (unique, 0x10000131, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x581650 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001b8, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x581654 | 51 |
| expr_103 | ExprNode | (register, 0x101, 1) (register, 0x5040, 4), (const, 0xc47a0000, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x581658 | 52 |
| expr_105 | ExprNode | None (ram, 0x58168c, 1), (register, 0x101, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x58165c | 53 |
| expr_107 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x581660 | 54 |
| expr_109 | ExprNode | None (ram, 0x581690, 1), (register, 0x101, 1) | — | — |
| stmt_110 | StmtNode | load | 0x58166c | 55 |
| expr_111 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x58166c | 56 |
| expr_113 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x58166c | 57 |
| expr_115 | ExprNode | (unique, 0x10000141, 8) (unique, 0x100000c1, 8), (register, 0x4008, 8), (cons... | — | — |
| stmt_116 | StmtNode | assignment | 0x58166c | 58 |
| expr_117 | ExprNode | (unique, 0x10000149, 8) (unique, 0x10000141, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x58166c | 59 |
| expr_119 | ExprNode | (unique, 0x100001c8, 8) (unique, 0x10000149, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x58166c | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c8, 8), (const, 0x4, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x581670 | 61 |
| expr_123 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x581674 | 62 |
| expr_125 | ExprNode | None (ram, 0x581690, 1), (register, 0x101, 1) | — | — |
| stmt_126 | StmtNode | load | 0x581680 | 63 |
| expr_127 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x581680 | 64 |
| expr_129 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x581680 | 65 |
| expr_131 | ExprNode | (unique, 0x10000159, 8) (unique, 0x100000e1, 8), (register, 0x4008, 8), (cons... | — | — |
| stmt_132 | StmtNode | assignment | 0x581680 | 66 |
| expr_133 | ExprNode | (unique, 0x10000161, 8) (unique, 0x10000159, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x581680 | 67 |
| expr_135 | ExprNode | (unique, 0x100001d8, 8) (unique, 0x10000161, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x581680 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d8, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x581684 | 69 |
| expr_139 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x581688 | 70 |
| expr_141 | ExprNode | None (ram, 0x581690, 1), (register, 0x101, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x58168c | 71 |
| expr_143 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | return | 0x581690 | 72 |
| expr_145 | ExprNode | None (const, 0x0, 8), (unique, 0x10000258, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x581690 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_148 | StmtNode | assignment | 0x581690 | 74 |
| expr_149 | ExprNode | (unique, 0x10000258, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5815e8 | (register, 0x4008, 8) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 8) | (register, 0x4008, 1) | inferred |
| 1 | 0x5815e8 | (register, 0x4008, 8) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 8) | (register, 0x4008, 1) | inferred |
| 2 | 0x5815e8 | (register, 0x4008, 8) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 8) | (register, 0x4008, 1) | inferred |
| 3 | 0x5815e8 | (register, 0x4008, 8) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 8) | (register, 0x4008, 1) | inferred |
| 4 | 0x5815e8 | (register, 0x4008, 8) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 8) | (register, 0x4008, 1) | inferred |
| 5 | 0x5815e8 | (register, 0x4008, 8) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 8) | (register, 0x4008, 1) | inferred |
| 6 | 0x5815f8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x5815f8 | (unique, 0x10000039, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x10000039, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 8 | 0x5815f8 | (unique, 0x100000f1, 8) = ptradd((unique, 0x10000039, 8), (register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x100000f1, 8) | (unique, 0x10000039, 8), (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 9 | 0x5815f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f1, 8), (const, 0x10, 8) | inferred |
| 10 | 0x5815fc | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 11 | 0x5815fc | if ((unique, 0x31600, 1)) goto (ram, 0x581618, 1) |  | (ram, 0x581618, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x581600 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x581600 | (unique, 0x10000178, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000178, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 14 | 0x581600 | (unique, 0x100001e8, 8) = ptrsub((unique, 0x10000178, 8), (const, 0x0, 8)) | (unique, 0x100001e8, 8) | (unique, 0x10000178, 8), (const, 0x0, 8) | inferred |
| 15 | 0x581600 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001e8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e8, 8), (const, 0x18, 8) | inferred |
| 16 | 0x581604 | (unique, 0x10000188, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000188, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 17 | 0x581604 | (unique, 0x100001f8, 8) = ptrsub((unique, 0x10000188, 8), (const, 0x0, 8)) | (unique, 0x100001f8, 8) | (unique, 0x10000188, 8), (const, 0x0, 8) | inferred |
| 18 | 0x581604 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001f8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001f8, 8), (const, 0x8, 8) | inferred |
| 19 | 0x581608 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 20 | 0x58160c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 21 | 0x581610 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 22 | 0x581610 | (register, 0x4000, 8) = copy((unique, 0x3b500, 8)) | (register, 0x4000, 8) | (unique, 0x3b500, 8) | inferred |
| 23 | 0x581610 | (unique, 0x3b500, 8) = phi((unique, 0x10000238, 8), (unique, 0x10000240, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000238, 8), (unique, 0x10000240, 8) | inferred |
| 24 | 0x581610 | (unique, 0x10000238, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000238, 8) | (unique, 0x23700, 8) | inferred |
| 25 | 0x581610 | (unique, 0x10000240, 8) = copy((unique, 0x10000248, 8)) | (unique, 0x10000240, 8) | (unique, 0x10000248, 8) | inferred |
| 26 | 0x581610 | (unique, 0x10000248, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000248, 8) | (unique, 0x23700, 8) | inferred |
| 27 | 0x581614 | return (unique, 0x10000250, 8) |  | (const, 0x0, 8), (unique, 0x10000250, 8) | inferred |
| 28 | 0x581614 | (unique, 0x10000250, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000250, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 29 | 0x581624 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001a0, 8) | exact |
| 30 | 0x581624 | (unique, 0x10000059, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x10000059, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 31 | 0x581624 | (unique, 0x10000069, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000069, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x581624 | (unique, 0x10000101, 8) = ptrsub((unique, 0x10000069, 8), (const, 0x0, 8)) | (unique, 0x10000101, 8) | (unique, 0x10000069, 8), (const, 0x0, 8) | inferred |
| 33 | 0x581624 | (register, 0x4000, 8) = ptradd((unique, 0x10000059, 8), (register, 0x4008, 8), (const, 0x30, 8)) | (register, 0x4000, 8) | (unique, 0x10000059, 8), (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 34 | 0x581624 | (unique, 0x100001a0, 8) = ptrsub((unique, 0x10000101, 8), (const, 0x0, 8)) | (unique, 0x100001a0, 8) | (unique, 0x10000101, 8), (const, 0x0, 8) | inferred |
| 35 | 0x58162c | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0xc47a0000, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0xc47a0000, 4) | inferred |
| 36 | 0x581630 | if ((register, 0x101, 1)) goto (ram, 0x58165c, 1) |  | (ram, 0x58165c, 1), (register, 0x101, 1) | inferred |
| 37 | 0x58163c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x58163c | (unique, 0x10000081, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x10000081, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 39 | 0x58163c | (unique, 0x10000111, 8) = ptradd((unique, 0x10000081, 8), (register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x10000111, 8) | (unique, 0x10000081, 8), (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 40 | 0x58163c | (unique, 0x10000119, 8) = ptrsub((unique, 0x10000111, 8), (const, 0x0, 8)) | (unique, 0x10000119, 8) | (unique, 0x10000111, 8), (const, 0x0, 8) | inferred |
| 41 | 0x58163c | (unique, 0x100001a8, 8) = ptrsub((unique, 0x10000119, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (unique, 0x10000119, 8), (const, 0x0, 8) | inferred |
| 42 | 0x58163c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001a8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a8, 8), (const, 0x4, 8) | inferred |
| 43 | 0x581640 | (register, 0x101, 1) = float_equal((register, 0x5040, 4), (const, 0xc47a0000, 4)) | (register, 0x101, 1) | (register, 0x5040, 4), (const, 0xc47a0000, 4) | inferred |
| 44 | 0x581644 | if ((register, 0x101, 1)) goto (ram, 0x58165c, 1) |  | (ram, 0x58165c, 1), (register, 0x101, 1) | inferred |
| 45 | 0x581650 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 46 | 0x581650 | (unique, 0x100000a1, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x100000a1, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 47 | 0x581650 | (unique, 0x10000129, 8) = ptradd((unique, 0x100000a1, 8), (register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x10000129, 8) | (unique, 0x100000a1, 8), (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 48 | 0x581650 | (unique, 0x10000131, 8) = ptrsub((unique, 0x10000129, 8), (const, 0x0, 8)) | (unique, 0x10000131, 8) | (unique, 0x10000129, 8), (const, 0x0, 8) | inferred |
| 49 | 0x581650 | (unique, 0x100001b8, 8) = ptrsub((unique, 0x10000131, 8), (const, 0x0, 8)) | (unique, 0x100001b8, 8) | (unique, 0x10000131, 8), (const, 0x0, 8) | inferred |
| 50 | 0x581650 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001b8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001b8, 8), (const, 0x8, 8) | inferred |
| 51 | 0x581654 | (register, 0x101, 1) = float_equal((register, 0x5040, 4), (const, 0xc47a0000, 4)) | (register, 0x101, 1) | (register, 0x5040, 4), (const, 0xc47a0000, 4) | inferred |
| 52 | 0x581658 | if ((register, 0x101, 1)) goto (ram, 0x58168c, 1) |  | (ram, 0x58168c, 1), (register, 0x101, 1) | inferred |
| 53 | 0x58165c | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 54 | 0x581660 | if ((register, 0x101, 1)) goto (ram, 0x581690, 1) |  | (ram, 0x581690, 1), (register, 0x101, 1) | inferred |
| 55 | 0x58166c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 56 | 0x58166c | (unique, 0x100000c1, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x100000c1, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 57 | 0x58166c | (unique, 0x10000141, 8) = ptradd((unique, 0x100000c1, 8), (register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x10000141, 8) | (unique, 0x100000c1, 8), (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 58 | 0x58166c | (unique, 0x10000149, 8) = ptrsub((unique, 0x10000141, 8), (const, 0x0, 8)) | (unique, 0x10000149, 8) | (unique, 0x10000141, 8), (const, 0x0, 8) | inferred |
| 59 | 0x58166c | (unique, 0x100001c8, 8) = ptrsub((unique, 0x10000149, 8), (const, 0x0, 8)) | (unique, 0x100001c8, 8) | (unique, 0x10000149, 8), (const, 0x0, 8) | inferred |
| 60 | 0x58166c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001c8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c8, 8), (const, 0x4, 8) | inferred |
| 61 | 0x581670 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 62 | 0x581674 | if ((register, 0x101, 1)) goto (ram, 0x581690, 1) |  | (ram, 0x581690, 1), (register, 0x101, 1) | inferred |
| 63 | 0x581680 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 64 | 0x581680 | (unique, 0x100000e1, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x100000e1, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 65 | 0x581680 | (unique, 0x10000159, 8) = ptradd((unique, 0x100000e1, 8), (register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x10000159, 8) | (unique, 0x100000e1, 8), (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 66 | 0x581680 | (unique, 0x10000161, 8) = ptrsub((unique, 0x10000159, 8), (const, 0x0, 8)) | (unique, 0x10000161, 8) | (unique, 0x10000159, 8), (const, 0x0, 8) | inferred |
| 67 | 0x581680 | (unique, 0x100001d8, 8) = ptrsub((unique, 0x10000161, 8), (const, 0x0, 8)) | (unique, 0x100001d8, 8) | (unique, 0x10000161, 8), (const, 0x0, 8) | inferred |
| 68 | 0x581680 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001d8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d8, 8), (const, 0x8, 8) | inferred |
| 69 | 0x581684 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 70 | 0x581688 | if ((register, 0x101, 1)) goto (ram, 0x581690, 1) |  | (ram, 0x581690, 1), (register, 0x101, 1) | inferred |
| 71 | 0x58168c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 72 | 0x581690 | return (unique, 0x10000258, 8) |  | (const, 0x0, 8), (unique, 0x10000258, 8) | inferred |
| 73 | 0x581690 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 74 | 0x581690 | (unique, 0x10000258, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000258, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x5815e8\n0x5815fc"]
    BB1["Block 1\n0x581600\n0x581610"]
    BB2["Block 2\n0x581610\n0x581610"]
    BB3["Block 3\n0x581610\n0x581614"]
    BB4["Block 4\n0x581618\n0x581630"]
    BB5["Block 5\n0x581634\n0x581644"]
    BB6["Block 6\n0x581648\n0x581658"]
    BB7["Block 7\n0x58165c\n0x581660"]
    BB8["Block 8\n0x581664\n0x581674"]
    BB9["Block 9\n0x581678\n0x581688"]
    BB10["Block 10\n0x58168c\n0x58168c"]
    BB11["Block 11\n0x581690\n0x581690"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB10
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5815e8 | 0x5815fc | 0 | 2 |
| 1 | 0x581600 | 0x581610 | 1 | 2 |
| 2 | 0x581610 | 0x581610 | 1 | 1 |
| 3 | 0x581610 | 0x581614 | 2 | 0 |
| 4 | 0x581618 | 0x581630 | 1 | 2 |
| 5 | 0x581634 | 0x581644 | 1 | 2 |
| 6 | 0x581648 | 0x581658 | 1 | 2 |
| 7 | 0x58165c | 0x581660 | 3 | 2 |
| 8 | 0x581664 | 0x581674 | 1 | 2 |
| 9 | 0x581678 | 0x581688 | 1 | 2 |
| 10 | 0x58168c | 0x58168c | 2 | 1 |
| 11 | 0x581690 | 0x581690 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x5815e8\n0x5815ff"]
    BB1["Block 1\n0x581600\n0x581617"]
    BB2["Block 2\n0x581618\n0x581633"]
    BB3["Block 3\n0x581634\n0x581647"]
    BB4["Block 4\n0x581648\n0x58165b"]
    BB5["Block 5\n0x58165c\n0x581663"]
    BB6["Block 6\n0x581664\n0x581677"]
    BB7["Block 7\n0x581678\n0x58168b"]
    BB8["Block 8\n0x58168c\n0x58168f"]
    BB9["Block 9\n0x581690\n0x581693"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5815e8 | 0x5815ff | 6 |
| 1 | 0x581600 | 0x581617 | 6 |
| 2 | 0x581618 | 0x581633 | 7 |
| 3 | 0x581634 | 0x581647 | 5 |
| 4 | 0x581648 | 0x58165b | 5 |
| 5 | 0x58165c | 0x581663 | 2 |
| 6 | 0x581664 | 0x581677 | 5 |
| 7 | 0x581678 | 0x58168b | 5 |
| 8 | 0x58168c | 0x58168f | 1 |
| 9 | 0x581690 | 0x581693 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 7 | 8 |
| 8 | 9 |
| 4 | 10 |
| 4 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Slot | typedef UInt8 uchar |
| parameter | this | CAEScriptAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(unique, 0x10000250 |
| return | ['(const, 0x0, 8)', '(unique, 0x10000258 |

## Call Graph

```mermaid
flowchart LR
    GetMissionAudioPosition["GetMissionAudioPosition"]
    GetMissionAudioPosition_caller["GetMissionAudioPosition"]
    GetMissionAudioPosition_caller --> GetMissionAudioPosition
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetMissionAudioPosition` | `CAEScriptAudioEntity` | `0x329dd0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945f98` | — | — | DATA | No | Yes |
| `0x329ddc` | CAEScriptAudioEntity::GetMissionAudioPosition | CAEScriptAudioEntity | COMPUTED_CALL | Yes | Yes |
| `0x876bd8` | — | — | INDIRECTION | No | Yes |
| `0x8c8c28` | — | — | DATA | No | Yes |

## Class Context: `CAEScriptAudioEntity`

```mermaid
classDiagram
    class CAEScriptAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        PlayLoadedMissionAudio()
        GetMissionAudioLoadingStatus()
        GetMissionAudioEvent()
        SetMissionAudioPosition()
        IsMissionAudioSampleFinished()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f6f8`
