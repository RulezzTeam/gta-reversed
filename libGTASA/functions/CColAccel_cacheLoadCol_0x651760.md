# Function: `cacheLoadCol`

> **Qualified Name:** `CColAccel::cacheLoadCol`

| Property | Value |
| -------- | ----- |
| **Address** | `0x651760` |
| **Signature** | `void cacheLoadCol(void)` |
| **Return Type** | `void` |
| **Namespace** | `CColAccel` |
| **Class** | `CColAccel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 64 |
| **Body Range** | `0x651760` .. `0x65185f` |

## Function Metadata

**Comment:**

ColAccel.cpp:249
DWARF DIE: bf8b12
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x651760
 * Qualified namespace: CColAccel
 * Class / struct (namespace): CColAccel
 * Signature: void cacheLoadCol(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x320aa0 | CColModel
 * CALLEE: CColModel @ 0x32ac70 | CColModel
 * CALLEE: SetColModel @ 0x319370 | CBaseModelInfo
 * CALLEE: IncludeModelIndex @ 0x321eb0 | CColStore
 * TYPE: undefined8 | undefined8
 * TYPE: long | long
 * TYPE: CColModel * | CColModel
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 */

/* ColAccel.cpp:249
   DWARF DIE: bf8b12
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CColAccel::cacheLoadCol(void)

{
  undefined8 *puVar1;
  CColModel *this;
  CBaseModelInfo *this_00;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
                    /* Unresolved local var: CBaseModelInfo * pModel@[???] */
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
  if ((m_iCacheState == STATE_LOADING) && (0 < m_iNumColItems)) {
    lVar2 = 0;
    lVar3 = 0;
    do {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: CColModel * pColModel@[???] */
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
      this_00 = CModelInfo::ms_modelInfoPtrs
                [*(int *)((long)&mp_caccColItems->m_iModelIndex + lVar2)];
      this = CColModel::operator_new(0x38);
      CColModel::CColModel(this);
      puVar1 = (undefined8 *)
               ((long)&(mp_caccColItems->m_bounds).m_boxBound.m_vecMin.super_RwV3d.x + lVar2);
      *(undefined8 *)&(this->super_CBoundingBox).m_sphereBound.m_vecCentre.super_RwV3d.z = puVar1[4]
      ;
      uVar5 = puVar1[3];
      uVar4 = puVar1[2];
      (this->super_CBoundingBox).m_sphereBound.m_vecCentre.super_RwV3d.x = (RwReal)(int)uVar5;
      (this->super_CBoundingBox).m_sphereBound.m_vecCentre.super_RwV3d.y =
           (RwReal)(int)((ulong)uVar5 >> 0x20);
      (this->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y = (RwReal)(int)uVar4;
      (this->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z =
           (RwReal)(int)((ulong)uVar4 >> 0x20);
      uVar4 = *puVar1;
      *(undefined8 *)&(this->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.z = puVar1[1];
      (this->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.x = (RwReal)(int)uVar4;
      (this->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y =
           (RwReal)(int)((ulong)uVar4 >> 0x20);
      this->m_level = *(uint8 *)((long)puVar1 + 0x2c);
      this->field_0x29 = this->field_0x29 & 0xfe | *(byte *)((long)puVar1 + 0x2d) & 1;
      CBaseModelInfo::SetColModel(this_00,this,true);
      CColStore::IncludeModelIndex
                ((uint)(byte)(&mp_caccColItems->field_0x2c)[lVar2],
                 *(int32 *)((long)&mp_caccColItems->m_iModelIndex + lVar2));
      lVar3 = lVar3 + 1;
      lVar2 = lVar2 + 0x30;
    } while (lVar3 < m_iNumColItems);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x651784` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd45b20, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 1 | `0x651788` | **CBRANCH** | `` | `(ram, 0x651848, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x65179c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xd45b30, 4)` | Signed integer less-than (<) |
| 3 | `0x65179c` | **CBRANCH** | `` | `(ram, 0x651848, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6517b0` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x6517b4` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x6517b8` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x6517b8` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x6517b8` | **MULTIEQUAL** | `(ram, 0xd45b20, 4)` | `(ram, 0xd45b20, 4), (ram, 0xd45b20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x6517b8` | **MULTIEQUAL** | `(ram, 0xd45b28, 8)` | `(ram, 0xd45b28, 8), (ram, 0xd45b28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x6517b8` | **MULTIEQUAL** | `(ram, 0xd45b30, 4)` | `(ram, 0xd45b30, 4), (ram, 0xd45b30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x6517c4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x6517c4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 13 | `0x6517c4` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(ram, 0xd45b28, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6517c4` | **INT_ADD** | `(unique, 0x10000359, 8)` | `(unique, 0x10000351, 8), (register, 0x40b0, 8)` | Integer addition |
| 15 | `0x6517c4` | **CAST** | `(unique, 0x10000351, 8)` | `(unique, 0x10000079, 8)` | Type cast without changing bit representation |
| 16 | `0x6517c4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000359, 8)` | Type cast without changing bit representation |
| 17 | `0x6517c8` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 18 | `0x6517c8` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6517c8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000061, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x6517cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320aa0, 8), (const, 0x38, 8)` | Direct function call |
| 21 | `0x6517cc` | **INDIRECT** | `(ram, 0xd45b20, 4)` | `(ram, 0xd45b20, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x6517cc` | **INDIRECT** | `(ram, 0xd45b28, 8)` | `(ram, 0xd45b28, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x6517cc` | **INDIRECT** | `(ram, 0xd45b30, 4)` | `(ram, 0xd45b30, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x6517d4` | **CALL** | `` | `(ram, 0x32ac70, 8), (register, 0x4000, 8)` | Direct function call |
| 25 | `0x6517d4` | **INDIRECT** | `(ram, 0xd45b20, 4)` | `(ram, 0xd45b20, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x6517d4` | **INDIRECT** | `(ram, 0xd45b28, 8)` | `(ram, 0xd45b28, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x6517d4` | **INDIRECT** | `(ram, 0xd45b30, 4)` | `(ram, 0xd45b30, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x6517e8` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(ram, 0xd45b28, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6517e8` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(unique, 0x10000091, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6517e8` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(unique, 0x10000169, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6517e8` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(unique, 0x100001c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6517e8` | **PTRSUB** | `(unique, 0x10000251, 8)` | `(unique, 0x10000209, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6517e8` | **INT_ADD** | `(unique, 0x10000369, 8)` | `(unique, 0x10000361, 8), (register, 0x40b0, 8)` | Integer addition |
| 34 | `0x6517e8` | **CAST** | `(unique, 0x10000361, 8)` | `(unique, 0x10000251, 8)` | Type cast without changing bit representation |
| 35 | `0x6517e8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000369, 8)` | Type cast without changing bit representation |
| 36 | `0x6517ec` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x6517ec` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x6517f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000371, 8), (register, 0x4048, 8)` | Store value to memory address |
| 39 | `0x6517f0` | **INDIRECT** | `(ram, 0xd45b20, 4)` | `(ram, 0xd45b20, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x6517f0` | **INDIRECT** | `(ram, 0xd45b28, 8)` | `(ram, 0xd45b28, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x6517f0` | **INDIRECT** | `(ram, 0xd45b30, 4)` | `(ram, 0xd45b30, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x6517f0` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6517f0` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(unique, 0x100000a9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6517f0` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(unique, 0x10000179, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6517f0` | **PTRSUB** | `(unique, 0x10000219, 8)` | `(unique, 0x100001d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6517f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000219, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6517f0` | **CAST** | `(unique, 0x10000371, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 48 | `0x6517f4` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000024, 8)` | Load value from memory address |
| 49 | `0x6517f4` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 50 | `0x6517f4` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x6517f4` | **PTRADD** | `(unique, 0x10000024, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x6517f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000291, 8), (unique, 0x10000381, 4)` | Store value to memory address |
| 53 | `0x6517f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d1, 8), (unique, 0x10000391, 4)` | Store value to memory address |
| 54 | `0x6517f8` | **INDIRECT** | `(ram, 0xd45b20, 4)` | `(ram, 0xd45b20, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x6517f8` | **INDIRECT** | `(ram, 0xd45b20, 4)` | `(ram, 0xd45b20, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x6517f8` | **INDIRECT** | `(ram, 0xd45b28, 8)` | `(ram, 0xd45b28, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x6517f8` | **INDIRECT** | `(ram, 0xd45b28, 8)` | `(ram, 0xd45b28, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x6517f8` | **INDIRECT** | `(ram, 0xd45b30, 4)` | `(ram, 0xd45b30, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x6517f8` | **INDIRECT** | `(ram, 0xd45b30, 4)` | `(ram, 0xd45b30, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x6517f8` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6517f8` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6517f8` | **SUBPIECE** | `(register, 0x5008, 4)` | `(register, 0x5008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 63 | `0x6517f8` | **SUBPIECE** | `(register, 0x500c, 4)` | `(unique, 0x100002f9, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 64 | `0x6517f8` | **PTRSUB** | `(unique, 0x10000279, 8)` | `(unique, 0x100000e1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6517f8` | **PTRSUB** | `(unique, 0x10000281, 8)` | `(unique, 0x10000279, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6517f8` | **PTRSUB** | `(unique, 0x10000289, 8)` | `(unique, 0x10000281, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6517f8` | **PTRSUB** | `(unique, 0x10000291, 8)` | `(unique, 0x10000289, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6517f8` | **PTRSUB** | `(unique, 0x10000299, 8)` | `(unique, 0x100000e1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6517f8` | **PTRSUB** | `(unique, 0x100002a1, 8)` | `(unique, 0x10000299, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6517f8` | **PTRSUB** | `(unique, 0x100002a9, 8)` | `(unique, 0x100002a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6517f8` | **PTRSUB** | `(unique, 0x100002b1, 8)` | `(unique, 0x100002a9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6517f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b1, 8), (unique, 0x10000385, 4)` | Store value to memory address |
| 73 | `0x6517f8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 74 | `0x6517f8` | **SUBPIECE** | `(register, 0x5004, 4)` | `(unique, 0x10000301, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 75 | `0x6517f8` | **PTRSUB** | `(unique, 0x100002b9, 8)` | `(unique, 0x100000c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6517f8` | **PTRSUB** | `(unique, 0x100002c1, 8)` | `(unique, 0x100002b9, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x6517f8` | **PTRSUB** | `(unique, 0x100002c9, 8)` | `(unique, 0x100002c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6517f8` | **PTRSUB** | `(unique, 0x100002d1, 8)` | `(unique, 0x100002c9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6517f8` | **PTRSUB** | `(unique, 0x100002d9, 8)` | `(unique, 0x100000c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6517f8` | **PTRSUB** | `(unique, 0x100002e1, 8)` | `(unique, 0x100002d9, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x6517f8` | **PTRSUB** | `(unique, 0x100002e9, 8)` | `(unique, 0x100002e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6517f8` | **PTRSUB** | `(unique, 0x100002f1, 8)` | `(unique, 0x100002e9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6517f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f1, 8), (unique, 0x10000395, 4)` | Store value to memory address |
| 84 | `0x6517f8` | **INT_RIGHT** | `(unique, 0x100002f9, 8)` | `(unique, 0x10000379, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 85 | `0x6517f8` | **INT_RIGHT** | `(unique, 0x10000301, 8)` | `(unique, 0x10000389, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 86 | `0x6517f8` | **CAST** | `(unique, 0x10000379, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 87 | `0x6517f8` | **CAST** | `(unique, 0x10000381, 4)` | `(register, 0x5008, 4)` | Type cast without changing bit representation |
| 88 | `0x6517f8` | **CAST** | `(unique, 0x10000385, 4)` | `(register, 0x500c, 4)` | Type cast without changing bit representation |
| 89 | `0x6517f8` | **CAST** | `(unique, 0x10000389, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 90 | `0x6517f8` | **CAST** | `(unique, 0x10000391, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 91 | `0x6517f8` | **CAST** | `(unique, 0x10000395, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 92 | `0x6517fc` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002c, 8)` | Load value from memory address |
| 93 | `0x6517fc` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 94 | `0x6517fc` | **PTRADD** | `(unique, 0x1000002c, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x651800` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000399, 8), (register, 0x5008, 8)` | Store value to memory address |
| 96 | `0x651800` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000321, 8), (unique, 0x100003a9, 4)` | Store value to memory address |
| 97 | `0x651800` | **INDIRECT** | `(ram, 0xd45b20, 4)` | `(ram, 0xd45b20, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x651800` | **INDIRECT** | `(ram, 0xd45b20, 4)` | `(ram, 0xd45b20, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x651800` | **INDIRECT** | `(ram, 0xd45b28, 8)` | `(ram, 0xd45b28, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x651800` | **INDIRECT** | `(ram, 0xd45b28, 8)` | `(ram, 0xd45b28, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x651800` | **INDIRECT** | `(ram, 0xd45b30, 4)` | `(ram, 0xd45b30, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x651800` | **INDIRECT** | `(ram, 0xd45b30, 4)` | `(ram, 0xd45b30, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x651800` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x651800` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x651800` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(unique, 0x10000101, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x651800` | **PTRSUB** | `(unique, 0x100001f9, 8)` | `(unique, 0x100001b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x651800` | **PTRSUB** | `(unique, 0x10000241, 8)` | `(unique, 0x100001f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x651800` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(unique, 0x10000241, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x651800` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 110 | `0x651800` | **SUBPIECE** | `(register, 0x5004, 4)` | `(unique, 0x10000349, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 111 | `0x651800` | **PTRSUB** | `(unique, 0x10000309, 8)` | `(unique, 0x100000f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x651800` | **PTRSUB** | `(unique, 0x10000311, 8)` | `(unique, 0x10000309, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x651800` | **PTRSUB** | `(unique, 0x10000319, 8)` | `(unique, 0x10000311, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x651800` | **PTRSUB** | `(unique, 0x10000321, 8)` | `(unique, 0x10000319, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x651800` | **PTRSUB** | `(unique, 0x10000329, 8)` | `(unique, 0x100000f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x651800` | **PTRSUB** | `(unique, 0x10000331, 8)` | `(unique, 0x10000329, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x651800` | **PTRSUB** | `(unique, 0x10000339, 8)` | `(unique, 0x10000331, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x651800` | **PTRSUB** | `(unique, 0x10000341, 8)` | `(unique, 0x10000339, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x651800` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000341, 8), (unique, 0x100003ad, 4)` | Store value to memory address |
| 120 | `0x651800` | **INT_RIGHT** | `(unique, 0x10000349, 8)` | `(unique, 0x100003a1, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 121 | `0x651800` | **CAST** | `(unique, 0x10000399, 8)` | `(unique, 0x1000003c, 8)` | Type cast without changing bit representation |
| 122 | `0x651800` | **CAST** | `(unique, 0x100003a1, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 123 | `0x651800` | **CAST** | `(unique, 0x100003a9, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 124 | `0x651800` | **CAST** | `(unique, 0x100003ad, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 125 | `0x651804` | **INT_ADD** | `(unique, 0x100003b9, 8)` | `(unique, 0x100003b1, 8), (const, 0x2c, 8)` | Integer addition |
| 126 | `0x651804` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 127 | `0x651804` | **CAST** | `(unique, 0x100003b1, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 128 | `0x651804` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100003b9, 8)` | Type cast without changing bit representation |
| 129 | `0x651808` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 130 | `0x651808` | **INDIRECT** | `(ram, 0xd45b20, 4)` | `(ram, 0xd45b20, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x651808` | **INDIRECT** | `(ram, 0xd45b28, 8)` | `(ram, 0xd45b28, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x651808` | **INDIRECT** | `(ram, 0xd45b30, 4)` | `(ram, 0xd45b30, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x651808` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x65180c` | **INT_ADD** | `(unique, 0x100003c9, 8)` | `(unique, 0x100003c1, 8), (const, 0x2d, 8)` | Integer addition |
| 135 | `0x65180c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 136 | `0x65180c` | **CAST** | `(unique, 0x100003c1, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 137 | `0x65180c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100003c9, 8)` | Type cast without changing bit representation |
| 138 | `0x651810` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 139 | `0x651810` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x651814` | **INT_AND** | `(unique, 0x10000059, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 141 | `0x651814` | **INT_AND** | `(unique, 0x10000058, 1)` | `(unique, 0x4a100, 1), (const, 0xfe, 1)` | Bitwise AND |
| 142 | `0x651814` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000058, 1), (unique, 0x10000059, 1)` | Bitwise OR |
| 143 | `0x651818` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 144 | `0x651818` | **INDIRECT** | `(ram, 0xd45b20, 4)` | `(ram, 0xd45b20, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x651818` | **INDIRECT** | `(ram, 0xd45b28, 8)` | `(ram, 0xd45b28, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x651818` | **INDIRECT** | `(ram, 0xd45b30, 4)` | `(ram, 0xd45b30, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x651818` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x65181c` | **CALL** | `` | `(ram, 0x319370, 8), (register, 0x4098, 8), (register, 0x4000, 8), (co...` | Direct function call |
| 149 | `0x65181c` | **INDIRECT** | `(ram, 0xd45b20, 4)` | `(ram, 0xd45b20, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x65181c` | **INDIRECT** | `(ram, 0xd45b28, 8)` | `(ram, 0xd45b28, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x65181c` | **INDIRECT** | `(ram, 0xd45b30, 4)` | `(ram, 0xd45b30, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x651828` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 153 | `0x651828` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(ram, 0xd45b28, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x651828` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000141, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 155 | `0x65182c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 156 | `0x65182c` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(ram, 0xd45b28, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x65182c` | **INT_ADD** | `(unique, 0x100003d9, 8)` | `(unique, 0x100003d1, 8), (register, 0x40b0, 8)` | Integer addition |
| 158 | `0x65182c` | **CAST** | `(unique, 0x100003d1, 8)` | `(unique, 0x10000159, 8)` | Type cast without changing bit representation |
| 159 | `0x65182c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100003d9, 8)` | Type cast without changing bit representation |
| 160 | `0x651830` | **CALL** | `` | `(ram, 0x321eb0, 8), (register, 0x4000, 4), (unique, 0x48f00, 4)` | Direct function call |
| 161 | `0x651830` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x100003e1, 1)` | Zero-extend integer to a larger bit-width |
| 162 | `0x651830` | **INDIRECT** | `(ram, 0xd45b20, 4)` | `(ram, 0xd45b20, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x651830` | **INDIRECT** | `(ram, 0xd45b28, 8)` | `(ram, 0xd45b28, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x651830` | **INDIRECT** | `(ram, 0xd45b30, 4)` | `(ram, 0xd45b30, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x651830` | **CAST** | `(unique, 0x100003e1, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 166 | `0x651834` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xd45b30, 4)` | Sign-extend integer to a larger bit-width |
| 167 | `0x651838` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 168 | `0x65183c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x30, 8)` | Integer addition |
| 169 | `0x651844` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 170 | `0x651844` | **CBRANCH** | `` | `(ram, 0x6517b8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 171 | `0x651848` | **MULTIEQUAL** | `(ram, 0xd45b20, 4)` | `(ram, 0xd45b20, 4), (ram, 0xd45b20, 4), (ram, 0xd45b20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x651848` | **MULTIEQUAL** | `(ram, 0xd45b28, 8)` | `(ram, 0xd45b28, 8), (ram, 0xd45b28, 8), (ram, 0xd45b28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x651848` | **MULTIEQUAL** | `(ram, 0xd45b30, 4)` | `(ram, 0xd45b30, 4), (ram, 0xd45b30, 4), (ram, 0xd45b30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x65185c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 175 | `0x65185c` | **COPY** | `(ram, 0xd45b20, 4)` | `(ram, 0xd45b20, 4)` | Direct copy/assignment of a value |
| 176 | `0x65185c` | **COPY** | `(ram, 0xd45b28, 8)` | `(ram, 0xd45b28, 8)` | Direct copy/assignment of a value |
| 177 | `0x65185c` | **COPY** | `(ram, 0xd45b30, 4)` | `(ram, 0xd45b30, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar4 | (register, 0x5000, 8) | ? | — | 239 | 672 | 433 |
| uVar4 | (register, 0x5000, 8) | ? | — | 242 | 676 | 434 |
| uVar5 | (register, 0x5008, 8) | ? | — | 238 | 669 | 431 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 186 | 414 | 228 |
| lVar2 | (register, 0x40b0, 8) | ? | — | 186 | 624 | 438 |
| lVar2 | (register, 0x40b0, 8) | ? | — | 76 | 414 | 338 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 179 | 416 | 237 |
| lVar3 | (register, 0x40b8, 8) | ? | — | 179 | 416 | 237 |
| lVar3 | (register, 0x40b8, 8) | ? | — | 77 | 416 | 339 |
| this | (register, 0x4000, 8) | ? | — | 99 | 585 | 486 |
| this_00 | (register, 0x4098, 8) | ? | — | 97 | 155 | 58 |
| puVar1 | (unique, 0x24100, 8) | ? | — | 242 | 681 | 439 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x40b0, 8) | 0x6517b8 | INT_ADD@0x6517c4, INT_ADD@0x6517e8, PTRADD@0x651828, INT_ADD@0x65182c, INT_ADD@0x65183c |
| lVar3 | (register, 0x40b8, 8) | 0x6517b8 | INT_ADD@0x651838 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 47

## Decompiler AST

Nodes: 362 | Edges: 361

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x651760 | — |
| block_1 | BlockNode | B1 | 0x65178c | — |
| block_2 | BlockNode | B2 | 0x6517a0 | — |
| block_3 | BlockNode | B3 | 0x6517b8 | — |
| block_4 | BlockNode | B4 | 0x651848 | — |
| stmt_0 | StmtNode | assignment | 0x651784 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0xd45b20, 4), (const, 0x2, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x651788 | 1 |
| expr_3 | ExprNode | None (ram, 0x651848, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x65179c | 2 |
| expr_5 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0xd45b30, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x65179c | 3 |
| expr_7 | ExprNode | None (ram, 0x651848, 1), (unique, 0x2400, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x6517b0 | 4 |
| expr_9 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6517b4 | 5 |
| expr_11 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6517b8 | 6 |
| expr_13 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6517b8 | 7 |
| expr_15 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6517b8 | 8 |
| expr_17 | ExprNode | (ram, 0xd45b20, 4) (ram, 0xd45b20, 4), (ram, 0xd45b20, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6517b8 | 9 |
| expr_19 | ExprNode | (ram, 0xd45b28, 8) (ram, 0xd45b28, 8), (ram, 0xd45b28, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6517b8 | 10 |
| expr_21 | ExprNode | (ram, 0xd45b30, 4) (ram, 0xd45b30, 4), (ram, 0xd45b30, 4) | — | — |
| stmt_22 | StmtNode | load | 0x6517c4 | 11 |
| expr_23 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6517c4 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6517c4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000079, 8) (ram, 0xd45b28, 8), (const, 0x28, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6517c4 | 14 |
| expr_29 | ExprNode | (unique, 0x10000359, 8) (unique, 0x10000351, 8), (register, 0x40b0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6517c4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000351, 8) (unique, 0x10000079, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6517c4 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000359, 8) | — | — |
| stmt_34 | StmtNode | load | 0x6517c8 | 17 |
| expr_35 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6517c8 | 18 |
| expr_37 | ExprNode | (unique, 0x10000061, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6517c8 | 19 |
| expr_39 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000061, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_40 | StmtNode | call | 0x6517cc | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (ram, 0x320aa0, 8), (const, 0x38, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6517cc | 21 |
| expr_43 | ExprNode | (ram, 0xd45b20, 4) (ram, 0xd45b20, 4), (const, 0x63, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6517cc | 22 |
| expr_45 | ExprNode | (ram, 0xd45b28, 8) (ram, 0xd45b28, 8), (const, 0x63, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6517cc | 23 |
| expr_47 | ExprNode | (ram, 0xd45b30, 4) (ram, 0xd45b30, 4), (const, 0x63, 4) | — | — |
| stmt_48 | StmtNode | call | 0x6517d4 | 24 |
| expr_49 | ExprNode | None (ram, 0x32ac70, 8), (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6517d4 | 25 |
| expr_51 | ExprNode | (ram, 0xd45b20, 4) (ram, 0xd45b20, 4), (const, 0x66, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6517d4 | 26 |
| expr_53 | ExprNode | (ram, 0xd45b28, 8) (ram, 0xd45b28, 8), (const, 0x66, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6517d4 | 27 |
| expr_55 | ExprNode | (ram, 0xd45b30, 4) (ram, 0xd45b30, 4), (const, 0x66, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6517e8 | 28 |
| expr_57 | ExprNode | (unique, 0x10000091, 8) (ram, 0xd45b28, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6517e8 | 29 |
| expr_59 | ExprNode | (unique, 0x10000169, 8) (unique, 0x10000091, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6517e8 | 30 |
| expr_61 | ExprNode | (unique, 0x100001c1, 8) (unique, 0x10000169, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6517e8 | 31 |
| expr_63 | ExprNode | (unique, 0x10000209, 8) (unique, 0x100001c1, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6517e8 | 32 |
| expr_65 | ExprNode | (unique, 0x10000251, 8) (unique, 0x10000209, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6517e8 | 33 |
| expr_67 | ExprNode | (unique, 0x10000369, 8) (unique, 0x10000361, 8), (register, 0x40b0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6517e8 | 34 |
| expr_69 | ExprNode | (unique, 0x10000361, 8) (unique, 0x10000251, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6517e8 | 35 |
| expr_71 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000369, 8) | — | — |
| stmt_72 | StmtNode | load | 0x6517ec | 36 |
| expr_73 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6517ec | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | store | 0x6517f0 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000371, 8), (register, 0x4048, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6517f0 | 39 |
| expr_79 | ExprNode | (ram, 0xd45b20, 4) (ram, 0xd45b20, 4), (const, 0x76, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6517f0 | 40 |
| expr_81 | ExprNode | (ram, 0xd45b28, 8) (ram, 0xd45b28, 8), (const, 0x76, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6517f0 | 41 |
| expr_83 | ExprNode | (ram, 0xd45b30, 4) (ram, 0xd45b30, 4), (const, 0x76, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6517f0 | 42 |
| expr_85 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6517f0 | 43 |
| expr_87 | ExprNode | (unique, 0x10000179, 8) (unique, 0x100000a9, 8), (const, 0x18, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6517f0 | 44 |
| expr_89 | ExprNode | (unique, 0x100001d1, 8) (unique, 0x10000179, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6517f0 | 45 |
| expr_91 | ExprNode | (unique, 0x10000219, 8) (unique, 0x100001d1, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6517f0 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000219, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6517f0 | 47 |
| expr_95 | ExprNode | (unique, 0x10000371, 8) (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | load | 0x6517f4 | 48 |
| expr_97 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000024, 8) | — | — |
| stmt_98 | StmtNode | load | 0x6517f4 | 49 |
| expr_99 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6517f4 | 50 |
| expr_101 | ExprNode | (unique, 0xc400, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6517f4 | 51 |
| expr_103 | ExprNode | (unique, 0x10000024, 8) (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | store | 0x6517f8 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000291, 8), (unique, 0x10000381, 4) | — | — |
| stmt_106 | StmtNode | store | 0x6517f8 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002d1, 8), (unique, 0x10000391, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6517f8 | 54 |
| expr_109 | ExprNode | (ram, 0xd45b20, 4) (ram, 0xd45b20, 4), (const, 0xf4, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6517f8 | 55 |
| expr_111 | ExprNode | (ram, 0xd45b20, 4) (ram, 0xd45b20, 4), (const, 0xf5, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6517f8 | 56 |
| expr_113 | ExprNode | (ram, 0xd45b28, 8) (ram, 0xd45b28, 8), (const, 0xf4, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6517f8 | 57 |
| expr_115 | ExprNode | (ram, 0xd45b28, 8) (ram, 0xd45b28, 8), (const, 0xf5, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6517f8 | 58 |
| expr_117 | ExprNode | (ram, 0xd45b30, 4) (ram, 0xd45b30, 4), (const, 0xf4, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6517f8 | 59 |
| expr_119 | ExprNode | (ram, 0xd45b30, 4) (ram, 0xd45b30, 4), (const, 0xf5, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6517f8 | 60 |
| expr_121 | ExprNode | (unique, 0x100000c9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6517f8 | 61 |
| expr_123 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6517f8 | 62 |
| expr_125 | ExprNode | (register, 0x5008, 4) (register, 0x5008, 8), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6517f8 | 63 |
| expr_127 | ExprNode | (register, 0x500c, 4) (unique, 0x100002f9, 8), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6517f8 | 64 |
| expr_129 | ExprNode | (unique, 0x10000279, 8) (unique, 0x100000e1, 8), (const, 0x18, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6517f8 | 65 |
| expr_131 | ExprNode | (unique, 0x10000281, 8) (unique, 0x10000279, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6517f8 | 66 |
| expr_133 | ExprNode | (unique, 0x10000289, 8) (unique, 0x10000281, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6517f8 | 67 |
| expr_135 | ExprNode | (unique, 0x10000291, 8) (unique, 0x10000289, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6517f8 | 68 |
| expr_137 | ExprNode | (unique, 0x10000299, 8) (unique, 0x100000e1, 8), (const, 0x18, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6517f8 | 69 |
| expr_139 | ExprNode | (unique, 0x100002a1, 8) (unique, 0x10000299, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6517f8 | 70 |
| expr_141 | ExprNode | (unique, 0x100002a9, 8) (unique, 0x100002a1, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6517f8 | 71 |
| expr_143 | ExprNode | (unique, 0x100002b1, 8) (unique, 0x100002a9, 8), (const, 0x4, 8) | — | — |
| stmt_144 | StmtNode | store | 0x6517f8 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002b1, 8), (unique, 0x10000385, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6517f8 | 73 |
| expr_147 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6517f8 | 74 |
| expr_149 | ExprNode | (register, 0x5004, 4) (unique, 0x10000301, 8), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6517f8 | 75 |
| expr_151 | ExprNode | (unique, 0x100002b9, 8) (unique, 0x100000c9, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6517f8 | 76 |
| expr_153 | ExprNode | (unique, 0x100002c1, 8) (unique, 0x100002b9, 8), (const, 0xc, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6517f8 | 77 |
| expr_155 | ExprNode | (unique, 0x100002c9, 8) (unique, 0x100002c1, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6517f8 | 78 |
| expr_157 | ExprNode | (unique, 0x100002d1, 8) (unique, 0x100002c9, 8), (const, 0x4, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6517f8 | 79 |
| expr_159 | ExprNode | (unique, 0x100002d9, 8) (unique, 0x100000c9, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6517f8 | 80 |
| expr_161 | ExprNode | (unique, 0x100002e1, 8) (unique, 0x100002d9, 8), (const, 0xc, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6517f8 | 81 |
| expr_163 | ExprNode | (unique, 0x100002e9, 8) (unique, 0x100002e1, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6517f8 | 82 |
| expr_165 | ExprNode | (unique, 0x100002f1, 8) (unique, 0x100002e9, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | store | 0x6517f8 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002f1, 8), (unique, 0x10000395, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6517f8 | 84 |
| expr_169 | ExprNode | (unique, 0x100002f9, 8) (unique, 0x10000379, 8), (const, 0x20, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6517f8 | 85 |
| expr_171 | ExprNode | (unique, 0x10000301, 8) (unique, 0x10000389, 8), (const, 0x20, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6517f8 | 86 |
| expr_173 | ExprNode | (unique, 0x10000379, 8) (register, 0x5008, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6517f8 | 87 |
| expr_175 | ExprNode | (unique, 0x10000381, 4) (register, 0x5008, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6517f8 | 88 |
| expr_177 | ExprNode | (unique, 0x10000385, 4) (register, 0x500c, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6517f8 | 89 |
| expr_179 | ExprNode | (unique, 0x10000389, 8) (register, 0x5000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6517f8 | 90 |
| expr_181 | ExprNode | (unique, 0x10000391, 4) (register, 0x5000, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6517f8 | 91 |
| expr_183 | ExprNode | (unique, 0x10000395, 4) (register, 0x5004, 4) | — | — |
| stmt_184 | StmtNode | load | 0x6517fc | 92 |
| expr_185 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000002c, 8) | — | — |
| stmt_186 | StmtNode | load | 0x6517fc | 93 |
| expr_187 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6517fc | 94 |
| expr_189 | ExprNode | (unique, 0x1000002c, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_190 | StmtNode | store | 0x651800 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000399, 8), (register, 0x5008, 8) | — | — |
| stmt_192 | StmtNode | store | 0x651800 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000321, 8), (unique, 0x100003a9, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x651800 | 97 |
| expr_195 | ExprNode | (ram, 0xd45b20, 4) (ram, 0xd45b20, 4), (const, 0xf7, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x651800 | 98 |
| expr_197 | ExprNode | (ram, 0xd45b20, 4) (ram, 0xd45b20, 4), (const, 0xf8, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x651800 | 99 |
| expr_199 | ExprNode | (ram, 0xd45b28, 8) (ram, 0xd45b28, 8), (const, 0xf7, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x651800 | 100 |
| expr_201 | ExprNode | (ram, 0xd45b28, 8) (ram, 0xd45b28, 8), (const, 0xf8, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x651800 | 101 |
| expr_203 | ExprNode | (ram, 0xd45b30, 4) (ram, 0xd45b30, 4), (const, 0xf7, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x651800 | 102 |
| expr_205 | ExprNode | (ram, 0xd45b30, 4) (ram, 0xd45b30, 4), (const, 0xf8, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x651800 | 103 |
| expr_207 | ExprNode | (unique, 0x100000f9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x651800 | 104 |
| expr_209 | ExprNode | (unique, 0x10000101, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x651800 | 105 |
| expr_211 | ExprNode | (unique, 0x100001b1, 8) (unique, 0x10000101, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x651800 | 106 |
| expr_213 | ExprNode | (unique, 0x100001f9, 8) (unique, 0x100001b1, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x651800 | 107 |
| expr_215 | ExprNode | (unique, 0x10000241, 8) (unique, 0x100001f9, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x651800 | 108 |
| expr_217 | ExprNode | (unique, 0x1000003c, 8) (unique, 0x10000241, 8), (const, 0x8, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x651800 | 109 |
| expr_219 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x651800 | 110 |
| expr_221 | ExprNode | (register, 0x5004, 4) (unique, 0x10000349, 8), (const, 0x0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x651800 | 111 |
| expr_223 | ExprNode | (unique, 0x10000309, 8) (unique, 0x100000f9, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x651800 | 112 |
| expr_225 | ExprNode | (unique, 0x10000311, 8) (unique, 0x10000309, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x651800 | 113 |
| expr_227 | ExprNode | (unique, 0x10000319, 8) (unique, 0x10000311, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x651800 | 114 |
| expr_229 | ExprNode | (unique, 0x10000321, 8) (unique, 0x10000319, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x651800 | 115 |
| expr_231 | ExprNode | (unique, 0x10000329, 8) (unique, 0x100000f9, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x651800 | 116 |
| expr_233 | ExprNode | (unique, 0x10000331, 8) (unique, 0x10000329, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x651800 | 117 |
| expr_235 | ExprNode | (unique, 0x10000339, 8) (unique, 0x10000331, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x651800 | 118 |
| expr_237 | ExprNode | (unique, 0x10000341, 8) (unique, 0x10000339, 8), (const, 0x4, 8) | — | — |
| stmt_238 | StmtNode | store | 0x651800 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000341, 8), (unique, 0x100003ad, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x651800 | 120 |
| expr_241 | ExprNode | (unique, 0x10000349, 8) (unique, 0x100003a1, 8), (const, 0x20, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x651800 | 121 |
| expr_243 | ExprNode | (unique, 0x10000399, 8) (unique, 0x1000003c, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x651800 | 122 |
| expr_245 | ExprNode | (unique, 0x100003a1, 8) (register, 0x5000, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x651800 | 123 |
| expr_247 | ExprNode | (unique, 0x100003a9, 4) (register, 0x5000, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x651800 | 124 |
| expr_249 | ExprNode | (unique, 0x100003ad, 4) (register, 0x5004, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x651804 | 125 |
| expr_251 | ExprNode | (unique, 0x100003b9, 8) (unique, 0x100003b1, 8), (const, 0x2c, 8) | — | — |
| stmt_252 | StmtNode | load | 0x651804 | 126 |
| expr_253 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x651804 | 127 |
| expr_255 | ExprNode | (unique, 0x100003b1, 8) (unique, 0x24100, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x651804 | 128 |
| expr_257 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003b9, 8) | — | — |
| stmt_258 | StmtNode | store | 0x651808 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x651808 | 130 |
| expr_261 | ExprNode | (ram, 0xd45b20, 4) (ram, 0xd45b20, 4), (const, 0x88, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x651808 | 131 |
| expr_263 | ExprNode | (ram, 0xd45b28, 8) (ram, 0xd45b28, 8), (const, 0x88, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x651808 | 132 |
| expr_265 | ExprNode | (ram, 0xd45b30, 4) (ram, 0xd45b30, 4), (const, 0x88, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x651808 | 133 |
| expr_267 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x65180c | 134 |
| expr_269 | ExprNode | (unique, 0x100003c9, 8) (unique, 0x100003c1, 8), (const, 0x2d, 8) | — | — |
| stmt_270 | StmtNode | load | 0x65180c | 135 |
| expr_271 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x65180c | 136 |
| expr_273 | ExprNode | (unique, 0x100003c1, 8) (unique, 0x24100, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x65180c | 137 |
| expr_275 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003c9, 8) | — | — |
| stmt_276 | StmtNode | load | 0x651810 | 138 |
| expr_277 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x651810 | 139 |
| expr_279 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x651814 | 140 |
| expr_281 | ExprNode | (unique, 0x10000059, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x651814 | 141 |
| expr_283 | ExprNode | (unique, 0x10000058, 1) (unique, 0x4a100, 1), (const, 0xfe, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x651814 | 142 |
| expr_285 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000058, 1), (unique, 0x10000059, 1) | — | — |
| stmt_286 | StmtNode | store | 0x651818 | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x651818 | 144 |
| expr_289 | ExprNode | (ram, 0xd45b20, 4) (ram, 0xd45b20, 4), (const, 0x99, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x651818 | 145 |
| expr_291 | ExprNode | (ram, 0xd45b28, 8) (ram, 0xd45b28, 8), (const, 0x99, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x651818 | 146 |
| expr_293 | ExprNode | (ram, 0xd45b30, 4) (ram, 0xd45b30, 4), (const, 0x99, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x651818 | 147 |
| expr_295 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29, 8) | — | — |
| stmt_296 | StmtNode | call | 0x65181c | 148 |
| expr_297 | ExprNode | None (ram, 0x319370, 8), (register, 0x4098, 8), (register, 0x4000, 8), (const... | — | — |
| stmt_298 | StmtNode | assignment | 0x65181c | 149 |
| expr_299 | ExprNode | (ram, 0xd45b20, 4) (ram, 0xd45b20, 4), (const, 0x9b, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x65181c | 150 |
| expr_301 | ExprNode | (ram, 0xd45b28, 8) (ram, 0xd45b28, 8), (const, 0x9b, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x65181c | 151 |
| expr_303 | ExprNode | (ram, 0xd45b30, 4) (ram, 0xd45b30, 4), (const, 0x9b, 4) | — | — |
| stmt_304 | StmtNode | load | 0x651828 | 152 |
| expr_305 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x651828 | 153 |
| expr_307 | ExprNode | (unique, 0x10000141, 8) (ram, 0xd45b28, 8), (const, 0x2c, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x651828 | 154 |
| expr_309 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000141, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_310 | StmtNode | load | 0x65182c | 155 |
| expr_311 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x65182c | 156 |
| expr_313 | ExprNode | (unique, 0x10000159, 8) (ram, 0xd45b28, 8), (const, 0x28, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x65182c | 157 |
| expr_315 | ExprNode | (unique, 0x100003d9, 8) (unique, 0x100003d1, 8), (register, 0x40b0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x65182c | 158 |
| expr_317 | ExprNode | (unique, 0x100003d1, 8) (unique, 0x10000159, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x65182c | 159 |
| expr_319 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003d9, 8) | — | — |
| stmt_320 | StmtNode | call | 0x651830 | 160 |
| expr_321 | ExprNode | None (ram, 0x321eb0, 8), (register, 0x4000, 4), (unique, 0x48f00, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x651830 | 161 |
| expr_323 | ExprNode | (register, 0x4000, 4) (unique, 0x100003e1, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x651830 | 162 |
| expr_325 | ExprNode | (ram, 0xd45b20, 4) (ram, 0xd45b20, 4), (const, 0xac, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x651830 | 163 |
| expr_327 | ExprNode | (ram, 0xd45b28, 8) (ram, 0xd45b28, 8), (const, 0xac, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x651830 | 164 |
| expr_329 | ExprNode | (ram, 0xd45b30, 4) (ram, 0xd45b30, 4), (const, 0xac, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x651830 | 165 |
| expr_331 | ExprNode | (unique, 0x100003e1, 1) (unique, 0x4a100, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x651834 | 166 |
| expr_333 | ExprNode | (register, 0x4040, 8) (ram, 0xd45b30, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x651838 | 167 |
| expr_335 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x65183c | 168 |
| expr_337 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x30, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x651844 | 169 |
| expr_339 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_340 | StmtNode | branch | 0x651844 | 170 |
| expr_341 | ExprNode | None (ram, 0x6517b8, 1), (unique, 0x2400, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x651848 | 171 |
| expr_343 | ExprNode | (ram, 0xd45b20, 4) (ram, 0xd45b20, 4), (ram, 0xd45b20, 4), (ram, 0xd45b20, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x651848 | 172 |
| expr_345 | ExprNode | (ram, 0xd45b28, 8) (ram, 0xd45b28, 8), (ram, 0xd45b28, 8), (ram, 0xd45b28, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x651848 | 173 |
| expr_347 | ExprNode | (ram, 0xd45b30, 4) (ram, 0xd45b30, 4), (ram, 0xd45b30, 4), (ram, 0xd45b30, 4) | — | — |
| stmt_348 | StmtNode | return | 0x65185c | 174 |
| expr_349 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x65185c | 175 |
| expr_351 | ExprNode | (ram, 0xd45b20, 4) (ram, 0xd45b20, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x65185c | 176 |
| expr_353 | ExprNode | (ram, 0xd45b28, 8) (ram, 0xd45b28, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x65185c | 177 |
| expr_355 | ExprNode | (ram, 0xd45b30, 4) (ram, 0xd45b30, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x651784 | (register, 0x108, 1) = int_equal((ram, 0xd45b20, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (ram, 0xd45b20, 4), (const, 0x2, 4) | inferred |
| 1 | 0x651788 | if ((register, 0x108, 1)) goto (ram, 0x651848, 1) |  | (ram, 0x651848, 1), (register, 0x108, 1) | inferred |
| 2 | 0x65179c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xd45b30, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xd45b30, 4) | inferred |
| 3 | 0x65179c | if ((unique, 0x2400, 1)) goto (ram, 0x651848, 1) |  | (ram, 0x651848, 1), (unique, 0x2400, 1) | inferred |
| 4 | 0x6517b0 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x6517b4 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x6517b8 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x6517b8 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x6517b8 | (ram, 0xd45b20, 4) = phi((ram, 0xd45b20, 4), (ram, 0xd45b20, 4)) | (ram, 0xd45b20, 4) | (ram, 0xd45b20, 4), (ram, 0xd45b20, 4) | inferred |
| 9 | 0x6517b8 | (ram, 0xd45b28, 8) = phi((ram, 0xd45b28, 8), (ram, 0xd45b28, 8)) | (ram, 0xd45b28, 8) | (ram, 0xd45b28, 8), (ram, 0xd45b28, 8) | inferred |
| 10 | 0x6517b8 | (ram, 0xd45b30, 4) = phi((ram, 0xd45b30, 4), (ram, 0xd45b30, 4)) | (ram, 0xd45b30, 4) | (ram, 0xd45b30, 4), (ram, 0xd45b30, 4) | inferred |
| 11 | 0x6517c4 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x6517c4 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 13 | 0x6517c4 | (unique, 0x10000079, 8) = ptrsub((ram, 0xd45b28, 8), (const, 0x28, 8)) | (unique, 0x10000079, 8) | (ram, 0xd45b28, 8), (const, 0x28, 8) | inferred |
| 14 | 0x6517c4 | (unique, 0x10000359, 8) = (unique, 0x10000351, 8) + (register, 0x40b0, 8) | (unique, 0x10000359, 8) | (unique, 0x10000351, 8), (register, 0x40b0, 8) | exact |
| 15 | 0x6517c4 | (unique, 0x10000351, 8) = cast((unique, 0x10000079, 8)) | (unique, 0x10000351, 8) | (unique, 0x10000079, 8) | inferred |
| 16 | 0x6517c4 | (unique, 0xc000, 8) = cast((unique, 0x10000359, 8)) | (unique, 0xc000, 8) | (unique, 0x10000359, 8) | inferred |
| 17 | 0x6517c8 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 18 | 0x6517c8 | (unique, 0x10000061, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000061, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 19 | 0x6517c8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000061, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000061, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 20 | 0x6517cc | (register, 0x4000, 8) = (ram, 0x320aa0, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x320aa0, 8), (const, 0x38, 8) | inferred |
| 21 | 0x6517cc | (ram, 0xd45b20, 4) = indirect((ram, 0xd45b20, 4), (const, 0x63, 4)) | (ram, 0xd45b20, 4) | (ram, 0xd45b20, 4), (const, 0x63, 4) | inferred |
| 22 | 0x6517cc | (ram, 0xd45b28, 8) = indirect((ram, 0xd45b28, 8), (const, 0x63, 4)) | (ram, 0xd45b28, 8) | (ram, 0xd45b28, 8), (const, 0x63, 4) | inferred |
| 23 | 0x6517cc | (ram, 0xd45b30, 4) = indirect((ram, 0xd45b30, 4), (const, 0x63, 4)) | (ram, 0xd45b30, 4) | (ram, 0xd45b30, 4), (const, 0x63, 4) | inferred |
| 24 | 0x6517d4 | (ram, 0x32ac70, 8)((register, 0x4000, 8)) |  | (ram, 0x32ac70, 8), (register, 0x4000, 8) | inferred |
| 25 | 0x6517d4 | (ram, 0xd45b20, 4) = indirect((ram, 0xd45b20, 4), (const, 0x66, 4)) | (ram, 0xd45b20, 4) | (ram, 0xd45b20, 4), (const, 0x66, 4) | inferred |
| 26 | 0x6517d4 | (ram, 0xd45b28, 8) = indirect((ram, 0xd45b28, 8), (const, 0x66, 4)) | (ram, 0xd45b28, 8) | (ram, 0xd45b28, 8), (const, 0x66, 4) | inferred |
| 27 | 0x6517d4 | (ram, 0xd45b30, 4) = indirect((ram, 0xd45b30, 4), (const, 0x66, 4)) | (ram, 0xd45b30, 4) | (ram, 0xd45b30, 4), (const, 0x66, 4) | inferred |
| 28 | 0x6517e8 | (unique, 0x10000091, 8) = ptrsub((ram, 0xd45b28, 8), (const, 0x0, 8)) | (unique, 0x10000091, 8) | (ram, 0xd45b28, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6517e8 | (unique, 0x10000169, 8) = ptrsub((unique, 0x10000091, 8), (const, 0x0, 8)) | (unique, 0x10000169, 8) | (unique, 0x10000091, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6517e8 | (unique, 0x100001c1, 8) = ptrsub((unique, 0x10000169, 8), (const, 0x0, 8)) | (unique, 0x100001c1, 8) | (unique, 0x10000169, 8), (const, 0x0, 8) | inferred |
| 31 | 0x6517e8 | (unique, 0x10000209, 8) = ptrsub((unique, 0x100001c1, 8), (const, 0x0, 8)) | (unique, 0x10000209, 8) | (unique, 0x100001c1, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6517e8 | (unique, 0x10000251, 8) = ptrsub((unique, 0x10000209, 8), (const, 0x0, 8)) | (unique, 0x10000251, 8) | (unique, 0x10000209, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6517e8 | (unique, 0x10000369, 8) = (unique, 0x10000361, 8) + (register, 0x40b0, 8) | (unique, 0x10000369, 8) | (unique, 0x10000361, 8), (register, 0x40b0, 8) | exact |
| 34 | 0x6517e8 | (unique, 0x10000361, 8) = cast((unique, 0x10000251, 8)) | (unique, 0x10000361, 8) | (unique, 0x10000251, 8) | inferred |
| 35 | 0x6517e8 | (unique, 0x24100, 8) = cast((unique, 0x10000369, 8)) | (unique, 0x24100, 8) | (unique, 0x10000369, 8) | inferred |
| 36 | 0x6517ec | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x6517ec | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 38 | 0x6517f0 | *((unique, 0x10000371, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000371, 8), (register, 0x4048, 8) | exact |
| 39 | 0x6517f0 | (ram, 0xd45b20, 4) = indirect((ram, 0xd45b20, 4), (const, 0x76, 4)) | (ram, 0xd45b20, 4) | (ram, 0xd45b20, 4), (const, 0x76, 4) | inferred |
| 40 | 0x6517f0 | (ram, 0xd45b28, 8) = indirect((ram, 0xd45b28, 8), (const, 0x76, 4)) | (ram, 0xd45b28, 8) | (ram, 0xd45b28, 8), (const, 0x76, 4) | inferred |
| 41 | 0x6517f0 | (ram, 0xd45b30, 4) = indirect((ram, 0xd45b30, 4), (const, 0x76, 4)) | (ram, 0xd45b30, 4) | (ram, 0xd45b30, 4), (const, 0x76, 4) | inferred |
| 42 | 0x6517f0 | (unique, 0x100000a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x6517f0 | (unique, 0x10000179, 8) = ptrsub((unique, 0x100000a9, 8), (const, 0x18, 8)) | (unique, 0x10000179, 8) | (unique, 0x100000a9, 8), (const, 0x18, 8) | inferred |
| 44 | 0x6517f0 | (unique, 0x100001d1, 8) = ptrsub((unique, 0x10000179, 8), (const, 0x0, 8)) | (unique, 0x100001d1, 8) | (unique, 0x10000179, 8), (const, 0x0, 8) | inferred |
| 45 | 0x6517f0 | (unique, 0x10000219, 8) = ptrsub((unique, 0x100001d1, 8), (const, 0x0, 8)) | (unique, 0x10000219, 8) | (unique, 0x100001d1, 8), (const, 0x0, 8) | inferred |
| 46 | 0x6517f0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000219, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000219, 8), (const, 0x8, 8) | inferred |
| 47 | 0x6517f0 | (unique, 0x10000371, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000371, 8) | (unique, 0xc200, 8) | inferred |
| 48 | 0x6517f4 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000024, 8) | exact |
| 49 | 0x6517f4 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 50 | 0x6517f4 | (unique, 0xc400, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 51 | 0x6517f4 | (unique, 0x10000024, 8) = ptradd((unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x10000024, 8) | (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 52 | 0x6517f8 | *((unique, 0x10000291, 8)) = (unique, 0x10000381, 4) |  | (const, 0x1b1, 4), (unique, 0x10000291, 8), (unique, 0x10000381, 4) | exact |
| 53 | 0x6517f8 | *((unique, 0x100002d1, 8)) = (unique, 0x10000391, 4) |  | (const, 0x1b1, 4), (unique, 0x100002d1, 8), (unique, 0x10000391, 4) | exact |
| 54 | 0x6517f8 | (ram, 0xd45b20, 4) = indirect((ram, 0xd45b20, 4), (const, 0xf4, 4)) | (ram, 0xd45b20, 4) | (ram, 0xd45b20, 4), (const, 0xf4, 4) | inferred |
| 55 | 0x6517f8 | (ram, 0xd45b20, 4) = indirect((ram, 0xd45b20, 4), (const, 0xf5, 4)) | (ram, 0xd45b20, 4) | (ram, 0xd45b20, 4), (const, 0xf5, 4) | inferred |
| 56 | 0x6517f8 | (ram, 0xd45b28, 8) = indirect((ram, 0xd45b28, 8), (const, 0xf4, 4)) | (ram, 0xd45b28, 8) | (ram, 0xd45b28, 8), (const, 0xf4, 4) | inferred |
| 57 | 0x6517f8 | (ram, 0xd45b28, 8) = indirect((ram, 0xd45b28, 8), (const, 0xf5, 4)) | (ram, 0xd45b28, 8) | (ram, 0xd45b28, 8), (const, 0xf5, 4) | inferred |
| 58 | 0x6517f8 | (ram, 0xd45b30, 4) = indirect((ram, 0xd45b30, 4), (const, 0xf4, 4)) | (ram, 0xd45b30, 4) | (ram, 0xd45b30, 4), (const, 0xf4, 4) | inferred |
| 59 | 0x6517f8 | (ram, 0xd45b30, 4) = indirect((ram, 0xd45b30, 4), (const, 0xf5, 4)) | (ram, 0xd45b30, 4) | (ram, 0xd45b30, 4), (const, 0xf5, 4) | inferred |
| 60 | 0x6517f8 | (unique, 0x100000c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x6517f8 | (unique, 0x100000e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x6517f8 | (register, 0x5008, 4) = subpiece((register, 0x5008, 8), (const, 0x0, 4)) | (register, 0x5008, 4) | (register, 0x5008, 8), (const, 0x0, 4) | inferred |
| 63 | 0x6517f8 | (register, 0x500c, 4) = subpiece((unique, 0x100002f9, 8), (const, 0x0, 4)) | (register, 0x500c, 4) | (unique, 0x100002f9, 8), (const, 0x0, 4) | inferred |
| 64 | 0x6517f8 | (unique, 0x10000279, 8) = ptrsub((unique, 0x100000e1, 8), (const, 0x18, 8)) | (unique, 0x10000279, 8) | (unique, 0x100000e1, 8), (const, 0x18, 8) | inferred |
| 65 | 0x6517f8 | (unique, 0x10000281, 8) = ptrsub((unique, 0x10000279, 8), (const, 0x0, 8)) | (unique, 0x10000281, 8) | (unique, 0x10000279, 8), (const, 0x0, 8) | inferred |
| 66 | 0x6517f8 | (unique, 0x10000289, 8) = ptrsub((unique, 0x10000281, 8), (const, 0x0, 8)) | (unique, 0x10000289, 8) | (unique, 0x10000281, 8), (const, 0x0, 8) | inferred |
| 67 | 0x6517f8 | (unique, 0x10000291, 8) = ptrsub((unique, 0x10000289, 8), (const, 0x0, 8)) | (unique, 0x10000291, 8) | (unique, 0x10000289, 8), (const, 0x0, 8) | inferred |
| 68 | 0x6517f8 | (unique, 0x10000299, 8) = ptrsub((unique, 0x100000e1, 8), (const, 0x18, 8)) | (unique, 0x10000299, 8) | (unique, 0x100000e1, 8), (const, 0x18, 8) | inferred |
| 69 | 0x6517f8 | (unique, 0x100002a1, 8) = ptrsub((unique, 0x10000299, 8), (const, 0x0, 8)) | (unique, 0x100002a1, 8) | (unique, 0x10000299, 8), (const, 0x0, 8) | inferred |
| 70 | 0x6517f8 | (unique, 0x100002a9, 8) = ptrsub((unique, 0x100002a1, 8), (const, 0x0, 8)) | (unique, 0x100002a9, 8) | (unique, 0x100002a1, 8), (const, 0x0, 8) | inferred |
| 71 | 0x6517f8 | (unique, 0x100002b1, 8) = ptrsub((unique, 0x100002a9, 8), (const, 0x4, 8)) | (unique, 0x100002b1, 8) | (unique, 0x100002a9, 8), (const, 0x4, 8) | inferred |
| 72 | 0x6517f8 | *((unique, 0x100002b1, 8)) = (unique, 0x10000385, 4) |  | (const, 0x1b1, 4), (unique, 0x100002b1, 8), (unique, 0x10000385, 4) | exact |
| 73 | 0x6517f8 | (register, 0x5000, 4) = subpiece((register, 0x5000, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 8), (const, 0x0, 4) | inferred |
| 74 | 0x6517f8 | (register, 0x5004, 4) = subpiece((unique, 0x10000301, 8), (const, 0x0, 4)) | (register, 0x5004, 4) | (unique, 0x10000301, 8), (const, 0x0, 4) | inferred |
| 75 | 0x6517f8 | (unique, 0x100002b9, 8) = ptrsub((unique, 0x100000c9, 8), (const, 0x0, 8)) | (unique, 0x100002b9, 8) | (unique, 0x100000c9, 8), (const, 0x0, 8) | inferred |
| 76 | 0x6517f8 | (unique, 0x100002c1, 8) = ptrsub((unique, 0x100002b9, 8), (const, 0xc, 8)) | (unique, 0x100002c1, 8) | (unique, 0x100002b9, 8), (const, 0xc, 8) | inferred |
| 77 | 0x6517f8 | (unique, 0x100002c9, 8) = ptrsub((unique, 0x100002c1, 8), (const, 0x0, 8)) | (unique, 0x100002c9, 8) | (unique, 0x100002c1, 8), (const, 0x0, 8) | inferred |
| 78 | 0x6517f8 | (unique, 0x100002d1, 8) = ptrsub((unique, 0x100002c9, 8), (const, 0x4, 8)) | (unique, 0x100002d1, 8) | (unique, 0x100002c9, 8), (const, 0x4, 8) | inferred |
| 79 | 0x6517f8 | (unique, 0x100002d9, 8) = ptrsub((unique, 0x100000c9, 8), (const, 0x0, 8)) | (unique, 0x100002d9, 8) | (unique, 0x100000c9, 8), (const, 0x0, 8) | inferred |
| 80 | 0x6517f8 | (unique, 0x100002e1, 8) = ptrsub((unique, 0x100002d9, 8), (const, 0xc, 8)) | (unique, 0x100002e1, 8) | (unique, 0x100002d9, 8), (const, 0xc, 8) | inferred |
| 81 | 0x6517f8 | (unique, 0x100002e9, 8) = ptrsub((unique, 0x100002e1, 8), (const, 0x0, 8)) | (unique, 0x100002e9, 8) | (unique, 0x100002e1, 8), (const, 0x0, 8) | inferred |
| 82 | 0x6517f8 | (unique, 0x100002f1, 8) = ptrsub((unique, 0x100002e9, 8), (const, 0x8, 8)) | (unique, 0x100002f1, 8) | (unique, 0x100002e9, 8), (const, 0x8, 8) | inferred |
| 83 | 0x6517f8 | *((unique, 0x100002f1, 8)) = (unique, 0x10000395, 4) |  | (const, 0x1b1, 4), (unique, 0x100002f1, 8), (unique, 0x10000395, 4) | exact |
| 84 | 0x6517f8 | (unique, 0x100002f9, 8) = int_right((unique, 0x10000379, 8), (const, 0x20, 4)) | (unique, 0x100002f9, 8) | (unique, 0x10000379, 8), (const, 0x20, 4) | inferred |
| 85 | 0x6517f8 | (unique, 0x10000301, 8) = int_right((unique, 0x10000389, 8), (const, 0x20, 4)) | (unique, 0x10000301, 8) | (unique, 0x10000389, 8), (const, 0x20, 4) | inferred |
| 86 | 0x6517f8 | (unique, 0x10000379, 8) = cast((register, 0x5008, 8)) | (unique, 0x10000379, 8) | (register, 0x5008, 8) | inferred |
| 87 | 0x6517f8 | (unique, 0x10000381, 4) = cast((register, 0x5008, 4)) | (unique, 0x10000381, 4) | (register, 0x5008, 4) | inferred |
| 88 | 0x6517f8 | (unique, 0x10000385, 4) = cast((register, 0x500c, 4)) | (unique, 0x10000385, 4) | (register, 0x500c, 4) | inferred |
| 89 | 0x6517f8 | (unique, 0x10000389, 8) = cast((register, 0x5000, 8)) | (unique, 0x10000389, 8) | (register, 0x5000, 8) | inferred |
| 90 | 0x6517f8 | (unique, 0x10000391, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000391, 4) | (register, 0x5000, 4) | inferred |
| 91 | 0x6517f8 | (unique, 0x10000395, 4) = cast((register, 0x5004, 4)) | (unique, 0x10000395, 4) | (register, 0x5004, 4) | inferred |
| 92 | 0x6517fc | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000002c, 8) | exact |
| 93 | 0x6517fc | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 94 | 0x6517fc | (unique, 0x1000002c, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x1000002c, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 95 | 0x651800 | *((unique, 0x10000399, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000399, 8), (register, 0x5008, 8) | exact |
| 96 | 0x651800 | *((unique, 0x10000321, 8)) = (unique, 0x100003a9, 4) |  | (const, 0x1b1, 4), (unique, 0x10000321, 8), (unique, 0x100003a9, 4) | exact |
| 97 | 0x651800 | (ram, 0xd45b20, 4) = indirect((ram, 0xd45b20, 4), (const, 0xf7, 4)) | (ram, 0xd45b20, 4) | (ram, 0xd45b20, 4), (const, 0xf7, 4) | inferred |
| 98 | 0x651800 | (ram, 0xd45b20, 4) = indirect((ram, 0xd45b20, 4), (const, 0xf8, 4)) | (ram, 0xd45b20, 4) | (ram, 0xd45b20, 4), (const, 0xf8, 4) | inferred |
| 99 | 0x651800 | (ram, 0xd45b28, 8) = indirect((ram, 0xd45b28, 8), (const, 0xf7, 4)) | (ram, 0xd45b28, 8) | (ram, 0xd45b28, 8), (const, 0xf7, 4) | inferred |
| 100 | 0x651800 | (ram, 0xd45b28, 8) = indirect((ram, 0xd45b28, 8), (const, 0xf8, 4)) | (ram, 0xd45b28, 8) | (ram, 0xd45b28, 8), (const, 0xf8, 4) | inferred |
| 101 | 0x651800 | (ram, 0xd45b30, 4) = indirect((ram, 0xd45b30, 4), (const, 0xf7, 4)) | (ram, 0xd45b30, 4) | (ram, 0xd45b30, 4), (const, 0xf7, 4) | inferred |
| 102 | 0x651800 | (ram, 0xd45b30, 4) = indirect((ram, 0xd45b30, 4), (const, 0xf8, 4)) | (ram, 0xd45b30, 4) | (ram, 0xd45b30, 4), (const, 0xf8, 4) | inferred |
| 103 | 0x651800 | (unique, 0x100000f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 104 | 0x651800 | (unique, 0x10000101, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000101, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 105 | 0x651800 | (unique, 0x100001b1, 8) = ptrsub((unique, 0x10000101, 8), (const, 0x0, 8)) | (unique, 0x100001b1, 8) | (unique, 0x10000101, 8), (const, 0x0, 8) | inferred |
| 106 | 0x651800 | (unique, 0x100001f9, 8) = ptrsub((unique, 0x100001b1, 8), (const, 0x0, 8)) | (unique, 0x100001f9, 8) | (unique, 0x100001b1, 8), (const, 0x0, 8) | inferred |
| 107 | 0x651800 | (unique, 0x10000241, 8) = ptrsub((unique, 0x100001f9, 8), (const, 0x0, 8)) | (unique, 0x10000241, 8) | (unique, 0x100001f9, 8), (const, 0x0, 8) | inferred |
| 108 | 0x651800 | (unique, 0x1000003c, 8) = ptrsub((unique, 0x10000241, 8), (const, 0x8, 8)) | (unique, 0x1000003c, 8) | (unique, 0x10000241, 8), (const, 0x8, 8) | inferred |
| 109 | 0x651800 | (register, 0x5000, 4) = subpiece((register, 0x5000, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 8), (const, 0x0, 4) | inferred |
| 110 | 0x651800 | (register, 0x5004, 4) = subpiece((unique, 0x10000349, 8), (const, 0x0, 4)) | (register, 0x5004, 4) | (unique, 0x10000349, 8), (const, 0x0, 4) | inferred |
| 111 | 0x651800 | (unique, 0x10000309, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x0, 8)) | (unique, 0x10000309, 8) | (unique, 0x100000f9, 8), (const, 0x0, 8) | inferred |
| 112 | 0x651800 | (unique, 0x10000311, 8) = ptrsub((unique, 0x10000309, 8), (const, 0x0, 8)) | (unique, 0x10000311, 8) | (unique, 0x10000309, 8), (const, 0x0, 8) | inferred |
| 113 | 0x651800 | (unique, 0x10000319, 8) = ptrsub((unique, 0x10000311, 8), (const, 0x0, 8)) | (unique, 0x10000319, 8) | (unique, 0x10000311, 8), (const, 0x0, 8) | inferred |
| 114 | 0x651800 | (unique, 0x10000321, 8) = ptrsub((unique, 0x10000319, 8), (const, 0x0, 8)) | (unique, 0x10000321, 8) | (unique, 0x10000319, 8), (const, 0x0, 8) | inferred |
| 115 | 0x651800 | (unique, 0x10000329, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x0, 8)) | (unique, 0x10000329, 8) | (unique, 0x100000f9, 8), (const, 0x0, 8) | inferred |
| 116 | 0x651800 | (unique, 0x10000331, 8) = ptrsub((unique, 0x10000329, 8), (const, 0x0, 8)) | (unique, 0x10000331, 8) | (unique, 0x10000329, 8), (const, 0x0, 8) | inferred |
| 117 | 0x651800 | (unique, 0x10000339, 8) = ptrsub((unique, 0x10000331, 8), (const, 0x0, 8)) | (unique, 0x10000339, 8) | (unique, 0x10000331, 8), (const, 0x0, 8) | inferred |
| 118 | 0x651800 | (unique, 0x10000341, 8) = ptrsub((unique, 0x10000339, 8), (const, 0x4, 8)) | (unique, 0x10000341, 8) | (unique, 0x10000339, 8), (const, 0x4, 8) | inferred |
| 119 | 0x651800 | *((unique, 0x10000341, 8)) = (unique, 0x100003ad, 4) |  | (const, 0x1b1, 4), (unique, 0x10000341, 8), (unique, 0x100003ad, 4) | exact |
| 120 | 0x651800 | (unique, 0x10000349, 8) = int_right((unique, 0x100003a1, 8), (const, 0x20, 4)) | (unique, 0x10000349, 8) | (unique, 0x100003a1, 8), (const, 0x20, 4) | inferred |
| 121 | 0x651800 | (unique, 0x10000399, 8) = cast((unique, 0x1000003c, 8)) | (unique, 0x10000399, 8) | (unique, 0x1000003c, 8) | inferred |
| 122 | 0x651800 | (unique, 0x100003a1, 8) = cast((register, 0x5000, 8)) | (unique, 0x100003a1, 8) | (register, 0x5000, 8) | inferred |
| 123 | 0x651800 | (unique, 0x100003a9, 4) = cast((register, 0x5000, 4)) | (unique, 0x100003a9, 4) | (register, 0x5000, 4) | inferred |
| 124 | 0x651800 | (unique, 0x100003ad, 4) = cast((register, 0x5004, 4)) | (unique, 0x100003ad, 4) | (register, 0x5004, 4) | inferred |
| 125 | 0x651804 | (unique, 0x100003b9, 8) = (unique, 0x100003b1, 8) + (const, 0x2c, 8) | (unique, 0x100003b9, 8) | (unique, 0x100003b1, 8), (const, 0x2c, 8) | exact |
| 126 | 0x651804 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 127 | 0x651804 | (unique, 0x100003b1, 8) = cast((unique, 0x24100, 8)) | (unique, 0x100003b1, 8) | (unique, 0x24100, 8) | inferred |
| 128 | 0x651804 | (unique, 0xbc00, 8) = cast((unique, 0x100003b9, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003b9, 8) | inferred |
| 129 | 0x651808 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 130 | 0x651808 | (ram, 0xd45b20, 4) = indirect((ram, 0xd45b20, 4), (const, 0x88, 4)) | (ram, 0xd45b20, 4) | (ram, 0xd45b20, 4), (const, 0x88, 4) | inferred |
| 131 | 0x651808 | (ram, 0xd45b28, 8) = indirect((ram, 0xd45b28, 8), (const, 0x88, 4)) | (ram, 0xd45b28, 8) | (ram, 0xd45b28, 8), (const, 0x88, 4) | inferred |
| 132 | 0x651808 | (ram, 0xd45b30, 4) = indirect((ram, 0xd45b30, 4), (const, 0x88, 4)) | (ram, 0xd45b30, 4) | (ram, 0xd45b30, 4), (const, 0x88, 4) | inferred |
| 133 | 0x651808 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 134 | 0x65180c | (unique, 0x100003c9, 8) = (unique, 0x100003c1, 8) + (const, 0x2d, 8) | (unique, 0x100003c9, 8) | (unique, 0x100003c1, 8), (const, 0x2d, 8) | exact |
| 135 | 0x65180c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 136 | 0x65180c | (unique, 0x100003c1, 8) = cast((unique, 0x24100, 8)) | (unique, 0x100003c1, 8) | (unique, 0x24100, 8) | inferred |
| 137 | 0x65180c | (unique, 0xbc00, 8) = cast((unique, 0x100003c9, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003c9, 8) | inferred |
| 138 | 0x651810 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 139 | 0x651810 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29, 8) | inferred |
| 140 | 0x651814 | (unique, 0x10000059, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000059, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 141 | 0x651814 | (unique, 0x10000058, 1) = int_and((unique, 0x4a100, 1), (const, 0xfe, 1)) | (unique, 0x10000058, 1) | (unique, 0x4a100, 1), (const, 0xfe, 1) | inferred |
| 142 | 0x651814 | (unique, 0x74700, 1) = int_or((unique, 0x10000058, 1), (unique, 0x10000059, 1)) | (unique, 0x74700, 1) | (unique, 0x10000058, 1), (unique, 0x10000059, 1) | inferred |
| 143 | 0x651818 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 144 | 0x651818 | (ram, 0xd45b20, 4) = indirect((ram, 0xd45b20, 4), (const, 0x99, 4)) | (ram, 0xd45b20, 4) | (ram, 0xd45b20, 4), (const, 0x99, 4) | inferred |
| 145 | 0x651818 | (ram, 0xd45b28, 8) = indirect((ram, 0xd45b28, 8), (const, 0x99, 4)) | (ram, 0xd45b28, 8) | (ram, 0xd45b28, 8), (const, 0x99, 4) | inferred |
| 146 | 0x651818 | (ram, 0xd45b30, 4) = indirect((ram, 0xd45b30, 4), (const, 0x99, 4)) | (ram, 0xd45b30, 4) | (ram, 0xd45b30, 4), (const, 0x99, 4) | inferred |
| 147 | 0x651818 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29, 8) | inferred |
| 148 | 0x65181c | (ram, 0x319370, 8)((register, 0x4098, 8), (register, 0x4000, 8), (const, 0x1, 1)) |  | (ram, 0x319370, 8), (register, 0x4098, 8), (register, 0x4000, 8), (... | inferred |
| 149 | 0x65181c | (ram, 0xd45b20, 4) = indirect((ram, 0xd45b20, 4), (const, 0x9b, 4)) | (ram, 0xd45b20, 4) | (ram, 0xd45b20, 4), (const, 0x9b, 4) | inferred |
| 150 | 0x65181c | (ram, 0xd45b28, 8) = indirect((ram, 0xd45b28, 8), (const, 0x9b, 4)) | (ram, 0xd45b28, 8) | (ram, 0xd45b28, 8), (const, 0x9b, 4) | inferred |
| 151 | 0x65181c | (ram, 0xd45b30, 4) = indirect((ram, 0xd45b30, 4), (const, 0x9b, 4)) | (ram, 0xd45b30, 4) | (ram, 0xd45b30, 4), (const, 0x9b, 4) | inferred |
| 152 | 0x651828 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 153 | 0x651828 | (unique, 0x10000141, 8) = ptrsub((ram, 0xd45b28, 8), (const, 0x2c, 8)) | (unique, 0x10000141, 8) | (ram, 0xd45b28, 8), (const, 0x2c, 8) | inferred |
| 154 | 0x651828 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000141, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000141, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 155 | 0x65182c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 156 | 0x65182c | (unique, 0x10000159, 8) = ptrsub((ram, 0xd45b28, 8), (const, 0x28, 8)) | (unique, 0x10000159, 8) | (ram, 0xd45b28, 8), (const, 0x28, 8) | inferred |
| 157 | 0x65182c | (unique, 0x100003d9, 8) = (unique, 0x100003d1, 8) + (register, 0x40b0, 8) | (unique, 0x100003d9, 8) | (unique, 0x100003d1, 8), (register, 0x40b0, 8) | exact |
| 158 | 0x65182c | (unique, 0x100003d1, 8) = cast((unique, 0x10000159, 8)) | (unique, 0x100003d1, 8) | (unique, 0x10000159, 8) | inferred |
| 159 | 0x65182c | (unique, 0xc000, 8) = cast((unique, 0x100003d9, 8)) | (unique, 0xc000, 8) | (unique, 0x100003d9, 8) | inferred |
| 160 | 0x651830 | (ram, 0x321eb0, 8)((register, 0x4000, 4), (unique, 0x48f00, 4)) |  | (ram, 0x321eb0, 8), (register, 0x4000, 4), (unique, 0x48f00, 4) | inferred |
| 161 | 0x651830 | (register, 0x4000, 4) = int_zext((unique, 0x100003e1, 1)) | (register, 0x4000, 4) | (unique, 0x100003e1, 1) | inferred |
| 162 | 0x651830 | (ram, 0xd45b20, 4) = indirect((ram, 0xd45b20, 4), (const, 0xac, 4)) | (ram, 0xd45b20, 4) | (ram, 0xd45b20, 4), (const, 0xac, 4) | inferred |
| 163 | 0x651830 | (ram, 0xd45b28, 8) = indirect((ram, 0xd45b28, 8), (const, 0xac, 4)) | (ram, 0xd45b28, 8) | (ram, 0xd45b28, 8), (const, 0xac, 4) | inferred |
| 164 | 0x651830 | (ram, 0xd45b30, 4) = indirect((ram, 0xd45b30, 4), (const, 0xac, 4)) | (ram, 0xd45b30, 4) | (ram, 0xd45b30, 4), (const, 0xac, 4) | inferred |
| 165 | 0x651830 | (unique, 0x100003e1, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100003e1, 1) | (unique, 0x4a100, 1) | inferred |
| 166 | 0x651834 | (register, 0x4040, 8) = int_sext((ram, 0xd45b30, 4)) | (register, 0x4040, 8) | (ram, 0xd45b30, 4) | inferred |
| 167 | 0x651838 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 168 | 0x65183c | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x30, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x30, 8) | exact |
| 169 | 0x651844 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 170 | 0x651844 | if ((unique, 0x2400, 1)) goto (ram, 0x6517b8, 1) |  | (ram, 0x6517b8, 1), (unique, 0x2400, 1) | inferred |
| 171 | 0x651848 | (ram, 0xd45b20, 4) = phi((ram, 0xd45b20, 4), (ram, 0xd45b20, 4), (ram, 0xd45b20, 4)) | (ram, 0xd45b20, 4) | (ram, 0xd45b20, 4), (ram, 0xd45b20, 4), (ram, 0xd45b20, 4) | inferred |
| 172 | 0x651848 | (ram, 0xd45b28, 8) = phi((ram, 0xd45b28, 8), (ram, 0xd45b28, 8), (ram, 0xd45b28, 8)) | (ram, 0xd45b28, 8) | (ram, 0xd45b28, 8), (ram, 0xd45b28, 8), (ram, 0xd45b28, 8) | inferred |
| 173 | 0x651848 | (ram, 0xd45b30, 4) = phi((ram, 0xd45b30, 4), (ram, 0xd45b30, 4), (ram, 0xd45b30, 4)) | (ram, 0xd45b30, 4) | (ram, 0xd45b30, 4), (ram, 0xd45b30, 4), (ram, 0xd45b30, 4) | inferred |
| 174 | 0x65185c | return  |  | (const, 0x0, 8) | inferred |
| 175 | 0x65185c | (ram, 0xd45b20, 4) = copy((ram, 0xd45b20, 4)) | (ram, 0xd45b20, 4) | (ram, 0xd45b20, 4) | inferred |
| 176 | 0x65185c | (ram, 0xd45b28, 8) = copy((ram, 0xd45b28, 8)) | (ram, 0xd45b28, 8) | (ram, 0xd45b28, 8) | inferred |
| 177 | 0x65185c | (ram, 0xd45b30, 4) = copy((ram, 0xd45b30, 4)) | (ram, 0xd45b30, 4) | (ram, 0xd45b30, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x651760\n0x651788"]
    BB1["Block 1\n0x65178c\n0x65179c"]
    BB2["Block 2\n0x6517a0\n0x6517b4"]
    BB3["Block 3\n0x6517b8\n0x651844"]
    BB4["Block 4\n0x651848\n0x65185c"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x651760 | 0x651788 | 0 | 2 |
| 1 | 0x65178c | 0x65179c | 1 | 2 |
| 2 | 0x6517a0 | 0x6517b4 | 1 | 1 |
| 3 | 0x6517b8 | 0x651844 | 2 | 2 |
| 4 | 0x651848 | 0x65185c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x651760\n0x65178b"]
    BB1["Block 1\n0x65178c\n0x65179f"]
    BB2["Block 2\n0x6517a0\n0x6517b7"]
    BB3["Block 3\n0x6517b8\n0x651847"]
    BB4["Block 4\n0x651848\n0x65185f"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x651760 | 0x65178b | 11 |
| 1 | 0x65178c | 0x65179f | 5 |
| 2 | 0x6517a0 | 0x6517b7 | 6 |
| 3 | 0x6517b8 | 0x651847 | 36 |
| 4 | 0x651848 | 0x65185f | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x320aa0, 8) |
| call_arg | callee: (ram, 0x32ac70, 8) |
| global_write | addr: (unique, 0x10000371, 8) |
| global_write | addr: (unique, 0x10000291, 8) |
| global_write | addr: (unique, 0x100002d1, 8) |
| global_write | addr: (unique, 0x100002b1, 8) |
| global_write | addr: (unique, 0x100002f1, 8) |
| global_write | addr: (unique, 0x10000399, 8) |
| global_write | addr: (unique, 0x10000321, 8) |
| global_write | addr: (unique, 0x10000341, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x319370, 8) |
| call_arg | callee: (ram, 0x321eb0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    cacheLoadCol["cacheLoadCol"]
    cacheLoadCol_caller["cacheLoadCol"]
    cacheLoadCol_caller --> cacheLoadCol
    operator_new_callee["operator_new"]
    cacheLoadCol -->|"call"| operator_new_callee
    CColModel_callee["CColModel"]
    cacheLoadCol -->|"call"| CColModel_callee
    SetColModel_callee["SetColModel"]
    cacheLoadCol -->|"call"| SetColModel_callee
    IncludeModelIndex_callee["IncludeModelIndex"]
    cacheLoadCol -->|"call"| IncludeModelIndex_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `cacheLoadCol` | `CColAccel` | `0x32a670` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CColModel` | `0x320aa0` | `0x6517cc` | No | Yes | operator_new |
| `CColModel` | `CColModel` | `0x32ac70` | `0x6517d4` | No | Yes | CColModel |
| `SetColModel` | `CBaseModelInfo` | `0x319370` | `0x65181c` | No | Yes | SetColModel |
| `IncludeModelIndex` | `CColStore` | `0x321eb0` | `0x651830` | No | Yes | IncludeModelIndex |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9463e8` | — | — | DATA | No | Yes |
| `0x32a67c` | CColAccel::cacheLoadCol | CColAccel | COMPUTED_CALL | Yes | Yes |
| `0x87b338` | — | — | INDIRECTION | No | Yes |
| `0x8dbaa0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CColAccel::cacheLoadCol | CColAccel | WRITE | Yes | Yes |

## Class Context: `CColAccel`

```mermaid
classDiagram
    class CColAccel {
        undefined ?
        cacheIPLSection()
        isCacheLoading()
        startCache()
        addCacheCol()
        endCache()
    }
    note "No inheritance relations found"
```

