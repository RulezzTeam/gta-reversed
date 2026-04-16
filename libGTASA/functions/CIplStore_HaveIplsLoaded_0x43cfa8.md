# Function: `HaveIplsLoaded`

> **Qualified Name:** `CIplStore::HaveIplsLoaded`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43cfa8` |
| **Signature** | `bool HaveIplsLoaded(CVector * posn, int32 areaCode)` |
| **Return Type** | `bool` |
| **Namespace** | `CIplStore` |
| **Class** | `CIplStore` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 77 |
| **Body Range** | `0x43cfa8` .. `0x43d0db` |

## Function Metadata

**Comment:**

IplStore.cpp:1096
DWARF DIE: 2750ec
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x43cfa8
 * Qualified namespace: CIplStore
 * Class / struct (namespace): CIplStore
 * Signature: bool HaveIplsLoaded(CVector * posn, int32 areaCode)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetIplsRequired @ 0x43c938 | CIplStore
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: CVector * | CVector
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: long | long
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: StorageType * | StorageType
 */

/* IplStore.cpp:1096
   DWARF DIE: 2750ec
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CIplStore::HaveIplsLoaded(CVector *posn,int32 areaCode)

{
  bool bVar1;
  uint8 uVar2;
  long lVar3;
  long lVar4;
  StorageType *pauVar5;
  float fVar6;
  
  SetIplsRequired(posn,areaCode);
  lVar4 = 0x34;
  lVar3 = 1;
  do {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int32 i@[???]
                       Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: IplDef * pIplDef@[???] */
                    /* Begin: inline anon_struct_52_13_c852c97c * GetSlot(CPool<IplDef,_IplDef> *
                       this, int32 index) */
    if ((-1 < (char)ms_pPool->m_aFlags[lVar3]) &&
       (pauVar5 = ms_pPool->m_aStorage, (*pauVar5)[lVar4 + 0x2e] != '\0')) {
                    /* Begin: inline bool DoesIntersect(CRect * this, CVector2D * v, float radius)
                        */
                    /* Begin: inline void CVector2D(CVector2D * this, CVector * v) */
      fVar6 = (posn->super_RwV3d).x;
      if ((*(float *)(*pauVar5 + lVar4) + 190.0 <= fVar6) &&
         ((((fVar6 <= *(float *)(*pauVar5 + lVar4 + 8) + -190.0 &&
            (fVar6 = (posn->super_RwV3d).y, *(float *)(*pauVar5 + lVar4 + 0xc) + 190.0 <= fVar6)) &&
           (fVar6 <= *(float *)(*pauVar5 + lVar4 + 4) + -190.0)) &&
          (((*pauVar5)[lVar4 + 0x2d] == '\0' && ((*pauVar5)[lVar4 + 0x2f] == '\0')))))) {
        if ((int)lVar3 < 0x100) {
          lVar4 = lVar4 + 0x2e;
                    /* Begin: inline anon_struct_52_13_c852c97c * GetSlot(CPool<IplDef,_IplDef> *
                       this, int32 index) */
          uVar2 = ms_pPool->m_aFlags[lVar3];
          while( true ) {
            if ((-1 < (char)uVar2) && (*ms_pPool->m_aStorage + lVar4 != (uint8 *)0x2e)) {
              (*ms_pPool->m_aStorage)[lVar4] = '\0';
            }
            if (0xfe < lVar3) break;
            lVar3 = lVar3 + 1;
            lVar4 = lVar4 + 0x34;
            uVar2 = ms_pPool->m_aFlags[lVar3];
          }
        }
        return false;
      }
      (*pauVar5)[lVar4 + 0x2e] = '\0';
    }
    lVar4 = lVar4 + 0x34;
    bVar1 = 0xfe < lVar3;
    lVar3 = lVar3 + 1;
    if (bVar1) {
      return true;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43cfb8` | **CALL** | `` | `(ram, 0x43c938, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x43cfb8` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x43cfd4` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 3 | `0x43cfd8` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x34, 8)` | Direct copy/assignment of a value |
| 4 | `0x43cfd8` | **COPY** | `(unique, 0x100001ae, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 5 | `0x43cfdc` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x100001ae, 8), (unique, 0x100001b6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x43cfdc` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x43cfdc` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x43cfe0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x43cfe0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x9be3a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x43cfe4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x43cfe4` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 12 | `0x43cfe8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x100001be, 1)` | Signed integer less-than (<) |
| 13 | `0x43cfe8` | **CBRANCH** | `` | `(ram, 0x43d064, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x43cfe8` | **CAST** | `(unique, 0x100001be, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 15 | `0x43cfec` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007a, 8)` | Load value from memory address |
| 16 | `0x43cfec` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(ram, 0x9be3a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x43cff4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 18 | `0x43cff4` | **INT_ADD** | `(unique, 0x100000ac, 8)` | `(register, 0x4060, 8), (const, 0x2e, 8)` | Integer addition |
| 19 | `0x43cff4` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x43cff4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000bc, 8), (unique, 0x100000ac, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x43cff8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 22 | `0x43cff8` | **CBRANCH** | `` | `(ram, 0x43d064, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 23 | `0x43cffc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100001bf, 8)` | Load value from memory address |
| 24 | `0x43cffc` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x43cffc` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100000cc, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x43cffc` | **CAST** | `(unique, 0x100001bf, 8)` | `(unique, 0x1a5b00, 8)` | Type cast without changing bit representation |
| 27 | `0x43d000` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100000dc, 8)` | Load value from memory address |
| 28 | `0x43d000` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x43d000` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(unique, 0x10000082, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x43d004` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x433e0000, 4)` | Floating-point addition |
| 31 | `0x43d008` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 32 | `0x43d00c` | **CBRANCH** | `` | `(ram, 0x43d060, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 33 | `0x43d014` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100001c7, 8)` | Load value from memory address |
| 34 | `0x43d014` | **INT_ADD** | `(unique, 0x100000e4, 8)` | `(register, 0x4060, 8), (const, 0x8, 8)` | Integer addition |
| 35 | `0x43d014` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x43d014` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000f4, 8), (unique, 0x100000e4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x43d014` | **CAST** | `(unique, 0x100001c7, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 38 | `0x43d018` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0xc33e0000, 4)` | Floating-point addition |
| 39 | `0x43d020` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 40 | `0x43d020` | **CBRANCH** | `` | `(ram, 0x43d060, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 41 | `0x43d024` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100001cf, 8)` | Load value from memory address |
| 42 | `0x43d024` | **INT_ADD** | `(unique, 0x100000ec, 8)` | `(register, 0x4060, 8), (const, 0xc, 8)` | Integer addition |
| 43 | `0x43d024` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x43d024` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000104, 8), (unique, 0x100000ec, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x43d024` | **CAST** | `(unique, 0x100001cf, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 46 | `0x43d028` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 47 | `0x43d028` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x43d028` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000008a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x43d02c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x433e0000, 4)` | Floating-point addition |
| 50 | `0x43d030` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 51 | `0x43d034` | **CBRANCH** | `` | `(ram, 0x43d060, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 52 | `0x43d03c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100001d7, 8)` | Load value from memory address |
| 53 | `0x43d03c` | **INT_ADD** | `(unique, 0x1000011c, 8)` | `(register, 0x4060, 8), (const, 0x4, 8)` | Integer addition |
| 54 | `0x43d03c` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x43d03c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000012c, 8), (unique, 0x1000011c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x43d03c` | **CAST** | `(unique, 0x100001d7, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 57 | `0x43d040` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0xc33e0000, 4)` | Floating-point addition |
| 58 | `0x43d048` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 59 | `0x43d048` | **CBRANCH** | `` | `(ram, 0x43d060, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 60 | `0x43d04c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 61 | `0x43d04c` | **INT_ADD** | `(unique, 0x10000124, 8)` | `(register, 0x4060, 8), (const, 0x2d, 8)` | Integer addition |
| 62 | `0x43d04c` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x43d04c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000013c, 8), (unique, 0x10000124, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x43d050` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 65 | `0x43d050` | **CBRANCH** | `` | `(ram, 0x43d060, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 66 | `0x43d058` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 67 | `0x43d058` | **INT_ADD** | `(unique, 0x1000014c, 8)` | `(register, 0x4060, 8), (const, 0x2f, 8)` | Integer addition |
| 68 | `0x43d058` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x43d058` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000154, 8), (unique, 0x1000014c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x43d05c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 71 | `0x43d05c` | **CBRANCH** | `` | `(ram, 0x43d084, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 72 | `0x43d060` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 73 | `0x43d060` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x43d060` | **INT_ADD** | `(unique, 0x100000b4, 8)` | `(register, 0x4060, 8), (const, 0x2e, 8)` | Integer addition |
| 75 | `0x43d060` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x43d060` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000164, 8), (unique, 0x100000b4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x43d064` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x43d068` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 79 | `0x43d06c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x34, 8)` | Integer addition |
| 80 | `0x43d070` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0xfe, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 81 | `0x43d070` | **CBRANCH** | `` | `(ram, 0x43cfdc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 82 | `0x43d070` | **COPY** | `(unique, 0x100001b6, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 83 | `0x43d078` | **COPY** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8)` | Direct copy/assignment of a value |
| 84 | `0x43d080` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 85 | `0x43d080` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 86 | `0x43d080` | **COPY** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8)` | Direct copy/assignment of a value |
| 87 | `0x43d080` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 88 | `0x43d080` | **COPY** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8)` | Direct copy/assignment of a value |
| 89 | `0x43d080` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 90 | `0x43d084` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 91 | `0x43d088` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4048, 4), (const, 0x100, 4)` | Signed integer less-than (<) |
| 92 | `0x43d088` | **CBRANCH** | `` | `(ram, 0x43d0d4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 93 | `0x43d08c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x2e, 8)` | Integer addition |
| 94 | `0x43d090` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x43d090` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 96 | `0x43d094` | **INT_SLESS** | `(unique, 0x1000019c, 1)` | `(const, 0xff, 1), (unique, 0x100001df, 1)` | Signed integer less-than (<) |
| 97 | `0x43d094` | **CBRANCH** | `` | `(ram, 0x43d0cc, 1), (unique, 0x1000019c, 1)` | Conditional branch based on boolean condition |
| 98 | `0x43d094` | **MULTIEQUAL** | `(unique, 0x10000194, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x43d094` | **MULTIEQUAL** | `(unique, 0x1000019d, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x43d094` | **MULTIEQUAL** | `(unique, 0x100001a5, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x43d094` | **MULTIEQUAL** | `(unique, 0x4b700, 1)` | `(unique, 0x4b700, 1), (unique, 0x4b700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x43d094` | **CAST** | `(unique, 0x100001df, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 103 | `0x43d098` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1000009a, 8)` | Load value from memory address |
| 104 | `0x43d098` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(unique, 0x100001a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x43d09c` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x43d09c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000174, 8), (unique, 0x10000194, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x43d0a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24100, 8), (const, 0x2e, 8)` | Integer inequality comparison (!=) |
| 108 | `0x43d0a4` | **CBRANCH** | `` | `(ram, 0x43d0cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 109 | `0x43d0a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 110 | `0x43d0a8` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(unique, 0x100001a5, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x43d0a8` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x43d0a8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000184, 8), (unique, 0x10000194, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x43d0b0` | **INT_SLESS** | `(unique, 0x10000061, 1)` | `(const, 0xfe, 8), (unique, 0x1000019d, 8)` | Signed integer less-than (<) |
| 114 | `0x43d0b0` | **CBRANCH** | `` | `(ram, 0x43d0d4, 1), (unique, 0x10000061, 1)` | Conditional branch based on boolean condition |
| 115 | `0x43d0b0` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (unique, 0x100001a5, 8), (unique, 0x100001a5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x43d0b8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000019d, 8), (const, 0x1, 8)` | Integer addition |
| 117 | `0x43d0bc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000194, 8), (const, 0x34, 8)` | Integer addition |
| 118 | `0x43d0c0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 119 | `0x43d0c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x9be3a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x43d0c4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x43d0c4` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 122 | `0x43d0d4` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar6 | (register, 0x5040, 4) | ? | — | 75 | 787 | 712 |
| fVar6 | (register, 0x5040, 4) | ? | — | 140 | 799 | 659 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 243 | 244 | 1 |
| posn | (register, 0x4000, 8) | ? | — | 18 | 872 | 854 |
| areaCode | (register, 0x4008, 4) | ? | — | 18 | 18 | 0 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 335 | 909 | 574 |
| lVar3 | (unique, 0x1000019d, 8) | ? | — | 328 | 909 | 581 |
| lVar3 | (unique, 0x100001ae, 8) | ? | — | 683 | 918 | 235 |
| lVar3 | (unique, 0x100001b6, 8) | ? | — | 683 | 919 | 236 |
| lVar3 | (register, 0x4048, 8) | ? | — | 45 | 909 | 864 |
| uVar2 | (unique, 0x4b700, 1) | ? | — | 911 | 925 | 14 |
| uVar2 | (unique, 0x4b700, 1) | ? | — | 282 | 911 | 629 |
| uVar2 | (unique, 0x4b700, 1) | ? | — | 352 | 911 | 559 |
| pauVar5 | (register, 0x4070, 8) | ? | — | 54 | 901 | 847 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 274 | 907 | 633 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 342 | 907 | 565 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 239 | 706 | 467 |
| lVar4 | (unique, 0x10000194, 8) | ? | — | 342 | 907 | 565 |
| lVar4 | (register, 0x4060, 8) | ? | — | 239 | 898 | 659 |
| lVar4 | (register, 0x4060, 8) | ? | — | 37 | 706 | 669 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| posn | CVector * | 1 |
| areaCode | typedef int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (unique, 0x1000019d, 8) | 0x43d094 | INT_SLESS@0x43d0b0, INT_ADD@0x43d0b8 |
| lVar3 | (register, 0x4048, 8) | 0x43cfdc | PTRADD@0x43cfe4, SUBPIECE@0x43d084, PTRADD@0x43d090, MULTIEQUAL@0x43d094, INT_ADD@0x43d... |
| uVar2 | (unique, 0x4b700, 1) | 0x43d094 | CAST@0x43d094 |
| lVar4 | (unique, 0x10000194, 8) | 0x43d094 | PTRADD@0x43d09c, PTRADD@0x43d0a8, INT_ADD@0x43d0bc |
| lVar4 | (register, 0x4060, 8) | 0x43cfdc | INT_ADD@0x43cff4, PTRADD@0x43cffc, INT_ADD@0x43d014, INT_ADD@0x43d024, INT_ADD@0x43d03c... |

### SSA Def-Use Graph

Nodes: 20 | Edges: 67

## Decompiler AST

Nodes: 267 | Edges: 266

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x43cfa8 | — |
| block_1 | BlockNode | B1 | 0x43cfdc | — |
| block_2 | BlockNode | B2 | 0x43cfec | — |
| block_3 | BlockNode | B3 | 0x43cffc | — |
| block_4 | BlockNode | B4 | 0x43d010 | — |
| block_5 | BlockNode | B5 | 0x43d024 | — |
| block_6 | BlockNode | B6 | 0x43d038 | — |
| block_7 | BlockNode | B7 | 0x43d04c | — |
| block_8 | BlockNode | B8 | 0x43d054 | — |
| block_9 | BlockNode | B9 | 0x43d084 | — |
| block_10 | BlockNode | B10 | 0x43d08c | — |
| block_11 | BlockNode | B11 | 0x43d094 | — |
| block_12 | BlockNode | B12 | 0x43d098 | — |
| block_13 | BlockNode | B13 | 0x43d0a8 | — |
| block_14 | BlockNode | B14 | 0x43d0b0 | — |
| block_15 | BlockNode | B15 | 0x43d0b4 | — |
| block_16 | BlockNode | B16 | 0x43d078 | — |
| block_17 | BlockNode | B17 | 0x43d060 | — |
| block_18 | BlockNode | B18 | 0x43d064 | — |
| block_19 | BlockNode | B19 | 0x43d074 | — |
| stmt_0 | StmtNode | call | 0x43cfb8 | 0 |
| expr_1 | ExprNode | None (ram, 0x43c938, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x43cfb8 | 1 |
| expr_3 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x12, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x43cfd4 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (const, 0x1, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x43cfd8 | 3 |
| expr_7 | ExprNode | (register, 0x4060, 8) (const, 0x34, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x43cfd8 | 4 |
| expr_9 | ExprNode | (unique, 0x100001ae, 8) (register, 0x4048, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x43cfdc | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (unique, 0x100001ae, 8), (unique, 0x100001b6, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x43cfdc | 6 |
| expr_13 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x43cfdc | 7 |
| expr_15 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | — | — |
| stmt_16 | StmtNode | load | 0x43cfe0 | 8 |
| expr_17 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x43cfe0 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (ram, 0x9be3a8, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x43cfe4 | 10 |
| expr_21 | ExprNode | (unique, 0xe300, 8) (register, 0x4058, 8), (register, 0x4048, 8), (const, 0x1... | — | — |
| stmt_22 | StmtNode | load | 0x43cfe4 | 11 |
| expr_23 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x43cfe8 | 12 |
| expr_25 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x100001be, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x43cfe8 | 13 |
| expr_27 | ExprNode | None (ram, 0x43d064, 1), (unique, 0x30c00, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x43cfe8 | 14 |
| expr_29 | ExprNode | (unique, 0x100001be, 1) (unique, 0x4b700, 1) | — | — |
| stmt_30 | StmtNode | load | 0x43cfec | 15 |
| expr_31 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0x1000007a, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x43cfec | 16 |
| expr_33 | ExprNode | (unique, 0x1000007a, 8) (ram, 0x9be3a8, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | load | 0x43cff4 | 17 |
| expr_35 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x43cff4 | 18 |
| expr_37 | ExprNode | (unique, 0x100000ac, 8) (register, 0x4060, 8), (const, 0x2e, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x43cff4 | 19 |
| expr_39 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4070, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x43cff4 | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000bc, 8), (unique, 0x100000ac, 8), (const,... | — | — |
| stmt_42 | StmtNode | assignment | 0x43cff8 | 21 |
| expr_43 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x43cff8 | 22 |
| expr_45 | ExprNode | None (ram, 0x43d064, 1), (unique, 0x31500, 1) | — | — |
| stmt_46 | StmtNode | load | 0x43cffc | 23 |
| expr_47 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100001bf, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x43cffc | 24 |
| expr_49 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4070, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x43cffc | 25 |
| expr_51 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x100000cc, 8), (register, 0x4060, 8), (const,... | — | — |
| stmt_52 | StmtNode | assignment | 0x43cffc | 26 |
| expr_53 | ExprNode | (unique, 0x100001bf, 8) (unique, 0x1a5b00, 8) | — | — |
| stmt_54 | StmtNode | load | 0x43d000 | 27 |
| expr_55 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100000dc, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x43d000 | 28 |
| expr_57 | ExprNode | (unique, 0x10000082, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x43d000 | 29 |
| expr_59 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x10000082, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x43d004 | 30 |
| expr_61 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x433e0000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x43d008 | 31 |
| expr_63 | ExprNode | (register, 0x100, 1) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x43d00c | 32 |
| expr_65 | ExprNode | None (ram, 0x43d060, 1), (register, 0x100, 1) | — | — |
| stmt_66 | StmtNode | load | 0x43d014 | 33 |
| expr_67 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100001c7, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x43d014 | 34 |
| expr_69 | ExprNode | (unique, 0x100000e4, 8) (register, 0x4060, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x43d014 | 35 |
| expr_71 | ExprNode | (unique, 0x100000f4, 8) (register, 0x4070, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x43d014 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f4, 8), (unique, 0x100000e4, 8), (const,... | — | — |
| stmt_74 | StmtNode | assignment | 0x43d014 | 37 |
| expr_75 | ExprNode | (unique, 0x100001c7, 8) (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x43d018 | 38 |
| expr_77 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0xc33e0000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x43d020 | 39 |
| expr_79 | ExprNode | (unique, 0x2800, 1) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x43d020 | 40 |
| expr_81 | ExprNode | None (ram, 0x43d060, 1), (unique, 0x2800, 1) | — | — |
| stmt_82 | StmtNode | load | 0x43d024 | 41 |
| expr_83 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100001cf, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x43d024 | 42 |
| expr_85 | ExprNode | (unique, 0x100000ec, 8) (register, 0x4060, 8), (const, 0xc, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x43d024 | 43 |
| expr_87 | ExprNode | (unique, 0x10000104, 8) (register, 0x4070, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x43d024 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000104, 8), (unique, 0x100000ec, 8), (const,... | — | — |
| stmt_90 | StmtNode | assignment | 0x43d024 | 45 |
| expr_91 | ExprNode | (unique, 0x100001cf, 8) (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | load | 0x43d028 | 46 |
| expr_93 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x43d028 | 47 |
| expr_95 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x43d028 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000008a, 8), (const, 0x4, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x43d02c | 49 |
| expr_99 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x433e0000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x43d030 | 50 |
| expr_101 | ExprNode | (register, 0x100, 1) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x43d034 | 51 |
| expr_103 | ExprNode | None (ram, 0x43d060, 1), (register, 0x100, 1) | — | — |
| stmt_104 | StmtNode | load | 0x43d03c | 52 |
| expr_105 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100001d7, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x43d03c | 53 |
| expr_107 | ExprNode | (unique, 0x1000011c, 8) (register, 0x4060, 8), (const, 0x4, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x43d03c | 54 |
| expr_109 | ExprNode | (unique, 0x1000012c, 8) (register, 0x4070, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x43d03c | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000012c, 8), (unique, 0x1000011c, 8), (const,... | — | — |
| stmt_112 | StmtNode | assignment | 0x43d03c | 56 |
| expr_113 | ExprNode | (unique, 0x100001d7, 8) (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x43d040 | 57 |
| expr_115 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0xc33e0000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x43d048 | 58 |
| expr_117 | ExprNode | (unique, 0x2800, 1) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x43d048 | 59 |
| expr_119 | ExprNode | None (ram, 0x43d060, 1), (unique, 0x2800, 1) | — | — |
| stmt_120 | StmtNode | load | 0x43d04c | 60 |
| expr_121 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x43d04c | 61 |
| expr_123 | ExprNode | (unique, 0x10000124, 8) (register, 0x4060, 8), (const, 0x2d, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x43d04c | 62 |
| expr_125 | ExprNode | (unique, 0x1000013c, 8) (register, 0x4070, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x43d04c | 63 |
| expr_127 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000013c, 8), (unique, 0x10000124, 8), (const,... | — | — |
| stmt_128 | StmtNode | assignment | 0x43d050 | 64 |
| expr_129 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_130 | StmtNode | branch | 0x43d050 | 65 |
| expr_131 | ExprNode | None (ram, 0x43d060, 1), (unique, 0x31300, 1) | — | — |
| stmt_132 | StmtNode | load | 0x43d058 | 66 |
| expr_133 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x43d058 | 67 |
| expr_135 | ExprNode | (unique, 0x1000014c, 8) (register, 0x4060, 8), (const, 0x2f, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x43d058 | 68 |
| expr_137 | ExprNode | (unique, 0x10000154, 8) (register, 0x4070, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x43d058 | 69 |
| expr_139 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000154, 8), (unique, 0x1000014c, 8), (const,... | — | — |
| stmt_140 | StmtNode | assignment | 0x43d05c | 70 |
| expr_141 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_142 | StmtNode | branch | 0x43d05c | 71 |
| expr_143 | ExprNode | None (ram, 0x43d084, 1), (unique, 0x31500, 1) | — | — |
| stmt_144 | StmtNode | store | 0x43d060 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x43d060 | 73 |
| expr_147 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0xda, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x43d060 | 74 |
| expr_149 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4060, 8), (const, 0x2e, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x43d060 | 75 |
| expr_151 | ExprNode | (unique, 0x10000164, 8) (register, 0x4070, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x43d060 | 76 |
| expr_153 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000164, 8), (unique, 0x100000b4, 8), (const,... | — | — |
| stmt_154 | StmtNode | assignment | 0x43d064 | 77 |
| expr_155 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x43d068 | 78 |
| expr_157 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x43d06c | 79 |
| expr_159 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x34, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x43d070 | 80 |
| expr_161 | ExprNode | (unique, 0x2400, 1) (const, 0xfe, 8), (register, 0x4048, 8) | — | — |
| stmt_162 | StmtNode | branch | 0x43d070 | 81 |
| expr_163 | ExprNode | None (ram, 0x43cfdc, 1), (unique, 0x2400, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x43d070 | 82 |
| expr_165 | ExprNode | (unique, 0x100001b6, 8) (unique, 0x23700, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x43d078 | 83 |
| expr_167 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8) | — | — |
| stmt_168 | StmtNode | return | 0x43d080 | 84 |
| expr_169 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x43d080 | 85 |
| expr_171 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x43d080 | 86 |
| expr_173 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x43d080 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x43d080 | 88 |
| expr_177 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8) | — | — |
| stmt_178 | StmtNode | return | 0x43d080 | 89 |
| expr_179 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x43d084 | 90 |
| expr_181 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x43d088 | 91 |
| expr_183 | ExprNode | (unique, 0x2800, 1) (register, 0x4048, 4), (const, 0x100, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x43d088 | 92 |
| expr_185 | ExprNode | None (ram, 0x43d0d4, 1), (unique, 0x2800, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x43d08c | 93 |
| expr_187 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x2e, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x43d090 | 94 |
| expr_189 | ExprNode | (unique, 0xe300, 8) (register, 0x4058, 8), (register, 0x4048, 8), (const, 0x1... | — | — |
| stmt_190 | StmtNode | load | 0x43d090 | 95 |
| expr_191 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x43d094 | 96 |
| expr_193 | ExprNode | (unique, 0x1000019c, 1) (const, 0xff, 1), (unique, 0x100001df, 1) | — | — |
| stmt_194 | StmtNode | branch | 0x43d094 | 97 |
| expr_195 | ExprNode | None (ram, 0x43d0cc, 1), (unique, 0x1000019c, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x43d094 | 98 |
| expr_197 | ExprNode | (unique, 0x10000194, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x43d094 | 99 |
| expr_199 | ExprNode | (unique, 0x1000019d, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x43d094 | 100 |
| expr_201 | ExprNode | (unique, 0x100001a5, 8) (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x43d094 | 101 |
| expr_203 | ExprNode | (unique, 0x4b700, 1) (unique, 0x4b700, 1), (unique, 0x4b700, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x43d094 | 102 |
| expr_205 | ExprNode | (unique, 0x100001df, 1) (unique, 0x4b700, 1) | — | — |
| stmt_206 | StmtNode | load | 0x43d098 | 103 |
| expr_207 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x1000009a, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x43d098 | 104 |
| expr_209 | ExprNode | (unique, 0x1000009a, 8) (unique, 0x100001a5, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x43d09c | 105 |
| expr_211 | ExprNode | (unique, 0x10000174, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x43d09c | 106 |
| expr_213 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000174, 8), (unique, 0x10000194, 8), (const... | — | — |
| stmt_214 | StmtNode | assignment | 0x43d0a0 | 107 |
| expr_215 | ExprNode | (register, 0x108, 1) (unique, 0x24100, 8), (const, 0x2e, 8) | — | — |
| stmt_216 | StmtNode | branch | 0x43d0a4 | 108 |
| expr_217 | ExprNode | None (ram, 0x43d0cc, 1), (register, 0x108, 1) | — | — |
| stmt_218 | StmtNode | store | 0x43d0a8 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x43d0a8 | 110 |
| expr_221 | ExprNode | (ram, 0x9be3a8, 8) (unique, 0x100001a5, 8), (const, 0x13b, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x43d0a8 | 111 |
| expr_223 | ExprNode | (unique, 0x10000184, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x43d0a8 | 112 |
| expr_225 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000184, 8), (unique, 0x10000194, 8), (const,... | — | — |
| stmt_226 | StmtNode | assignment | 0x43d0b0 | 113 |
| expr_227 | ExprNode | (unique, 0x10000061, 1) (const, 0xfe, 8), (unique, 0x1000019d, 8) | — | — |
| stmt_228 | StmtNode | branch | 0x43d0b0 | 114 |
| expr_229 | ExprNode | None (ram, 0x43d0d4, 1), (unique, 0x10000061, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x43d0b0 | 115 |
| expr_231 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (unique, 0x100001a5, 8), (unique, 0x10... | — | — |
| stmt_232 | StmtNode | assignment | 0x43d0b8 | 116 |
| expr_233 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000019d, 8), (const, 0x1, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x43d0bc | 117 |
| expr_235 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000194, 8), (const, 0x34, 8) | — | — |
| stmt_236 | StmtNode | load | 0x43d0c0 | 118 |
| expr_237 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x43d0c0 | 119 |
| expr_239 | ExprNode | (unique, 0xc200, 8) (ram, 0x9be3a8, 8), (const, 0x8, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x43d0c4 | 120 |
| expr_241 | ExprNode | (unique, 0xe300, 8) (register, 0x4058, 8), (unique, 0x23700, 8), (const, 0x1, 8) | — | — |
| stmt_242 | StmtNode | load | 0x43d0c4 | 121 |
| expr_243 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x43d0d4 | 122 |
| expr_245 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x43cfb8 | (ram, 0x43c938, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x43c938, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x43cfb8 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x12, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x12, 4) | inferred |
| 2 | 0x43cfd4 | (register, 0x4048, 8) = copy((const, 0x1, 8)) | (register, 0x4048, 8) | (const, 0x1, 8) | inferred |
| 3 | 0x43cfd8 | (register, 0x4060, 8) = copy((const, 0x34, 8)) | (register, 0x4060, 8) | (const, 0x34, 8) | inferred |
| 4 | 0x43cfd8 | (unique, 0x100001ae, 8) = copy((register, 0x4048, 8)) | (unique, 0x100001ae, 8) | (register, 0x4048, 8) | inferred |
| 5 | 0x43cfdc | (register, 0x4048, 8) = phi((unique, 0x100001ae, 8), (unique, 0x100001b6, 8)) | (register, 0x4048, 8) | (unique, 0x100001ae, 8), (unique, 0x100001b6, 8) | inferred |
| 6 | 0x43cfdc | (register, 0x4060, 8) = phi((register, 0x4060, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x43cfdc | (ram, 0x9be3a8, 8) = phi((ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | inferred |
| 8 | 0x43cfe0 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x43cfe0 | (unique, 0xc200, 8) = ptrsub((ram, 0x9be3a8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0x9be3a8, 8), (const, 0x8, 8) | inferred |
| 10 | 0x43cfe4 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 11 | 0x43cfe4 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 12 | 0x43cfe8 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x100001be, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x100001be, 1) | inferred |
| 13 | 0x43cfe8 | if ((unique, 0x30c00, 1)) goto (ram, 0x43d064, 1) |  | (ram, 0x43d064, 1), (unique, 0x30c00, 1) | inferred |
| 14 | 0x43cfe8 | (unique, 0x100001be, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x100001be, 1) | (unique, 0x4b700, 1) | inferred |
| 15 | 0x43cfec | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0x1000007a, 8) | exact |
| 16 | 0x43cfec | (unique, 0x1000007a, 8) = ptrsub((ram, 0x9be3a8, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (ram, 0x9be3a8, 8), (const, 0x0, 8) | inferred |
| 17 | 0x43cff4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 18 | 0x43cff4 | (unique, 0x100000ac, 8) = (register, 0x4060, 8) + (const, 0x2e, 8) | (unique, 0x100000ac, 8) | (register, 0x4060, 8), (const, 0x2e, 8) | exact |
| 19 | 0x43cff4 | (unique, 0x100000bc, 8) = ptrsub((register, 0x4070, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 20 | 0x43cff4 | (unique, 0xbc00, 8) = ptradd((unique, 0x100000bc, 8), (unique, 0x100000ac, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000bc, 8), (unique, 0x100000ac, 8), (const, 0x1, 8) | inferred |
| 21 | 0x43cff8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 22 | 0x43cff8 | if ((unique, 0x31500, 1)) goto (ram, 0x43d064, 1) |  | (ram, 0x43d064, 1), (unique, 0x31500, 1) | inferred |
| 23 | 0x43cffc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100001bf, 8) | exact |
| 24 | 0x43cffc | (unique, 0x100000cc, 8) = ptrsub((register, 0x4070, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 25 | 0x43cffc | (unique, 0x1a5b00, 8) = ptradd((unique, 0x100000cc, 8), (register, 0x4060, 8), (const, 0x1, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x100000cc, 8), (register, 0x4060, 8), (const, 0x1, 8) | inferred |
| 26 | 0x43cffc | (unique, 0x100001bf, 8) = cast((unique, 0x1a5b00, 8)) | (unique, 0x100001bf, 8) | (unique, 0x1a5b00, 8) | inferred |
| 27 | 0x43d000 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100000dc, 8) | exact |
| 28 | 0x43d000 | (unique, 0x10000082, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x43d000 | (unique, 0x100000dc, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (unique, 0x10000082, 8), (const, 0x0, 8) | inferred |
| 30 | 0x43d004 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (const, 0x433e0000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x433e0000, 4) | inferred |
| 31 | 0x43d008 | (register, 0x100, 1) = float_lessequal((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 32 | 0x43d00c | if ((register, 0x100, 1)) goto (ram, 0x43d060, 1) |  | (ram, 0x43d060, 1), (register, 0x100, 1) | inferred |
| 33 | 0x43d014 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100001c7, 8) | exact |
| 34 | 0x43d014 | (unique, 0x100000e4, 8) = (register, 0x4060, 8) + (const, 0x8, 8) | (unique, 0x100000e4, 8) | (register, 0x4060, 8), (const, 0x8, 8) | exact |
| 35 | 0x43d014 | (unique, 0x100000f4, 8) = ptrsub((register, 0x4070, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 36 | 0x43d014 | (unique, 0xc000, 8) = ptradd((unique, 0x100000f4, 8), (unique, 0x100000e4, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f4, 8), (unique, 0x100000e4, 8), (const, 0x1, 8) | inferred |
| 37 | 0x43d014 | (unique, 0x100001c7, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100001c7, 8) | (unique, 0xc000, 8) | inferred |
| 38 | 0x43d018 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (const, 0xc33e0000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0xc33e0000, 4) | inferred |
| 39 | 0x43d020 | (unique, 0x2800, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5060, 4)) | (unique, 0x2800, 1) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 40 | 0x43d020 | if ((unique, 0x2800, 1)) goto (ram, 0x43d060, 1) |  | (ram, 0x43d060, 1), (unique, 0x2800, 1) | inferred |
| 41 | 0x43d024 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100001cf, 8) | exact |
| 42 | 0x43d024 | (unique, 0x100000ec, 8) = (register, 0x4060, 8) + (const, 0xc, 8) | (unique, 0x100000ec, 8) | (register, 0x4060, 8), (const, 0xc, 8) | exact |
| 43 | 0x43d024 | (unique, 0x10000104, 8) = ptrsub((register, 0x4070, 8), (const, 0x0, 8)) | (unique, 0x10000104, 8) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 44 | 0x43d024 | (unique, 0xc000, 8) = ptradd((unique, 0x10000104, 8), (unique, 0x100000ec, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x10000104, 8), (unique, 0x100000ec, 8), (const, 0x1, 8) | inferred |
| 45 | 0x43d024 | (unique, 0x100001cf, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100001cf, 8) | (unique, 0xc000, 8) | inferred |
| 46 | 0x43d028 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 47 | 0x43d028 | (unique, 0x1000008a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x43d028 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000008a, 8), (const, 0x4, 8) | inferred |
| 49 | 0x43d02c | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (const, 0x433e0000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x433e0000, 4) | inferred |
| 50 | 0x43d030 | (register, 0x100, 1) = float_lessequal((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 51 | 0x43d034 | if ((register, 0x100, 1)) goto (ram, 0x43d060, 1) |  | (ram, 0x43d060, 1), (register, 0x100, 1) | inferred |
| 52 | 0x43d03c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100001d7, 8) | exact |
| 53 | 0x43d03c | (unique, 0x1000011c, 8) = (register, 0x4060, 8) + (const, 0x4, 8) | (unique, 0x1000011c, 8) | (register, 0x4060, 8), (const, 0x4, 8) | exact |
| 54 | 0x43d03c | (unique, 0x1000012c, 8) = ptrsub((register, 0x4070, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 55 | 0x43d03c | (unique, 0xc000, 8) = ptradd((unique, 0x1000012c, 8), (unique, 0x1000011c, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x1000012c, 8), (unique, 0x1000011c, 8), (const, 0x1, 8) | inferred |
| 56 | 0x43d03c | (unique, 0x100001d7, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100001d7, 8) | (unique, 0xc000, 8) | inferred |
| 57 | 0x43d040 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (const, 0xc33e0000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0xc33e0000, 4) | inferred |
| 58 | 0x43d048 | (unique, 0x2800, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5060, 4)) | (unique, 0x2800, 1) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 59 | 0x43d048 | if ((unique, 0x2800, 1)) goto (ram, 0x43d060, 1) |  | (ram, 0x43d060, 1), (unique, 0x2800, 1) | inferred |
| 60 | 0x43d04c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 61 | 0x43d04c | (unique, 0x10000124, 8) = (register, 0x4060, 8) + (const, 0x2d, 8) | (unique, 0x10000124, 8) | (register, 0x4060, 8), (const, 0x2d, 8) | exact |
| 62 | 0x43d04c | (unique, 0x1000013c, 8) = ptrsub((register, 0x4070, 8), (const, 0x0, 8)) | (unique, 0x1000013c, 8) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 63 | 0x43d04c | (unique, 0xbc00, 8) = ptradd((unique, 0x1000013c, 8), (unique, 0x10000124, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000013c, 8), (unique, 0x10000124, 8), (const, 0x1, 8) | inferred |
| 64 | 0x43d050 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 65 | 0x43d050 | if ((unique, 0x31300, 1)) goto (ram, 0x43d060, 1) |  | (ram, 0x43d060, 1), (unique, 0x31300, 1) | inferred |
| 66 | 0x43d058 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 67 | 0x43d058 | (unique, 0x1000014c, 8) = (register, 0x4060, 8) + (const, 0x2f, 8) | (unique, 0x1000014c, 8) | (register, 0x4060, 8), (const, 0x2f, 8) | exact |
| 68 | 0x43d058 | (unique, 0x10000154, 8) = ptrsub((register, 0x4070, 8), (const, 0x0, 8)) | (unique, 0x10000154, 8) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 69 | 0x43d058 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000154, 8), (unique, 0x1000014c, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000154, 8), (unique, 0x1000014c, 8), (const, 0x1, 8) | inferred |
| 70 | 0x43d05c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 71 | 0x43d05c | if ((unique, 0x31500, 1)) goto (ram, 0x43d084, 1) |  | (ram, 0x43d084, 1), (unique, 0x31500, 1) | inferred |
| 72 | 0x43d060 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 73 | 0x43d060 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0xda, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0xda, 4) | inferred |
| 74 | 0x43d060 | (unique, 0x100000b4, 8) = (register, 0x4060, 8) + (const, 0x2e, 8) | (unique, 0x100000b4, 8) | (register, 0x4060, 8), (const, 0x2e, 8) | exact |
| 75 | 0x43d060 | (unique, 0x10000164, 8) = ptrsub((register, 0x4070, 8), (const, 0x0, 8)) | (unique, 0x10000164, 8) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 76 | 0x43d060 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000164, 8), (unique, 0x100000b4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000164, 8), (unique, 0x100000b4, 8), (const, 0x1, 8) | inferred |
| 77 | 0x43d064 | (ram, 0x9be3a8, 8) = phi((ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | inferred |
| 78 | 0x43d068 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 79 | 0x43d06c | (unique, 0x23700, 8) = (register, 0x4060, 8) + (const, 0x34, 8) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x34, 8) | exact |
| 80 | 0x43d070 | (unique, 0x2400, 1) = int_sless((const, 0xfe, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (const, 0xfe, 8), (register, 0x4048, 8) | inferred |
| 81 | 0x43d070 | if ((unique, 0x2400, 1)) goto (ram, 0x43cfdc, 1) |  | (ram, 0x43cfdc, 1), (unique, 0x2400, 1) | inferred |
| 82 | 0x43d070 | (unique, 0x100001b6, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001b6, 8) | (unique, 0x23700, 8) | inferred |
| 83 | 0x43d078 | (ram, 0x9be3a8, 8) = copy((ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8) | inferred |
| 84 | 0x43d080 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 85 | 0x43d080 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 86 | 0x43d080 | (ram, 0x9be3a8, 8) = copy((ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8) | inferred |
| 87 | 0x43d080 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 88 | 0x43d080 | (ram, 0x9be3a8, 8) = copy((ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8) | inferred |
| 89 | 0x43d080 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 90 | 0x43d084 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 91 | 0x43d088 | (unique, 0x2800, 1) = int_sless((register, 0x4048, 4), (const, 0x100, 4)) | (unique, 0x2800, 1) | (register, 0x4048, 4), (const, 0x100, 4) | inferred |
| 92 | 0x43d088 | if ((unique, 0x2800, 1)) goto (ram, 0x43d0d4, 1) |  | (ram, 0x43d0d4, 1), (unique, 0x2800, 1) | inferred |
| 93 | 0x43d08c | (unique, 0x23700, 8) = (register, 0x4060, 8) + (const, 0x2e, 8) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x2e, 8) | exact |
| 94 | 0x43d090 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 95 | 0x43d090 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 96 | 0x43d094 | (unique, 0x1000019c, 1) = int_sless((const, 0xff, 1), (unique, 0x100001df, 1)) | (unique, 0x1000019c, 1) | (const, 0xff, 1), (unique, 0x100001df, 1) | inferred |
| 97 | 0x43d094 | if ((unique, 0x1000019c, 1)) goto (ram, 0x43d0cc, 1) |  | (ram, 0x43d0cc, 1), (unique, 0x1000019c, 1) | inferred |
| 98 | 0x43d094 | (unique, 0x10000194, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (unique, 0x10000194, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 99 | 0x43d094 | (unique, 0x1000019d, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (unique, 0x1000019d, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 100 | 0x43d094 | (unique, 0x100001a5, 8) = phi((ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)) | (unique, 0x100001a5, 8) | (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | inferred |
| 101 | 0x43d094 | (unique, 0x4b700, 1) = phi((unique, 0x4b700, 1), (unique, 0x4b700, 1)) | (unique, 0x4b700, 1) | (unique, 0x4b700, 1), (unique, 0x4b700, 1) | inferred |
| 102 | 0x43d094 | (unique, 0x100001df, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x100001df, 1) | (unique, 0x4b700, 1) | inferred |
| 103 | 0x43d098 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x1000009a, 8) | exact |
| 104 | 0x43d098 | (unique, 0x1000009a, 8) = ptrsub((unique, 0x100001a5, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (unique, 0x100001a5, 8), (const, 0x0, 8) | inferred |
| 105 | 0x43d09c | (unique, 0x10000174, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000174, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 106 | 0x43d09c | (unique, 0x24100, 8) = ptradd((unique, 0x10000174, 8), (unique, 0x10000194, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000174, 8), (unique, 0x10000194, 8), (const, 0x1, 8) | inferred |
| 107 | 0x43d0a0 | (register, 0x108, 1) = int_notequal((unique, 0x24100, 8), (const, 0x2e, 8)) | (register, 0x108, 1) | (unique, 0x24100, 8), (const, 0x2e, 8) | inferred |
| 108 | 0x43d0a4 | if ((register, 0x108, 1)) goto (ram, 0x43d0cc, 1) |  | (ram, 0x43d0cc, 1), (register, 0x108, 1) | inferred |
| 109 | 0x43d0a8 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 110 | 0x43d0a8 | (ram, 0x9be3a8, 8) = indirect((unique, 0x100001a5, 8), (const, 0x13b, 4)) | (ram, 0x9be3a8, 8) | (unique, 0x100001a5, 8), (const, 0x13b, 4) | inferred |
| 111 | 0x43d0a8 | (unique, 0x10000184, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000184, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 112 | 0x43d0a8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000184, 8), (unique, 0x10000194, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000184, 8), (unique, 0x10000194, 8), (const, 0x1, 8) | inferred |
| 113 | 0x43d0b0 | (unique, 0x10000061, 1) = int_sless((const, 0xfe, 8), (unique, 0x1000019d, 8)) | (unique, 0x10000061, 1) | (const, 0xfe, 8), (unique, 0x1000019d, 8) | inferred |
| 114 | 0x43d0b0 | if ((unique, 0x10000061, 1)) goto (ram, 0x43d0d4, 1) |  | (ram, 0x43d0d4, 1), (unique, 0x10000061, 1) | inferred |
| 115 | 0x43d0b0 | (ram, 0x9be3a8, 8) = phi((ram, 0x9be3a8, 8), (unique, 0x100001a5, 8), (unique, 0x100001a5, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (unique, 0x100001a5, 8), (unique, 0x100001a5, 8) | inferred |
| 116 | 0x43d0b8 | (unique, 0x23700, 8) = (unique, 0x1000019d, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (unique, 0x1000019d, 8), (const, 0x1, 8) | exact |
| 117 | 0x43d0bc | (unique, 0x23700, 8) = (unique, 0x10000194, 8) + (const, 0x34, 8) | (unique, 0x23700, 8) | (unique, 0x10000194, 8), (const, 0x34, 8) | exact |
| 118 | 0x43d0c0 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 119 | 0x43d0c0 | (unique, 0xc200, 8) = ptrsub((ram, 0x9be3a8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0x9be3a8, 8), (const, 0x8, 8) | inferred |
| 120 | 0x43d0c4 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (unique, 0x23700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (unique, 0x23700, 8), (const, 0x1, 8) | inferred |
| 121 | 0x43d0c4 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 122 | 0x43d0d4 | (ram, 0x9be3a8, 8) = phi((ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x43cfa8\n0x43cfd8"]
    BB1["Block 1\n0x43cfdc\n0x43cfe8"]
    BB2["Block 2\n0x43cfec\n0x43cff8"]
    BB3["Block 3\n0x43cffc\n0x43d00c"]
    BB4["Block 4\n0x43d010\n0x43d020"]
    BB5["Block 5\n0x43d024\n0x43d034"]
    BB6["Block 6\n0x43d038\n0x43d048"]
    BB7["Block 7\n0x43d04c\n0x43d050"]
    BB8["Block 8\n0x43d054\n0x43d05c"]
    BB9["Block 9\n0x43d084\n0x43d088"]
    BB10["Block 10\n0x43d08c\n0x43d094"]
    BB11["Block 11\n0x43d094\n0x43d094"]
    BB12["Block 12\n0x43d098\n0x43d0a4"]
    BB13["Block 13\n0x43d0a8\n0x43d0b0"]
    BB14["Block 14\n0x43d0b0\n0x43d0b0"]
    BB15["Block 15\n0x43d0b4\n0x43d0c8"]
    BB16["Block 16\n0x43d078\n0x43d0d8"]
    BB17["Block 17\n0x43d060\n0x43d060"]
    BB18["Block 18\n0x43d064\n0x43d070"]
    BB19["Block 19\n0x43d074\n0x43d080"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB18
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB18
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB17
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB17
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB17
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB17
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB17
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB17
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB16
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB11
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB1
    BB18 -->|"branch true"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43cfa8 | 0x43cfd8 | 0 | 1 |
| 1 | 0x43cfdc | 0x43cfe8 | 2 | 2 |
| 2 | 0x43cfec | 0x43cff8 | 1 | 2 |
| 3 | 0x43cffc | 0x43d00c | 1 | 2 |
| 4 | 0x43d010 | 0x43d020 | 1 | 2 |
| 5 | 0x43d024 | 0x43d034 | 1 | 2 |
| 6 | 0x43d038 | 0x43d048 | 1 | 2 |
| 7 | 0x43d04c | 0x43d050 | 1 | 2 |
| 8 | 0x43d054 | 0x43d05c | 1 | 2 |
| 9 | 0x43d084 | 0x43d088 | 1 | 2 |
| 10 | 0x43d08c | 0x43d094 | 1 | 1 |
| 11 | 0x43d094 | 0x43d094 | 2 | 2 |
| 12 | 0x43d098 | 0x43d0a4 | 1 | 2 |
| 13 | 0x43d0a8 | 0x43d0b0 | 1 | 1 |
| 14 | 0x43d0b0 | 0x43d0b0 | 3 | 2 |
| 15 | 0x43d0b4 | 0x43d0c8 | 1 | 1 |
| 16 | 0x43d078 | 0x43d0d8 | 2 | 0 |
| 17 | 0x43d060 | 0x43d060 | 6 | 1 |
| 18 | 0x43d064 | 0x43d070 | 3 | 2 |
| 19 | 0x43d074 | 0x43d080 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x43cfa8\n0x43cfdb"]
    BB1["Block 1\n0x43cfdc\n0x43cfeb"]
    BB2["Block 2\n0x43cfec\n0x43cffb"]
    BB3["Block 3\n0x43cffc\n0x43d00f"]
    BB4["Block 4\n0x43d010\n0x43d023"]
    BB5["Block 5\n0x43d024\n0x43d037"]
    BB6["Block 6\n0x43d038\n0x43d04b"]
    BB7["Block 7\n0x43d04c\n0x43d053"]
    BB8["Block 8\n0x43d054\n0x43d05f"]
    BB9["Block 9\n0x43d060\n0x43d063"]
    BB10["Block 10\n0x43d064\n0x43d073"]
    BB11["Block 11\n0x43d074\n0x43d077"]
    BB12["Block 12\n0x43d078\n0x43d083"]
    BB13["Block 13\n0x43d084\n0x43d08b"]
    BB14["Block 14\n0x43d08c\n0x43d097"]
    BB15["Block 15\n0x43d098\n0x43d0a7"]
    BB16["Block 16\n0x43d0a8\n0x43d0b3"]
    BB17["Block 17\n0x43d0b4\n0x43d0cb"]
    BB18["Block 18\n0x43d0cc\n0x43d0d3"]
    BB19["Block 19\n0x43d0d4\n0x43d0db"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB1
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB13 -->|"CONDITIONAL JUMP"| BB19
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB15
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB17
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x43cfa8 | 0x43cfdb | 13 |
| 1 | 0x43cfdc | 0x43cfeb | 4 |
| 2 | 0x43cfec | 0x43cffb | 4 |
| 3 | 0x43cffc | 0x43d00f | 5 |
| 4 | 0x43d010 | 0x43d023 | 5 |
| 5 | 0x43d024 | 0x43d037 | 5 |
| 6 | 0x43d038 | 0x43d04b | 5 |
| 7 | 0x43d04c | 0x43d053 | 2 |
| 8 | 0x43d054 | 0x43d05f | 3 |
| 9 | 0x43d060 | 0x43d063 | 1 |
| 10 | 0x43d064 | 0x43d073 | 4 |
| 11 | 0x43d074 | 0x43d077 | 1 |
| 12 | 0x43d078 | 0x43d083 | 3 |
| 13 | 0x43d084 | 0x43d08b | 2 |
| 14 | 0x43d08c | 0x43d097 | 3 |
| 15 | 0x43d098 | 0x43d0a7 | 4 |
| 16 | 0x43d0a8 | 0x43d0b3 | 3 |
| 17 | 0x43d0b4 | 0x43d0cb | 6 |
| 18 | 0x43d0cc | 0x43d0d3 | 2 |
| 19 | 0x43d0d4 | 0x43d0db | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 11 | 14 |
| 14 | 15 |
| 9 | 16 |
| 3 | 17 |
| 1 | 18 |
| 18 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | posn | CVector * |
| parameter | areaCode | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x43c938, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xe300, 8) |

## Call Graph

```mermaid
flowchart LR
    HaveIplsLoaded["HaveIplsLoaded"]
    HaveIplsLoaded_caller["HaveIplsLoaded"]
    HaveIplsLoaded_caller --> HaveIplsLoaded
    SetIplsRequired_callee["SetIplsRequired"]
    HaveIplsLoaded -->|"call"| SetIplsRequired_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `HaveIplsLoaded` | `CIplStore` | `0x3249e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetIplsRequired` | `CIplStore` | `0x43c938` | `0x43cfb8` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9435a0` | — | — | DATA | No | Yes |
| `0x3249ec` | CIplStore::HaveIplsLoaded | CIplStore | COMPUTED_CALL | Yes | Yes |
| `0x86e1f0` | — | — | INDIRECTION | No | Yes |
| `0x8a59b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CIplStore::HaveIplsLoaded | CIplStore | WRITE | Yes | Yes |

## Class Context: `CIplStore`

```mermaid
classDiagram
    class CIplStore {
        undefined ?
        RemoveIplWhenFarAway()
        LoadIpl()
        Shutdown()
        IncludeEntity()
        ClearIplsNeededAtPosn()
    }
    note "No inheritance relations found"
```

