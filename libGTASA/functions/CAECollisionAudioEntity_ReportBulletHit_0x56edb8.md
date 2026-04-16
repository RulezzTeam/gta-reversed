# Function: `ReportBulletHit`

> **Qualified Name:** `CAECollisionAudioEntity::ReportBulletHit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56edb8` |
| **Signature** | `void ReportBulletHit(CAECollisionAudioEntity * this, CEntity * pHitEntity, UInt8 HitSurface, CVector * vPosition, float fAngleOfIncidence)` |
| **Return Type** | `void` |
| **Namespace** | `CAECollisionAudioEntity` |
| **Class** | `CAECollisionAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 41 |
| **Body Range** | `0x56edb8` .. `0x56ee5b` |

## Function Metadata

**Comment:**

AECollisionAudioEntity.cpp:278
DWARF DIE: 87f419
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ReportBulletHit(CAECollisionAudioEntity * this, CEntity * pHitEntity, UInt8 HitSurface, CVector * vPosition, float fAngleOfIncidence)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56edb8
 * Qualified namespace: CAECollisionAudioEntity
 * Class / struct (namespace): CAECollisionAudioEntity
 * Signature: void ReportBulletHit(CAECollisionAudioEntity * this, CEntity * pHitEntity, UInt8 HitSurface, CVector * vPosition, float fAngleOfIncidence)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsSoundBankLoaded @ 0x31a0f0 | CAEAudioHardware
 * CALLEE: PlayBulletHitCollisionSound @ 0x56ee5c | CAECollisionAudioEntity
 * TYPE: CAECollisionAudioEntity * | CAECollisionAudioEntity
 * TYPE: CEntity * | CEntity
 * TYPE: CVector * | CVector
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: float | float
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AECollisionAudioEntity.cpp:278
   DWARF DIE: 87f419
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ReportBulletHit(CAECollisionAudioEntity * this, CEntity *
   pHitEntity, UInt8 HitSurface, CVector * vPosition, float fAngleOfIncidence) */

void __thiscall
CAECollisionAudioEntity::ReportBulletHit
          (CAECollisionAudioEntity *this,CEntity *pHitEntity,UInt8 HitSurface,CVector *vPosition,
          float fAngleOfIncidence)

{
  Bool8 BVar1;
  
  BVar1 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x1b,3);
  if (BVar1 == '\0') {
    return;
  }
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
  if ((pHitEntity != (CEntity *)0x0) && (((byte)pHitEntity->m_info & 7) == 2)) {
                    /* Begin: lexical_block_1
                       Unresolved local var: CVehicle * pVehicle@[???] */
    HitSurface = 0xbc;
    if (*(int *)&pHitEntity[0x13].super_CPlaceable.m_pMat != 10) {
      HitSurface = '?';
    }
  }
  PlayBulletHitCollisionSound(this,HitSurface,vPosition,fAngleOfIncidence);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56edf0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x1000001e, 8), (const, 0x1b, 2), (const...` | Direct function call |
| 1 | `0x56edf0` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x56edf8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3 | `0x56edf8` | **CBRANCH** | `` | `(ram, 0x56ee48, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x56edfc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x56edfc` | **CBRANCH** | `` | `(ram, 0x56ee24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x56edfc` | **COPY** | `(unique, 0x1000004f, 1)` | `(register, 0x4010, 1)` | Direct copy/assignment of a value |
| 7 | `0x56ee00` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x56ee00` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x56ee04` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000053, 1), (const, 0x7, 1)` | Bitwise AND |
| 10 | `0x56ee04` | **CAST** | `(unique, 0x10000053, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 11 | `0x56ee08` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 12 | `0x56ee0c` | **CBRANCH** | `` | `(ram, 0x56ee24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x56ee0c` | **COPY** | `(unique, 0x10000050, 1)` | `(register, 0x4010, 1)` | Direct copy/assignment of a value |
| 14 | `0x56ee10` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000054, 8)` | Load value from memory address |
| 15 | `0x56ee10` | **PTRADD** | `(unique, 0x1000002e, 8)` | `(register, 0x4008, 8), (const, 0x13, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x56ee10` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(unique, 0x1000002e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x56ee10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000036, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x56ee10` | **CAST** | `(unique, 0x10000054, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 19 | `0x56ee14` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x3f, 1)` | Direct copy/assignment of a value |
| 20 | `0x56ee18` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xa, 4)` | Integer inequality comparison (!=) |
| 21 | `0x56ee20` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x56ee20` | **COPY** | `(register, 0x4040, 1)` | `(const, 0xbc, 1)` | Direct copy/assignment of a value |
| 23 | `0x56ee20` | **COPY** | `(unique, 0x10000051, 1)` | `(register, 0x4040, 1)` | Direct copy/assignment of a value |
| 24 | `0x56ee20` | **COPY** | `(unique, 0x10000052, 1)` | `(register, 0x4048, 1)` | Direct copy/assignment of a value |
| 25 | `0x56ee24` | **MULTIEQUAL** | `(register, 0x40a8, 1)` | `(unique, 0x1000004f, 1), (unique, 0x10000050, 1), (unique, 0x10000051...` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x56ee44` | **CALL** | `` | `(ram, 0x56ee5c, 8), (register, 0x4000, 8), (register, 0x40a8, 1), (re...` | Direct function call |
| 27 | `0x56ee44` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 28 | `0x56ee58` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 117 | 117 | 0 |
| pHitEntity | (register, 0x4008, 8) | ? | — | 47 | 292 | 245 |
| vPosition | (register, 0x4018, 8) | ? | — | 117 | 117 | 0 |
| HitSurface | (unique, 0x1000004f, 1) | ? | — | 247 | 297 | 50 |
| HitSurface | (unique, 0x10000050, 1) | ? | — | 247 | 298 | 51 |
| HitSurface | (unique, 0x10000051, 1) | ? | — | 247 | 299 | 52 |
| HitSurface | (unique, 0x10000052, 1) | ? | — | 247 | 300 | 53 |
| HitSurface | (register, 0x4010, 1) | ? | — | 297 | 298 | 1 |
| HitSurface | (register, 0x40a8, 1) | ? | — | 117 | 247 | 130 |
| fAngleOfIncidence | (register, 0x5000, 4) | ? | — | 117 | 117 | 0 |
| BVar1 | (register, 0x4000, 1) | ? | — | 42 | 45 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAECollisionAudioEntity * | 1 |
| pHitEntity | CEntity * | 1 |
| vPosition | CVector * | 1 |
| HitSurface | typedef UInt8 uchar | 6 |
| fAngleOfIncidence | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| HitSurface | (register, 0x40a8, 1) | 0x56ee24 | CALL@0x56ee44 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 20

## Decompiler AST

Nodes: 66 | Edges: 65

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56edb8 | — |
| block_1 | BlockNode | B1 | 0x56edfc | — |
| block_2 | BlockNode | B2 | 0x56ee00 | — |
| block_3 | BlockNode | B3 | 0x56ee10 | — |
| block_4 | BlockNode | B4 | 0x56ee20 | — |
| block_5 | BlockNode | B5 | 0x56ee24 | — |
| block_6 | BlockNode | B6 | 0x56ee48 | — |
| stmt_0 | StmtNode | call | 0x56edf0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x1000001e, 8), (const, 0x... | — | — |
| stmt_2 | StmtNode | assignment | 0x56edf0 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001e, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x56edf8 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x56edf8 | 3 |
| expr_7 | ExprNode | None (ram, 0x56ee48, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x56edfc | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x56edfc | 5 |
| expr_11 | ExprNode | None (ram, 0x56ee24, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x56edfc | 6 |
| expr_13 | ExprNode | (unique, 0x1000004f, 1) (register, 0x4010, 1) | — | — |
| stmt_14 | StmtNode | load | 0x56ee00 | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x56ee00 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x5a, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x56ee04 | 9 |
| expr_19 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000053, 1), (const, 0x7, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x56ee04 | 10 |
| expr_21 | ExprNode | (unique, 0x10000053, 1) (unique, 0x4a100, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x56ee08 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x56ee0c | 12 |
| expr_25 | ExprNode | None (ram, 0x56ee24, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x56ee0c | 13 |
| expr_27 | ExprNode | (unique, 0x10000050, 1) (register, 0x4010, 1) | — | — |
| stmt_28 | StmtNode | load | 0x56ee10 | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000054, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x56ee10 | 15 |
| expr_31 | ExprNode | (unique, 0x1000002e, 8) (register, 0x4008, 8), (const, 0x13, 8), (const, 0x60... | — | — |
| stmt_32 | StmtNode | assignment | 0x56ee10 | 16 |
| expr_33 | ExprNode | (unique, 0x10000036, 8) (unique, 0x1000002e, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x56ee10 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000036, 8), (const, 0x18, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x56ee10 | 18 |
| expr_37 | ExprNode | (unique, 0x10000054, 8) (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x56ee14 | 19 |
| expr_39 | ExprNode | (register, 0x4048, 1) (const, 0x3f, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x56ee18 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xa, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x56ee20 | 21 |
| expr_43 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x56ee20 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 1) (const, 0xbc, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x56ee20 | 23 |
| expr_47 | ExprNode | (unique, 0x10000051, 1) (register, 0x4040, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x56ee20 | 24 |
| expr_49 | ExprNode | (unique, 0x10000052, 1) (register, 0x4048, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x56ee24 | 25 |
| expr_51 | ExprNode | (register, 0x40a8, 1) (unique, 0x1000004f, 1), (unique, 0x10000050, 1), (uniq... | — | — |
| stmt_52 | StmtNode | call | 0x56ee44 | 26 |
| expr_53 | ExprNode | None (ram, 0x56ee5c, 8), (register, 0x4000, 8), (register, 0x40a8, 1), (regis... | — | — |
| stmt_54 | StmtNode | return | 0x56ee44 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | return | 0x56ee58 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56edf0 | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x1000001e, 8), (const, 0x1b, 2), (const, 0x3, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x1000001e, 8), (const, 0x1b, 2), (con... | inferred |
| 1 | 0x56edf0 | (unique, 0x1000001e, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x1000001e, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 2 | 0x56edf8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 3 | 0x56edf8 | if ((unique, 0x31500, 1)) goto (ram, 0x56ee48, 1) |  | (ram, 0x56ee48, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x56edfc | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x56edfc | if ((unique, 0x31600, 1)) goto (ram, 0x56ee24, 1) |  | (ram, 0x56ee24, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x56edfc | (unique, 0x1000004f, 1) = copy((register, 0x4010, 1)) | (unique, 0x1000004f, 1) | (register, 0x4010, 1) | inferred |
| 7 | 0x56ee00 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x56ee00 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x5a, 8) | inferred |
| 9 | 0x56ee04 | (unique, 0x24300, 1) = int_and((unique, 0x10000053, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000053, 1), (const, 0x7, 1) | inferred |
| 10 | 0x56ee04 | (unique, 0x10000053, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000053, 1) | (unique, 0x4a100, 1) | inferred |
| 11 | 0x56ee08 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 12 | 0x56ee0c | if ((register, 0x108, 1)) goto (ram, 0x56ee24, 1) |  | (ram, 0x56ee24, 1), (register, 0x108, 1) | inferred |
| 13 | 0x56ee0c | (unique, 0x10000050, 1) = copy((register, 0x4010, 1)) | (unique, 0x10000050, 1) | (register, 0x4010, 1) | inferred |
| 14 | 0x56ee10 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000054, 8) | exact |
| 15 | 0x56ee10 | (unique, 0x1000002e, 8) = ptradd((register, 0x4008, 8), (const, 0x13, 8), (const, 0x60, 8)) | (unique, 0x1000002e, 8) | (register, 0x4008, 8), (const, 0x13, 8), (const, 0x60, 8) | inferred |
| 16 | 0x56ee10 | (unique, 0x10000036, 8) = ptrsub((unique, 0x1000002e, 8), (const, 0x0, 8)) | (unique, 0x10000036, 8) | (unique, 0x1000002e, 8), (const, 0x0, 8) | inferred |
| 17 | 0x56ee10 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000036, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x10000036, 8), (const, 0x18, 8) | inferred |
| 18 | 0x56ee10 | (unique, 0x10000054, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000054, 8) | (unique, 0xc000, 8) | inferred |
| 19 | 0x56ee14 | (register, 0x4048, 1) = copy((const, 0x3f, 1)) | (register, 0x4048, 1) | (const, 0x3f, 1) | inferred |
| 20 | 0x56ee18 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0xa, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xa, 4) | inferred |
| 21 | 0x56ee20 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 22 | 0x56ee20 | (register, 0x4040, 1) = copy((const, 0xbc, 1)) | (register, 0x4040, 1) | (const, 0xbc, 1) | inferred |
| 23 | 0x56ee20 | (unique, 0x10000051, 1) = copy((register, 0x4040, 1)) | (unique, 0x10000051, 1) | (register, 0x4040, 1) | inferred |
| 24 | 0x56ee20 | (unique, 0x10000052, 1) = copy((register, 0x4048, 1)) | (unique, 0x10000052, 1) | (register, 0x4048, 1) | inferred |
| 25 | 0x56ee24 | (register, 0x40a8, 1) = phi((unique, 0x1000004f, 1), (unique, 0x10000050, 1), (unique, 0x10000051, 1), (unique, 0x10000052, 1)) | (register, 0x40a8, 1) | (unique, 0x1000004f, 1), (unique, 0x10000050, 1), (unique, 0x100000... | inferred |
| 26 | 0x56ee44 | (ram, 0x56ee5c, 8)((register, 0x4000, 8), (register, 0x40a8, 1), (register, 0x4018, 8), (register, 0x5000, 4)) |  | (ram, 0x56ee5c, 8), (register, 0x4000, 8), (register, 0x40a8, 1), (... | inferred |
| 27 | 0x56ee44 | return  |  | (const, 0x0, 8) | inferred |
| 28 | 0x56ee58 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x56edb8\n0x56edf8"]
    BB1["Block 1\n0x56edfc\n0x56edfc"]
    BB2["Block 2\n0x56ee00\n0x56ee0c"]
    BB3["Block 3\n0x56ee10\n0x56ee20"]
    BB4["Block 4\n0x56ee20\n0x56ee20"]
    BB5["Block 5\n0x56ee24\n0x56ee44"]
    BB6["Block 6\n0x56ee48\n0x56ee58"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56edb8 | 0x56edf8 | 0 | 2 |
| 1 | 0x56edfc | 0x56edfc | 1 | 2 |
| 2 | 0x56ee00 | 0x56ee0c | 1 | 2 |
| 3 | 0x56ee10 | 0x56ee20 | 1 | 2 |
| 4 | 0x56ee20 | 0x56ee20 | 1 | 1 |
| 5 | 0x56ee24 | 0x56ee44 | 4 | 0 |
| 6 | 0x56ee48 | 0x56ee58 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x56edb8\n0x56edfb"]
    BB1["Block 1\n0x56edfc\n0x56edff"]
    BB2["Block 2\n0x56ee00\n0x56ee0f"]
    BB3["Block 3\n0x56ee10\n0x56ee23"]
    BB4["Block 4\n0x56ee24\n0x56ee47"]
    BB5["Block 5\n0x56ee48\n0x56ee5b"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56edb8 | 0x56edfb | 17 |
| 1 | 0x56edfc | 0x56edff | 1 |
| 2 | 0x56ee00 | 0x56ee0f | 4 |
| 3 | 0x56ee10 | 0x56ee23 | 5 |
| 4 | 0x56ee24 | 0x56ee47 | 9 |
| 5 | 0x56ee48 | 0x56ee5b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 1 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAECollisionAudioEntity * |
| parameter | pHitEntity | CEntity * |
| parameter | vPosition | CVector * |
| parameter | HitSurface | typedef UInt8 uchar |
| parameter | fAngleOfIncidence | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| call_arg | callee: (ram, 0x56ee5c, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReportBulletHit["ReportBulletHit"]
    ReportBulletHit_caller["ReportBulletHit"]
    ReportBulletHit_caller --> ReportBulletHit
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    ReportBulletHit -->|"call"| IsSoundBankLoaded_callee
    PlayBulletHitCollisionSound_callee["PlayBulletHitCollisionSound"]
    ReportBulletHit -->|"call"| PlayBulletHitCollisionSound_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReportBulletHit` | `CAECollisionAudioEntity` | `0x320b40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x56edf0` | No | Yes | IsSoundBankLoaded |
| `PlayBulletHitCollisionSound` | `CAECollisionAudioEntity` | `0x56ee5c` | `0x56ee44` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941650` | — | — | DATA | No | Yes |
| `0x320b4c` | CAECollisionAudioEntity::ReportBulletHit | CAECollisionAudioEntity | COMPUTED_CALL | Yes | Yes |
| `0x876520` | — | — | INDIRECTION | No | Yes |
| `0x8c70d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CAECollisionAudioEntity::ReportBulletHit | CAECollisionAudioEntity | WRITE | Yes | Yes |

## Class Context: `CAECollisionAudioEntity`

```mermaid
classDiagram
    class CAECollisionAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        ReportGlassCollisionEvent()
        InitialisePostLoading()
        ReportBulletHit()
        GetSurfaceHardnessVolumeOffset()
        ReportWaterSplash()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f598`
