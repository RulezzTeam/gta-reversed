# Function: `AddAudioEvent`

> **Qualified Name:** `CAEDoorAudioEntity::AddAudioEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x570670` |
| **Signature** | `void AddAudioEvent(CAEDoorAudioEntity * this, tAudioEvent AudioEvent, CPhysical * pPhysical)` |
| **Return Type** | `void` |
| **Namespace** | `CAEDoorAudioEntity` |
| **Class** | `CAEDoorAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x570670` .. `0x570703` |

## Function Metadata

**Comment:**

AEDoorAudioEntity.cpp:112
DWARF DIE: 88dcac
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AddAudioEvent(CAEDoorAudioEntity * this, tAudioEvent AudioEvent, CPhysical * pPhysical)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x570670
 * Qualified namespace: CAEDoorAudioEntity
 * Class / struct (namespace): CAEDoorAudioEntity
 * Signature: void AddAudioEvent(CAEDoorAudioEntity * this, tAudioEvent AudioEvent, CPhysical * pPhysical)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AreSoundsOfThisEventPlayingForThisEntity @ 0x32cfa0 | CAESoundManager
 * CALLEE: PlayDoorSound @ 0x570504 | CAEDoorAudioEntity
 * TYPE: CMatrix * | CMatrix
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CPhysical * | CPhysical
 * TYPE: typedef tAudioEvent int | typedef tAudioEvent int
 * TYPE: CAEDoorAudioEntity * | CAEDoorAudioEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* AEDoorAudioEntity.cpp:112
   DWARF DIE: 88dcac
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AddAudioEvent(CAEDoorAudioEntity * this, tAudioEvent AudioEvent,
   CPhysical * pPhysical) */

void __thiscall
CAEDoorAudioEntity::AddAudioEvent
          (CAEDoorAudioEntity *this,tAudioEvent AudioEvent,CPhysical *pPhysical)

{
  CSimpleTransform *vPosition;
  uint32 uVar1;
  Int16 IVar2;
  CMatrix *pCVar3;
  
                    /* Unresolved local var: UInt32 CurrentTimeMs@[???] */
  uVar1 = CTimer::m_snTimeInMilliseconds;
  if (AudioEvent == 0xa3) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    IVar2 = CAESoundManager::AreSoundsOfThisEventPlayingForThisEntity
                      (&AESoundManager,0xa3,&this->super_CAEAudioEntity);
    if ((IVar2 == 0) && (this->m_nLastEntryExitDoorEventTimeMs + 4000 < uVar1)) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar3 = (pPhysical->super_CEntity).super_CPlaceable.m_pMat;
      vPosition = &(pPhysical->super_CEntity).super_CPlaceable.m_transform;
      if (pCVar3 != (CMatrix *)0x0) {
        vPosition = (CSimpleTransform *)&pCVar3->tx;
      }
      PlayDoorSound(this,1,0xa3,&vPosition->m_translate,0.0,1.0);
      this->m_nLastEntryExitDoorEventTimeMs = uVar1;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x570670` | **COPY** | `(unique, 0x10000096, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1 | `0x570684` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xa3, 4)` | Integer equality comparison (==) |
| 2 | `0x57068c` | **CBRANCH** | `` | `(ram, 0x5706f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3 | `0x5706a8` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32cfa0, 8), (unique, 0x10000026, 8), (const, 0xa3, 2), (uniqu...` | Direct function call |
| 4 | `0x5706a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x5706a8` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5706a8` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x5706b0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 8 | `0x5706b0` | **CBRANCH** | `` | `(ram, 0x5706f4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 9 | `0x5706b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x5706b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5706b8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0xfa0, 4)` | Integer addition |
| 12 | `0x5706c0` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x22f00, 4), (unique, 0x10000096, 4)` | Unsigned integer less-than (<) |
| 13 | `0x5706c0` | **CBRANCH** | `` | `(ram, 0x5706f4, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 14 | `0x5706c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x5706c4` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5706c4` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(unique, 0x10000036, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5706c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000066, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5706c8` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5706c8` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(unique, 0x10000046, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5706c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000076, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5706d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5706d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x5706dc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x5706dc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000009a, 8), (unique, 0x100000a2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x5706dc` | **COPY** | `(unique, 0x1000009a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 26 | `0x5706dc` | **COPY** | `(unique, 0x100000a2, 8)` | `(unique, 0x100000b2, 8)` | Direct copy/assignment of a value |
| 27 | `0x5706dc` | **CAST** | `(unique, 0x100000b2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 28 | `0x5706ec` | **CALL** | `` | `(ram, 0x570504, 8), (register, 0x4000, 8), (const, 0x1, 2), (const, 0...` | Direct function call |
| 29 | `0x5706ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5706ec` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 31 | `0x5706f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000096, 4)` | Store value to memory address |
| 32 | `0x5706f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5706f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5706f4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x570700` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 36 | `0x570700` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar3 | (register, 0x4040, 8) | ? | — | 75 | 302 | 227 |
| IVar2 | (register, 0x4000, 2) | ? | — | 47 | 50 | 3 |
| uVar1 | (unique, 0x10000096, 4) | ? | — | 72 | 310 | 238 |
| vPosition | (unique, 0x3b500, 8) | ? | — | 160 | 315 | 155 |
| vPosition | (unique, 0x1000009a, 8) | ? | — | 160 | 311 | 151 |
| vPosition | (unique, 0x100000a2, 8) | ? | — | 160 | 312 | 152 |
| pPhysical | (register, 0x4010, 8) | ? | — | 298 | 300 | 2 |
| AudioEvent | (register, 0x4008, 4) | ? | — | 28 | 28 | 0 |
| this | (register, 0x4000, 8) | ? | — | 119 | 313 | 194 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPhysical | CPhysical * | 1 |
| AudioEvent | typedef tAudioEvent int | 1 |
| this | CAEDoorAudioEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| vPosition | (unique, 0x3b500, 8) | 0x5706dc | PTRSUB@0x5706ec |

### SSA Def-Use Graph

Nodes: 9 | Edges: 21

## Decompiler AST

Nodes: 82 | Edges: 81

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x570670 | — |
| block_1 | BlockNode | B1 | 0x570690 | — |
| block_2 | BlockNode | B2 | 0x5706b4 | — |
| block_3 | BlockNode | B3 | 0x5706c4 | — |
| block_4 | BlockNode | B4 | 0x5706dc | — |
| block_5 | BlockNode | B5 | 0x5706dc | — |
| block_6 | BlockNode | B6 | 0x5706f4 | — |
| stmt_0 | StmtNode | assignment | 0x570670 | 0 |
| expr_1 | ExprNode | (unique, 0x10000096, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x570684 | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xa3, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x57068c | 2 |
| expr_5 | ExprNode | None (ram, 0x5706f4, 1), (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | call | 0x5706a8 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 2) (ram, 0x32cfa0, 8), (unique, 0x10000026, 8), (const, 0x... | — | — |
| stmt_8 | StmtNode | assignment | 0x5706a8 | 4 |
| expr_9 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2f, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5706a8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000026, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5706a8 | 6 |
| expr_13 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5706b0 | 7 |
| expr_15 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 2), (const, 0x0, 2) | — | — |
| stmt_16 | StmtNode | branch | 0x5706b0 | 8 |
| expr_17 | ExprNode | None (ram, 0x5706f4, 1), (unique, 0x31300, 1) | — | — |
| stmt_18 | StmtNode | load | 0x5706b4 | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5706b4 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5706b8 | 11 |
| expr_23 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0xfa0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5706c0 | 12 |
| expr_25 | ExprNode | (unique, 0x2000, 1) (unique, 0x22f00, 4), (unique, 0x10000096, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x5706c0 | 13 |
| expr_27 | ExprNode | None (ram, 0x5706f4, 1), (unique, 0x2000, 1) | — | — |
| stmt_28 | StmtNode | load | 0x5706c4 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5706c4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000036, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5706c4 | 16 |
| expr_33 | ExprNode | (unique, 0x10000066, 8) (unique, 0x10000036, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5706c4 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000066, 8), (const, 0x18, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5706c8 | 18 |
| expr_37 | ExprNode | (unique, 0x10000046, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5706c8 | 19 |
| expr_39 | ExprNode | (unique, 0x10000076, 8) (unique, 0x10000046, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5706c8 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000076, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5706d4 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5706d8 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x5706dc | 23 |
| expr_47 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x5706dc | 24 |
| expr_49 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000009a, 8), (unique, 0x100000a2, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5706dc | 25 |
| expr_51 | ExprNode | (unique, 0x1000009a, 8) (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5706dc | 26 |
| expr_53 | ExprNode | (unique, 0x100000a2, 8) (unique, 0x100000b2, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5706dc | 27 |
| expr_55 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | call | 0x5706ec | 28 |
| expr_57 | ExprNode | None (ram, 0x570504, 8), (register, 0x4000, 8), (const, 0x1, 2), (const, 0xa3... | — | — |
| stmt_58 | StmtNode | assignment | 0x5706ec | 29 |
| expr_59 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x77, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5706ec | 30 |
| expr_61 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | store | 0x5706f0 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000096, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5706f0 | 32 |
| expr_65 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x79, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5706f0 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5706f4 | 34 |
| expr_69 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_70 | StmtNode | return | 0x570700 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x570700 | 36 |
| expr_73 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x570670 | (unique, 0x10000096, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000096, 4) | (ram, 0xcdc558, 4) | inferred |
| 1 | 0x570684 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xa3, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xa3, 4) | inferred |
| 2 | 0x57068c | if ((register, 0x108, 1)) goto (ram, 0x5706f4, 1) |  | (ram, 0x5706f4, 1), (register, 0x108, 1) | inferred |
| 3 | 0x5706a8 | (register, 0x4000, 2) = (ram, 0x32cfa0, 8)((unique, 0x10000026, 8), (const, 0xa3, 2), (unique, 0x100000aa, 8)) | (register, 0x4000, 2) | (ram, 0x32cfa0, 8), (unique, 0x10000026, 8), (const, 0xa3, 2), (uni... | inferred |
| 4 | 0x5706a8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2f, 4) | inferred |
| 5 | 0x5706a8 | (unique, 0x10000026, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x10000026, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 6 | 0x5706a8 | (unique, 0x100000aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000aa, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 7 | 0x5706b0 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (register, 0x4000, 2), (const, 0x0, 2) | inferred |
| 8 | 0x5706b0 | if ((unique, 0x31300, 1)) goto (ram, 0x5706f4, 1) |  | (ram, 0x5706f4, 1), (unique, 0x31300, 1) | inferred |
| 9 | 0x5706b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x5706b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 11 | 0x5706b8 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0xfa0, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0xfa0, 4) | exact |
| 12 | 0x5706c0 | (unique, 0x2000, 1) = int_less((unique, 0x22f00, 4), (unique, 0x10000096, 4)) | (unique, 0x2000, 1) | (unique, 0x22f00, 4), (unique, 0x10000096, 4) | inferred |
| 13 | 0x5706c0 | if ((unique, 0x2000, 1)) goto (ram, 0x5706f4, 1) |  | (ram, 0x5706f4, 1), (unique, 0x2000, 1) | inferred |
| 14 | 0x5706c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x5706c4 | (unique, 0x10000036, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000036, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 16 | 0x5706c4 | (unique, 0x10000066, 8) = ptrsub((unique, 0x10000036, 8), (const, 0x0, 8)) | (unique, 0x10000066, 8) | (unique, 0x10000036, 8), (const, 0x0, 8) | inferred |
| 17 | 0x5706c4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000066, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000066, 8), (const, 0x18, 8) | inferred |
| 18 | 0x5706c8 | (unique, 0x10000046, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000046, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 19 | 0x5706c8 | (unique, 0x10000076, 8) = ptrsub((unique, 0x10000046, 8), (const, 0x0, 8)) | (unique, 0x10000076, 8) | (unique, 0x10000046, 8), (const, 0x0, 8) | inferred |
| 20 | 0x5706c8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000076, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000076, 8), (const, 0x8, 8) | inferred |
| 21 | 0x5706d4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 22 | 0x5706d8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 23 | 0x5706dc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 24 | 0x5706dc | (unique, 0x3b500, 8) = phi((unique, 0x1000009a, 8), (unique, 0x100000a2, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000009a, 8), (unique, 0x100000a2, 8) | inferred |
| 25 | 0x5706dc | (unique, 0x1000009a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000009a, 8) | (unique, 0x23700, 8) | inferred |
| 26 | 0x5706dc | (unique, 0x100000a2, 8) = copy((unique, 0x100000b2, 8)) | (unique, 0x100000a2, 8) | (unique, 0x100000b2, 8) | inferred |
| 27 | 0x5706dc | (unique, 0x100000b2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000b2, 8) | (unique, 0x23700, 8) | inferred |
| 28 | 0x5706ec | (ram, 0x570504, 8)((register, 0x4000, 8), (const, 0x1, 2), (const, 0xa3, 4), (unique, 0x100000ba, 8), (const, 0x0, 4), (const, 0x3f800000, 4)) |  | (ram, 0x570504, 8), (register, 0x4000, 8), (const, 0x1, 2), (const,... | inferred |
| 29 | 0x5706ec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x77, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x77, 4) | inferred |
| 30 | 0x5706ec | (unique, 0x100000ba, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x100000ba, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 31 | 0x5706f0 | *((unique, 0xc000, 8)) = (unique, 0x10000096, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000096, 4) | exact |
| 32 | 0x5706f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x79, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x79, 4) | inferred |
| 33 | 0x5706f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 34 | 0x5706f4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 35 | 0x570700 | return  |  | (const, 0x0, 8) | inferred |
| 36 | 0x570700 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x570670\n0x57068c"]
    BB1["Block 1\n0x570690\n0x5706b0"]
    BB2["Block 2\n0x5706b4\n0x5706c0"]
    BB3["Block 3\n0x5706c4\n0x5706dc"]
    BB4["Block 4\n0x5706dc\n0x5706dc"]
    BB5["Block 5\n0x5706dc\n0x5706f0"]
    BB6["Block 6\n0x5706f4\n0x570700"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x570670 | 0x57068c | 0 | 2 |
| 1 | 0x570690 | 0x5706b0 | 1 | 2 |
| 2 | 0x5706b4 | 0x5706c0 | 1 | 2 |
| 3 | 0x5706c4 | 0x5706dc | 1 | 2 |
| 4 | 0x5706dc | 0x5706dc | 1 | 1 |
| 5 | 0x5706dc | 0x5706f0 | 2 | 1 |
| 6 | 0x5706f4 | 0x570700 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x570670\n0x57068f"]
    BB1["Block 1\n0x570690\n0x5706b3"]
    BB2["Block 2\n0x5706b4\n0x5706c3"]
    BB3["Block 3\n0x5706c4\n0x5706f3"]
    BB4["Block 4\n0x5706f4\n0x570703"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x570670 | 0x57068f | 8 |
| 1 | 0x570690 | 0x5706b3 | 9 |
| 2 | 0x5706b4 | 0x5706c3 | 4 |
| 3 | 0x5706c4 | 0x5706f3 | 12 |
| 4 | 0x5706f4 | 0x570703 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPhysical | CPhysical * |
| parameter | AudioEvent | typedef tAudioEvent int |
| parameter | this | CAEDoorAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32cfa0, 8) |
| call_arg | callee: (ram, 0x570504, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddAudioEvent["AddAudioEvent"]
    AddAudioEvent_caller["AddAudioEvent"]
    AddAudioEvent_caller --> AddAudioEvent
    AreSoundsOfThisEventPlayingForThisEntity_callee["AreSoundsOfThisEventPlayingForThisEntity"]
    AddAudioEvent -->|"call"| AreSoundsOfThisEventPlayingForThisEntity_callee
    PlayDoorSound_callee["PlayDoorSound"]
    AddAudioEvent -->|"call"| PlayDoorSound_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddAudioEvent` | `CAEDoorAudioEntity` | `0x32d450` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AreSoundsOfThisEventPlayingForThisEntity` | `CAESoundManager` | `0x32cfa0` | `0x5706a8` | No | Yes | AreSoundsOfThisEventPlayingForThisEntity |
| `PlayDoorSound` | `CAEDoorAudioEntity` | `0x570504` | `0x5706ec` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947ad8` | — | — | DATA | No | Yes |
| `0x32d45c` | CAEDoorAudioEntity::AddAudioEvent | CAEDoorAudioEntity | COMPUTED_CALL | Yes | Yes |
| `0x876628` | — | — | INDIRECTION | No | Yes |
| `0x8c7528` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CAEDoorAudioEntity::AddAudioEvent | CAEDoorAudioEntity | WRITE | Yes | Yes |

## Class Context: `CAEDoorAudioEntity`

```mermaid
classDiagram
    class CAEDoorAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        AddAudioEvent()
        Reset()
        AddAudioEvent()
        Reset()
        AddAudioEvent()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f5b0`
