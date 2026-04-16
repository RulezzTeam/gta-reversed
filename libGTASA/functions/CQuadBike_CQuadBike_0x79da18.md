# Function: `CQuadBike`

> **Qualified Name:** `CQuadBike::CQuadBike`

| Property | Value |
| -------- | ----- |
| **Address** | `0x79da18` |
| **Signature** | `void CQuadBike(CQuadBike * this, int nModelIndex, UInt8 CreatedBy)` |
| **Return Type** | `void` |
| **Namespace** | `CQuadBike` |
| **Class** | `CQuadBike` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 41 |
| **Body Range** | `0x79da18` .. `0x79dabb` |

## Function Metadata

**Comment:**

QuadBike.cpp:27
DWARF DIE: 1176181
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CQuadBike(CQuadBike * this, int nModelIndex, UInt8 CreatedBy)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x79da18
 * Qualified namespace: CQuadBike
 * Class / struct (namespace): CQuadBike
 * Signature: void CQuadBike(CQuadBike * this, int nModelIndex, UInt8 CreatedBy)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CAutomobile @ 0x323640 | CAutomobile
 * CALLEE: CRideAnimData @ 0x31d090 | CRideAnimData
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: int | int
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: byte | byte
 * TYPE: CQuadBike * | CQuadBike
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* QuadBike.cpp:27
   DWARF DIE: 1176181
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CQuadBike(CQuadBike * this, int nModelIndex, UInt8 CreatedBy) */

void __thiscall CQuadBike::CQuadBike(CQuadBike *this,int nModelIndex,UInt8 CreatedBy)

{
  byte bVar1;
  CBaseModelInfo *pCVar2;
  
  CAutomobile::CAutomobile(&this->super_CAutomobile,nModelIndex,CreatedBy,'\0');
  (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.
  _vptr_CPlaceable = (_func_int **)&PTR__CQuadBike_0093cbb8;
  CRideAnimData::CRideAnimData(&this->RideAnimData);
                    /* Begin: lexical_block_0
                       Unresolved local var: CVehicleModelInfo * pModelInfo@[???]
                       Unresolved local var: int32 nHandlingIndex@[???]
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  pCVar2 = CModelInfo::ms_modelInfoPtrs[nModelIndex];
  (this->RideAnimData).m_animGroup = ANIM_QUAD_PED;
  bVar1 = *(byte *)((long)&pCVar2[1].m_pColModel + 2);
  (this->super_CAutomobile).super_CVehicle.m_vehicleType = 2;
                    /* Begin: inline tBikeHandlingData * GetBikePointer(cHandlingDataMgr * this,
                       uint8 bike) */
  this->pBikeHandling =
       (tBikeHandlingData *)
       ((long)(&mod_HandlingManager.m_aHandlingData[0xa3].Transmission + 1) +
       ((ulong)bVar1 * 0x10 + 3) * 4);
  this->m_fForkZOffset = 0.0;
  this->m_fSteerAngleTan = 0.0;
  this->m_fSwingArmLength = 0.0;
  this->m_fForkYOffset = 0.0;
  (*(this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.
    _vptr_CPlaceable[0x31])(this);
  bVar1 = this->field_0xbfc;
  (this->super_CAutomobile).super_CVehicle.m_fSteerAngle = 0.0;
  this->field_0xbfc = bVar1 & 0xfe;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x79da30` | **CALL** | `` | `(ram, 0x323640, 8), (unique, 0x10000203, 8), (register, 0x4008, 4), (...` | Direct function call |
| 1 | `0x79da30` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x79da3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xbd0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x79da44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001cb, 8), (unique, 0x1000020b, 8)` | Store value to memory address |
| 4 | `0x79da44` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(const, 0x0, 8), (const, 0x93cbb8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x79da44` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x79da44` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(unique, 0x1000004b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x79da44` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(unique, 0x1000016b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x79da44` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(unique, 0x1000019b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x79da44` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(unique, 0x100001ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x79da44` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(unique, 0x100001bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x79da44` | **CAST** | `(unique, 0x1000020b, 8)` | `(unique, 0x10000023, 8)` | Type cast without changing bit representation |
| 12 | `0x79da48` | **CALL** | `` | `(ram, 0x31d090, 8), (unique, 0x23700, 8)` | Direct function call |
| 13 | `0x79da60` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 14 | `0x79da60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 15 | `0x79da60` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x79da60` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000002b, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x79da64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000063, 8), (const, 0xa, 4)` | Store value to memory address |
| 18 | `0x79da64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbd0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x79da64` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x79da6c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 21 | `0x79da6c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 22 | `0x79da6c` | **PTRADD** | `(unique, 0x10000173, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x79da6c` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(unique, 0x10000173, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x79da6c` | **INT_ADD** | `(unique, 0x1000021b, 8)` | `(unique, 0x10000213, 8), (const, 0x2, 8)` | Integer addition |
| 25 | `0x79da6c` | **CAST** | `(unique, 0x10000213, 8)` | `(unique, 0x1000017b, 8)` | Type cast without changing bit representation |
| 26 | `0x79da6c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000021b, 8)` | Type cast without changing bit representation |
| 27 | `0x79da70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4)` | Store value to memory address |
| 28 | `0x79da70` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x79da70` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(unique, 0x1000006b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x79da70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000007b, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x79da84` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(const, 0x0, 8), (const, 0xda6844, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x79da84` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(unique, 0x10000033, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x79da84` | **PTRADD** | `(unique, 0x10000113, 8)` | `(unique, 0x100000fb, 8), (const, 0xa3, 8), (const, 0xe0, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x79da84` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(unique, 0x10000113, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x79da84` | **PTRADD** | `(unique, 0x10000133, 8)` | `(unique, 0x1000011b, 8), (const, 0x1, 8), (const, 0x68, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x79da84` | **INT_MULT** | `(unique, 0x1000014b, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer multiplication |
| 37 | `0x79da84` | **INT_ADD** | `(unique, 0x10000153, 8)` | `(unique, 0x1000014b, 8), (const, 0x3, 8)` | Integer addition |
| 38 | `0x79da84` | **INT_ADD** | `(unique, 0x10000233, 8)` | `(unique, 0x1000022b, 8), (unique, 0x10000223, 8)` | Integer addition |
| 39 | `0x79da84` | **INT_MULT** | `(unique, 0x10000223, 8)` | `(unique, 0x10000153, 8), (const, 0x4, 8)` | Integer multiplication |
| 40 | `0x79da84` | **CAST** | `(unique, 0x1000022b, 8)` | `(unique, 0x10000133, 8)` | Type cast without changing bit representation |
| 41 | `0x79da84` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000233, 8)` | Type cast without changing bit representation |
| 42 | `0x79da8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 43 | `0x79da8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xbc8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x79da90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e3, 8), (const, 0x0, 4)` | Store value to memory address |
| 45 | `0x79da90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f3, 8), (const, 0x0, 4)` | Store value to memory address |
| 46 | `0x79da90` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(register, 0x4000, 8), (const, 0xbf4, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x79da90` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(register, 0x4000, 8), (const, 0xbf8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x79da90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001eb, 8), (const, 0x0, 4)` | Store value to memory address |
| 49 | `0x79da90` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(register, 0x4000, 8), (const, 0xbec, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x79da90` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(register, 0x4000, 8), (const, 0xbf0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x79da90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001fb, 8), (const, 0x0, 4)` | Store value to memory address |
| 52 | `0x79da94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001d3, 8)` | Load value from memory address |
| 53 | `0x79da94` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x79da94` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(unique, 0x100000b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x79da94` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(unique, 0x10000193, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x79da94` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(unique, 0x100001a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x79da94` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(unique, 0x100001b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x79da94` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(unique, 0x100001c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x79da98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x79da98` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x31, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x79da9c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 62 | `0x79daa0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 63 | `0x79daa0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbfc, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x79daa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 65 | `0x79daa4` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x79daa4` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(unique, 0x100000c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x79daa4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d3, 8), (const, 0x600, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x79daa8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xfe, 1)` | Bitwise AND |
| 69 | `0x79daac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 70 | `0x79daac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbfc, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x79dab8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_MULT | Integer multiplication |
| CALLIND | Indirect (virtual/computed) function call |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar2 | (register, 0x4040, 8) | ? | — | 60 | 268 | 208 |
| nModelIndex | (register, 0x4008, 4) | ? | — | 24 | 56 | 32 |
| CreatedBy | (register, 0x4010, 1) | ? | — | 24 | 24 | 0 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 65 | 66 | 1 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 107 | 209 | 102 |
| this | (register, 0x4000, 8) | ? | — | 105 | 288 | 183 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nModelIndex | int | 1 |
| CreatedBy | typedef UInt8 uchar | 1 |
| this | CQuadBike * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 24

## Decompiler AST

Nodes: 146 | Edges: 145

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x79da18 | — |
| stmt_0 | StmtNode | call | 0x79da30 | 0 |
| expr_1 | ExprNode | None (ram, 0x323640, 8), (unique, 0x10000203, 8), (register, 0x4008, 4), (reg... | — | — |
| stmt_2 | StmtNode | assignment | 0x79da30 | 1 |
| expr_3 | ExprNode | (unique, 0x10000203, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x79da3c | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xbd0, 8) | — | — |
| stmt_6 | StmtNode | store | 0x79da44 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001cb, 8), (unique, 0x1000020b, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x79da44 | 4 |
| expr_9 | ExprNode | (unique, 0x10000023, 8) (const, 0x0, 8), (const, 0x93cbb8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x79da44 | 5 |
| expr_11 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x79da44 | 6 |
| expr_13 | ExprNode | (unique, 0x1000016b, 8) (unique, 0x1000004b, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x79da44 | 7 |
| expr_15 | ExprNode | (unique, 0x1000019b, 8) (unique, 0x1000016b, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x79da44 | 8 |
| expr_17 | ExprNode | (unique, 0x100001ab, 8) (unique, 0x1000019b, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x79da44 | 9 |
| expr_19 | ExprNode | (unique, 0x100001bb, 8) (unique, 0x100001ab, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x79da44 | 10 |
| expr_21 | ExprNode | (unique, 0x100001cb, 8) (unique, 0x100001bb, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x79da44 | 11 |
| expr_23 | ExprNode | (unique, 0x1000020b, 8) (unique, 0x10000023, 8) | — | — |
| stmt_24 | StmtNode | call | 0x79da48 | 12 |
| expr_25 | ExprNode | None (ram, 0x31d090, 8), (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x79da60 | 13 |
| expr_27 | ExprNode | (unique, 0xb700, 8) (register, 0x4008, 4) | — | — |
| stmt_28 | StmtNode | load | 0x79da60 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x79da60 | 15 |
| expr_31 | ExprNode | (unique, 0x1000002b, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x79da60 | 16 |
| expr_33 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000002b, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_34 | StmtNode | store | 0x79da64 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000063, 8), (const, 0xa, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x79da64 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xbd0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x79da64 | 19 |
| expr_39 | ExprNode | (unique, 0x10000063, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | load | 0x79da6c | 20 |
| expr_41 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x79da6c | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x79da6c | 22 |
| expr_45 | ExprNode | (unique, 0x10000173, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x79da6c | 23 |
| expr_47 | ExprNode | (unique, 0x1000017b, 8) (unique, 0x10000173, 8), (const, 0x30, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x79da6c | 24 |
| expr_49 | ExprNode | (unique, 0x1000021b, 8) (unique, 0x10000213, 8), (const, 0x2, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x79da6c | 25 |
| expr_51 | ExprNode | (unique, 0x10000213, 8) (unique, 0x1000017b, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x79da6c | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000021b, 8) | — | — |
| stmt_54 | StmtNode | store | 0x79da70 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x79da70 | 28 |
| expr_57 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x79da70 | 29 |
| expr_59 | ExprNode | (unique, 0x1000007b, 8) (unique, 0x1000006b, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x79da70 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000007b, 8), (const, 0x738, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x79da84 | 31 |
| expr_63 | ExprNode | (unique, 0x10000033, 8) (const, 0x0, 8), (const, 0xda6844, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x79da84 | 32 |
| expr_65 | ExprNode | (unique, 0x100000fb, 8) (unique, 0x10000033, 8), (const, 0x14, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x79da84 | 33 |
| expr_67 | ExprNode | (unique, 0x10000113, 8) (unique, 0x100000fb, 8), (const, 0xa3, 8), (const, 0x... | — | — |
| stmt_68 | StmtNode | assignment | 0x79da84 | 34 |
| expr_69 | ExprNode | (unique, 0x1000011b, 8) (unique, 0x10000113, 8), (const, 0x2c, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x79da84 | 35 |
| expr_71 | ExprNode | (unique, 0x10000133, 8) (unique, 0x1000011b, 8), (const, 0x1, 8), (const, 0x6... | — | — |
| stmt_72 | StmtNode | assignment | 0x79da84 | 36 |
| expr_73 | ExprNode | (unique, 0x1000014b, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x79da84 | 37 |
| expr_75 | ExprNode | (unique, 0x10000153, 8) (unique, 0x1000014b, 8), (const, 0x3, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x79da84 | 38 |
| expr_77 | ExprNode | (unique, 0x10000233, 8) (unique, 0x1000022b, 8), (unique, 0x10000223, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x79da84 | 39 |
| expr_79 | ExprNode | (unique, 0x10000223, 8) (unique, 0x10000153, 8), (const, 0x4, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x79da84 | 40 |
| expr_81 | ExprNode | (unique, 0x1000022b, 8) (unique, 0x10000133, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x79da84 | 41 |
| expr_83 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000233, 8) | — | — |
| stmt_84 | StmtNode | store | 0x79da8c | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x79da8c | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xbc8, 8) | — | — |
| stmt_88 | StmtNode | store | 0x79da90 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e3, 8), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | store | 0x79da90 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f3, 8), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x79da90 | 46 |
| expr_93 | ExprNode | (unique, 0x100001e3, 8) (register, 0x4000, 8), (const, 0xbf4, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x79da90 | 47 |
| expr_95 | ExprNode | (unique, 0x100001eb, 8) (register, 0x4000, 8), (const, 0xbf8, 8) | — | — |
| stmt_96 | StmtNode | store | 0x79da90 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001eb, 8), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x79da90 | 49 |
| expr_99 | ExprNode | (unique, 0x100001f3, 8) (register, 0x4000, 8), (const, 0xbec, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x79da90 | 50 |
| expr_101 | ExprNode | (unique, 0x100001fb, 8) (register, 0x4000, 8), (const, 0xbf0, 8) | — | — |
| stmt_102 | StmtNode | store | 0x79da90 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001fb, 8), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | load | 0x79da94 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001d3, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x79da94 | 53 |
| expr_107 | ExprNode | (unique, 0x100000b3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x79da94 | 54 |
| expr_109 | ExprNode | (unique, 0x10000193, 8) (unique, 0x100000b3, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x79da94 | 55 |
| expr_111 | ExprNode | (unique, 0x100001a3, 8) (unique, 0x10000193, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x79da94 | 56 |
| expr_113 | ExprNode | (unique, 0x100001b3, 8) (unique, 0x100001a3, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x79da94 | 57 |
| expr_115 | ExprNode | (unique, 0x100001c3, 8) (unique, 0x100001b3, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x79da94 | 58 |
| expr_117 | ExprNode | (unique, 0x100001d3, 8) (unique, 0x100001c3, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | load | 0x79da98 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x79da98 | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x31, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | call | 0x79da9c | 61 |
| expr_123 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_124 | StmtNode | load | 0x79daa0 | 62 |
| expr_125 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x79daa0 | 63 |
| expr_127 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xbfc, 8) | — | — |
| stmt_128 | StmtNode | store | 0x79daa4 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x79daa4 | 65 |
| expr_131 | ExprNode | (unique, 0x100000c3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x79daa4 | 66 |
| expr_133 | ExprNode | (unique, 0x100000d3, 8) (unique, 0x100000c3, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x79daa4 | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d3, 8), (const, 0x600, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x79daa8 | 68 |
| expr_137 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xfe, 1) | — | — |
| stmt_138 | StmtNode | store | 0x79daac | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x79daac | 70 |
| expr_141 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xbfc, 8) | — | — |
| stmt_142 | StmtNode | return | 0x79dab8 | 71 |
| expr_143 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x79da30 | (ram, 0x323640, 8)((unique, 0x10000203, 8), (register, 0x4008, 4), (register, 0x4010, 1), (const, 0x0, 1)) |  | (ram, 0x323640, 8), (unique, 0x10000203, 8), (register, 0x4008, 4),... | inferred |
| 1 | 0x79da30 | (unique, 0x10000203, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000203, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x79da3c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xbd0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xbd0, 8) | inferred |
| 3 | 0x79da44 | *((unique, 0x100001cb, 8)) = (unique, 0x1000020b, 8) |  | (const, 0x1b1, 4), (unique, 0x100001cb, 8), (unique, 0x1000020b, 8) | exact |
| 4 | 0x79da44 | (unique, 0x10000023, 8) = ptrsub((const, 0x0, 8), (const, 0x93cbb8, 8)) | (unique, 0x10000023, 8) | (const, 0x0, 8), (const, 0x93cbb8, 8) | inferred |
| 5 | 0x79da44 | (unique, 0x1000004b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x79da44 | (unique, 0x1000016b, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x0, 8)) | (unique, 0x1000016b, 8) | (unique, 0x1000004b, 8), (const, 0x0, 8) | inferred |
| 7 | 0x79da44 | (unique, 0x1000019b, 8) = ptrsub((unique, 0x1000016b, 8), (const, 0x0, 8)) | (unique, 0x1000019b, 8) | (unique, 0x1000016b, 8), (const, 0x0, 8) | inferred |
| 8 | 0x79da44 | (unique, 0x100001ab, 8) = ptrsub((unique, 0x1000019b, 8), (const, 0x0, 8)) | (unique, 0x100001ab, 8) | (unique, 0x1000019b, 8), (const, 0x0, 8) | inferred |
| 9 | 0x79da44 | (unique, 0x100001bb, 8) = ptrsub((unique, 0x100001ab, 8), (const, 0x0, 8)) | (unique, 0x100001bb, 8) | (unique, 0x100001ab, 8), (const, 0x0, 8) | inferred |
| 10 | 0x79da44 | (unique, 0x100001cb, 8) = ptrsub((unique, 0x100001bb, 8), (const, 0x0, 8)) | (unique, 0x100001cb, 8) | (unique, 0x100001bb, 8), (const, 0x0, 8) | inferred |
| 11 | 0x79da44 | (unique, 0x1000020b, 8) = cast((unique, 0x10000023, 8)) | (unique, 0x1000020b, 8) | (unique, 0x10000023, 8) | inferred |
| 12 | 0x79da48 | (ram, 0x31d090, 8)((unique, 0x23700, 8)) |  | (ram, 0x31d090, 8), (unique, 0x23700, 8) | inferred |
| 13 | 0x79da60 | (unique, 0xb700, 8) = int_sext((register, 0x4008, 4)) | (unique, 0xb700, 8) | (register, 0x4008, 4) | inferred |
| 14 | 0x79da60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 15 | 0x79da60 | (unique, 0x1000002b, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000002b, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 16 | 0x79da60 | (unique, 0xe300, 8) = ptradd((unique, 0x1000002b, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000002b, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 17 | 0x79da64 | *((unique, 0x10000063, 8)) = (const, 0xa, 4) |  | (const, 0x1b1, 4), (unique, 0x10000063, 8), (const, 0xa, 4) | exact |
| 18 | 0x79da64 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbd0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbd0, 8) | inferred |
| 19 | 0x79da64 | (unique, 0x10000063, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x79da6c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 21 | 0x79da6c | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 22 | 0x79da6c | (unique, 0x10000173, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000173, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 23 | 0x79da6c | (unique, 0x1000017b, 8) = ptrsub((unique, 0x10000173, 8), (const, 0x30, 8)) | (unique, 0x1000017b, 8) | (unique, 0x10000173, 8), (const, 0x30, 8) | inferred |
| 24 | 0x79da6c | (unique, 0x1000021b, 8) = (unique, 0x10000213, 8) + (const, 0x2, 8) | (unique, 0x1000021b, 8) | (unique, 0x10000213, 8), (const, 0x2, 8) | exact |
| 25 | 0x79da6c | (unique, 0x10000213, 8) = cast((unique, 0x1000017b, 8)) | (unique, 0x10000213, 8) | (unique, 0x1000017b, 8) | inferred |
| 26 | 0x79da6c | (unique, 0xbc00, 8) = cast((unique, 0x1000021b, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000021b, 8) | inferred |
| 27 | 0x79da70 | *((unique, 0xc000, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4) | exact |
| 28 | 0x79da70 | (unique, 0x1000006b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x79da70 | (unique, 0x1000007b, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (unique, 0x1000006b, 8), (const, 0x0, 8) | inferred |
| 30 | 0x79da70 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (unique, 0x1000007b, 8), (const, 0x738, 8) | inferred |
| 31 | 0x79da84 | (unique, 0x10000033, 8) = ptrsub((const, 0x0, 8), (const, 0xda6844, 8)) | (unique, 0x10000033, 8) | (const, 0x0, 8), (const, 0xda6844, 8) | inferred |
| 32 | 0x79da84 | (unique, 0x100000fb, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x14, 8)) | (unique, 0x100000fb, 8) | (unique, 0x10000033, 8), (const, 0x14, 8) | inferred |
| 33 | 0x79da84 | (unique, 0x10000113, 8) = ptradd((unique, 0x100000fb, 8), (const, 0xa3, 8), (const, 0xe0, 8)) | (unique, 0x10000113, 8) | (unique, 0x100000fb, 8), (const, 0xa3, 8), (const, 0xe0, 8) | inferred |
| 34 | 0x79da84 | (unique, 0x1000011b, 8) = ptrsub((unique, 0x10000113, 8), (const, 0x2c, 8)) | (unique, 0x1000011b, 8) | (unique, 0x10000113, 8), (const, 0x2c, 8) | inferred |
| 35 | 0x79da84 | (unique, 0x10000133, 8) = ptradd((unique, 0x1000011b, 8), (const, 0x1, 8), (const, 0x68, 8)) | (unique, 0x10000133, 8) | (unique, 0x1000011b, 8), (const, 0x1, 8), (const, 0x68, 8) | inferred |
| 36 | 0x79da84 | (unique, 0x1000014b, 8) = int_mult((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x1000014b, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 37 | 0x79da84 | (unique, 0x10000153, 8) = (unique, 0x1000014b, 8) + (const, 0x3, 8) | (unique, 0x10000153, 8) | (unique, 0x1000014b, 8), (const, 0x3, 8) | exact |
| 38 | 0x79da84 | (unique, 0x10000233, 8) = (unique, 0x1000022b, 8) + (unique, 0x10000223, 8) | (unique, 0x10000233, 8) | (unique, 0x1000022b, 8), (unique, 0x10000223, 8) | exact |
| 39 | 0x79da84 | (unique, 0x10000223, 8) = int_mult((unique, 0x10000153, 8), (const, 0x4, 8)) | (unique, 0x10000223, 8) | (unique, 0x10000153, 8), (const, 0x4, 8) | inferred |
| 40 | 0x79da84 | (unique, 0x1000022b, 8) = cast((unique, 0x10000133, 8)) | (unique, 0x1000022b, 8) | (unique, 0x10000133, 8) | inferred |
| 41 | 0x79da84 | (unique, 0x24100, 8) = cast((unique, 0x10000233, 8)) | (unique, 0x24100, 8) | (unique, 0x10000233, 8) | inferred |
| 42 | 0x79da8c | *((unique, 0xc200, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | exact |
| 43 | 0x79da8c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xbc8, 8) | inferred |
| 44 | 0x79da90 | *((unique, 0x100001e3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001e3, 8), (const, 0x0, 4) | exact |
| 45 | 0x79da90 | *((unique, 0x100001f3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001f3, 8), (const, 0x0, 4) | exact |
| 46 | 0x79da90 | (unique, 0x100001e3, 8) = ptrsub((register, 0x4000, 8), (const, 0xbf4, 8)) | (unique, 0x100001e3, 8) | (register, 0x4000, 8), (const, 0xbf4, 8) | inferred |
| 47 | 0x79da90 | (unique, 0x100001eb, 8) = ptrsub((register, 0x4000, 8), (const, 0xbf8, 8)) | (unique, 0x100001eb, 8) | (register, 0x4000, 8), (const, 0xbf8, 8) | inferred |
| 48 | 0x79da90 | *((unique, 0x100001eb, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001eb, 8), (const, 0x0, 4) | exact |
| 49 | 0x79da90 | (unique, 0x100001f3, 8) = ptrsub((register, 0x4000, 8), (const, 0xbec, 8)) | (unique, 0x100001f3, 8) | (register, 0x4000, 8), (const, 0xbec, 8) | inferred |
| 50 | 0x79da90 | (unique, 0x100001fb, 8) = ptrsub((register, 0x4000, 8), (const, 0xbf0, 8)) | (unique, 0x100001fb, 8) | (register, 0x4000, 8), (const, 0xbf0, 8) | inferred |
| 51 | 0x79da90 | *((unique, 0x100001fb, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001fb, 8), (const, 0x0, 4) | exact |
| 52 | 0x79da94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001d3, 8) | exact |
| 53 | 0x79da94 | (unique, 0x100000b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x79da94 | (unique, 0x10000193, 8) = ptrsub((unique, 0x100000b3, 8), (const, 0x0, 8)) | (unique, 0x10000193, 8) | (unique, 0x100000b3, 8), (const, 0x0, 8) | inferred |
| 55 | 0x79da94 | (unique, 0x100001a3, 8) = ptrsub((unique, 0x10000193, 8), (const, 0x0, 8)) | (unique, 0x100001a3, 8) | (unique, 0x10000193, 8), (const, 0x0, 8) | inferred |
| 56 | 0x79da94 | (unique, 0x100001b3, 8) = ptrsub((unique, 0x100001a3, 8), (const, 0x0, 8)) | (unique, 0x100001b3, 8) | (unique, 0x100001a3, 8), (const, 0x0, 8) | inferred |
| 57 | 0x79da94 | (unique, 0x100001c3, 8) = ptrsub((unique, 0x100001b3, 8), (const, 0x0, 8)) | (unique, 0x100001c3, 8) | (unique, 0x100001b3, 8), (const, 0x0, 8) | inferred |
| 58 | 0x79da94 | (unique, 0x100001d3, 8) = ptrsub((unique, 0x100001c3, 8), (const, 0x0, 8)) | (unique, 0x100001d3, 8) | (unique, 0x100001c3, 8), (const, 0x0, 8) | inferred |
| 59 | 0x79da98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x79da98 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x31, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x31, 8), (const, 0x8, 8) | inferred |
| 61 | 0x79da9c | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 62 | 0x79daa0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 63 | 0x79daa0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbfc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xbfc, 8) | inferred |
| 64 | 0x79daa4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 65 | 0x79daa4 | (unique, 0x100000c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 66 | 0x79daa4 | (unique, 0x100000d3, 8) = ptrsub((unique, 0x100000c3, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (unique, 0x100000c3, 8), (const, 0x0, 8) | inferred |
| 67 | 0x79daa4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d3, 8), (const, 0x600, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d3, 8), (const, 0x600, 8) | inferred |
| 68 | 0x79daa8 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xfe, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xfe, 1) | inferred |
| 69 | 0x79daac | *((unique, 0xbc00, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | exact |
| 70 | 0x79daac | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbfc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xbfc, 8) | inferred |
| 71 | 0x79dab8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x79da18\n0x79dab8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x79da18 | 0x79dab8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x79da18\n0x79dabb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x79da18 | 0x79dabb | 41 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nModelIndex | int |
| parameter | CreatedBy | typedef UInt8 uchar |
| parameter | this | CQuadBike * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323640, 8) |
| global_write | addr: (unique, 0x100001cb, 8) |
| call_arg | callee: (ram, 0x31d090, 8) |
| global_write | addr: (unique, 0x10000063, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100001e3, 8) |
| global_write | addr: (unique, 0x100001f3, 8) |
| global_write | addr: (unique, 0x100001eb, 8) |
| global_write | addr: (unique, 0x100001fb, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CQuadBike["CQuadBike"]
    CQuadBike_caller["CQuadBike"]
    CQuadBike_caller --> CQuadBike
    CAutomobile_callee["CAutomobile"]
    CQuadBike -->|"call"| CAutomobile_callee
    CRideAnimData_callee["CRideAnimData"]
    CQuadBike -->|"call"| CRideAnimData_callee
    None_callee[""]
    CQuadBike --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CQuadBike` | `CQuadBike` | `0x329100` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CAutomobile` | `CAutomobile` | `0x323640` | `0x79da30` | No | Yes | CAutomobile |
| `CRideAnimData` | `CRideAnimData` | `0x31d090` | `0x79da48` | No | Yes | CRideAnimData |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x79da9c` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945930` | — | — | DATA | No | Yes |
| `0x32910c` | CQuadBike::CQuadBike | CQuadBike | COMPUTED_CALL | Yes | Yes |
| `0x885480` | — | — | INDIRECTION | No | Yes |
| `0x905a40` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CQuadBike::CQuadBike | CQuadBike | WRITE | Yes | Yes |

## Class Context: `CQuadBike`

```mermaid
classDiagram
    class CQuadBike {
        CAutomobile super_CAutomobile
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CQuadBike()
        CQuadBike()
        virtual ~CQuadBike()
        virtual ~CQuadBike()
        virtual SetupSuspensionLines()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93cba8`
