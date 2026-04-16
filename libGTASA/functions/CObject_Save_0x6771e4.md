# Function: `Save`

> **Qualified Name:** `CObject::Save`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6771e4` |
| **Signature** | `bool Save(CObject * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CObject` |
| **Class** | `CObject` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x6771e4` .. `0x677273` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:927
DWARF DIE: cdeb83
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool Save(CObject * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6771e4
 * Qualified namespace: CObject
 * Class / struct (namespace): CObject
 * Signature: bool Save(CObject * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Construct @ 0x676540 | CObjectSaveStructure
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: _SaveDataToWorkBuffer @ 0x32eaa0 | CGenericGameStorage
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: undefined8 * | undefined8
 * TYPE: CObject * | CObject
 * TYPE: undefined4 * | undefined4
 * TYPE: /DWARF/Object.h/CObjectSaveStructure
pack(disabled)
Structure CObjectSaveStructure {
   0   CCompres | /DWARF/Object.h/CObjectSaveStructure
pack(disabled)
Structure CObjectSaveStructure {
   0   CCompressedMatrix   24   m_CompressedMatrix   ""
   24   UInt8   1   m_ObjMessage   ""
   26   UInt16   2   m_ObjMessageAmount   ""
   28   uint32   4   m_nEndOfLifeTime   ""
   32   CFlags   8   m_nEntityFlags   ""
   40   uint8   1   m_pad   ""
   42   CObjectFlags   4   m_nObjectFlags   ""
   46   UInt8   1   m_ObjectCreatedBy   ""
   47   uint8   1   m_CollisionDamageEffect   ""
   48   UInt8   1   m_StoredCollisionDamageEffect   ""
   49   UInt8   1   m_FlagsNeededByScripts   ""
   50   Int16   2   StreamedScriptBrainToLoad   ""
}
Length: 52 Alignment: 1
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* savegame_overlay.cpp:927
   DWARF DIE: cdeb83
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool Save(CObject * this) */

bool __thiscall CObject::Save(CObject *this)

{
  undefined4 *pData;
  undefined8 *pData_00;
  CObjectSaveStructure local_58;
  
                    /* Unresolved local var: int32 SizeOfSaveStructure@[???]
                       Unresolved local var: CObjectSaveStructure ObjectSaveStructure@[???] */
  CObjectSaveStructure::Construct(&local_58,this);
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
  pData = malloc(4);
                    /* Begin: inline bool
                       SaveDataToWorkBuffer<CObjectSaveStructure>(CObjectSaveStructure * pData,
                       int32 size) */
  *pData = 0x34;
  CGenericGameStorage::_SaveDataToWorkBuffer(pData,4);
  free(pData);
  pData_00 = malloc(0x34);
  *(undefined4 *)(pData_00 + 6) = local_58._48_4_;
  pData_00[3] = local_58._24_8_;
  pData_00[2] = local_58.m_CompressedMatrix._16_8_;
  pData_00[5] = local_58._40_8_;
  *(CFlags *)(pData_00 + 4) = local_58.m_nEntityFlags;
  pData_00[1] = local_58.m_CompressedMatrix.super_CCompressedMatrixNotAligned._8_8_;
  *pData_00 = local_58.m_CompressedMatrix.super_CCompressedMatrixNotAligned._0_8_;
  CGenericGameStorage::_SaveDataToWorkBuffer(pData_00,0x34);
  free(pData_00);
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6771f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x677200` | **CALL** | `` | `(ram, 0x676540, 8), (unique, 0x23700, 8), (register, 0x4000, 8)` | Direct function call |
| 2 | `0x677200` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x677200` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x677200` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x677200` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x677200` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x677200` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x677200` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x677208` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 10 | `0x677208` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x677208` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x677208` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x677208` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x677208` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x677208` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x677208` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x677218` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x34, 4)` | Store value to memory address |
| 18 | `0x67721c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 19 | `0x67721c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x67721c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x67721c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x67721c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x67721c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x67721c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x67721c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x677224` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 27 | `0x677224` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x677224` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x677224` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x677224` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x677224` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x677224` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x677224` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x67722c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x34, 8)` | Direct function call |
| 35 | `0x67722c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x67722c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x67722c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x67722c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x67722c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x67722c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x67722c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x677248` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000af, 8), (stack, 0xffffffffffffffd...` | Store value to memory address |
| 43 | `0x677248` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x677248` | **CAST** | `(unique, 0x100000af, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 45 | `0x67724c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000047, 8), (stack, 0xffffffffffffffd...` | Store value to memory address |
| 46 | `0x67724c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (stack, 0xffffffffffffffc8, 8)` | Store value to memory address |
| 47 | `0x67724c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000067, 8), (stack, 0xffffffffffffffc...` | Store value to memory address |
| 48 | `0x67724c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xffffffffffffffb8, 8)` | Store value to memory address |
| 49 | `0x67724c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x67724c` | **PTRADD** | `(unique, 0x100000b7, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x67724c` | **PTRADD** | `(unique, 0x10000047, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x67724c` | **PTRADD** | `(unique, 0x10000067, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x67724c` | **CAST** | `(unique, 0x282300, 8)` | `(unique, 0x100000b7, 8)` | Type cast without changing bit representation |
| 54 | `0x677250` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000057, 8), (stack, 0xffffffffffffffb...` | Store value to memory address |
| 55 | `0x677250` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (stack, 0xffffffffffffffa8, 8)` | Store value to memory address |
| 56 | `0x677250` | **PTRADD** | `(unique, 0x10000057, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x677254` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x34, 4)` | Direct function call |
| 58 | `0x67725c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 59 | `0x677270` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 60 | `0x677270` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pData_00 | (register, 0x4000, 8) | ? | — | 42 | 352 | 310 |
| this | (register, 0x4000, 8) | ? | — | 26 | 26 | 0 |
| pData | (register, 0x4000, 8) | ? | — | 29 | 39 | 10 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 276 | 276 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 276 | 277 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 277 | 278 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 278 | 279 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 279 | 280 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 117 | 280 | 163 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CObject * | 1 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 26

## Decompiler AST

Nodes: 124 | Edges: 123

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6771e4 | — |
| stmt_0 | StmtNode | assignment | 0x6771f8 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_2 | StmtNode | call | 0x677200 | 1 |
| expr_3 | ExprNode | None (ram, 0x676540, 8), (unique, 0x23700, 8), (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x677200 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x1a, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x677200 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x1a, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x677200 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x1a, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x677200 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x1a, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x677200 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x1a, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x677200 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x1a, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x677200 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x1a, 4) | — | — |
| stmt_18 | StmtNode | call | 0x677208 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x677208 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x1d, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x677208 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x1d, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x677208 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x1d, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x677208 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x1d, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x677208 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x1d, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x677208 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x1d, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x677208 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x1d, 4) | — | — |
| stmt_34 | StmtNode | store | 0x677218 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x34, 4) | — | — |
| stmt_36 | StmtNode | call | 0x67721c | 18 |
| expr_37 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x67721c | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x24, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x67721c | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x24, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x67721c | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x24, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x67721c | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x24, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x67721c | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x24, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x67721c | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x24, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x67721c | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x24, 4) | — | — |
| stmt_52 | StmtNode | call | 0x677224 | 26 |
| expr_53 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x677224 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x27, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x677224 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x27, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x677224 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x27, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x677224 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x27, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x677224 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x27, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x677224 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x27, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x677224 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x27, 4) | — | — |
| stmt_68 | StmtNode | call | 0x67722c | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x34, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x67722c | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x2a, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x67722c | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x2a, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x67722c | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x2a, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x67722c | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x2a, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x67722c | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x2a, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x67722c | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x2a, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x67722c | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x2a, 4) | — | — |
| stmt_84 | StmtNode | store | 0x677248 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000af, 8), (stack, 0xffffffffffffffd8, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x677248 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x677248 | 44 |
| expr_89 | ExprNode | (unique, 0x100000af, 8) (unique, 0xc000, 8) | — | — |
| stmt_90 | StmtNode | store | 0x67724c | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000047, 8), (stack, 0xffffffffffffffd0, 8) | — | — |
| stmt_92 | StmtNode | store | 0x67724c | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282300, 8), (stack, 0xffffffffffffffc8, 8) | — | — |
| stmt_94 | StmtNode | store | 0x67724c | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000067, 8), (stack, 0xffffffffffffffc0, 8) | — | — |
| stmt_96 | StmtNode | store | 0x67724c | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xffffffffffffffb8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x67724c | 49 |
| expr_99 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x67724c | 50 |
| expr_101 | ExprNode | (unique, 0x100000b7, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x67724c | 51 |
| expr_103 | ExprNode | (unique, 0x10000047, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x67724c | 52 |
| expr_105 | ExprNode | (unique, 0x10000067, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x67724c | 53 |
| expr_107 | ExprNode | (unique, 0x282300, 8) (unique, 0x100000b7, 8) | — | — |
| stmt_108 | StmtNode | store | 0x677250 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000057, 8), (stack, 0xffffffffffffffb0, 8) | — | — |
| stmt_110 | StmtNode | store | 0x677250 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (stack, 0xffffffffffffffa8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x677250 | 56 |
| expr_113 | ExprNode | (unique, 0x10000057, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | call | 0x677254 | 57 |
| expr_115 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x34, 4) | — | — |
| stmt_116 | StmtNode | call | 0x67725c | 58 |
| expr_117 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_118 | StmtNode | return | 0x677270 | 59 |
| expr_119 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x677270 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6771f8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 1 | 0x677200 | (ram, 0x676540, 8)((unique, 0x23700, 8), (register, 0x4000, 8)) |  | (ram, 0x676540, 8), (unique, 0x23700, 8), (register, 0x4000, 8) | inferred |
| 2 | 0x677200 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x1a, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x1a, 4) | inferred |
| 3 | 0x677200 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x1a, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x1a, 4) | inferred |
| 4 | 0x677200 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x1a, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x1a, 4) | inferred |
| 5 | 0x677200 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x1a, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x1a, 4) | inferred |
| 6 | 0x677200 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x1a, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x1a, 4) | inferred |
| 7 | 0x677200 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x1a, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x1a, 4) | inferred |
| 8 | 0x677200 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x1a, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x1a, 4) | inferred |
| 9 | 0x677208 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 10 | 0x677208 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x1d, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x1d, 4) | inferred |
| 11 | 0x677208 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x1d, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x1d, 4) | inferred |
| 12 | 0x677208 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x1d, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x1d, 4) | inferred |
| 13 | 0x677208 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x1d, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x1d, 4) | inferred |
| 14 | 0x677208 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x1d, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x1d, 4) | inferred |
| 15 | 0x677208 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x1d, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x1d, 4) | inferred |
| 16 | 0x677208 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x1d, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x1d, 4) | inferred |
| 17 | 0x677218 | *((register, 0x4000, 8)) = (const, 0x34, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x34, 4) | exact |
| 18 | 0x67721c | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 19 | 0x67721c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x24, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x24, 4) | inferred |
| 20 | 0x67721c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x24, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x24, 4) | inferred |
| 21 | 0x67721c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x24, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x24, 4) | inferred |
| 22 | 0x67721c | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x24, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x24, 4) | inferred |
| 23 | 0x67721c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x24, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x24, 4) | inferred |
| 24 | 0x67721c | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x24, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x24, 4) | inferred |
| 25 | 0x67721c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x24, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x24, 4) | inferred |
| 26 | 0x677224 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 27 | 0x677224 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x27, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x27, 4) | inferred |
| 28 | 0x677224 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x27, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x27, 4) | inferred |
| 29 | 0x677224 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x27, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x27, 4) | inferred |
| 30 | 0x677224 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x27, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x27, 4) | inferred |
| 31 | 0x677224 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x27, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x27, 4) | inferred |
| 32 | 0x677224 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x27, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x27, 4) | inferred |
| 33 | 0x677224 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x27, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x27, 4) | inferred |
| 34 | 0x67722c | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x34, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x34, 8) | inferred |
| 35 | 0x67722c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x2a, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x2a, 4) | inferred |
| 36 | 0x67722c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x2a, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x2a, 4) | inferred |
| 37 | 0x67722c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x2a, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x2a, 4) | inferred |
| 38 | 0x67722c | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x2a, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x2a, 4) | inferred |
| 39 | 0x67722c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x2a, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x2a, 4) | inferred |
| 40 | 0x67722c | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x2a, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x2a, 4) | inferred |
| 41 | 0x67722c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x2a, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x2a, 4) | inferred |
| 42 | 0x677248 | *((unique, 0x100000af, 8)) = (stack, 0xffffffffffffffd8, 4) |  | (const, 0x1b1, 4), (unique, 0x100000af, 8), (stack, 0xfffffffffffff... | exact |
| 43 | 0x677248 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 44 | 0x677248 | (unique, 0x100000af, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100000af, 8) | (unique, 0xc000, 8) | inferred |
| 45 | 0x67724c | *((unique, 0x10000047, 8)) = (stack, 0xffffffffffffffd0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000047, 8), (stack, 0xfffffffffffff... | exact |
| 46 | 0x67724c | *((unique, 0x282300, 8)) = (stack, 0xffffffffffffffc8, 8) |  | (const, 0x1b1, 4), (unique, 0x282300, 8), (stack, 0xffffffffffffffc... | exact |
| 47 | 0x67724c | *((unique, 0x10000067, 8)) = (stack, 0xffffffffffffffc0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000067, 8), (stack, 0xfffffffffffff... | exact |
| 48 | 0x67724c | *((unique, 0xef00, 8)) = (stack, 0xffffffffffffffb8, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xffffffffffffffb8, 8) | exact |
| 49 | 0x67724c | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 50 | 0x67724c | (unique, 0x100000b7, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0x100000b7, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 51 | 0x67724c | (unique, 0x10000047, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x10000047, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 52 | 0x67724c | (unique, 0x10000067, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x10000067, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 53 | 0x67724c | (unique, 0x282300, 8) = cast((unique, 0x100000b7, 8)) | (unique, 0x282300, 8) | (unique, 0x100000b7, 8) | inferred |
| 54 | 0x677250 | *((unique, 0x10000057, 8)) = (stack, 0xffffffffffffffb0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000057, 8), (stack, 0xfffffffffffff... | exact |
| 55 | 0x677250 | *((register, 0x4000, 8)) = (stack, 0xffffffffffffffa8, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (stack, 0xffffffffffffffa... | exact |
| 56 | 0x677250 | (unique, 0x10000057, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000057, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 57 | 0x677254 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x34, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x34, 4) | inferred |
| 58 | 0x67725c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 59 | 0x677270 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 60 | 0x677270 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -88 | local_58 | undefined1[16] | local | 0 | 0 | 0 |
| -72 | local_48 | undefined1[16] | local | 0 | 0 | 0 |
| -56 | local_38 | undefined1[16] | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6771e4\n0x677270"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6771e4 | 0x677270 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6771e4\n0x677273"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6771e4 | 0x677273 | 36 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x676540, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (unique, 0x100000af, 8) |
| global_write | addr: (unique, 0x10000047, 8) |
| global_write | addr: (unique, 0x282300, 8) |
| global_write | addr: (unique, 0x10000067, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000057, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Save["Save"]
    Construct_callee["Construct"]
    Save -->|"call"| Construct_callee
    malloc_callee["malloc"]
    Save -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Save -->|"call"| free_callee
    malloc_callee["malloc"]
    Save -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Save -->|"call"| free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Construct` | `CObjectSaveStructure` | `0x676540` | `0x677200` | No | No |  |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x677208` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67721c` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x677224` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67722c` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x677254` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67725c` | No | Yes | free |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87bfd8` | — | — | INDIRECTION | No | Yes |
| `0x8df148` | — | — | DATA | No | Yes |

## Class Context: `CObject`

```mermaid
classDiagram
    class CObject {
        CPhysical super_CPhysical
        CPtrNodeDoubleLink * m_pControlListNode
        UInt8 ObjectCreatedBy
        UInt8 ObjectMessage
        UInt16 ObjectMessageAmount
        operator_new()
        operator_delete()
        CanBeDeleted()
        SetIsStatic()
        operator_new()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9303a0`
