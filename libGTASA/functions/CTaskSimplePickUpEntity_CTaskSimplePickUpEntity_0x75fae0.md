# Function: `CTaskSimplePickUpEntity`

> **Qualified Name:** `CTaskSimplePickUpEntity::CTaskSimplePickUpEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x75fae0` |
| **Signature** | `void CTaskSimplePickUpEntity(CTaskSimplePickUpEntity * this, CEntity * pEntity, CVector * pVecOffset, uint8 nBone, uint8 nOrientateFlags, char * pAnimName, char * pAnimGroupName, int32 nFlags, float fTimeToAttach)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimplePickUpEntity` |
| **Class** | `CTaskSimplePickUpEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x75fae0` .. `0x75fb27` |

## Function Metadata

**Comment:**

TaskSecondary.cpp:1336
DWARF DIE: 10667ec
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskSimplePickUpEntity(CTaskSimplePickUpEntity * this, CEntity * pEntity, CVector * pVecOffset, uint8 nBone, uint8 nOrientateFlags, char * pAnimName, char * pAnimGroupName, int32 nFlags, float fTimeToAttach)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x75fae0
 * Qualified namespace: CTaskSimplePickUpEntity
 * Class / struct (namespace): CTaskSimplePickUpEntity
 * Signature: void CTaskSimplePickUpEntity(CTaskSimplePickUpEntity * this, CEntity * pEntity, CVector * pVecOffset, uint8 nBone, uint8 nOrientateFlags, char * pAnimName, char * pAnimGroupName, int32 nFlags, float fTimeToAttach)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimpleHoldEntity @ 0x75e7fc | CTaskSimpleHoldEntity
 * TYPE: CVector * | CVector
 * TYPE: CEntity * | CEntity
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: CTaskSimplePickUpEntity * | CTaskSimplePickUpEntity
 * TYPE: char * | char
 * TYPE: float | float
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* TaskSecondary.cpp:1336
   DWARF DIE: 10667ec
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskSimplePickUpEntity(CTaskSimplePickUpEntity * this, CEntity *
   pEntity, CVector * pVecOffset, uint8 nBone, uint8 nOrientateFlags, char * pAnimName, char *
   pAnimGroupName, int32 nFlags, float fTimeToAttach) */

void __thiscall
CTaskSimplePickUpEntity::CTaskSimplePickUpEntity
          (CTaskSimplePickUpEntity *this,CEntity *pEntity,CVector *pVecOffset,uint8 nBone,
          uint8 nOrientateFlags,char *pAnimName,char *pAnimGroupName,int32 nFlags,
          float fTimeToAttach)

{
  CTaskSimpleHoldEntity::CTaskSimpleHoldEntity
            (&this->super_CTaskSimpleHoldEntity,pEntity,pVecOffset,nBone,nOrientateFlags,pAnimName,
             pAnimGroupName,nFlags);
  this->m_fTimeToAttach = fTimeToAttach;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  (this->m_vecTargetOffset).super_RwV3d.x = 0.0;
  (this->m_vecTargetOffset).super_RwV3d.y = 0.0;
  (this->m_vecTargetOffset).super_RwV3d.z = 0.0;
  (this->super_CTaskSimpleHoldEntity).super_CTaskSimple.super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleHoldEntity_0093b328;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x75faf8` | **CALL** | `` | `(ram, 0x75e7fc, 8), (unique, 0x100000b1, 8), (register, 0x4008, 8), (...` | Direct function call |
| 1 | `0x75faf8` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x75fb04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 3 | `0x75fb04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x75fb08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000049, 8), (const, 0x0, 4)` | Store value to memory address |
| 5 | `0x75fb08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x75fb08` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x75fb08` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(unique, 0x10000029, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x75fb0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000091, 8), (const, 0x0, 4)` | Store value to memory address |
| 9 | `0x75fb0c` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x75fb0c` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(unique, 0x10000081, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x75fb0c` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(unique, 0x10000089, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x75fb0c` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x75fb0c` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(unique, 0x10000099, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x75fb0c` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(unique, 0x100000a1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x75fb0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a9, 8), (const, 0x0, 4)` | Store value to memory address |
| 16 | `0x75fb14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000079, 8), (unique, 0x100000b9, 8)` | Store value to memory address |
| 17 | `0x75fb14` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(const, 0x0, 8), (const, 0x93b328, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x75fb14` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x75fb14` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(unique, 0x10000041, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x75fb14` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(unique, 0x10000061, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x75fb14` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(unique, 0x10000071, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x75fb14` | **CAST** | `(unique, 0x100000b9, 8)` | `(unique, 0x10000011, 8)` | Type cast without changing bit representation |
| 23 | `0x75fb24` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVecOffset | (register, 0x4010, 8) | ? | — | 22 | 22 | 0 |
| pEntity | (register, 0x4008, 8) | ? | — | 22 | 22 | 0 |
| nOrientateFlags | (register, 0x4020, 1) | ? | — | 22 | 22 | 0 |
| this | (register, 0x4000, 8) | ? | — | 102 | 122 | 20 |
| nBone | (register, 0x4018, 1) | ? | — | 22 | 22 | 0 |
| pAnimGroupName | (register, 0x4030, 8) | ? | — | 22 | 22 | 0 |
| pAnimName | (register, 0x4028, 8) | ? | — | 22 | 22 | 0 |
| fTimeToAttach | (register, 0x5000, 4) | ? | — | 27 | 27 | 0 |
| nFlags | (register, 0x4038, 4) | ? | — | 22 | 22 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVecOffset | CVector * | 1 |
| pEntity | CEntity * | 1 |
| nOrientateFlags | typedef uint8 uchar | 1 |
| this | CTaskSimplePickUpEntity * | 1 |
| nBone | typedef uint8 uchar | 1 |
| pAnimGroupName | char * | 1 |
| pAnimName | char * | 1 |
| fTimeToAttach | float | 1 |
| nFlags | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 14

## Decompiler AST

Nodes: 50 | Edges: 49

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x75fae0 | — |
| stmt_0 | StmtNode | call | 0x75faf8 | 0 |
| expr_1 | ExprNode | None (ram, 0x75e7fc, 8), (unique, 0x100000b1, 8), (register, 0x4008, 8), (reg... | — | — |
| stmt_2 | StmtNode | assignment | 0x75faf8 | 1 |
| expr_3 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x75fb04 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x75fb04 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_8 | StmtNode | store | 0x75fb08 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000049, 8), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x75fb08 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x75fb08 | 6 |
| expr_13 | ExprNode | (unique, 0x10000029, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x75fb08 | 7 |
| expr_15 | ExprNode | (unique, 0x10000049, 8) (unique, 0x10000029, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | store | 0x75fb0c | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000091, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x75fb0c | 9 |
| expr_19 | ExprNode | (unique, 0x10000081, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x75fb0c | 10 |
| expr_21 | ExprNode | (unique, 0x10000089, 8) (unique, 0x10000081, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x75fb0c | 11 |
| expr_23 | ExprNode | (unique, 0x10000091, 8) (unique, 0x10000089, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x75fb0c | 12 |
| expr_25 | ExprNode | (unique, 0x10000099, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x75fb0c | 13 |
| expr_27 | ExprNode | (unique, 0x100000a1, 8) (unique, 0x10000099, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x75fb0c | 14 |
| expr_29 | ExprNode | (unique, 0x100000a9, 8) (unique, 0x100000a1, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | store | 0x75fb0c | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a9, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | store | 0x75fb14 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000079, 8), (unique, 0x100000b9, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x75fb14 | 17 |
| expr_35 | ExprNode | (unique, 0x10000011, 8) (const, 0x0, 8), (const, 0x93b328, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x75fb14 | 18 |
| expr_37 | ExprNode | (unique, 0x10000041, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x75fb14 | 19 |
| expr_39 | ExprNode | (unique, 0x10000061, 8) (unique, 0x10000041, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x75fb14 | 20 |
| expr_41 | ExprNode | (unique, 0x10000071, 8) (unique, 0x10000061, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x75fb14 | 21 |
| expr_43 | ExprNode | (unique, 0x10000079, 8) (unique, 0x10000071, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x75fb14 | 22 |
| expr_45 | ExprNode | (unique, 0x100000b9, 8) (unique, 0x10000011, 8) | — | — |
| stmt_46 | StmtNode | return | 0x75fb24 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x75faf8 | (ram, 0x75e7fc, 8)((unique, 0x100000b1, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 1), (register, 0x4020, 1), (register, 0x4028, 8), (register, 0x4030, 8), (register, 0x4038, 4)) |  | (ram, 0x75e7fc, 8), (unique, 0x100000b1, 8), (register, 0x4008, 8),... | inferred |
| 1 | 0x75faf8 | (unique, 0x100000b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000b1, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x75fb04 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 3 | 0x75fb04 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 4 | 0x75fb08 | *((unique, 0x10000049, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000049, 8), (const, 0x0, 4) | exact |
| 5 | 0x75fb08 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 6 | 0x75fb08 | (unique, 0x10000029, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x75fb08 | (unique, 0x10000049, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x0, 8)) | (unique, 0x10000049, 8) | (unique, 0x10000029, 8), (const, 0x0, 8) | inferred |
| 8 | 0x75fb0c | *((unique, 0x10000091, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000091, 8), (const, 0x0, 4) | exact |
| 9 | 0x75fb0c | (unique, 0x10000081, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0x10000081, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 10 | 0x75fb0c | (unique, 0x10000089, 8) = ptrsub((unique, 0x10000081, 8), (const, 0x0, 8)) | (unique, 0x10000089, 8) | (unique, 0x10000081, 8), (const, 0x0, 8) | inferred |
| 11 | 0x75fb0c | (unique, 0x10000091, 8) = ptrsub((unique, 0x10000089, 8), (const, 0x4, 8)) | (unique, 0x10000091, 8) | (unique, 0x10000089, 8), (const, 0x4, 8) | inferred |
| 12 | 0x75fb0c | (unique, 0x10000099, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0x10000099, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 13 | 0x75fb0c | (unique, 0x100000a1, 8) = ptrsub((unique, 0x10000099, 8), (const, 0x0, 8)) | (unique, 0x100000a1, 8) | (unique, 0x10000099, 8), (const, 0x0, 8) | inferred |
| 14 | 0x75fb0c | (unique, 0x100000a9, 8) = ptrsub((unique, 0x100000a1, 8), (const, 0x8, 8)) | (unique, 0x100000a9, 8) | (unique, 0x100000a1, 8), (const, 0x8, 8) | inferred |
| 15 | 0x75fb0c | *((unique, 0x100000a9, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000a9, 8), (const, 0x0, 4) | exact |
| 16 | 0x75fb14 | *((unique, 0x10000079, 8)) = (unique, 0x100000b9, 8) |  | (const, 0x1b1, 4), (unique, 0x10000079, 8), (unique, 0x100000b9, 8) | exact |
| 17 | 0x75fb14 | (unique, 0x10000011, 8) = ptrsub((const, 0x0, 8), (const, 0x93b328, 8)) | (unique, 0x10000011, 8) | (const, 0x0, 8), (const, 0x93b328, 8) | inferred |
| 18 | 0x75fb14 | (unique, 0x10000041, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x75fb14 | (unique, 0x10000061, 8) = ptrsub((unique, 0x10000041, 8), (const, 0x0, 8)) | (unique, 0x10000061, 8) | (unique, 0x10000041, 8), (const, 0x0, 8) | inferred |
| 20 | 0x75fb14 | (unique, 0x10000071, 8) = ptrsub((unique, 0x10000061, 8), (const, 0x0, 8)) | (unique, 0x10000071, 8) | (unique, 0x10000061, 8), (const, 0x0, 8) | inferred |
| 21 | 0x75fb14 | (unique, 0x10000079, 8) = ptrsub((unique, 0x10000071, 8), (const, 0x0, 8)) | (unique, 0x10000079, 8) | (unique, 0x10000071, 8), (const, 0x0, 8) | inferred |
| 22 | 0x75fb14 | (unique, 0x100000b9, 8) = cast((unique, 0x10000011, 8)) | (unique, 0x100000b9, 8) | (unique, 0x10000011, 8) | inferred |
| 23 | 0x75fb24 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x75fae0\n0x75fb24"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x75fae0 | 0x75fb24 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x75fae0\n0x75fb27"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x75fae0 | 0x75fb27 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVecOffset | CVector * |
| parameter | pEntity | CEntity * |
| parameter | nOrientateFlags | typedef uint8 uchar |
| parameter | this | CTaskSimplePickUpEntity * |
| parameter | nBone | typedef uint8 uchar |
| parameter | pAnimGroupName | char * |
| parameter | pAnimName | char * |
| parameter | fTimeToAttach | float |
| parameter | nFlags | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x75e7fc, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000049, 8) |
| global_write | addr: (unique, 0x10000091, 8) |
| global_write | addr: (unique, 0x100000a9, 8) |
| global_write | addr: (unique, 0x10000079, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimplePickUpEntity["CTaskSimplePickUpEntity"]
    CTaskSimpleHoldEntity_callee["CTaskSimpleHoldEntity"]
    CTaskSimplePickUpEntity -->|"call"| CTaskSimpleHoldEntity_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimpleHoldEntity` | `CTaskSimpleHoldEntity` | `0x75e7fc` | `0x75faf8` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883fc0` | — | — | INDIRECTION | No | Yes |
| `0x900120` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimplePickUpEntity::CTaskSimplePickUpEntity | CTaskSimplePickUpEntity | WRITE | Yes | Yes |

## Class Context: `CTaskSimplePickUpEntity`

```mermaid
classDiagram
    class CTaskSimplePickUpEntity {
        CTaskSimpleHoldEntity super_CTaskSimpleHoldEntity
        float m_fTimeToAttach
        CVector m_vecTargetOffset
        CTaskSimplePickUpEntity()
        CTaskSimplePickUpEntity()
        CTaskSimplePickUpEntity()
        virtual ~CTaskSimplePickUpEntity()
        virtual Clone()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b318`
