# Function: `GetSubTaskType`

> **Qualified Name:** `CTaskComplexFollowPointRoute::GetSubTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x733d54` |
| **Signature** | `int GetSubTaskType(CTaskComplexFollowPointRoute * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskComplexFollowPointRoute` |
| **Class** | `CTaskComplexFollowPointRoute` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 101 |
| **Body Range** | `0x733d54` .. `0x733ee7` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:1371
DWARF DIE: fbca73
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetSubTaskType(CTaskComplexFollowPointRoute * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x733d54
 * Qualified namespace: CTaskComplexFollowPointRoute
 * Class / struct (namespace): CTaskComplexFollowPointRoute
 * Signature: int GetSubTaskType(CTaskComplexFollowPointRoute * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: CVector * | CVector
 * TYPE: CPointRoute * | CPointRoute
 * TYPE: int | int
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: bool | bool
 * TYPE: CTaskComplexFollowPointRoute * | CTaskComplexFollowPointRoute
 */

/* TaskGoTo.cpp:1371
   DWARF DIE: fbca73
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetSubTaskType(CTaskComplexFollowPointRoute * this) */

int __thiscall CTaskComplexFollowPointRoute::GetSubTaskType(CTaskComplexFollowPointRoute *this)

{
  bool bVar1;
  int iVar2;
  RwReal RVar3;
  RwReal RVar4;
  RwReal RVar5;
  RwReal RVar6;
  int iVar7;
  CPointRoute *pCVar8;
  CVector *pCVar9;
  long lVar10;
  CVector *pCVar11;
  long lVar12;
  
  while( true ) {
                    /* Unresolved local var: int iSubTaskType@[???] */
    pCVar8 = this->m_pRoute;
    iVar7 = pCVar8->m_iRouteSize;
    if (iVar7 == 0) {
      return 0x516;
    }
    iVar2 = this->m_iProgress + 1;
    if (iVar2 < iVar7) {
      return 900;
    }
    if (iVar2 == iVar7) {
      iVar7 = 900;
      if ((this->field_0x3c & 4) != 0) {
        iVar7 = 0x387;
      }
      return iVar7;
    }
    if (this->m_iProgress != iVar7) break;
    iVar7 = this->m_iRouteTraversals;
    this->m_iRouteTraversals = iVar7 + 1;
    switch(this->m_iMode) {
    case 0:
      if (((byte)this->field_0x3c >> 3 & 1) == 0) {
        return 0x516;
      }
      this->field_0x3c = this->field_0x3c & 0x8f;
      return 0x516;
    case 1:
      if (iVar7 != 0) {
        return 0x516;
      }
                    /* Begin: inline void Reverse(CPointRoute * this)
                       Unresolved local var: int i0@[???] */
      iVar7 = pCVar8->m_iRouteSize;
      if (1 < iVar7) {
        lVar10 = 0;
        pCVar9 = pCVar8->m_routePoints + (long)iVar7 + -1;
        pCVar11 = pCVar8->m_routePoints;
        lVar12 = (long)iVar7 + -2;
        do {
          RVar3 = (pCVar11->super_RwV3d).z;
          lVar10 = lVar10 + 1;
          RVar5 = (pCVar11->super_RwV3d).x;
          RVar6 = (pCVar11->super_RwV3d).y;
          (pCVar11->super_RwV3d).z = (pCVar9->super_RwV3d).z;
          RVar4 = (pCVar9->super_RwV3d).y;
          (pCVar11->super_RwV3d).x = (pCVar9->super_RwV3d).x;
          (pCVar11->super_RwV3d).y = RVar4;
          (pCVar9->super_RwV3d).z = RVar3;
          (pCVar9->super_RwV3d).x = RVar5;
          (pCVar9->super_RwV3d).y = RVar6;
          bVar1 = lVar10 < lVar12;
          pCVar9 = pCVar9 + -1;
          pCVar11 = pCVar11 + 1;
          lVar12 = lVar12 + -1;
        } while (bVar1);
      }
      break;
    case 2:
                    /* Begin: inline void Reverse(CPointRoute * this)
                       Unresolved local var: int i0@[???] */
      iVar7 = pCVar8->m_iRouteSize;
      if (1 < iVar7) {
        lVar10 = 0;
        pCVar9 = pCVar8->m_routePoints + (long)iVar7 + -1;
        pCVar11 = pCVar8->m_routePoints;
        lVar12 = (long)iVar7 + -2;
        do {
          RVar3 = (pCVar11->super_RwV3d).z;
          lVar10 = lVar10 + 1;
          RVar5 = (pCVar11->super_RwV3d).x;
          RVar6 = (pCVar11->super_RwV3d).y;
          (pCVar11->super_RwV3d).z = (pCVar9->super_RwV3d).z;
          RVar4 = (pCVar9->super_RwV3d).y;
          (pCVar11->super_RwV3d).x = (pCVar9->super_RwV3d).x;
          (pCVar11->super_RwV3d).y = RVar4;
          (pCVar9->super_RwV3d).z = RVar3;
          (pCVar9->super_RwV3d).x = RVar5;
          (pCVar9->super_RwV3d).y = RVar6;
          bVar1 = lVar10 < lVar12;
          pCVar9 = pCVar9 + -1;
          pCVar11 = pCVar11 + 1;
          lVar12 = lVar12 + -1;
        } while (bVar1);
      }
      break;
    case 3:
      break;
    default:
      return 200;
    }
    this->m_iProgress = 0;
  }
  return 200;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x733d58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x733d58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x733d5c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000078, 8)` | Load value from memory address |
| 3 | `0x733d5c` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x733d60` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5 | `0x733d60` | **CBRANCH** | `` | `(ram, 0x733e04, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x733d64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x733d64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x733d68` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 9 | `0x733d6c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 10 | `0x733d70` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 11 | `0x733d70` | **CBRANCH** | `` | `(ram, 0x733d80, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 12 | `0x733d7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 13 | `0x733d7c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x384, 4)` | Direct copy/assignment of a value |
| 14 | `0x733d80` | **CBRANCH** | `` | `(ram, 0x733da0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x733d84` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x733d84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x733d8c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000064, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 18 | `0x733d8c` | **INT_AND** | `(unique, 0x10000064, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Bitwise AND |
| 19 | `0x733d94` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x733d94` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x733d94` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x384, 4)` | Direct copy/assignment of a value |
| 22 | `0x733d94` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x387, 4)` | Direct copy/assignment of a value |
| 23 | `0x733d9c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 24 | `0x733d9c` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 25 | `0x733da0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 26 | `0x733da4` | **CBRANCH** | `` | `(ram, 0x733de8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x733da8` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 28 | `0x733da8` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 29 | `0x733da8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x733da8` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x733dac` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48000, 4), (const, 0x1, 4)` | Integer addition |
| 32 | `0x733db4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 33 | `0x733db4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x733dcc` | **BRANCHIND** | `` | `(unique, 0x47c00, 4)` | Indirect (computed) branch; target from register/memory |
| 35 | `0x733dd0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 36 | `0x733dd0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x733dd4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000066, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 38 | `0x733dd4` | **CBRANCH** | `` | `(ram, 0x733e04, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 39 | `0x733dd4` | **INT_RIGHT** | `(unique, 0x10000065, 1)` | `(unique, 0x10000431, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 40 | `0x733dd4` | **INT_AND** | `(unique, 0x10000066, 1)` | `(unique, 0x10000065, 1), (const, 0x1, 1)` | Bitwise AND |
| 41 | `0x733dd4` | **CAST** | `(unique, 0x10000431, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 42 | `0x733ddc` | **INT_AND** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (const, 0x8f, 1)` | Bitwise AND |
| 43 | `0x733de0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 44 | `0x733de0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x733df0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 46 | `0x733df0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xc8, 4)` | Direct copy/assignment of a value |
| 47 | `0x733dfc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 48 | `0x733dfc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xc8, 4)` | Direct copy/assignment of a value |
| 49 | `0x733e00` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 50 | `0x733e00` | **CBRANCH** | `` | `(ram, 0x733e78, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 51 | `0x733e0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 52 | `0x733e0c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x516, 4)` | Direct copy/assignment of a value |
| 53 | `0x733e0c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x516, 4)` | Direct copy/assignment of a value |
| 54 | `0x733e0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 55 | `0x733e0c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x516, 4)` | Direct copy/assignment of a value |
| 56 | `0x733e0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 57 | `0x733e0c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x516, 4)` | Direct copy/assignment of a value |
| 58 | `0x733e0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 59 | `0x733e10` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000b8, 8)` | Load value from memory address |
| 60 | `0x733e10` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 61 | `0x733e10` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x733e18` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 4), (unique, 0x4cd00, 4)` | Signed integer less-than (<) |
| 63 | `0x733e18` | **CBRANCH** | `` | `(ram, 0x733edc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 64 | `0x733e20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x733e28` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 66 | `0x733e2c` | **INT_ADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 67 | `0x733e30` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x733e30` | **INT_ADD** | `(unique, 0x100001c0, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 69 | `0x733e30` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100000d8, 8), (unique, 0x100001c0, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x733e30` | **COPY** | `(unique, 0x100003e1, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 71 | `0x733e30` | **COPY** | `(unique, 0x10000401, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 72 | `0x733e30` | **COPY** | `(unique, 0x10000421, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 73 | `0x733e34` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 74 | `0x733e34` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100003e1, 8), (unique, 0x100003e9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x733e34` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x733e34` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10000401, 8), (unique, 0x10000409, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x733e34` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10000421, 8), (unique, 0x10000429, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x733e34` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x733e34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x733e38` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 81 | `0x733e40` | **INT_ADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 82 | `0x733e48` | **PTRSUB** | `(unique, 0x100002f9, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x733e48` | **PTRSUB** | `(unique, 0x10000301, 8)` | `(unique, 0x100002f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x733e48` | **PTRSUB** | `(unique, 0x10000309, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x733e48` | **PTRSUB** | `(unique, 0x10000311, 8)` | `(unique, 0x10000309, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x733e48` | **LOAD** | `(unique, 0x10000319, 4)` | `(const, 0x1b1, 4), (unique, 0x10000301, 8)` | Load value from memory address |
| 87 | `0x733e48` | **LOAD** | `(unique, 0x1000031d, 4)` | `(const, 0x1b1, 4), (unique, 0x10000311, 8)` | Load value from memory address |
| 88 | `0x733e50` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 89 | `0x733e50` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x733e50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000220, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x733e54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 92 | `0x733e54` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x733e54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000108, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x733e58` | **PTRSUB** | `(unique, 0x100002b1, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x733e58` | **PTRSUB** | `(unique, 0x100002b9, 8)` | `(unique, 0x100002b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x733e58` | **PTRSUB** | `(unique, 0x100002c1, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x733e58` | **PTRSUB** | `(unique, 0x100002c9, 8)` | `(unique, 0x100002c1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x733e58` | **LOAD** | `(unique, 0x100002d1, 4)` | `(const, 0x1b1, 4), (unique, 0x100002b9, 8)` | Load value from memory address |
| 99 | `0x733e58` | **LOAD** | `(unique, 0x100002d5, 4)` | `(const, 0x1b1, 4), (unique, 0x100002c9, 8)` | Load value from memory address |
| 100 | `0x733e5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002e1, 8), (unique, 0x100002d1, 4)` | Store value to memory address |
| 101 | `0x733e5c` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x733e5c` | **PTRSUB** | `(unique, 0x100002d9, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x733e5c` | **PTRSUB** | `(unique, 0x100002e1, 8)` | `(unique, 0x100002d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x733e5c` | **PTRSUB** | `(unique, 0x100002e9, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x733e5c` | **PTRSUB** | `(unique, 0x100002f1, 8)` | `(unique, 0x100002e9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x733e5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f1, 8), (unique, 0x100002d5, 4)` | Store value to memory address |
| 107 | `0x733e64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 108 | `0x733e64` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x733e64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000238, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x733e6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000329, 8), (unique, 0x10000319, 4)` | Store value to memory address |
| 111 | `0x733e6c` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x733e6c` | **PTRSUB** | `(unique, 0x10000321, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x733e6c` | **PTRSUB** | `(unique, 0x10000329, 8)` | `(unique, 0x10000321, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x733e6c` | **PTRSUB** | `(unique, 0x10000331, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x733e6c` | **PTRSUB** | `(unique, 0x10000339, 8)` | `(unique, 0x10000331, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x733e6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000339, 8), (unique, 0x1000031d, 4)` | Store value to memory address |
| 117 | `0x733e70` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4058, 8)` | Signed integer less-than (<) |
| 118 | `0x733e70` | **CBRANCH** | `` | `(ram, 0x733e34, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 119 | `0x733e70` | **COPY** | `(unique, 0x100003e9, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 120 | `0x733e70` | **COPY** | `(unique, 0x10000409, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 121 | `0x733e70` | **COPY** | `(unique, 0x10000429, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 122 | `0x733e78` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000138, 8)` | Load value from memory address |
| 123 | `0x733e78` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 124 | `0x733e78` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x733e80` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 4), (unique, 0x4cd00, 4)` | Signed integer less-than (<) |
| 126 | `0x733e80` | **CBRANCH** | `` | `(ram, 0x733edc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 127 | `0x733e88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x733e90` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 129 | `0x733e94` | **INT_ADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 130 | `0x733e98` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x733e98` | **INT_ADD** | `(unique, 0x100001f0, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 132 | `0x733e98` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000158, 8), (unique, 0x100001f0, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x733e98` | **COPY** | `(unique, 0x100003d1, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 134 | `0x733e98` | **COPY** | `(unique, 0x100003f1, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 135 | `0x733e98` | **COPY** | `(unique, 0x10000411, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 136 | `0x733e9c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 137 | `0x733e9c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100003d1, 8), (unique, 0x100003d9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x733e9c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x733e9c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x100003f1, 8), (unique, 0x100003f9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x733e9c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10000411, 8), (unique, 0x10000419, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x733e9c` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x733e9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000168, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x733ea0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 144 | `0x733ea8` | **INT_ADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 145 | `0x733eb0` | **PTRSUB** | `(unique, 0x10000389, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x733eb0` | **PTRSUB** | `(unique, 0x10000391, 8)` | `(unique, 0x10000389, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x733eb0` | **PTRSUB** | `(unique, 0x10000399, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x733eb0` | **PTRSUB** | `(unique, 0x100003a1, 8)` | `(unique, 0x10000399, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x733eb0` | **LOAD** | `(unique, 0x100003a9, 4)` | `(const, 0x1b1, 4), (unique, 0x10000391, 8)` | Load value from memory address |
| 150 | `0x733eb0` | **LOAD** | `(unique, 0x100003ad, 4)` | `(const, 0x1b1, 4), (unique, 0x100003a1, 8)` | Load value from memory address |
| 151 | `0x733eb8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 152 | `0x733eb8` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x733eb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000258, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x733ebc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 155 | `0x733ebc` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x733ebc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000188, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x733ec0` | **PTRSUB** | `(unique, 0x10000341, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x733ec0` | **PTRSUB** | `(unique, 0x10000349, 8)` | `(unique, 0x10000341, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x733ec0` | **PTRSUB** | `(unique, 0x10000351, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x733ec0` | **PTRSUB** | `(unique, 0x10000359, 8)` | `(unique, 0x10000351, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x733ec0` | **LOAD** | `(unique, 0x10000361, 4)` | `(const, 0x1b1, 4), (unique, 0x10000349, 8)` | Load value from memory address |
| 162 | `0x733ec0` | **LOAD** | `(unique, 0x10000365, 4)` | `(const, 0x1b1, 4), (unique, 0x10000359, 8)` | Load value from memory address |
| 163 | `0x733ec4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000371, 8), (unique, 0x10000361, 4)` | Store value to memory address |
| 164 | `0x733ec4` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x733ec4` | **PTRSUB** | `(unique, 0x10000369, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x733ec4` | **PTRSUB** | `(unique, 0x10000371, 8)` | `(unique, 0x10000369, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x733ec4` | **PTRSUB** | `(unique, 0x10000379, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x733ec4` | **PTRSUB** | `(unique, 0x10000381, 8)` | `(unique, 0x10000379, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x733ec4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000381, 8), (unique, 0x10000365, 4)` | Store value to memory address |
| 170 | `0x733ecc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 171 | `0x733ecc` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x733ecc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000270, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x733ed4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003b9, 8), (unique, 0x100003a9, 4)` | Store value to memory address |
| 174 | `0x733ed4` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x733ed4` | **PTRSUB** | `(unique, 0x100003b1, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x733ed4` | **PTRSUB** | `(unique, 0x100003b9, 8)` | `(unique, 0x100003b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x733ed4` | **PTRSUB** | `(unique, 0x100003c1, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x733ed4` | **PTRSUB** | `(unique, 0x100003c9, 8)` | `(unique, 0x100003c1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x733ed4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003c9, 8), (unique, 0x100003ad, 4)` | Store value to memory address |
| 180 | `0x733ed8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4058, 8)` | Signed integer less-than (<) |
| 181 | `0x733ed8` | **CBRANCH** | `` | `(ram, 0x733e9c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 182 | `0x733ed8` | **COPY** | `(unique, 0x100003d9, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 183 | `0x733ed8` | **COPY** | `(unique, 0x100003f9, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 184 | `0x733ed8` | **COPY** | `(unique, 0x10000419, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 185 | `0x733edc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 186 | `0x733edc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x733ee4` | **BRANCH** | `` | `(ram, 0x733d54, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar12 | (unique, 0x10000411, 8) | ? | — | 559 | 753 | 194 |
| lVar12 | (unique, 0x10000419, 8) | ? | — | 559 | 754 | 195 |
| lVar12 | (unique, 0x10000421, 8) | ? | — | 560 | 755 | 195 |
| lVar12 | (unique, 0x10000429, 8) | ? | — | 560 | 756 | 196 |
| lVar12 | (register, 0x4058, 8) | ? | — | 220 | 560 | 340 |
| lVar12 | (register, 0x4058, 8) | ? | — | 303 | 559 | 256 |
| pCVar11 | (unique, 0x100003f1, 8) | ? | — | 544 | 749 | 205 |
| pCVar11 | (unique, 0x100003f9, 8) | ? | — | 544 | 750 | 206 |
| pCVar11 | (unique, 0x10000401, 8) | ? | — | 545 | 751 | 206 |
| pCVar11 | (unique, 0x10000409, 8) | ? | — | 545 | 752 | 207 |
| pCVar11 | (register, 0x4050, 8) | ? | — | 545 | 714 | 169 |
| pCVar11 | (register, 0x4050, 8) | ? | — | 544 | 736 | 192 |
| lVar10 | (unique, 0x23700, 8) | ? | — | 207 | 531 | 324 |
| lVar10 | (unique, 0x23700, 8) | ? | — | 290 | 530 | 240 |
| lVar10 | (register, 0x4048, 8) | ? | — | 207 | 531 | 324 |
| lVar10 | (register, 0x4048, 8) | ? | — | 198 | 531 | 333 |
| lVar10 | (register, 0x4048, 8) | ? | — | 290 | 530 | 240 |
| lVar10 | (register, 0x4048, 8) | ? | — | 281 | 530 | 249 |
| pCVar9 | (unique, 0x100003d1, 8) | ? | — | 512 | 745 | 233 |
| pCVar9 | (unique, 0x100003d9, 8) | ? | — | 512 | 746 | 234 |
| pCVar9 | (unique, 0x100003e1, 8) | ? | — | 513 | 747 | 234 |
| pCVar9 | (unique, 0x100003e9, 8) | ? | — | 513 | 748 | 235 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 513 | 720 | 207 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 512 | 742 | 230 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 2 | 651 | 649 |
| iVar7 | (unique, 0x3b200, 4) | ? | — | 426 | 502 | 76 |
| iVar7 | (unique, 0x48000, 4) | ? | — | 81 | 252 | 171 |
| iVar7 | (unique, 0x48f00, 4) | ? | — | 4 | 70 | 66 |
| iVar7 | (unique, 0x4cd00, 4) | ? | — | 172 | 184 | 12 |
| iVar7 | (unique, 0x4cd00, 4) | ? | — | 255 | 267 | 12 |
| iVar7 | (register, 0x4040, 4) | ? | — | 426 | 507 | 81 |
| iVar7 | (register, 0x4048, 4) | ? | — | 426 | 520 | 94 |
| RVar6 | (unique, 0x1000031d, 4) | ? | — | 717 | 722 | 5 |
| RVar6 | (unique, 0x100003ad, 4) | ? | — | 739 | 744 | 5 |
| RVar5 | (unique, 0x10000319, 4) | ? | — | 248 | 716 | 468 |
| RVar5 | (unique, 0x100003a9, 4) | ? | — | 331 | 738 | 407 |
| RVar4 | (unique, 0x100002d5, 4) | ? | — | 706 | 711 | 5 |
| RVar4 | (unique, 0x10000365, 4) | ? | — | 728 | 733 | 5 |
| RVar3 | (unique, 0x48f00, 4) | ? | — | 202 | 242 | 40 |
| RVar3 | (unique, 0x48f00, 4) | ? | — | 285 | 325 | 40 |
| iVar2 | (unique, 0x22f00, 4) | ? | — | 14 | 27 | 13 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 249 | 250 | 1 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 332 | 333 | 1 |
| this | (register, 0x4000, 8) | ? | — | 622 | 663 | 41 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexFollowPointRoute * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar12 | (register, 0x4058, 8) | 0x733e34 | INT_ADD@0x733e40, INT_SLESS@0x733e70 |
| lVar12 | (register, 0x4058, 8) | 0x733e9c | INT_ADD@0x733ea8, INT_SLESS@0x733ed8 |
| pCVar11 | (register, 0x4050, 8) | 0x733e34 | PTRSUB@0x733e34, PTRSUB@0x733e48, PTRSUB@0x733e48, PTRSUB@0x733e54, PTRADD@0x733e5c, PT... |
| pCVar11 | (register, 0x4050, 8) | 0x733e9c | PTRSUB@0x733e9c, PTRSUB@0x733eb0, PTRSUB@0x733eb0, PTRSUB@0x733ebc, PTRADD@0x733ec4, PT... |
| lVar10 | (register, 0x4048, 8) | 0x733e34 | INT_ADD@0x733e38 |
| lVar10 | (register, 0x4048, 8) | 0x733e9c | INT_ADD@0x733ea0 |
| pCVar9 | (register, 0x4040, 8) | 0x733e34 | PTRSUB@0x733e50, PTRSUB@0x733e58, PTRSUB@0x733e58, PTRSUB@0x733e64, PTRADD@0x733e6c, PT... |
| pCVar9 | (register, 0x4040, 8) | 0x733e9c | PTRSUB@0x733eb8, PTRSUB@0x733ec0, PTRSUB@0x733ec0, PTRSUB@0x733ecc, PTRADD@0x733ed4, PT... |
| iVar7 | (unique, 0x3b200, 4) | 0x733d94 | COPY@0x733d9c |

### SSA Def-Use Graph

Nodes: 44 | Edges: 136

## Decompiler AST

Nodes: 402 | Edges: 401

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x733d54 | — |
| block_1 | BlockNode | B1 | 0x733d54 | — |
| block_2 | BlockNode | B2 | 0x733e04 | — |
| block_3 | BlockNode | B3 | 0x733d64 | — |
| block_4 | BlockNode | B4 | 0x733d74 | — |
| block_5 | BlockNode | B5 | 0x733d80 | — |
| block_6 | BlockNode | B6 | 0x733d84 | — |
| block_7 | BlockNode | B7 | 0x733d94 | — |
| block_8 | BlockNode | B8 | 0x733d94 | — |
| block_9 | BlockNode | B9 | 0x733da0 | — |
| block_10 | BlockNode | B10 | 0x733de8 | — |
| block_11 | BlockNode | B11 | 0x733da8 | — |
| block_12 | BlockNode | B12 | 0x733df4 | — |
| block_13 | BlockNode | B13 | 0x733e10 | — |
| block_14 | BlockNode | B14 | 0x733e1c | — |
| block_15 | BlockNode | B15 | 0x733e34 | — |
| block_16 | BlockNode | B16 | 0x733e00 | — |
| block_17 | BlockNode | B17 | 0x733e04 | — |
| block_18 | BlockNode | B18 | 0x733e78 | — |
| block_19 | BlockNode | B19 | 0x733e84 | — |
| block_20 | BlockNode | B20 | 0x733e9c | — |
| block_21 | BlockNode | B21 | 0x733edc | — |
| block_22 | BlockNode | B22 | 0x733dd0 | — |
| block_23 | BlockNode | B23 | 0x733dd8 | — |
| block_24 | BlockNode | B24 | 0x733e04 | — |
| stmt_0 | StmtNode | load | 0x733d58 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x733d58 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_4 | StmtNode | load | 0x733d5c | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000078, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x733d5c | 3 |
| expr_7 | ExprNode | (unique, 0x10000078, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x733d60 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x733d60 | 5 |
| expr_11 | ExprNode | None (ram, 0x733e04, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | load | 0x733d64 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x733d64 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x733d68 | 8 |
| expr_17 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x733d6c | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x733d70 | 10 |
| expr_21 | ExprNode | (unique, 0x2200, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x733d70 | 11 |
| expr_23 | ExprNode | None (ram, 0x733d80, 1), (unique, 0x2200, 1) | — | — |
| stmt_24 | StmtNode | return | 0x733d7c | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x733d7c | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (const, 0x384, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x733d80 | 14 |
| expr_29 | ExprNode | None (ram, 0x733da0, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | load | 0x733d84 | 15 |
| expr_31 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x733d84 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x733d8c | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (unique, 0x10000064, 1), (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x733d8c | 18 |
| expr_37 | ExprNode | (unique, 0x10000064, 1) (unique, 0x4a100, 1), (const, 0x4, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x733d94 | 19 |
| expr_39 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x733d94 | 20 |
| expr_41 | ExprNode | (unique, 0x3b200, 4) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x733d94 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 4) (const, 0x384, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x733d94 | 22 |
| expr_45 | ExprNode | (register, 0x4048, 4) (const, 0x387, 4) | — | — |
| stmt_46 | StmtNode | return | 0x733d9c | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x733d9c | 24 |
| expr_49 | ExprNode | (register, 0x4000, 4) (unique, 0x3b200, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x733da0 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x733da4 | 26 |
| expr_53 | ExprNode | None (ram, 0x733de8, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | load | 0x733da8 | 27 |
| expr_55 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_56 | StmtNode | load | 0x733da8 | 28 |
| expr_57 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x733da8 | 29 |
| expr_59 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x733da8 | 30 |
| expr_61 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x733dac | 31 |
| expr_63 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48000, 4), (const, 0x1, 4) | — | — |
| stmt_64 | StmtNode | store | 0x733db4 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x733db4 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x733dcc | 34 |
| expr_69 | ExprNode | None (unique, 0x47c00, 4) | — | — |
| stmt_70 | StmtNode | load | 0x733dd0 | 35 |
| expr_71 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x733dd0 | 36 |
| expr_73 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x733dd4 | 37 |
| expr_75 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000066, 1), (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | branch | 0x733dd4 | 38 |
| expr_77 | ExprNode | None (ram, 0x733e04, 1), (unique, 0x30c00, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x733dd4 | 39 |
| expr_79 | ExprNode | (unique, 0x10000065, 1) (unique, 0x10000431, 1), (const, 0x3, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x733dd4 | 40 |
| expr_81 | ExprNode | (unique, 0x10000066, 1) (unique, 0x10000065, 1), (const, 0x1, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x733dd4 | 41 |
| expr_83 | ExprNode | (unique, 0x10000431, 1) (unique, 0x4a100, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x733ddc | 42 |
| expr_85 | ExprNode | (unique, 0x74700, 1) (unique, 0x4a100, 1), (const, 0x8f, 1) | — | — |
| stmt_86 | StmtNode | store | 0x733de0 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x733de0 | 44 |
| expr_89 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_90 | StmtNode | return | 0x733df0 | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x733df0 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 4) (const, 0xc8, 4) | — | — |
| stmt_94 | StmtNode | return | 0x733dfc | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x733dfc | 48 |
| expr_97 | ExprNode | (register, 0x4000, 4) (const, 0xc8, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x733e00 | 49 |
| expr_99 | ExprNode | (unique, 0x31500, 1) (unique, 0x48000, 4), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x733e00 | 50 |
| expr_101 | ExprNode | None (ram, 0x733e78, 1), (unique, 0x31500, 1) | — | — |
| stmt_102 | StmtNode | return | 0x733e0c | 51 |
| expr_103 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x733e0c | 52 |
| expr_105 | ExprNode | (register, 0x4000, 4) (const, 0x516, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x733e0c | 53 |
| expr_107 | ExprNode | (register, 0x4000, 4) (const, 0x516, 4) | — | — |
| stmt_108 | StmtNode | return | 0x733e0c | 54 |
| expr_109 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x733e0c | 55 |
| expr_111 | ExprNode | (register, 0x4000, 4) (const, 0x516, 4) | — | — |
| stmt_112 | StmtNode | return | 0x733e0c | 56 |
| expr_113 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x733e0c | 57 |
| expr_115 | ExprNode | (register, 0x4000, 4) (const, 0x516, 4) | — | — |
| stmt_116 | StmtNode | return | 0x733e0c | 58 |
| expr_117 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_118 | StmtNode | load | 0x733e10 | 59 |
| expr_119 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0x100000b8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x733e10 | 60 |
| expr_121 | ExprNode | (register, 0x4058, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x733e10 | 61 |
| expr_123 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x733e18 | 62 |
| expr_125 | ExprNode | (unique, 0x2400, 1) (const, 0x1, 4), (unique, 0x4cd00, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x733e18 | 63 |
| expr_127 | ExprNode | None (ram, 0x733edc, 1), (unique, 0x2400, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x733e20 | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x733e28 | 65 |
| expr_131 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x733e2c | 66 |
| expr_133 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x733e30 | 67 |
| expr_135 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x733e30 | 68 |
| expr_137 | ExprNode | (unique, 0x100001c0, 8) (register, 0x4058, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x733e30 | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (unique, 0x100000d8, 8), (unique, 0x100001c0, 8), (cons... | — | — |
| stmt_140 | StmtNode | assignment | 0x733e30 | 70 |
| expr_141 | ExprNode | (unique, 0x100003e1, 8) (register, 0x4040, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x733e30 | 71 |
| expr_143 | ExprNode | (unique, 0x10000401, 8) (unique, 0x23700, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x733e30 | 72 |
| expr_145 | ExprNode | (unique, 0x10000421, 8) (register, 0x4058, 8) | — | — |
| stmt_146 | StmtNode | load | 0x733e34 | 73 |
| expr_147 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x733e34 | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (unique, 0x100003e1, 8), (unique, 0x100003e9, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x733e34 | 75 |
| expr_151 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x733e34 | 76 |
| expr_153 | ExprNode | (register, 0x4050, 8) (unique, 0x10000401, 8), (unique, 0x10000409, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x733e34 | 77 |
| expr_155 | ExprNode | (register, 0x4058, 8) (unique, 0x10000421, 8), (unique, 0x10000429, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x733e34 | 78 |
| expr_157 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x733e34 | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e8, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x733e38 | 80 |
| expr_161 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x733e40 | 81 |
| expr_163 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x733e48 | 82 |
| expr_165 | ExprNode | (unique, 0x100002f9, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x733e48 | 83 |
| expr_167 | ExprNode | (unique, 0x10000301, 8) (unique, 0x100002f9, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x733e48 | 84 |
| expr_169 | ExprNode | (unique, 0x10000309, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x733e48 | 85 |
| expr_171 | ExprNode | (unique, 0x10000311, 8) (unique, 0x10000309, 8), (const, 0x4, 8) | — | — |
| stmt_172 | StmtNode | load | 0x733e48 | 86 |
| expr_173 | ExprNode | (unique, 0x10000319, 4) (const, 0x1b1, 4), (unique, 0x10000301, 8) | — | — |
| stmt_174 | StmtNode | load | 0x733e48 | 87 |
| expr_175 | ExprNode | (unique, 0x1000031d, 4) (const, 0x1b1, 4), (unique, 0x10000311, 8) | — | — |
| stmt_176 | StmtNode | load | 0x733e50 | 88 |
| expr_177 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x733e50 | 89 |
| expr_179 | ExprNode | (unique, 0x10000220, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x733e50 | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000220, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | store | 0x733e54 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x733e54 | 92 |
| expr_185 | ExprNode | (unique, 0x10000108, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x733e54 | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000108, 8), (const, 0x8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x733e58 | 94 |
| expr_189 | ExprNode | (unique, 0x100002b1, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x733e58 | 95 |
| expr_191 | ExprNode | (unique, 0x100002b9, 8) (unique, 0x100002b1, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x733e58 | 96 |
| expr_193 | ExprNode | (unique, 0x100002c1, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x733e58 | 97 |
| expr_195 | ExprNode | (unique, 0x100002c9, 8) (unique, 0x100002c1, 8), (const, 0x4, 8) | — | — |
| stmt_196 | StmtNode | load | 0x733e58 | 98 |
| expr_197 | ExprNode | (unique, 0x100002d1, 4) (const, 0x1b1, 4), (unique, 0x100002b9, 8) | — | — |
| stmt_198 | StmtNode | load | 0x733e58 | 99 |
| expr_199 | ExprNode | (unique, 0x100002d5, 4) (const, 0x1b1, 4), (unique, 0x100002c9, 8) | — | — |
| stmt_200 | StmtNode | store | 0x733e5c | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002e1, 8), (unique, 0x100002d1, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x733e5c | 101 |
| expr_203 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x733e5c | 102 |
| expr_205 | ExprNode | (unique, 0x100002d9, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x733e5c | 103 |
| expr_207 | ExprNode | (unique, 0x100002e1, 8) (unique, 0x100002d9, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x733e5c | 104 |
| expr_209 | ExprNode | (unique, 0x100002e9, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x733e5c | 105 |
| expr_211 | ExprNode | (unique, 0x100002f1, 8) (unique, 0x100002e9, 8), (const, 0x4, 8) | — | — |
| stmt_212 | StmtNode | store | 0x733e5c | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002f1, 8), (unique, 0x100002d5, 4) | — | — |
| stmt_214 | StmtNode | store | 0x733e64 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x733e64 | 108 |
| expr_217 | ExprNode | (unique, 0x10000238, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x733e64 | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000238, 8), (const, 0x8, 8) | — | — |
| stmt_220 | StmtNode | store | 0x733e6c | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000329, 8), (unique, 0x10000319, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x733e6c | 111 |
| expr_223 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), ... | — | — |
| stmt_224 | StmtNode | assignment | 0x733e6c | 112 |
| expr_225 | ExprNode | (unique, 0x10000321, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x733e6c | 113 |
| expr_227 | ExprNode | (unique, 0x10000329, 8) (unique, 0x10000321, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x733e6c | 114 |
| expr_229 | ExprNode | (unique, 0x10000331, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x733e6c | 115 |
| expr_231 | ExprNode | (unique, 0x10000339, 8) (unique, 0x10000331, 8), (const, 0x4, 8) | — | — |
| stmt_232 | StmtNode | store | 0x733e6c | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000339, 8), (unique, 0x1000031d, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x733e70 | 117 |
| expr_235 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4058, 8) | — | — |
| stmt_236 | StmtNode | branch | 0x733e70 | 118 |
| expr_237 | ExprNode | None (ram, 0x733e34, 1), (unique, 0x2400, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x733e70 | 119 |
| expr_239 | ExprNode | (unique, 0x100003e9, 8) (register, 0x4040, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x733e70 | 120 |
| expr_241 | ExprNode | (unique, 0x10000409, 8) (register, 0x4050, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x733e70 | 121 |
| expr_243 | ExprNode | (unique, 0x10000429, 8) (register, 0x4058, 8) | — | — |
| stmt_244 | StmtNode | load | 0x733e78 | 122 |
| expr_245 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0x10000138, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x733e78 | 123 |
| expr_247 | ExprNode | (register, 0x4058, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x733e78 | 124 |
| expr_249 | ExprNode | (unique, 0x10000138, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x733e80 | 125 |
| expr_251 | ExprNode | (unique, 0x2400, 1) (const, 0x1, 4), (unique, 0x4cd00, 4) | — | — |
| stmt_252 | StmtNode | branch | 0x733e80 | 126 |
| expr_253 | ExprNode | None (ram, 0x733edc, 1), (unique, 0x2400, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x733e88 | 127 |
| expr_255 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x733e90 | 128 |
| expr_257 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x733e94 | 129 |
| expr_259 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x733e98 | 130 |
| expr_261 | ExprNode | (unique, 0x10000158, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x733e98 | 131 |
| expr_263 | ExprNode | (unique, 0x100001f0, 8) (register, 0x4058, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x733e98 | 132 |
| expr_265 | ExprNode | (register, 0x4040, 8) (unique, 0x10000158, 8), (unique, 0x100001f0, 8), (cons... | — | — |
| stmt_266 | StmtNode | assignment | 0x733e98 | 133 |
| expr_267 | ExprNode | (unique, 0x100003d1, 8) (register, 0x4040, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x733e98 | 134 |
| expr_269 | ExprNode | (unique, 0x100003f1, 8) (unique, 0x23700, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x733e98 | 135 |
| expr_271 | ExprNode | (unique, 0x10000411, 8) (register, 0x4058, 8) | — | — |
| stmt_272 | StmtNode | load | 0x733e9c | 136 |
| expr_273 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x733e9c | 137 |
| expr_275 | ExprNode | (register, 0x4040, 8) (unique, 0x100003d1, 8), (unique, 0x100003d9, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x733e9c | 138 |
| expr_277 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x733e9c | 139 |
| expr_279 | ExprNode | (register, 0x4050, 8) (unique, 0x100003f1, 8), (unique, 0x100003f9, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x733e9c | 140 |
| expr_281 | ExprNode | (register, 0x4058, 8) (unique, 0x10000411, 8), (unique, 0x10000419, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x733e9c | 141 |
| expr_283 | ExprNode | (unique, 0x10000168, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x733e9c | 142 |
| expr_285 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000168, 8), (const, 0x8, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x733ea0 | 143 |
| expr_287 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x733ea8 | 144 |
| expr_289 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x733eb0 | 145 |
| expr_291 | ExprNode | (unique, 0x10000389, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x733eb0 | 146 |
| expr_293 | ExprNode | (unique, 0x10000391, 8) (unique, 0x10000389, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x733eb0 | 147 |
| expr_295 | ExprNode | (unique, 0x10000399, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x733eb0 | 148 |
| expr_297 | ExprNode | (unique, 0x100003a1, 8) (unique, 0x10000399, 8), (const, 0x4, 8) | — | — |
| stmt_298 | StmtNode | load | 0x733eb0 | 149 |
| expr_299 | ExprNode | (unique, 0x100003a9, 4) (const, 0x1b1, 4), (unique, 0x10000391, 8) | — | — |
| stmt_300 | StmtNode | load | 0x733eb0 | 150 |
| expr_301 | ExprNode | (unique, 0x100003ad, 4) (const, 0x1b1, 4), (unique, 0x100003a1, 8) | — | — |
| stmt_302 | StmtNode | load | 0x733eb8 | 151 |
| expr_303 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x733eb8 | 152 |
| expr_305 | ExprNode | (unique, 0x10000258, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x733eb8 | 153 |
| expr_307 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000258, 8), (const, 0x8, 8) | — | — |
| stmt_308 | StmtNode | store | 0x733ebc | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x733ebc | 155 |
| expr_311 | ExprNode | (unique, 0x10000188, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x733ebc | 156 |
| expr_313 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000188, 8), (const, 0x8, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x733ec0 | 157 |
| expr_315 | ExprNode | (unique, 0x10000341, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x733ec0 | 158 |
| expr_317 | ExprNode | (unique, 0x10000349, 8) (unique, 0x10000341, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x733ec0 | 159 |
| expr_319 | ExprNode | (unique, 0x10000351, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x733ec0 | 160 |
| expr_321 | ExprNode | (unique, 0x10000359, 8) (unique, 0x10000351, 8), (const, 0x4, 8) | — | — |
| stmt_322 | StmtNode | load | 0x733ec0 | 161 |
| expr_323 | ExprNode | (unique, 0x10000361, 4) (const, 0x1b1, 4), (unique, 0x10000349, 8) | — | — |
| stmt_324 | StmtNode | load | 0x733ec0 | 162 |
| expr_325 | ExprNode | (unique, 0x10000365, 4) (const, 0x1b1, 4), (unique, 0x10000359, 8) | — | — |
| stmt_326 | StmtNode | store | 0x733ec4 | 163 |
| expr_327 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000371, 8), (unique, 0x10000361, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x733ec4 | 164 |
| expr_329 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x733ec4 | 165 |
| expr_331 | ExprNode | (unique, 0x10000369, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x733ec4 | 166 |
| expr_333 | ExprNode | (unique, 0x10000371, 8) (unique, 0x10000369, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x733ec4 | 167 |
| expr_335 | ExprNode | (unique, 0x10000379, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x733ec4 | 168 |
| expr_337 | ExprNode | (unique, 0x10000381, 8) (unique, 0x10000379, 8), (const, 0x4, 8) | — | — |
| stmt_338 | StmtNode | store | 0x733ec4 | 169 |
| expr_339 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000381, 8), (unique, 0x10000365, 4) | — | — |
| stmt_340 | StmtNode | store | 0x733ecc | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x733ecc | 171 |
| expr_343 | ExprNode | (unique, 0x10000270, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x733ecc | 172 |
| expr_345 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000270, 8), (const, 0x8, 8) | — | — |
| stmt_346 | StmtNode | store | 0x733ed4 | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003b9, 8), (unique, 0x100003a9, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x733ed4 | 174 |
| expr_349 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), ... | — | — |
| stmt_350 | StmtNode | assignment | 0x733ed4 | 175 |
| expr_351 | ExprNode | (unique, 0x100003b1, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x733ed4 | 176 |
| expr_353 | ExprNode | (unique, 0x100003b9, 8) (unique, 0x100003b1, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x733ed4 | 177 |
| expr_355 | ExprNode | (unique, 0x100003c1, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x733ed4 | 178 |
| expr_357 | ExprNode | (unique, 0x100003c9, 8) (unique, 0x100003c1, 8), (const, 0x4, 8) | — | — |
| stmt_358 | StmtNode | store | 0x733ed4 | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003c9, 8), (unique, 0x100003ad, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x733ed8 | 180 |
| expr_361 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4058, 8) | — | — |
| stmt_362 | StmtNode | branch | 0x733ed8 | 181 |
| expr_363 | ExprNode | None (ram, 0x733e9c, 1), (unique, 0x2400, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x733ed8 | 182 |
| expr_365 | ExprNode | (unique, 0x100003d9, 8) (register, 0x4040, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x733ed8 | 183 |
| expr_367 | ExprNode | (unique, 0x100003f9, 8) (register, 0x4050, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x733ed8 | 184 |
| expr_369 | ExprNode | (unique, 0x10000419, 8) (register, 0x4058, 8) | — | — |
| stmt_370 | StmtNode | store | 0x733edc | 185 |
| expr_371 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x733edc | 186 |
| expr_373 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_374 | StmtNode | branch | 0x733ee4 | 187 |
| expr_375 | ExprNode | None (ram, 0x733d54, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x733d58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x733d58 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 2 | 0x733d5c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000078, 8) | exact |
| 3 | 0x733d5c | (unique, 0x10000078, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x733d60 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 5 | 0x733d60 | if ((unique, 0x31500, 1)) goto (ram, 0x733e04, 1) |  | (ram, 0x733e04, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x733d64 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x733d64 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 8 | 0x733d68 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 9 | 0x733d6c | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 10 | 0x733d70 | (unique, 0x2200, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (unique, 0x2200, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 11 | 0x733d70 | if ((unique, 0x2200, 1)) goto (ram, 0x733d80, 1) |  | (ram, 0x733d80, 1), (unique, 0x2200, 1) | inferred |
| 12 | 0x733d7c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 13 | 0x733d7c | (register, 0x4000, 4) = copy((const, 0x384, 4)) | (register, 0x4000, 4) | (const, 0x384, 4) | inferred |
| 14 | 0x733d80 | if ((register, 0x108, 1)) goto (ram, 0x733da0, 1) |  | (ram, 0x733da0, 1), (register, 0x108, 1) | inferred |
| 15 | 0x733d84 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x733d84 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 17 | 0x733d8c | (register, 0x108, 1) = int_notequal((unique, 0x10000064, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x10000064, 1), (const, 0x0, 1) | inferred |
| 18 | 0x733d8c | (unique, 0x10000064, 1) = int_and((unique, 0x4a100, 1), (const, 0x4, 1)) | (unique, 0x10000064, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 19 | 0x733d94 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 20 | 0x733d94 | (unique, 0x3b200, 4) = phi((register, 0x4040, 4), (register, 0x4048, 4)) | (unique, 0x3b200, 4) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 21 | 0x733d94 | (register, 0x4040, 4) = copy((const, 0x384, 4)) | (register, 0x4040, 4) | (const, 0x384, 4) | inferred |
| 22 | 0x733d94 | (register, 0x4048, 4) = copy((const, 0x387, 4)) | (register, 0x4048, 4) | (const, 0x387, 4) | inferred |
| 23 | 0x733d9c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 24 | 0x733d9c | (register, 0x4000, 4) = copy((unique, 0x3b200, 4)) | (register, 0x4000, 4) | (unique, 0x3b200, 4) | inferred |
| 25 | 0x733da0 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 26 | 0x733da4 | if ((register, 0x108, 1)) goto (ram, 0x733de8, 1) |  | (ram, 0x733de8, 1), (register, 0x108, 1) | inferred |
| 27 | 0x733da8 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 28 | 0x733da8 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 29 | 0x733da8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 30 | 0x733da8 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 31 | 0x733dac | (unique, 0x22f00, 4) = (unique, 0x48000, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48000, 4), (const, 0x1, 4) | exact |
| 32 | 0x733db4 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 33 | 0x733db4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 34 | 0x733dcc | goto *((unique, 0x47c00, 4)) |  | (unique, 0x47c00, 4) | inferred |
| 35 | 0x733dd0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 36 | 0x733dd0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 37 | 0x733dd4 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000066, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000066, 1), (const, 0x0, 1) | inferred |
| 38 | 0x733dd4 | if ((unique, 0x30c00, 1)) goto (ram, 0x733e04, 1) |  | (ram, 0x733e04, 1), (unique, 0x30c00, 1) | inferred |
| 39 | 0x733dd4 | (unique, 0x10000065, 1) = int_right((unique, 0x10000431, 1), (const, 0x3, 4)) | (unique, 0x10000065, 1) | (unique, 0x10000431, 1), (const, 0x3, 4) | inferred |
| 40 | 0x733dd4 | (unique, 0x10000066, 1) = int_and((unique, 0x10000065, 1), (const, 0x1, 1)) | (unique, 0x10000066, 1) | (unique, 0x10000065, 1), (const, 0x1, 1) | inferred |
| 41 | 0x733dd4 | (unique, 0x10000431, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000431, 1) | (unique, 0x4a100, 1) | inferred |
| 42 | 0x733ddc | (unique, 0x74700, 1) = int_and((unique, 0x4a100, 1), (const, 0x8f, 1)) | (unique, 0x74700, 1) | (unique, 0x4a100, 1), (const, 0x8f, 1) | inferred |
| 43 | 0x733de0 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 44 | 0x733de0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 45 | 0x733df0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 46 | 0x733df0 | (register, 0x4000, 4) = copy((const, 0xc8, 4)) | (register, 0x4000, 4) | (const, 0xc8, 4) | inferred |
| 47 | 0x733dfc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 48 | 0x733dfc | (register, 0x4000, 4) = copy((const, 0xc8, 4)) | (register, 0x4000, 4) | (const, 0xc8, 4) | inferred |
| 49 | 0x733e00 | (unique, 0x31500, 1) = int_notequal((unique, 0x48000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48000, 4), (const, 0x0, 4) | inferred |
| 50 | 0x733e00 | if ((unique, 0x31500, 1)) goto (ram, 0x733e78, 1) |  | (ram, 0x733e78, 1), (unique, 0x31500, 1) | inferred |
| 51 | 0x733e0c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 52 | 0x733e0c | (register, 0x4000, 4) = copy((const, 0x516, 4)) | (register, 0x4000, 4) | (const, 0x516, 4) | inferred |
| 53 | 0x733e0c | (register, 0x4000, 4) = copy((const, 0x516, 4)) | (register, 0x4000, 4) | (const, 0x516, 4) | inferred |
| 54 | 0x733e0c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 55 | 0x733e0c | (register, 0x4000, 4) = copy((const, 0x516, 4)) | (register, 0x4000, 4) | (const, 0x516, 4) | inferred |
| 56 | 0x733e0c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 57 | 0x733e0c | (register, 0x4000, 4) = copy((const, 0x516, 4)) | (register, 0x4000, 4) | (const, 0x516, 4) | inferred |
| 58 | 0x733e0c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 59 | 0x733e10 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x100000b8, 8) | exact |
| 60 | 0x733e10 | (register, 0x4058, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4058, 8) | (unique, 0x4cd00, 4) | inferred |
| 61 | 0x733e10 | (unique, 0x100000b8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 62 | 0x733e18 | (unique, 0x2400, 1) = int_sless((const, 0x1, 4), (unique, 0x4cd00, 4)) | (unique, 0x2400, 1) | (const, 0x1, 4), (unique, 0x4cd00, 4) | inferred |
| 63 | 0x733e18 | if ((unique, 0x2400, 1)) goto (ram, 0x733edc, 1) |  | (ram, 0x733edc, 1), (unique, 0x2400, 1) | inferred |
| 64 | 0x733e20 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 65 | 0x733e28 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 66 | 0x733e2c | (register, 0x4058, 8) = (register, 0x4058, 8) + (const, 0xfffffffffffffffe, 8) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffffe, 8) | exact |
| 67 | 0x733e30 | (unique, 0x100000d8, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x100000d8, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 68 | 0x733e30 | (unique, 0x100001c0, 8) = (register, 0x4058, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x100001c0, 8) | (register, 0x4058, 8), (const, 0xffffffffffffffff, 8) | exact |
| 69 | 0x733e30 | (register, 0x4040, 8) = ptradd((unique, 0x100000d8, 8), (unique, 0x100001c0, 8), (const, 0xc, 8)) | (register, 0x4040, 8) | (unique, 0x100000d8, 8), (unique, 0x100001c0, 8), (const, 0xc, 8) | inferred |
| 70 | 0x733e30 | (unique, 0x100003e1, 8) = copy((register, 0x4040, 8)) | (unique, 0x100003e1, 8) | (register, 0x4040, 8) | inferred |
| 71 | 0x733e30 | (unique, 0x10000401, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000401, 8) | (unique, 0x23700, 8) | inferred |
| 72 | 0x733e30 | (unique, 0x10000421, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000421, 8) | (register, 0x4058, 8) | inferred |
| 73 | 0x733e34 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 74 | 0x733e34 | (register, 0x4040, 8) = phi((unique, 0x100003e1, 8), (unique, 0x100003e9, 8)) | (register, 0x4040, 8) | (unique, 0x100003e1, 8), (unique, 0x100003e9, 8) | inferred |
| 75 | 0x733e34 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 76 | 0x733e34 | (register, 0x4050, 8) = phi((unique, 0x10000401, 8), (unique, 0x10000409, 8)) | (register, 0x4050, 8) | (unique, 0x10000401, 8), (unique, 0x10000409, 8) | inferred |
| 77 | 0x733e34 | (register, 0x4058, 8) = phi((unique, 0x10000421, 8), (unique, 0x10000429, 8)) | (register, 0x4058, 8) | (unique, 0x10000421, 8), (unique, 0x10000429, 8) | inferred |
| 78 | 0x733e34 | (unique, 0x100000e8, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 79 | 0x733e34 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e8, 8), (const, 0x8, 8) | inferred |
| 80 | 0x733e38 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 81 | 0x733e40 | (register, 0x4058, 8) = (register, 0x4058, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0xffffffffffffffff, 8) | exact |
| 82 | 0x733e48 | (unique, 0x100002f9, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100002f9, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 83 | 0x733e48 | (unique, 0x10000301, 8) = ptrsub((unique, 0x100002f9, 8), (const, 0x0, 8)) | (unique, 0x10000301, 8) | (unique, 0x100002f9, 8), (const, 0x0, 8) | inferred |
| 84 | 0x733e48 | (unique, 0x10000309, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000309, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 85 | 0x733e48 | (unique, 0x10000311, 8) = ptrsub((unique, 0x10000309, 8), (const, 0x4, 8)) | (unique, 0x10000311, 8) | (unique, 0x10000309, 8), (const, 0x4, 8) | inferred |
| 86 | 0x733e48 | (unique, 0x10000319, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000319, 4) | (const, 0x1b1, 4), (unique, 0x10000301, 8) | exact |
| 87 | 0x733e48 | (unique, 0x1000031d, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000031d, 4) | (const, 0x1b1, 4), (unique, 0x10000311, 8) | exact |
| 88 | 0x733e50 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 89 | 0x733e50 | (unique, 0x10000220, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000220, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 90 | 0x733e50 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000220, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000220, 8), (const, 0x8, 8) | inferred |
| 91 | 0x733e54 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 92 | 0x733e54 | (unique, 0x10000108, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 93 | 0x733e54 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000108, 8), (const, 0x8, 8) | inferred |
| 94 | 0x733e58 | (unique, 0x100002b1, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002b1, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 95 | 0x733e58 | (unique, 0x100002b9, 8) = ptrsub((unique, 0x100002b1, 8), (const, 0x0, 8)) | (unique, 0x100002b9, 8) | (unique, 0x100002b1, 8), (const, 0x0, 8) | inferred |
| 96 | 0x733e58 | (unique, 0x100002c1, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002c1, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 97 | 0x733e58 | (unique, 0x100002c9, 8) = ptrsub((unique, 0x100002c1, 8), (const, 0x4, 8)) | (unique, 0x100002c9, 8) | (unique, 0x100002c1, 8), (const, 0x4, 8) | inferred |
| 98 | 0x733e58 | (unique, 0x100002d1, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002d1, 4) | (const, 0x1b1, 4), (unique, 0x100002b9, 8) | exact |
| 99 | 0x733e58 | (unique, 0x100002d5, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002d5, 4) | (const, 0x1b1, 4), (unique, 0x100002c9, 8) | exact |
| 100 | 0x733e5c | *((unique, 0x100002e1, 8)) = (unique, 0x100002d1, 4) |  | (const, 0x1b1, 4), (unique, 0x100002e1, 8), (unique, 0x100002d1, 4) | exact |
| 101 | 0x733e5c | (register, 0x4050, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0xc, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 102 | 0x733e5c | (unique, 0x100002d9, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100002d9, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 103 | 0x733e5c | (unique, 0x100002e1, 8) = ptrsub((unique, 0x100002d9, 8), (const, 0x0, 8)) | (unique, 0x100002e1, 8) | (unique, 0x100002d9, 8), (const, 0x0, 8) | inferred |
| 104 | 0x733e5c | (unique, 0x100002e9, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100002e9, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 105 | 0x733e5c | (unique, 0x100002f1, 8) = ptrsub((unique, 0x100002e9, 8), (const, 0x4, 8)) | (unique, 0x100002f1, 8) | (unique, 0x100002e9, 8), (const, 0x4, 8) | inferred |
| 106 | 0x733e5c | *((unique, 0x100002f1, 8)) = (unique, 0x100002d5, 4) |  | (const, 0x1b1, 4), (unique, 0x100002f1, 8), (unique, 0x100002d5, 4) | exact |
| 107 | 0x733e64 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 108 | 0x733e64 | (unique, 0x10000238, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000238, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 109 | 0x733e64 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000238, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000238, 8), (const, 0x8, 8) | inferred |
| 110 | 0x733e6c | *((unique, 0x10000329, 8)) = (unique, 0x10000319, 4) |  | (const, 0x1b1, 4), (unique, 0x10000329, 8), (unique, 0x10000319, 4) | exact |
| 111 | 0x733e6c | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8) | inferred |
| 112 | 0x733e6c | (unique, 0x10000321, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000321, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 113 | 0x733e6c | (unique, 0x10000329, 8) = ptrsub((unique, 0x10000321, 8), (const, 0x0, 8)) | (unique, 0x10000329, 8) | (unique, 0x10000321, 8), (const, 0x0, 8) | inferred |
| 114 | 0x733e6c | (unique, 0x10000331, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000331, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 115 | 0x733e6c | (unique, 0x10000339, 8) = ptrsub((unique, 0x10000331, 8), (const, 0x4, 8)) | (unique, 0x10000339, 8) | (unique, 0x10000331, 8), (const, 0x4, 8) | inferred |
| 116 | 0x733e6c | *((unique, 0x10000339, 8)) = (unique, 0x1000031d, 4) |  | (const, 0x1b1, 4), (unique, 0x10000339, 8), (unique, 0x1000031d, 4) | exact |
| 117 | 0x733e70 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4058, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4058, 8) | inferred |
| 118 | 0x733e70 | if ((unique, 0x2400, 1)) goto (ram, 0x733e34, 1) |  | (ram, 0x733e34, 1), (unique, 0x2400, 1) | inferred |
| 119 | 0x733e70 | (unique, 0x100003e9, 8) = copy((register, 0x4040, 8)) | (unique, 0x100003e9, 8) | (register, 0x4040, 8) | inferred |
| 120 | 0x733e70 | (unique, 0x10000409, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000409, 8) | (register, 0x4050, 8) | inferred |
| 121 | 0x733e70 | (unique, 0x10000429, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000429, 8) | (register, 0x4058, 8) | inferred |
| 122 | 0x733e78 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x10000138, 8) | exact |
| 123 | 0x733e78 | (register, 0x4058, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4058, 8) | (unique, 0x4cd00, 4) | inferred |
| 124 | 0x733e78 | (unique, 0x10000138, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000138, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 125 | 0x733e80 | (unique, 0x2400, 1) = int_sless((const, 0x1, 4), (unique, 0x4cd00, 4)) | (unique, 0x2400, 1) | (const, 0x1, 4), (unique, 0x4cd00, 4) | inferred |
| 126 | 0x733e80 | if ((unique, 0x2400, 1)) goto (ram, 0x733edc, 1) |  | (ram, 0x733edc, 1), (unique, 0x2400, 1) | inferred |
| 127 | 0x733e88 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 128 | 0x733e90 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 129 | 0x733e94 | (register, 0x4058, 8) = (register, 0x4058, 8) + (const, 0xfffffffffffffffe, 8) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffffe, 8) | exact |
| 130 | 0x733e98 | (unique, 0x10000158, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x10000158, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 131 | 0x733e98 | (unique, 0x100001f0, 8) = (register, 0x4058, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x100001f0, 8) | (register, 0x4058, 8), (const, 0xffffffffffffffff, 8) | exact |
| 132 | 0x733e98 | (register, 0x4040, 8) = ptradd((unique, 0x10000158, 8), (unique, 0x100001f0, 8), (const, 0xc, 8)) | (register, 0x4040, 8) | (unique, 0x10000158, 8), (unique, 0x100001f0, 8), (const, 0xc, 8) | inferred |
| 133 | 0x733e98 | (unique, 0x100003d1, 8) = copy((register, 0x4040, 8)) | (unique, 0x100003d1, 8) | (register, 0x4040, 8) | inferred |
| 134 | 0x733e98 | (unique, 0x100003f1, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003f1, 8) | (unique, 0x23700, 8) | inferred |
| 135 | 0x733e98 | (unique, 0x10000411, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000411, 8) | (register, 0x4058, 8) | inferred |
| 136 | 0x733e9c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 137 | 0x733e9c | (register, 0x4040, 8) = phi((unique, 0x100003d1, 8), (unique, 0x100003d9, 8)) | (register, 0x4040, 8) | (unique, 0x100003d1, 8), (unique, 0x100003d9, 8) | inferred |
| 138 | 0x733e9c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 139 | 0x733e9c | (register, 0x4050, 8) = phi((unique, 0x100003f1, 8), (unique, 0x100003f9, 8)) | (register, 0x4050, 8) | (unique, 0x100003f1, 8), (unique, 0x100003f9, 8) | inferred |
| 140 | 0x733e9c | (register, 0x4058, 8) = phi((unique, 0x10000411, 8), (unique, 0x10000419, 8)) | (register, 0x4058, 8) | (unique, 0x10000411, 8), (unique, 0x10000419, 8) | inferred |
| 141 | 0x733e9c | (unique, 0x10000168, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000168, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 142 | 0x733e9c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000168, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000168, 8), (const, 0x8, 8) | inferred |
| 143 | 0x733ea0 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 144 | 0x733ea8 | (register, 0x4058, 8) = (register, 0x4058, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0xffffffffffffffff, 8) | exact |
| 145 | 0x733eb0 | (unique, 0x10000389, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000389, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 146 | 0x733eb0 | (unique, 0x10000391, 8) = ptrsub((unique, 0x10000389, 8), (const, 0x0, 8)) | (unique, 0x10000391, 8) | (unique, 0x10000389, 8), (const, 0x0, 8) | inferred |
| 147 | 0x733eb0 | (unique, 0x10000399, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000399, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 148 | 0x733eb0 | (unique, 0x100003a1, 8) = ptrsub((unique, 0x10000399, 8), (const, 0x4, 8)) | (unique, 0x100003a1, 8) | (unique, 0x10000399, 8), (const, 0x4, 8) | inferred |
| 149 | 0x733eb0 | (unique, 0x100003a9, 4) = *((const, 0x1b1, 4)) | (unique, 0x100003a9, 4) | (const, 0x1b1, 4), (unique, 0x10000391, 8) | exact |
| 150 | 0x733eb0 | (unique, 0x100003ad, 4) = *((const, 0x1b1, 4)) | (unique, 0x100003ad, 4) | (const, 0x1b1, 4), (unique, 0x100003a1, 8) | exact |
| 151 | 0x733eb8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 152 | 0x733eb8 | (unique, 0x10000258, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000258, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 153 | 0x733eb8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000258, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000258, 8), (const, 0x8, 8) | inferred |
| 154 | 0x733ebc | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 155 | 0x733ebc | (unique, 0x10000188, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000188, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 156 | 0x733ebc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000188, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000188, 8), (const, 0x8, 8) | inferred |
| 157 | 0x733ec0 | (unique, 0x10000341, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000341, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 158 | 0x733ec0 | (unique, 0x10000349, 8) = ptrsub((unique, 0x10000341, 8), (const, 0x0, 8)) | (unique, 0x10000349, 8) | (unique, 0x10000341, 8), (const, 0x0, 8) | inferred |
| 159 | 0x733ec0 | (unique, 0x10000351, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000351, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 160 | 0x733ec0 | (unique, 0x10000359, 8) = ptrsub((unique, 0x10000351, 8), (const, 0x4, 8)) | (unique, 0x10000359, 8) | (unique, 0x10000351, 8), (const, 0x4, 8) | inferred |
| 161 | 0x733ec0 | (unique, 0x10000361, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000361, 4) | (const, 0x1b1, 4), (unique, 0x10000349, 8) | exact |
| 162 | 0x733ec0 | (unique, 0x10000365, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000365, 4) | (const, 0x1b1, 4), (unique, 0x10000359, 8) | exact |
| 163 | 0x733ec4 | *((unique, 0x10000371, 8)) = (unique, 0x10000361, 4) |  | (const, 0x1b1, 4), (unique, 0x10000371, 8), (unique, 0x10000361, 4) | exact |
| 164 | 0x733ec4 | (register, 0x4050, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0xc, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 165 | 0x733ec4 | (unique, 0x10000369, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000369, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 166 | 0x733ec4 | (unique, 0x10000371, 8) = ptrsub((unique, 0x10000369, 8), (const, 0x0, 8)) | (unique, 0x10000371, 8) | (unique, 0x10000369, 8), (const, 0x0, 8) | inferred |
| 167 | 0x733ec4 | (unique, 0x10000379, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000379, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 168 | 0x733ec4 | (unique, 0x10000381, 8) = ptrsub((unique, 0x10000379, 8), (const, 0x4, 8)) | (unique, 0x10000381, 8) | (unique, 0x10000379, 8), (const, 0x4, 8) | inferred |
| 169 | 0x733ec4 | *((unique, 0x10000381, 8)) = (unique, 0x10000365, 4) |  | (const, 0x1b1, 4), (unique, 0x10000381, 8), (unique, 0x10000365, 4) | exact |
| 170 | 0x733ecc | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 171 | 0x733ecc | (unique, 0x10000270, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000270, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 172 | 0x733ecc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000270, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000270, 8), (const, 0x8, 8) | inferred |
| 173 | 0x733ed4 | *((unique, 0x100003b9, 8)) = (unique, 0x100003a9, 4) |  | (const, 0x1b1, 4), (unique, 0x100003b9, 8), (unique, 0x100003a9, 4) | exact |
| 174 | 0x733ed4 | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8) | inferred |
| 175 | 0x733ed4 | (unique, 0x100003b1, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003b1, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 176 | 0x733ed4 | (unique, 0x100003b9, 8) = ptrsub((unique, 0x100003b1, 8), (const, 0x0, 8)) | (unique, 0x100003b9, 8) | (unique, 0x100003b1, 8), (const, 0x0, 8) | inferred |
| 177 | 0x733ed4 | (unique, 0x100003c1, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003c1, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 178 | 0x733ed4 | (unique, 0x100003c9, 8) = ptrsub((unique, 0x100003c1, 8), (const, 0x4, 8)) | (unique, 0x100003c9, 8) | (unique, 0x100003c1, 8), (const, 0x4, 8) | inferred |
| 179 | 0x733ed4 | *((unique, 0x100003c9, 8)) = (unique, 0x100003ad, 4) |  | (const, 0x1b1, 4), (unique, 0x100003c9, 8), (unique, 0x100003ad, 4) | exact |
| 180 | 0x733ed8 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4058, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4058, 8) | inferred |
| 181 | 0x733ed8 | if ((unique, 0x2400, 1)) goto (ram, 0x733e9c, 1) |  | (ram, 0x733e9c, 1), (unique, 0x2400, 1) | inferred |
| 182 | 0x733ed8 | (unique, 0x100003d9, 8) = copy((register, 0x4040, 8)) | (unique, 0x100003d9, 8) | (register, 0x4040, 8) | inferred |
| 183 | 0x733ed8 | (unique, 0x100003f9, 8) = copy((register, 0x4050, 8)) | (unique, 0x100003f9, 8) | (register, 0x4050, 8) | inferred |
| 184 | 0x733ed8 | (unique, 0x10000419, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000419, 8) | (register, 0x4058, 8) | inferred |
| 185 | 0x733edc | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 186 | 0x733edc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 187 | 0x733ee4 | branch((ram, 0x733d54, 1)) |  | (ram, 0x733d54, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |
| -8 | local_8 | undefined4 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x733d54\n0x733d54"]
    BB1["Block 1\n0x733d54\n0x733d60"]
    BB2["Block 2\n0x733e04\n0x733e0c"]
    BB3["Block 3\n0x733d64\n0x733d70"]
    BB4["Block 4\n0x733d74\n0x733d7c"]
    BB5["Block 5\n0x733d80\n0x733d80"]
    BB6["Block 6\n0x733d84\n0x733d94"]
    BB7["Block 7\n0x733d94\n0x733d94"]
    BB8["Block 8\n0x733d94\n0x733d9c"]
    BB9["Block 9\n0x733da0\n0x733da4"]
    BB10["Block 10\n0x733de8\n0x733df0"]
    BB11["Block 11\n0x733da8\n0x733dcc"]
    BB12["Block 12\n0x733df4\n0x733dfc"]
    BB13["Block 13\n0x733e10\n0x733e18"]
    BB14["Block 14\n0x733e1c\n0x733e30"]
    BB15["Block 15\n0x733e34\n0x733e70"]
    BB16["Block 16\n0x733e00\n0x733e00"]
    BB17["Block 17\n0x733e04\n0x733e0c"]
    BB18["Block 18\n0x733e78\n0x733e80"]
    BB19["Block 19\n0x733e84\n0x733e98"]
    BB20["Block 20\n0x733e9c\n0x733ed8"]
    BB21["Block 21\n0x733edc\n0x733ee4"]
    BB22["Block 22\n0x733dd0\n0x733dd4"]
    BB23["Block 23\n0x733dd8\n0x733e0c"]
    BB24["Block 24\n0x733e04\n0x733e0c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB24
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"switch case"| BB22
    BB11 -->|"switch case"| BB16
    BB11 -->|"switch case"| BB13
    BB11 -->|"switch case"| BB21
    BB11 -->|"switch case"| BB12
    BB13 -->|"branch false"| BB21
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB21
    BB15 -->|"branch true"| BB15
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB24
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB20
    BB21 -->|"fallthrough"| BB1
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x733d54 | 0x733d54 | 0 | 1 |
| 1 | 0x733d54 | 0x733d60 | 2 | 2 |
| 2 | 0x733e04 | 0x733e0c | 1 | 0 |
| 3 | 0x733d64 | 0x733d70 | 1 | 2 |
| 4 | 0x733d74 | 0x733d7c | 1 | 0 |
| 5 | 0x733d80 | 0x733d80 | 1 | 2 |
| 6 | 0x733d84 | 0x733d94 | 1 | 2 |
| 7 | 0x733d94 | 0x733d94 | 1 | 1 |
| 8 | 0x733d94 | 0x733d9c | 2 | 0 |
| 9 | 0x733da0 | 0x733da4 | 1 | 2 |
| 10 | 0x733de8 | 0x733df0 | 1 | 0 |
| 11 | 0x733da8 | 0x733dcc | 1 | 5 |
| 12 | 0x733df4 | 0x733dfc | 1 | 0 |
| 13 | 0x733e10 | 0x733e18 | 1 | 2 |
| 14 | 0x733e1c | 0x733e30 | 1 | 1 |
| 15 | 0x733e34 | 0x733e70 | 2 | 2 |
| 16 | 0x733e00 | 0x733e00 | 1 | 2 |
| 17 | 0x733e04 | 0x733e0c | 1 | 0 |
| 18 | 0x733e78 | 0x733e80 | 1 | 2 |
| 19 | 0x733e84 | 0x733e98 | 1 | 1 |
| 20 | 0x733e9c | 0x733ed8 | 2 | 2 |
| 21 | 0x733edc | 0x733ee4 | 5 | 1 |
| 22 | 0x733dd0 | 0x733dd4 | 1 | 2 |
| 23 | 0x733dd8 | 0x733e0c | 1 | 0 |
| 24 | 0x733e04 | 0x733e0c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x733d54\n0x733d63"]
    BB1["Block 1\n0x733d64\n0x733d73"]
    BB2["Block 2\n0x733d74\n0x733d7f"]
    BB3["Block 3\n0x733d80\n0x733d83"]
    BB4["Block 4\n0x733d84\n0x733d9f"]
    BB5["Block 5\n0x733da0\n0x733da7"]
    BB6["Block 6\n0x733da8\n0x733dbb"]
    BB7["Block 7\n0x733dbc\n0x733dcb"]
    BB8["Block 8\n0x733dcc\n0x733dcf"]
    BB9["Block 9\n0x733dd0\n0x733dd7"]
    BB10["Block 10\n0x733dd8\n0x733de7"]
    BB11["Block 11\n0x733de8\n0x733df3"]
    BB12["Block 12\n0x733df4\n0x733dff"]
    BB13["Block 13\n0x733e00\n0x733e03"]
    BB14["Block 14\n0x733e04\n0x733e0f"]
    BB15["Block 15\n0x733e10\n0x733e1b"]
    BB16["Block 16\n0x733e1c\n0x733e33"]
    BB17["Block 17\n0x733e34\n0x733e73"]
    BB18["Block 18\n0x733e74\n0x733e77"]
    BB19["Block 19\n0x733e78\n0x733e83"]
    BB20["Block 20\n0x733e84\n0x733e9b"]
    BB21["Block 21\n0x733e9c\n0x733edb"]
    BB22["Block 22\n0x733edc\n0x733ee7"]
    BB0 -->|"CONDITIONAL JUMP"| BB14
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"COMPUTED JUMP"| BB9
    BB8 -->|"COMPUTED JUMP"| BB13
    BB8 -->|"COMPUTED JUMP"| BB15
    BB8 -->|"COMPUTED JUMP"| BB22
    BB9 -->|"CONDITIONAL JUMP"| BB14
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"CONDITIONAL JUMP"| BB19
    BB13 -->|"FALL THROUGH"| BB14
    BB15 -->|"CONDITIONAL JUMP"| BB22
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB22
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB0
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x733d54 | 0x733d63 | 4 |
| 1 | 0x733d64 | 0x733d73 | 4 |
| 2 | 0x733d74 | 0x733d7f | 3 |
| 3 | 0x733d80 | 0x733d83 | 1 |
| 4 | 0x733d84 | 0x733d9f | 7 |
| 5 | 0x733da0 | 0x733da7 | 2 |
| 6 | 0x733da8 | 0x733dbb | 5 |
| 7 | 0x733dbc | 0x733dcb | 4 |
| 8 | 0x733dcc | 0x733dcf | 1 |
| 9 | 0x733dd0 | 0x733dd7 | 2 |
| 10 | 0x733dd8 | 0x733de7 | 4 |
| 11 | 0x733de8 | 0x733df3 | 3 |
| 12 | 0x733df4 | 0x733dff | 3 |
| 13 | 0x733e00 | 0x733e03 | 1 |
| 14 | 0x733e04 | 0x733e0f | 3 |
| 15 | 0x733e10 | 0x733e1b | 3 |
| 16 | 0x733e1c | 0x733e33 | 6 |
| 17 | 0x733e34 | 0x733e73 | 16 |
| 18 | 0x733e74 | 0x733e77 | 1 |
| 19 | 0x733e78 | 0x733e83 | 3 |
| 20 | 0x733e84 | 0x733e9b | 6 |
| 21 | 0x733e9c | 0x733edb | 16 |
| 22 | 0x733edc | 0x733ee7 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 14 | 15 |
| 11 | 16 |
| 16 | 18 |
| 18 | 19 |
| 19 | 20 |
| 11 | 21 |
| 11 | 22 |
| 22 | 23 |
| 1 | 24 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 11 | — | 5 | 0..4 | 22, 16, 13, 21, 12 | out_edges=5 |
| jump_table_candidate | 11 | 0x733dcc | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexFollowPointRoute * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100002e1, 8) |
| global_write | addr: (unique, 0x100002f1, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000329, 8) |
| global_write | addr: (unique, 0x10000339, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000371, 8) |
| global_write | addr: (unique, 0x10000381, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100003b9, 8) |
| global_write | addr: (unique, 0x100003c9, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    GetSubTaskType["GetSubTaskType"]
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> GetSubTaskType
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> GetSubTaskType
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateNextSubTask` | `CTaskComplexFollowPointRoute` | `0x734250` |
| `CreateFirstSubTask` | `CTaskComplexFollowPointRoute` | `0x7346d4` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882988` | — | — | INDIRECTION | No | Yes |
| `0x8fa310` | — | — | DATA | No | Yes |
| `0x73433c` | CTaskComplexFollowPointRoute::CreateNextSubTask | CTaskComplexFollowPointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7348dc` | CTaskComplexFollowPointRoute::CreateFirstSubTask | CTaskComplexFollowPointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x733ee4` | CTaskComplexFollowPointRoute::GetSubTaskType | CTaskComplexFollowPointRoute | UNCONDITIONAL_JUMP | No | Yes |

## Class Context: `CTaskComplexFollowPointRoute`

```mermaid
classDiagram
    class CTaskComplexFollowPointRoute {
        CTaskComplex super_CTaskComplex
        int m_iMode
        int m_iRouteTraversals
        int m_iMoveState
        float m_fTargetRadius
        CTaskComplexFollowPointRoute()
        CreateTask()
        CTaskComplexFollowPointRoute()
        CreateTask()
        CTaskComplexFollowPointRoute()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939220`
