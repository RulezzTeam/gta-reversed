# Function: `ClumpCollisionStreamRead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a3c98` |
| **Signature** | `RwStream * ClumpCollisionStreamRead(RwStream * pStream, RwInt32 len, void * pData, RwInt32 offset, RwInt32 size)` |
| **Return Type** | `RwStream *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 68 |
| **Body Range** | `0x4a3c98` .. `0x4a3da7` |

## Function Metadata

**Comment:**

CollisionPlugin.cpp:93
DWARF DIE: 4a9f07
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4a3c98
 * Signature: RwStream * ClumpCollisionStreamRead(RwStream * pStream, RwInt32 len, void * pData, RwInt32 offset, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LockScratchPad @ 0x319070 | CMemoryMgr
 * CALLEE: RwStreamRead @ 0x3291a0 | (global)
 * CALLEE: operator_new @ 0x320aa0 | CColModel
 * CALLEE: CColModel @ 0x32ac70 | CColModel
 * CALLEE: LoadCollisionModelVer2 @ 0x325ce0 | CFileLoader
 * CALLEE: LoadCollisionModelVer3 @ 0x331320 | CFileLoader
 * CALLEE: LoadCollisionModel @ 0x320fe0 | CFileLoader
 * CALLEE: MakeMultipleAlloc @ 0x327810 | CColModel
 * CALLEE: SetColModel @ 0x319370 | CBaseModelInfo
 * CALLEE: ReleaseScratchPad @ 0x31e5b0 | CMemoryMgr
 * TYPE: int * | int
 * TYPE: CColModel * | CColModel
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RwStream * | RwStream
 * TYPE: void * | void
 */

/* CollisionPlugin.cpp:93
   DWARF DIE: 4a9f07
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwStream *
ClumpCollisionStreamRead(RwStream *pStream,RwInt32 len,void *pData,RwInt32 offset,RwInt32 size)

{
  CColModel *this;
  int *p;
  
                    /* Unresolved local var: uint8 * pBuffer@[???]
                       Unresolved local var: CColModel * pColModel@[???]
                       Unresolved local var: int32 iCollType@[???]
                       Unresolved local var: ColTag * pColTag@[???] */
  CMemoryMgr::LockScratchPad();
  RwStreamRead(pStream,PC_Scratch,len);
  this = CColModel::operator_new(0x38);
  CColModel::CColModel(this);
  if (PC_Scratch[0] == 0x324c4f43) {
    CFileLoader::LoadCollisionModelVer2
              ((uint8 *)(PC_Scratch + 8),PC_Scratch[1] - 0x18,this,(char *)0x0);
  }
  else if (PC_Scratch[0] == 0x334c4f43) {
    CFileLoader::LoadCollisionModelVer3
              ((uint8 *)(PC_Scratch + 8),PC_Scratch[1] - 0x18,this,(char *)0x0);
  }
  else {
    if (PC_Scratch[0] == 0x4c4c4f43) {
      p = PC_Scratch + 8;
    }
    else {
      p = PC_Scratch;
    }
    CFileLoader::LoadCollisionModel((uint8 *)p,this,(char *)0x0);
  }
  CColModel::MakeMultipleAlloc(this);
  CBaseModelInfo::SetColModel(&gpCollisionModelInfo->super_CBaseModelInfo,this,true);
                    /* Begin: inline void SetCollisionWasStreamedWithModel(CClumpModelInfo * this,
                       uint32 coll) */
  (gpCollisionModelInfo->super_CBaseModelInfo).m_flags =
       (gpCollisionModelInfo->super_CBaseModelInfo).m_flags | 0x800;
  CMemoryMgr::ReleaseScratchPad();
  return pStream;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a3cb0` | **CALL** | `` | `(ram, 0x319070, 8)` | Direct function call |
| 1 | `0x4a3cb0` | **INDIRECT** | `(ram, 0xa76088, 8)` | `(ram, 0xa76088, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x4a3cb0` | **INDIRECT** | `(ram, 0xe2d638, 4)` | `(ram, 0xe2d638, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x4a3cb0` | **INDIRECT** | `(ram, 0xe2d63c, 4)` | `(ram, 0xe2d63c, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x4a3cc8` | **CALL** | `` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x1000006e, 8), (...` | Direct function call |
| 5 | `0x4a3cc8` | **INDIRECT** | `(ram, 0xa76088, 8)` | `(ram, 0xa76088, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x4a3cc8` | **INDIRECT** | `(ram, 0xe2d638, 4)` | `(ram, 0xe2d638, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4a3cc8` | **INDIRECT** | `(ram, 0xe2d63c, 4)` | `(ram, 0xe2d63c, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4a3cc8` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(const, 0x0, 8), (const, 0xe2d638, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4a3cd0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320aa0, 8), (const, 0x38, 8)` | Direct function call |
| 10 | `0x4a3cd0` | **INDIRECT** | `(ram, 0xa76088, 8)` | `(ram, 0xa76088, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4a3cd0` | **INDIRECT** | `(ram, 0xe2d638, 4)` | `(ram, 0xe2d638, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4a3cd0` | **INDIRECT** | `(ram, 0xe2d63c, 4)` | `(ram, 0xe2d63c, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4a3cd8` | **CALL** | `` | `(ram, 0x32ac70, 8), (register, 0x4000, 8)` | Direct function call |
| 14 | `0x4a3cd8` | **INDIRECT** | `(ram, 0xa76088, 8)` | `(ram, 0xa76088, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4a3cd8` | **INDIRECT** | `(ram, 0xe2d638, 4)` | `(ram, 0xe2d638, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4a3cd8` | **INDIRECT** | `(ram, 0xe2d63c, 4)` | `(ram, 0xe2d63c, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x4a3ce8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xe2d638, 4), (const, 0x324c4f43, 4)` | Integer equality comparison (==) |
| 18 | `0x4a3cec` | **CBRANCH** | `` | `(ram, 0x4a3d18, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x4a3cf8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xe2d638, 4), (const, 0x334c4f43, 4)` | Integer equality comparison (==) |
| 20 | `0x4a3cfc` | **CBRANCH** | `` | `(ram, 0x4a3d34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x4a3d08` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xe2d638, 4), (const, 0x4c4c4f43, 4)` | Integer equality comparison (==) |
| 22 | `0x4a3d0c` | **CBRANCH** | `` | `(ram, 0x4a3d50, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x4a3d10` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(const, 0x0, 8), (const, 0xe2d638, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4a3d10` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000076, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x4a3d14` | **BRANCH** | `` | `(ram, 0x4a3d58, 1)` | Unconditional jump to target address |
| 26 | `0x4a3d28` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0xe2d63c, 4), (const, 0x18, 4)` | Integer subtraction |
| 27 | `0x4a3d2c` | **CALL** | `` | `(ram, 0x325ce0, 8), (unique, 0x100000e6, 8), (unique, 0x78c00, 4), (r...` | Direct function call |
| 28 | `0x4a3d2c` | **INDIRECT** | `(ram, 0xa76088, 8)` | `(ram, 0xa76088, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4a3d2c` | **INDIRECT** | `(ram, 0xe2d638, 4)` | `(ram, 0xe2d638, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x4a3d2c` | **INDIRECT** | `(ram, 0xe2d63c, 4)` | `(ram, 0xe2d63c, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4a3d2c` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(const, 0x0, 8), (const, 0xe2d638, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4a3d2c` | **PTRADD** | `(unique, 0x10000086, 8)` | `(unique, 0x1000007e, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x4a3d2c` | **CAST** | `(unique, 0x100000e6, 8)` | `(unique, 0x10000086, 8)` | Type cast without changing bit representation |
| 34 | `0x4a3d30` | **BRANCH** | `` | `(ram, 0x4a3d64, 1)` | Unconditional jump to target address |
| 35 | `0x4a3d44` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0xe2d63c, 4), (const, 0x18, 4)` | Integer subtraction |
| 36 | `0x4a3d48` | **CALL** | `` | `(ram, 0x331320, 8), (unique, 0x100000ee, 8), (unique, 0x78c00, 4), (r...` | Direct function call |
| 37 | `0x4a3d48` | **INDIRECT** | `(ram, 0xa76088, 8)` | `(ram, 0xa76088, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4a3d48` | **INDIRECT** | `(ram, 0xe2d638, 4)` | `(ram, 0xe2d638, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x4a3d48` | **INDIRECT** | `(ram, 0xe2d63c, 4)` | `(ram, 0xe2d63c, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4a3d48` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(const, 0x0, 8), (const, 0xe2d638, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4a3d48` | **PTRADD** | `(unique, 0x10000096, 8)` | `(unique, 0x1000008e, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x4a3d48` | **CAST** | `(unique, 0x100000ee, 8)` | `(unique, 0x10000096, 8)` | Type cast without changing bit representation |
| 43 | `0x4a3d4c` | **BRANCH** | `` | `(ram, 0x4a3d64, 1)` | Unconditional jump to target address |
| 44 | `0x4a3d54` | **PTRSUB** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0xe2d638, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4a3d58` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x23700, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x4a3d60` | **CALL** | `` | `(ram, 0x320fe0, 8), (unique, 0x100000f6, 8), (register, 0x4000, 8), (...` | Direct function call |
| 47 | `0x4a3d60` | **INDIRECT** | `(ram, 0xa76088, 8)` | `(ram, 0xa76088, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x4a3d60` | **INDIRECT** | `(ram, 0xe2d638, 4)` | `(ram, 0xe2d638, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4a3d60` | **INDIRECT** | `(ram, 0xe2d63c, 4)` | `(ram, 0xe2d63c, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4a3d60` | **CAST** | `(unique, 0x100000f6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 51 | `0x4a3d64` | **MULTIEQUAL** | `(ram, 0xa76088, 8)` | `(ram, 0xa76088, 8), (ram, 0xa76088, 8), (ram, 0xa76088, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x4a3d64` | **MULTIEQUAL** | `(ram, 0xe2d638, 4)` | `(ram, 0xe2d638, 4), (ram, 0xe2d638, 4), (ram, 0xe2d638, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x4a3d64` | **MULTIEQUAL** | `(ram, 0xe2d63c, 4)` | `(ram, 0xe2d63c, 4), (ram, 0xe2d63c, 4), (ram, 0xe2d63c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x4a3d68` | **CALL** | `` | `(ram, 0x327810, 8), (register, 0x4000, 8)` | Direct function call |
| 55 | `0x4a3d68` | **INDIRECT** | `(ram, 0xa76088, 8)` | `(ram, 0xa76088, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x4a3d68` | **INDIRECT** | `(ram, 0xe2d638, 4)` | `(ram, 0xe2d638, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x4a3d68` | **INDIRECT** | `(ram, 0xe2d63c, 4)` | `(ram, 0xe2d63c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x4a3d7c` | **CALL** | `` | `(ram, 0x319370, 8), (unique, 0x100000fe, 8), (register, 0x4000, 8), (...` | Direct function call |
| 59 | `0x4a3d7c` | **INDIRECT** | `(ram, 0xa76088, 8)` | `(ram, 0xa76088, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x4a3d7c` | **INDIRECT** | `(ram, 0xe2d638, 4)` | `(ram, 0xe2d638, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x4a3d7c` | **INDIRECT** | `(ram, 0xe2d63c, 4)` | `(ram, 0xe2d63c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x4a3d7c` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(ram, 0xa76088, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 63 | `0x4a3d84` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 64 | `0x4a3d84` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(ram, 0xa76088, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4a3d84` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000b6, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x4a3d88` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x800, 2)` | Bitwise OR |
| 67 | `0x4a3d8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 68 | `0x4a3d8c` | **INDIRECT** | `(ram, 0xa76088, 8)` | `(ram, 0xa76088, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x4a3d8c` | **INDIRECT** | `(ram, 0xe2d638, 4)` | `(ram, 0xe2d638, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x4a3d8c` | **INDIRECT** | `(ram, 0xe2d63c, 4)` | `(ram, 0xe2d63c, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x4a3d8c` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(ram, 0xa76088, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x4a3d8c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000c6, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x4a3d90` | **CALL** | `` | `(ram, 0x31e5b0, 8)` | Direct function call |
| 74 | `0x4a3d90` | **INDIRECT** | `(ram, 0xa76088, 8)` | `(ram, 0xa76088, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x4a3d90` | **INDIRECT** | `(ram, 0xe2d638, 4)` | `(ram, 0xe2d638, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x4a3d90` | **INDIRECT** | `(ram, 0xe2d63c, 4)` | `(ram, 0xe2d63c, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4a3d94` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 78 | `0x4a3da4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 79 | `0x4a3da4` | **COPY** | `(ram, 0xa76088, 8)` | `(ram, 0xa76088, 8)` | Direct copy/assignment of a value |
| 80 | `0x4a3da4` | **COPY** | `(ram, 0xe2d638, 4)` | `(ram, 0xe2d638, 4)` | Direct copy/assignment of a value |
| 81 | `0x4a3da4` | **COPY** | `(ram, 0xe2d63c, 4)` | `(ram, 0xe2d63c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| INT_SUB | Integer subtraction |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| p | (unique, 0x23700, 8) | ? | — | 330 | 553 | 223 |
| p | (register, 0x4000, 8) | ? | — | 330 | 564 | 234 |
| p | (register, 0x4000, 8) | ? | — | 142 | 330 | 188 |
| this | (register, 0x4000, 8) | ? | — | 38 | 175 | 137 |
| len | (register, 0x4008, 4) | ? | — | 33 | 33 | 0 |
| pStream | (register, 0x4000, 8) | ? | — | 33 | 122 | 89 |
| offset | (register, 0x4018, 4) | ? | — | — | — | — |
| pData | (register, 0x4010, 8) | ? | — | — | — | — |
| size | (register, 0x4020, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| len | typedef RwInt32 sdword | 1 |
| pStream | RwStream * | 1 |
| offset | typedef RwInt32 sdword | 1 |
| pData | void * | 1 |
| size | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| p | int * | (register, 0x4000, 8) |
| p | int * | (register, 0x4000, 8) |
| this | CColModel * | (register, 0x4000, 8) |
| pStream | RwStream * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| p | (register, 0x4000, 8) | 0x4a3d58 | CAST@0x4a3d60 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 16

## Decompiler AST

Nodes: 174 | Edges: 173

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4a3c98 | — |
| block_1 | BlockNode | B1 | 0x4a3d18 | — |
| block_2 | BlockNode | B2 | 0x4a3cf0 | — |
| block_3 | BlockNode | B3 | 0x4a3d34 | — |
| block_4 | BlockNode | B4 | 0x4a3d00 | — |
| block_5 | BlockNode | B5 | 0x4a3d50 | — |
| block_6 | BlockNode | B6 | 0x4a3d10 | — |
| block_7 | BlockNode | B7 | 0x4a3d58 | — |
| block_8 | BlockNode | B8 | 0x4a3d64 | — |
| stmt_0 | StmtNode | call | 0x4a3cb0 | 0 |
| expr_1 | ExprNode | None (ram, 0x319070, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4a3cb0 | 1 |
| expr_3 | ExprNode | (ram, 0xa76088, 8) (ram, 0xa76088, 8), (const, 0x19, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4a3cb0 | 2 |
| expr_5 | ExprNode | (ram, 0xe2d638, 4) (ram, 0xe2d638, 4), (const, 0x19, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4a3cb0 | 3 |
| expr_7 | ExprNode | (ram, 0xe2d63c, 4) (ram, 0xe2d63c, 4), (const, 0x19, 4) | — | — |
| stmt_8 | StmtNode | call | 0x4a3cc8 | 4 |
| expr_9 | ExprNode | None (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x1000006e, 8), (reg... | — | — |
| stmt_10 | StmtNode | assignment | 0x4a3cc8 | 5 |
| expr_11 | ExprNode | (ram, 0xa76088, 8) (ram, 0xa76088, 8), (const, 0x21, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4a3cc8 | 6 |
| expr_13 | ExprNode | (ram, 0xe2d638, 4) (ram, 0xe2d638, 4), (const, 0x21, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4a3cc8 | 7 |
| expr_15 | ExprNode | (ram, 0xe2d63c, 4) (ram, 0xe2d63c, 4), (const, 0x21, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4a3cc8 | 8 |
| expr_17 | ExprNode | (unique, 0x1000006e, 8) (const, 0x0, 8), (const, 0xe2d638, 8) | — | — |
| stmt_18 | StmtNode | call | 0x4a3cd0 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x320aa0, 8), (const, 0x38, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4a3cd0 | 10 |
| expr_21 | ExprNode | (ram, 0xa76088, 8) (ram, 0xa76088, 8), (const, 0x26, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4a3cd0 | 11 |
| expr_23 | ExprNode | (ram, 0xe2d638, 4) (ram, 0xe2d638, 4), (const, 0x26, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4a3cd0 | 12 |
| expr_25 | ExprNode | (ram, 0xe2d63c, 4) (ram, 0xe2d63c, 4), (const, 0x26, 4) | — | — |
| stmt_26 | StmtNode | call | 0x4a3cd8 | 13 |
| expr_27 | ExprNode | None (ram, 0x32ac70, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4a3cd8 | 14 |
| expr_29 | ExprNode | (ram, 0xa76088, 8) (ram, 0xa76088, 8), (const, 0x29, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4a3cd8 | 15 |
| expr_31 | ExprNode | (ram, 0xe2d638, 4) (ram, 0xe2d638, 4), (const, 0x29, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4a3cd8 | 16 |
| expr_33 | ExprNode | (ram, 0xe2d63c, 4) (ram, 0xe2d63c, 4), (const, 0x29, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4a3ce8 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (ram, 0xe2d638, 4), (const, 0x324c4f43, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x4a3cec | 18 |
| expr_37 | ExprNode | None (ram, 0x4a3d18, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x4a3cf8 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (ram, 0xe2d638, 4), (const, 0x334c4f43, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x4a3cfc | 20 |
| expr_41 | ExprNode | None (ram, 0x4a3d34, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x4a3d08 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (ram, 0xe2d638, 4), (const, 0x4c4c4f43, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x4a3d0c | 22 |
| expr_45 | ExprNode | None (ram, 0x4a3d50, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x4a3d10 | 23 |
| expr_47 | ExprNode | (unique, 0x10000076, 8) (const, 0x0, 8), (const, 0xe2d638, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4a3d10 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000076, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x4a3d14 | 25 |
| expr_51 | ExprNode | None (ram, 0x4a3d58, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x4a3d28 | 26 |
| expr_53 | ExprNode | (unique, 0x78c00, 4) (ram, 0xe2d63c, 4), (const, 0x18, 4) | — | — |
| stmt_54 | StmtNode | call | 0x4a3d2c | 27 |
| expr_55 | ExprNode | None (ram, 0x325ce0, 8), (unique, 0x100000e6, 8), (unique, 0x78c00, 4), (regi... | — | — |
| stmt_56 | StmtNode | assignment | 0x4a3d2c | 28 |
| expr_57 | ExprNode | (ram, 0xa76088, 8) (ram, 0xa76088, 8), (const, 0xaf, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4a3d2c | 29 |
| expr_59 | ExprNode | (ram, 0xe2d638, 4) (ram, 0xe2d638, 4), (const, 0xaf, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4a3d2c | 30 |
| expr_61 | ExprNode | (ram, 0xe2d63c, 4) (ram, 0xe2d63c, 4), (const, 0xaf, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4a3d2c | 31 |
| expr_63 | ExprNode | (unique, 0x1000007e, 8) (const, 0x0, 8), (const, 0xe2d638, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4a3d2c | 32 |
| expr_65 | ExprNode | (unique, 0x10000086, 8) (unique, 0x1000007e, 8), (const, 0x8, 8), (const, 0x4... | — | — |
| stmt_66 | StmtNode | assignment | 0x4a3d2c | 33 |
| expr_67 | ExprNode | (unique, 0x100000e6, 8) (unique, 0x10000086, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x4a3d30 | 34 |
| expr_69 | ExprNode | None (ram, 0x4a3d64, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x4a3d44 | 35 |
| expr_71 | ExprNode | (unique, 0x78c00, 4) (ram, 0xe2d63c, 4), (const, 0x18, 4) | — | — |
| stmt_72 | StmtNode | call | 0x4a3d48 | 36 |
| expr_73 | ExprNode | None (ram, 0x331320, 8), (unique, 0x100000ee, 8), (unique, 0x78c00, 4), (regi... | — | — |
| stmt_74 | StmtNode | assignment | 0x4a3d48 | 37 |
| expr_75 | ExprNode | (ram, 0xa76088, 8) (ram, 0xa76088, 8), (const, 0x9e, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4a3d48 | 38 |
| expr_77 | ExprNode | (ram, 0xe2d638, 4) (ram, 0xe2d638, 4), (const, 0x9e, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4a3d48 | 39 |
| expr_79 | ExprNode | (ram, 0xe2d63c, 4) (ram, 0xe2d63c, 4), (const, 0x9e, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4a3d48 | 40 |
| expr_81 | ExprNode | (unique, 0x1000008e, 8) (const, 0x0, 8), (const, 0xe2d638, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4a3d48 | 41 |
| expr_83 | ExprNode | (unique, 0x10000096, 8) (unique, 0x1000008e, 8), (const, 0x8, 8), (const, 0x4... | — | — |
| stmt_84 | StmtNode | assignment | 0x4a3d48 | 42 |
| expr_85 | ExprNode | (unique, 0x100000ee, 8) (unique, 0x10000096, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x4a3d4c | 43 |
| expr_87 | ExprNode | None (ram, 0x4a3d64, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x4a3d54 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0xe2d638, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4a3d58 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (unique, 0x23700, 8), (register, 0x4000, 8) | — | — |
| stmt_92 | StmtNode | call | 0x4a3d60 | 46 |
| expr_93 | ExprNode | None (ram, 0x320fe0, 8), (unique, 0x100000f6, 8), (register, 0x4000, 8), (con... | — | — |
| stmt_94 | StmtNode | assignment | 0x4a3d60 | 47 |
| expr_95 | ExprNode | (ram, 0xa76088, 8) (ram, 0xa76088, 8), (const, 0x63, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4a3d60 | 48 |
| expr_97 | ExprNode | (ram, 0xe2d638, 4) (ram, 0xe2d638, 4), (const, 0x63, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4a3d60 | 49 |
| expr_99 | ExprNode | (ram, 0xe2d63c, 4) (ram, 0xe2d63c, 4), (const, 0x63, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4a3d60 | 50 |
| expr_101 | ExprNode | (unique, 0x100000f6, 8) (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4a3d64 | 51 |
| expr_103 | ExprNode | (ram, 0xa76088, 8) (ram, 0xa76088, 8), (ram, 0xa76088, 8), (ram, 0xa76088, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4a3d64 | 52 |
| expr_105 | ExprNode | (ram, 0xe2d638, 4) (ram, 0xe2d638, 4), (ram, 0xe2d638, 4), (ram, 0xe2d638, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4a3d64 | 53 |
| expr_107 | ExprNode | (ram, 0xe2d63c, 4) (ram, 0xe2d63c, 4), (ram, 0xe2d63c, 4), (ram, 0xe2d63c, 4) | — | — |
| stmt_108 | StmtNode | call | 0x4a3d68 | 54 |
| expr_109 | ExprNode | None (ram, 0x327810, 8), (register, 0x4000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4a3d68 | 55 |
| expr_111 | ExprNode | (ram, 0xa76088, 8) (ram, 0xa76088, 8), (const, 0x66, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4a3d68 | 56 |
| expr_113 | ExprNode | (ram, 0xe2d638, 4) (ram, 0xe2d638, 4), (const, 0x66, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4a3d68 | 57 |
| expr_115 | ExprNode | (ram, 0xe2d63c, 4) (ram, 0xe2d63c, 4), (const, 0x66, 4) | — | — |
| stmt_116 | StmtNode | call | 0x4a3d7c | 58 |
| expr_117 | ExprNode | None (ram, 0x319370, 8), (unique, 0x100000fe, 8), (register, 0x4000, 8), (con... | — | — |
| stmt_118 | StmtNode | assignment | 0x4a3d7c | 59 |
| expr_119 | ExprNode | (ram, 0xa76088, 8) (ram, 0xa76088, 8), (const, 0x6d, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4a3d7c | 60 |
| expr_121 | ExprNode | (ram, 0xe2d638, 4) (ram, 0xe2d638, 4), (const, 0x6d, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4a3d7c | 61 |
| expr_123 | ExprNode | (ram, 0xe2d63c, 4) (ram, 0xe2d63c, 4), (const, 0x6d, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4a3d7c | 62 |
| expr_125 | ExprNode | (unique, 0x100000fe, 8) (ram, 0xa76088, 8), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | load | 0x4a3d84 | 63 |
| expr_127 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4a3d84 | 64 |
| expr_129 | ExprNode | (unique, 0x100000b6, 8) (ram, 0xa76088, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4a3d84 | 65 |
| expr_131 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000b6, 8), (const, 0x2c, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4a3d88 | 66 |
| expr_133 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x800, 2) | — | — |
| stmt_134 | StmtNode | store | 0x4a3d8c | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_136 | StmtNode | assignment | 0x4a3d8c | 68 |
| expr_137 | ExprNode | (ram, 0xa76088, 8) (ram, 0xa76088, 8), (const, 0x77, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4a3d8c | 69 |
| expr_139 | ExprNode | (ram, 0xe2d638, 4) (ram, 0xe2d638, 4), (const, 0x77, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4a3d8c | 70 |
| expr_141 | ExprNode | (ram, 0xe2d63c, 4) (ram, 0xe2d63c, 4), (const, 0x77, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4a3d8c | 71 |
| expr_143 | ExprNode | (unique, 0x100000c6, 8) (ram, 0xa76088, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4a3d8c | 72 |
| expr_145 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000c6, 8), (const, 0x2c, 8) | — | — |
| stmt_146 | StmtNode | call | 0x4a3d90 | 73 |
| expr_147 | ExprNode | None (ram, 0x31e5b0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4a3d90 | 74 |
| expr_149 | ExprNode | (ram, 0xa76088, 8) (ram, 0xa76088, 8), (const, 0x79, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4a3d90 | 75 |
| expr_151 | ExprNode | (ram, 0xe2d638, 4) (ram, 0xe2d638, 4), (const, 0x79, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4a3d90 | 76 |
| expr_153 | ExprNode | (ram, 0xe2d63c, 4) (ram, 0xe2d63c, 4), (const, 0x79, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4a3d94 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_156 | StmtNode | return | 0x4a3da4 | 78 |
| expr_157 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4a3da4 | 79 |
| expr_159 | ExprNode | (ram, 0xa76088, 8) (ram, 0xa76088, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4a3da4 | 80 |
| expr_161 | ExprNode | (ram, 0xe2d638, 4) (ram, 0xe2d638, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4a3da4 | 81 |
| expr_163 | ExprNode | (ram, 0xe2d63c, 4) (ram, 0xe2d63c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4a3cb0 | (ram, 0x319070, 8)() |  | (ram, 0x319070, 8) | inferred |
| 1 | 0x4a3cb0 | (ram, 0xa76088, 8) = indirect((ram, 0xa76088, 8), (const, 0x19, 4)) | (ram, 0xa76088, 8) | (ram, 0xa76088, 8), (const, 0x19, 4) | inferred |
| 2 | 0x4a3cb0 | (ram, 0xe2d638, 4) = indirect((ram, 0xe2d638, 4), (const, 0x19, 4)) | (ram, 0xe2d638, 4) | (ram, 0xe2d638, 4), (const, 0x19, 4) | inferred |
| 3 | 0x4a3cb0 | (ram, 0xe2d63c, 4) = indirect((ram, 0xe2d63c, 4), (const, 0x19, 4)) | (ram, 0xe2d63c, 4) | (ram, 0xe2d63c, 4), (const, 0x19, 4) | inferred |
| 4 | 0x4a3cc8 | (ram, 0x3291a0, 8)((register, 0x4000, 8), (unique, 0x1000006e, 8), (register, 0x4008, 4)) |  | (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x1000006e, 8),... | inferred |
| 5 | 0x4a3cc8 | (ram, 0xa76088, 8) = indirect((ram, 0xa76088, 8), (const, 0x21, 4)) | (ram, 0xa76088, 8) | (ram, 0xa76088, 8), (const, 0x21, 4) | inferred |
| 6 | 0x4a3cc8 | (ram, 0xe2d638, 4) = indirect((ram, 0xe2d638, 4), (const, 0x21, 4)) | (ram, 0xe2d638, 4) | (ram, 0xe2d638, 4), (const, 0x21, 4) | inferred |
| 7 | 0x4a3cc8 | (ram, 0xe2d63c, 4) = indirect((ram, 0xe2d63c, 4), (const, 0x21, 4)) | (ram, 0xe2d63c, 4) | (ram, 0xe2d63c, 4), (const, 0x21, 4) | inferred |
| 8 | 0x4a3cc8 | (unique, 0x1000006e, 8) = ptrsub((const, 0x0, 8), (const, 0xe2d638, 8)) | (unique, 0x1000006e, 8) | (const, 0x0, 8), (const, 0xe2d638, 8) | inferred |
| 9 | 0x4a3cd0 | (register, 0x4000, 8) = (ram, 0x320aa0, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x320aa0, 8), (const, 0x38, 8) | inferred |
| 10 | 0x4a3cd0 | (ram, 0xa76088, 8) = indirect((ram, 0xa76088, 8), (const, 0x26, 4)) | (ram, 0xa76088, 8) | (ram, 0xa76088, 8), (const, 0x26, 4) | inferred |
| 11 | 0x4a3cd0 | (ram, 0xe2d638, 4) = indirect((ram, 0xe2d638, 4), (const, 0x26, 4)) | (ram, 0xe2d638, 4) | (ram, 0xe2d638, 4), (const, 0x26, 4) | inferred |
| 12 | 0x4a3cd0 | (ram, 0xe2d63c, 4) = indirect((ram, 0xe2d63c, 4), (const, 0x26, 4)) | (ram, 0xe2d63c, 4) | (ram, 0xe2d63c, 4), (const, 0x26, 4) | inferred |
| 13 | 0x4a3cd8 | (ram, 0x32ac70, 8)((register, 0x4000, 8)) |  | (ram, 0x32ac70, 8), (register, 0x4000, 8) | inferred |
| 14 | 0x4a3cd8 | (ram, 0xa76088, 8) = indirect((ram, 0xa76088, 8), (const, 0x29, 4)) | (ram, 0xa76088, 8) | (ram, 0xa76088, 8), (const, 0x29, 4) | inferred |
| 15 | 0x4a3cd8 | (ram, 0xe2d638, 4) = indirect((ram, 0xe2d638, 4), (const, 0x29, 4)) | (ram, 0xe2d638, 4) | (ram, 0xe2d638, 4), (const, 0x29, 4) | inferred |
| 16 | 0x4a3cd8 | (ram, 0xe2d63c, 4) = indirect((ram, 0xe2d63c, 4), (const, 0x29, 4)) | (ram, 0xe2d63c, 4) | (ram, 0xe2d63c, 4), (const, 0x29, 4) | inferred |
| 17 | 0x4a3ce8 | (register, 0x108, 1) = int_equal((ram, 0xe2d638, 4), (const, 0x324c4f43, 4)) | (register, 0x108, 1) | (ram, 0xe2d638, 4), (const, 0x324c4f43, 4) | inferred |
| 18 | 0x4a3cec | if ((register, 0x108, 1)) goto (ram, 0x4a3d18, 1) |  | (ram, 0x4a3d18, 1), (register, 0x108, 1) | inferred |
| 19 | 0x4a3cf8 | (register, 0x108, 1) = int_equal((ram, 0xe2d638, 4), (const, 0x334c4f43, 4)) | (register, 0x108, 1) | (ram, 0xe2d638, 4), (const, 0x334c4f43, 4) | inferred |
| 20 | 0x4a3cfc | if ((register, 0x108, 1)) goto (ram, 0x4a3d34, 1) |  | (ram, 0x4a3d34, 1), (register, 0x108, 1) | inferred |
| 21 | 0x4a3d08 | (register, 0x108, 1) = int_equal((ram, 0xe2d638, 4), (const, 0x4c4c4f43, 4)) | (register, 0x108, 1) | (ram, 0xe2d638, 4), (const, 0x4c4c4f43, 4) | inferred |
| 22 | 0x4a3d0c | if ((register, 0x108, 1)) goto (ram, 0x4a3d50, 1) |  | (ram, 0x4a3d50, 1), (register, 0x108, 1) | inferred |
| 23 | 0x4a3d10 | (unique, 0x10000076, 8) = ptrsub((const, 0x0, 8), (const, 0xe2d638, 8)) | (unique, 0x10000076, 8) | (const, 0x0, 8), (const, 0xe2d638, 8) | inferred |
| 24 | 0x4a3d10 | (unique, 0x23700, 8) = ptradd((unique, 0x10000076, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000076, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 25 | 0x4a3d14 | branch((ram, 0x4a3d58, 1)) |  | (ram, 0x4a3d58, 1) | inferred |
| 26 | 0x4a3d28 | (unique, 0x78c00, 4) = (ram, 0xe2d63c, 4) - (const, 0x18, 4) | (unique, 0x78c00, 4) | (ram, 0xe2d63c, 4), (const, 0x18, 4) | exact |
| 27 | 0x4a3d2c | (ram, 0x325ce0, 8)((unique, 0x100000e6, 8), (unique, 0x78c00, 4), (register, 0x4000, 8), (const, 0x0, 8)) |  | (ram, 0x325ce0, 8), (unique, 0x100000e6, 8), (unique, 0x78c00, 4), ... | inferred |
| 28 | 0x4a3d2c | (ram, 0xa76088, 8) = indirect((ram, 0xa76088, 8), (const, 0xaf, 4)) | (ram, 0xa76088, 8) | (ram, 0xa76088, 8), (const, 0xaf, 4) | inferred |
| 29 | 0x4a3d2c | (ram, 0xe2d638, 4) = indirect((ram, 0xe2d638, 4), (const, 0xaf, 4)) | (ram, 0xe2d638, 4) | (ram, 0xe2d638, 4), (const, 0xaf, 4) | inferred |
| 30 | 0x4a3d2c | (ram, 0xe2d63c, 4) = indirect((ram, 0xe2d63c, 4), (const, 0xaf, 4)) | (ram, 0xe2d63c, 4) | (ram, 0xe2d63c, 4), (const, 0xaf, 4) | inferred |
| 31 | 0x4a3d2c | (unique, 0x1000007e, 8) = ptrsub((const, 0x0, 8), (const, 0xe2d638, 8)) | (unique, 0x1000007e, 8) | (const, 0x0, 8), (const, 0xe2d638, 8) | inferred |
| 32 | 0x4a3d2c | (unique, 0x10000086, 8) = ptradd((unique, 0x1000007e, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0x10000086, 8) | (unique, 0x1000007e, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 33 | 0x4a3d2c | (unique, 0x100000e6, 8) = cast((unique, 0x10000086, 8)) | (unique, 0x100000e6, 8) | (unique, 0x10000086, 8) | inferred |
| 34 | 0x4a3d30 | branch((ram, 0x4a3d64, 1)) |  | (ram, 0x4a3d64, 1) | inferred |
| 35 | 0x4a3d44 | (unique, 0x78c00, 4) = (ram, 0xe2d63c, 4) - (const, 0x18, 4) | (unique, 0x78c00, 4) | (ram, 0xe2d63c, 4), (const, 0x18, 4) | exact |
| 36 | 0x4a3d48 | (ram, 0x331320, 8)((unique, 0x100000ee, 8), (unique, 0x78c00, 4), (register, 0x4000, 8), (const, 0x0, 8)) |  | (ram, 0x331320, 8), (unique, 0x100000ee, 8), (unique, 0x78c00, 4), ... | inferred |
| 37 | 0x4a3d48 | (ram, 0xa76088, 8) = indirect((ram, 0xa76088, 8), (const, 0x9e, 4)) | (ram, 0xa76088, 8) | (ram, 0xa76088, 8), (const, 0x9e, 4) | inferred |
| 38 | 0x4a3d48 | (ram, 0xe2d638, 4) = indirect((ram, 0xe2d638, 4), (const, 0x9e, 4)) | (ram, 0xe2d638, 4) | (ram, 0xe2d638, 4), (const, 0x9e, 4) | inferred |
| 39 | 0x4a3d48 | (ram, 0xe2d63c, 4) = indirect((ram, 0xe2d63c, 4), (const, 0x9e, 4)) | (ram, 0xe2d63c, 4) | (ram, 0xe2d63c, 4), (const, 0x9e, 4) | inferred |
| 40 | 0x4a3d48 | (unique, 0x1000008e, 8) = ptrsub((const, 0x0, 8), (const, 0xe2d638, 8)) | (unique, 0x1000008e, 8) | (const, 0x0, 8), (const, 0xe2d638, 8) | inferred |
| 41 | 0x4a3d48 | (unique, 0x10000096, 8) = ptradd((unique, 0x1000008e, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0x10000096, 8) | (unique, 0x1000008e, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 42 | 0x4a3d48 | (unique, 0x100000ee, 8) = cast((unique, 0x10000096, 8)) | (unique, 0x100000ee, 8) | (unique, 0x10000096, 8) | inferred |
| 43 | 0x4a3d4c | branch((ram, 0x4a3d64, 1)) |  | (ram, 0x4a3d64, 1) | inferred |
| 44 | 0x4a3d54 | (register, 0x4000, 8) = ptrsub((const, 0x0, 8), (const, 0xe2d638, 8)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0xe2d638, 8) | inferred |
| 45 | 0x4a3d58 | (register, 0x4000, 8) = phi((unique, 0x23700, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x23700, 8), (register, 0x4000, 8) | inferred |
| 46 | 0x4a3d60 | (ram, 0x320fe0, 8)((unique, 0x100000f6, 8), (register, 0x4000, 8), (const, 0x0, 8)) |  | (ram, 0x320fe0, 8), (unique, 0x100000f6, 8), (register, 0x4000, 8),... | inferred |
| 47 | 0x4a3d60 | (ram, 0xa76088, 8) = indirect((ram, 0xa76088, 8), (const, 0x63, 4)) | (ram, 0xa76088, 8) | (ram, 0xa76088, 8), (const, 0x63, 4) | inferred |
| 48 | 0x4a3d60 | (ram, 0xe2d638, 4) = indirect((ram, 0xe2d638, 4), (const, 0x63, 4)) | (ram, 0xe2d638, 4) | (ram, 0xe2d638, 4), (const, 0x63, 4) | inferred |
| 49 | 0x4a3d60 | (ram, 0xe2d63c, 4) = indirect((ram, 0xe2d63c, 4), (const, 0x63, 4)) | (ram, 0xe2d63c, 4) | (ram, 0xe2d63c, 4), (const, 0x63, 4) | inferred |
| 50 | 0x4a3d60 | (unique, 0x100000f6, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000f6, 8) | (register, 0x4000, 8) | inferred |
| 51 | 0x4a3d64 | (ram, 0xa76088, 8) = phi((ram, 0xa76088, 8), (ram, 0xa76088, 8), (ram, 0xa76088, 8)) | (ram, 0xa76088, 8) | (ram, 0xa76088, 8), (ram, 0xa76088, 8), (ram, 0xa76088, 8) | inferred |
| 52 | 0x4a3d64 | (ram, 0xe2d638, 4) = phi((ram, 0xe2d638, 4), (ram, 0xe2d638, 4), (ram, 0xe2d638, 4)) | (ram, 0xe2d638, 4) | (ram, 0xe2d638, 4), (ram, 0xe2d638, 4), (ram, 0xe2d638, 4) | inferred |
| 53 | 0x4a3d64 | (ram, 0xe2d63c, 4) = phi((ram, 0xe2d63c, 4), (ram, 0xe2d63c, 4), (ram, 0xe2d63c, 4)) | (ram, 0xe2d63c, 4) | (ram, 0xe2d63c, 4), (ram, 0xe2d63c, 4), (ram, 0xe2d63c, 4) | inferred |
| 54 | 0x4a3d68 | (ram, 0x327810, 8)((register, 0x4000, 8)) |  | (ram, 0x327810, 8), (register, 0x4000, 8) | inferred |
| 55 | 0x4a3d68 | (ram, 0xa76088, 8) = indirect((ram, 0xa76088, 8), (const, 0x66, 4)) | (ram, 0xa76088, 8) | (ram, 0xa76088, 8), (const, 0x66, 4) | inferred |
| 56 | 0x4a3d68 | (ram, 0xe2d638, 4) = indirect((ram, 0xe2d638, 4), (const, 0x66, 4)) | (ram, 0xe2d638, 4) | (ram, 0xe2d638, 4), (const, 0x66, 4) | inferred |
| 57 | 0x4a3d68 | (ram, 0xe2d63c, 4) = indirect((ram, 0xe2d63c, 4), (const, 0x66, 4)) | (ram, 0xe2d63c, 4) | (ram, 0xe2d63c, 4), (const, 0x66, 4) | inferred |
| 58 | 0x4a3d7c | (ram, 0x319370, 8)((unique, 0x100000fe, 8), (register, 0x4000, 8), (const, 0x1, 1)) |  | (ram, 0x319370, 8), (unique, 0x100000fe, 8), (register, 0x4000, 8),... | inferred |
| 59 | 0x4a3d7c | (ram, 0xa76088, 8) = indirect((ram, 0xa76088, 8), (const, 0x6d, 4)) | (ram, 0xa76088, 8) | (ram, 0xa76088, 8), (const, 0x6d, 4) | inferred |
| 60 | 0x4a3d7c | (ram, 0xe2d638, 4) = indirect((ram, 0xe2d638, 4), (const, 0x6d, 4)) | (ram, 0xe2d638, 4) | (ram, 0xe2d638, 4), (const, 0x6d, 4) | inferred |
| 61 | 0x4a3d7c | (ram, 0xe2d63c, 4) = indirect((ram, 0xe2d63c, 4), (const, 0x6d, 4)) | (ram, 0xe2d63c, 4) | (ram, 0xe2d63c, 4), (const, 0x6d, 4) | inferred |
| 62 | 0x4a3d7c | (unique, 0x100000fe, 8) = ptrsub((ram, 0xa76088, 8), (const, 0x0, 4)) | (unique, 0x100000fe, 8) | (ram, 0xa76088, 8), (const, 0x0, 4) | inferred |
| 63 | 0x4a3d84 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 64 | 0x4a3d84 | (unique, 0x100000b6, 8) = ptrsub((ram, 0xa76088, 8), (const, 0x0, 8)) | (unique, 0x100000b6, 8) | (ram, 0xa76088, 8), (const, 0x0, 8) | inferred |
| 65 | 0x4a3d84 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x2c, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000b6, 8), (const, 0x2c, 8) | inferred |
| 66 | 0x4a3d88 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x800, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x800, 2) | inferred |
| 67 | 0x4a3d8c | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 68 | 0x4a3d8c | (ram, 0xa76088, 8) = indirect((ram, 0xa76088, 8), (const, 0x77, 4)) | (ram, 0xa76088, 8) | (ram, 0xa76088, 8), (const, 0x77, 4) | inferred |
| 69 | 0x4a3d8c | (ram, 0xe2d638, 4) = indirect((ram, 0xe2d638, 4), (const, 0x77, 4)) | (ram, 0xe2d638, 4) | (ram, 0xe2d638, 4), (const, 0x77, 4) | inferred |
| 70 | 0x4a3d8c | (ram, 0xe2d63c, 4) = indirect((ram, 0xe2d63c, 4), (const, 0x77, 4)) | (ram, 0xe2d63c, 4) | (ram, 0xe2d63c, 4), (const, 0x77, 4) | inferred |
| 71 | 0x4a3d8c | (unique, 0x100000c6, 8) = ptrsub((ram, 0xa76088, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (ram, 0xa76088, 8), (const, 0x0, 8) | inferred |
| 72 | 0x4a3d8c | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x2c, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000c6, 8), (const, 0x2c, 8) | inferred |
| 73 | 0x4a3d90 | (ram, 0x31e5b0, 8)() |  | (ram, 0x31e5b0, 8) | inferred |
| 74 | 0x4a3d90 | (ram, 0xa76088, 8) = indirect((ram, 0xa76088, 8), (const, 0x79, 4)) | (ram, 0xa76088, 8) | (ram, 0xa76088, 8), (const, 0x79, 4) | inferred |
| 75 | 0x4a3d90 | (ram, 0xe2d638, 4) = indirect((ram, 0xe2d638, 4), (const, 0x79, 4)) | (ram, 0xe2d638, 4) | (ram, 0xe2d638, 4), (const, 0x79, 4) | inferred |
| 76 | 0x4a3d90 | (ram, 0xe2d63c, 4) = indirect((ram, 0xe2d63c, 4), (const, 0x79, 4)) | (ram, 0xe2d63c, 4) | (ram, 0xe2d63c, 4), (const, 0x79, 4) | inferred |
| 77 | 0x4a3d94 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 78 | 0x4a3da4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 79 | 0x4a3da4 | (ram, 0xa76088, 8) = copy((ram, 0xa76088, 8)) | (ram, 0xa76088, 8) | (ram, 0xa76088, 8) | inferred |
| 80 | 0x4a3da4 | (ram, 0xe2d638, 4) = copy((ram, 0xe2d638, 4)) | (ram, 0xe2d638, 4) | (ram, 0xe2d638, 4) | inferred |
| 81 | 0x4a3da4 | (ram, 0xe2d63c, 4) = copy((ram, 0xe2d63c, 4)) | (ram, 0xe2d63c, 4) | (ram, 0xe2d63c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x4a3c98\n0x4a3cec"]
    BB1["Block 1\n0x4a3d18\n0x4a3d30"]
    BB2["Block 2\n0x4a3cf0\n0x4a3cfc"]
    BB3["Block 3\n0x4a3d34\n0x4a3d4c"]
    BB4["Block 4\n0x4a3d00\n0x4a3d0c"]
    BB5["Block 5\n0x4a3d50\n0x4a3d54"]
    BB6["Block 6\n0x4a3d10\n0x4a3d14"]
    BB7["Block 7\n0x4a3d58\n0x4a3d60"]
    BB8["Block 8\n0x4a3d64\n0x4a3da4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB8
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB8
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a3c98 | 0x4a3cec | 0 | 2 |
| 1 | 0x4a3d18 | 0x4a3d30 | 1 | 1 |
| 2 | 0x4a3cf0 | 0x4a3cfc | 1 | 2 |
| 3 | 0x4a3d34 | 0x4a3d4c | 1 | 1 |
| 4 | 0x4a3d00 | 0x4a3d0c | 1 | 2 |
| 5 | 0x4a3d50 | 0x4a3d54 | 1 | 1 |
| 6 | 0x4a3d10 | 0x4a3d14 | 1 | 1 |
| 7 | 0x4a3d58 | 0x4a3d60 | 2 | 1 |
| 8 | 0x4a3d64 | 0x4a3da4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x4a3c98\n0x4a3cef"]
    BB1["Block 1\n0x4a3cf0\n0x4a3cff"]
    BB2["Block 2\n0x4a3d00\n0x4a3d0f"]
    BB3["Block 3\n0x4a3d10\n0x4a3d17"]
    BB4["Block 4\n0x4a3d18\n0x4a3d33"]
    BB5["Block 5\n0x4a3d34\n0x4a3d4f"]
    BB6["Block 6\n0x4a3d50\n0x4a3d57"]
    BB7["Block 7\n0x4a3d58\n0x4a3d63"]
    BB8["Block 8\n0x4a3d64\n0x4a3da7"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB7
    BB4 -->|"UNCONDITIONAL JUMP"| BB8
    BB5 -->|"UNCONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4a3c98 | 0x4a3cef | 22 |
| 1 | 0x4a3cf0 | 0x4a3cff | 4 |
| 2 | 0x4a3d00 | 0x4a3d0f | 4 |
| 3 | 0x4a3d10 | 0x4a3d17 | 2 |
| 4 | 0x4a3d18 | 0x4a3d33 | 7 |
| 5 | 0x4a3d34 | 0x4a3d4f | 7 |
| 6 | 0x4a3d50 | 0x4a3d57 | 2 |
| 7 | 0x4a3d58 | 0x4a3d63 | 3 |
| 8 | 0x4a3d64 | 0x4a3da7 | 17 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | len | typedef RwInt32 sdword |
| parameter | pStream | RwStream * |
| parameter | offset | typedef RwInt32 sdword |
| parameter | pData | void * |
| parameter | size | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x319070, 8) |
| call_arg | callee: (ram, 0x3291a0, 8) |
| call_arg | callee: (ram, 0x320aa0, 8) |
| call_arg | callee: (ram, 0x32ac70, 8) |
| call_arg | callee: (ram, 0x325ce0, 8) |
| call_arg | callee: (ram, 0x331320, 8) |
| call_arg | callee: (ram, 0x320fe0, 8) |
| call_arg | callee: (ram, 0x327810, 8) |
| call_arg | callee: (ram, 0x319370, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x31e5b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ClumpCollisionStreamRead["ClumpCollisionStreamRead"]
    LockScratchPad_callee["LockScratchPad"]
    ClumpCollisionStreamRead -->|"call"| LockScratchPad_callee
    RwStreamRead_callee["RwStreamRead"]
    ClumpCollisionStreamRead -->|"call"| RwStreamRead_callee
    operator_new_callee["operator_new"]
    ClumpCollisionStreamRead -->|"call"| operator_new_callee
    CColModel_callee["CColModel"]
    ClumpCollisionStreamRead -->|"call"| CColModel_callee
    LoadCollisionModelVer2_callee["LoadCollisionModelVer2"]
    ClumpCollisionStreamRead -->|"call"| LoadCollisionModelVer2_callee
    LoadCollisionModelVer3_callee["LoadCollisionModelVer3"]
    ClumpCollisionStreamRead -->|"call"| LoadCollisionModelVer3_callee
    LoadCollisionModel_callee["LoadCollisionModel"]
    ClumpCollisionStreamRead -->|"call"| LoadCollisionModel_callee
    MakeMultipleAlloc_callee["MakeMultipleAlloc"]
    ClumpCollisionStreamRead -->|"call"| MakeMultipleAlloc_callee
    SetColModel_callee["SetColModel"]
    ClumpCollisionStreamRead -->|"call"| SetColModel_callee
    ReleaseScratchPad_callee["ReleaseScratchPad"]
    ClumpCollisionStreamRead -->|"call"| ReleaseScratchPad_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LockScratchPad` | `CMemoryMgr` | `0x319070` | `0x4a3cb0` | No | Yes | LockScratchPad |
| `RwStreamRead` | `—` | `0x3291a0` | `0x4a3cc8` | No | Yes | RwStreamRead |
| `operator_new` | `CColModel` | `0x320aa0` | `0x4a3cd0` | No | Yes | operator_new |
| `CColModel` | `CColModel` | `0x32ac70` | `0x4a3cd8` | No | Yes | CColModel |
| `LoadCollisionModelVer2` | `CFileLoader` | `0x325ce0` | `0x4a3d2c` | No | Yes | LoadCollisionModelVer2 |
| `LoadCollisionModelVer3` | `CFileLoader` | `0x331320` | `0x4a3d48` | No | Yes | LoadCollisionModelVer3 |
| `LoadCollisionModel` | `CFileLoader` | `0x320fe0` | `0x4a3d60` | No | Yes | LoadCollisionModel |
| `MakeMultipleAlloc` | `CColModel` | `0x327810` | `0x4a3d68` | No | Yes | MakeMultipleAlloc |
| `SetColModel` | `CBaseModelInfo` | `0x319370` | `0x4a3d7c` | No | Yes | SetColModel |
| `ReleaseScratchPad` | `CMemoryMgr` | `0x31e5b0` | `0x4a3d90` | No | Yes | ReleaseScratchPad |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x870f50` | — | — | INDIRECTION | No | Yes |
| `0x8b1650` | — | — | DATA | No | Yes |
| `0x4a3c78` | CCollisionPlugin::PluginAttach | CCollisionPlugin | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | ClumpCollisionStreamRead | — | WRITE | Yes | Yes |
