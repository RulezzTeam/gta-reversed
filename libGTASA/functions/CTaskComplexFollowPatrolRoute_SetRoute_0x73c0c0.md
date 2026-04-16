# Function: `SetRoute`

> **Qualified Name:** `CTaskComplexFollowPatrolRoute::SetRoute`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73c0c0` |
| **Signature** | `void SetRoute(CTaskComplexFollowPatrolRoute * this, CPatrolRoute * route, float fTargetRadius, float fSlowDownDistance, bool bForce)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexFollowPatrolRoute` |
| **Class** | `CTaskComplexFollowPatrolRoute` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 112 |
| **Body Range** | `0x73c0c0` .. `0x73c27f` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:6211
DWARF DIE: fc9f12
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetRoute(CTaskComplexFollowPatrolRoute * this, CPatrolRoute * route, float fTargetRadius, float fSlowDownDistance, bool bForce)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73c0c0
 * Qualified namespace: CTaskComplexFollowPatrolRoute
 * Class / struct (namespace): CTaskComplexFollowPatrolRoute
 * Signature: void SetRoute(CTaskComplexFollowPatrolRoute * this, CPatrolRoute * route, float fTargetRadius, float fSlowDownDistance, bool bForce)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: CPatrolRoute * | CPatrolRoute
 * TYPE: CTaskComplexFollowPatrolRoute * | CTaskComplexFollowPatrolRoute
 * TYPE: float | float
 * TYPE: bool | bool
 */

/* TaskGoTo.cpp:6211
   DWARF DIE: fc9f12
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetRoute(CTaskComplexFollowPatrolRoute * this, CPatrolRoute *
   route, float fTargetRadius, float fSlowDownDistance, bool bForce) */

void __thiscall
CTaskComplexFollowPatrolRoute::SetRoute
          (CTaskComplexFollowPatrolRoute *this,CPatrolRoute *route,float fTargetRadius,
          float fSlowDownDistance,bool bForce)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  CPatrolRoute *pCVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  
  pCVar6 = this->m_pRoute;
  if (bForce) {
    iVar5 = route->m_iRouteSize;
  }
  else {
                    /* Begin: inline bool operator!=(CPatrolRoute * this, CPatrolRoute * src)
                       Begin: inline bool operator==(CPatrolRoute * this, CPatrolRoute * src)
                       Unresolved local var: int i@[???] */
    iVar3 = pCVar6->m_iRouteSize;
    iVar5 = route->m_iRouteSize;
    if (iVar3 == route->m_iRouteSize) {
      iVar5 = iVar3;
      if (0 < iVar3) {
        lVar9 = 0;
        lVar7 = 0;
        lVar8 = 0;
                    /* Begin: inline bool operator!=(CVector * v1, CVector * v2)
                       Begin: inline bool operator==(CVector * v1, CVector * v2) */
        do {
                    /* Begin: inline bool operator!=(CAnimNameDescriptor * this, CAnimNameDescriptor
                       * src)
                       Begin: inline bool operator==(CAnimNameDescriptor * this, CAnimNameDescriptor
                       * src) */
          if ((((*(float *)((long)&pCVar6->m_routePoints[0].super_RwV3d.x + lVar9) !=
                 *(float *)((long)&route->m_routePoints[0].super_RwV3d.x + lVar9)) ||
               (*(float *)((long)&pCVar6->m_routePoints[0].super_RwV3d.y + lVar9) !=
                *(float *)((long)&route->m_routePoints[0].super_RwV3d.y + lVar9))) ||
              (*(float *)((long)&pCVar6->m_routePoints[0].super_RwV3d.z + lVar9) !=
               *(float *)((long)&route->m_routePoints[0].super_RwV3d.z + lVar9))) ||
             ((iVar4 = strcmp(pCVar6->m_anims[0].m_animName + lVar7,
                              route->m_anims[0].m_animName + lVar7), iVar4 != 0 ||
              (iVar4 = strcmp(pCVar6->m_anims[0].m_animGroupName + lVar7,
                              route->m_anims[0].m_animGroupName + lVar7), iVar4 != 0))))
          goto LAB_0073c1c8;
          lVar8 = lVar8 + 1;
          lVar7 = lVar7 + 0x28;
          lVar9 = lVar9 + 0xc;
        } while (lVar8 < iVar3);
      }
      if ((this->m_fTargetRadius == fTargetRadius) &&
         (this->m_fSlowDownDistance == fSlowDownDistance)) {
        return;
      }
    }
  }
LAB_0073c1c8:
  pCVar6->m_iRouteSize = iVar5;
  if (0 < iVar5) {
    lVar7 = 0;
    lVar8 = 0;
    lVar9 = 0x144;
    do {
      pcVar1 = route->m_anims[0].m_animName + lVar9 + -4;
      pcVar2 = pCVar6->m_anims[0].m_animName + lVar9 + -4;
                    /* Begin: inline CAnimNameDescriptor * operator=(CAnimNameDescriptor * this,
                       CAnimNameDescriptor * src)
                       Begin: inline void From(CAnimNameDescriptor * this, CAnimNameDescriptor *
                       src) */
      *(undefined4 *)(pcVar2 + 8) = *(undefined4 *)(pcVar1 + 8);
      *(undefined8 *)pcVar2 = *(undefined8 *)pcVar1;
      strcpy(pCVar6->m_anims[0].m_animName + lVar7,route->m_anims[0].m_animName + lVar7);
      strcpy(pCVar6->m_anims[0].m_animGroupName + lVar7,route->m_anims[0].m_animGroupName + lVar7);
      lVar8 = lVar8 + 1;
      lVar7 = lVar7 + 0x28;
      lVar9 = lVar9 + 0xc;
    } while (lVar8 < pCVar6->m_iRouteSize);
  }
  this->m_fTargetRadius = fTargetRadius;
  this->m_fSlowDownDistance = fSlowDownDistance;
  this->m_iProgress = 0;
  this->m_iRouteTraversals = 0;
  this->field_0x30 = this->field_0x30 | 1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73c0e8` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x73c0e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x73c0f8` | **CBRANCH** | `` | `(ram, 0x73c104, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 3 | `0x73c0fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ab, 8)` | Load value from memory address |
| 4 | `0x73c0fc` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x73c100` | **BRANCH** | `` | `(ram, 0x73c1c8, 1)` | Unconditional jump to target address |
| 6 | `0x73c100` | **COPY** | `(unique, 0x100004d3, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 7 | `0x73c104` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000b3, 8)` | Load value from memory address |
| 8 | `0x73c104` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x73c108` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000bb, 8)` | Load value from memory address |
| 10 | `0x73c108` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x73c10c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 12 | `0x73c110` | **CBRANCH** | `` | `(ram, 0x73c1c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x73c110` | **COPY** | `(unique, 0x100004d7, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 14 | `0x73c11c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 15 | `0x73c11c` | **CBRANCH** | `` | `(ram, 0x73c1b8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 16 | `0x73c11c` | **COPY** | `(unique, 0x100004f7, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 17 | `0x73c124` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 18 | `0x73c128` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 19 | `0x73c12c` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 20 | `0x73c130` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 21 | `0x73c140` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x73c140` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x73c140` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x73c144` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 25 | `0x73c144` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(register, 0x40a8, 8), (const, 0x144, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x73c144` | **PTRSUB** | `(unique, 0x10000333, 8)` | `(unique, 0x1000010b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x73c144` | **PTRSUB** | `(unique, 0x10000453, 8)` | `(unique, 0x10000333, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x73c144` | **INT_ADD** | `(unique, 0x10000503, 8)` | `(unique, 0x100004fb, 8), (register, 0x40b8, 8)` | Integer addition |
| 29 | `0x73c144` | **CAST** | `(unique, 0x100004fb, 8)` | `(unique, 0x10000453, 8)` | Type cast without changing bit representation |
| 30 | `0x73c144` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000503, 8)` | Type cast without changing bit representation |
| 31 | `0x73c148` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 32 | `0x73c148` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(register, 0x4008, 8), (const, 0x144, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x73c148` | **PTRSUB** | `(unique, 0x10000343, 8)` | `(unique, 0x10000123, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x73c148` | **PTRSUB** | `(unique, 0x10000463, 8)` | `(unique, 0x10000343, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x73c148` | **INT_ADD** | `(unique, 0x10000513, 8)` | `(unique, 0x1000050b, 8), (register, 0x40b8, 8)` | Integer addition |
| 36 | `0x73c148` | **CAST** | `(unique, 0x1000050b, 8)` | `(unique, 0x10000463, 8)` | Type cast without changing bit representation |
| 37 | `0x73c148` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000513, 8)` | Type cast without changing bit representation |
| 38 | `0x73c14c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point inequality comparison |
| 39 | `0x73c150` | **CBRANCH** | `` | `(ram, 0x73c1c4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 40 | `0x73c154` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 41 | `0x73c154` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(register, 0x40a8, 8), (const, 0x144, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x73c154` | **PTRSUB** | `(unique, 0x10000353, 8)` | `(unique, 0x1000013b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x73c154` | **PTRSUB** | `(unique, 0x1000047b, 8)` | `(unique, 0x10000353, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x73c154` | **INT_ADD** | `(unique, 0x10000523, 8)` | `(unique, 0x1000051b, 8), (register, 0x40b8, 8)` | Integer addition |
| 45 | `0x73c154` | **CAST** | `(unique, 0x1000051b, 8)` | `(unique, 0x1000047b, 8)` | Type cast without changing bit representation |
| 46 | `0x73c154` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000523, 8)` | Type cast without changing bit representation |
| 47 | `0x73c15c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 48 | `0x73c15c` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(register, 0x4008, 8), (const, 0x144, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x73c15c` | **PTRSUB** | `(unique, 0x10000363, 8)` | `(unique, 0x10000163, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x73c15c` | **PTRSUB** | `(unique, 0x10000493, 8)` | `(unique, 0x10000363, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x73c15c` | **INT_ADD** | `(unique, 0x10000533, 8)` | `(unique, 0x1000052b, 8), (register, 0x40b8, 8)` | Integer addition |
| 52 | `0x73c15c` | **CAST** | `(unique, 0x1000052b, 8)` | `(unique, 0x10000493, 8)` | Type cast without changing bit representation |
| 53 | `0x73c15c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000533, 8)` | Type cast without changing bit representation |
| 54 | `0x73c160` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point inequality comparison |
| 55 | `0x73c164` | **CBRANCH** | `` | `(ram, 0x73c1c4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 56 | `0x73c168` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 57 | `0x73c168` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(register, 0x40a8, 8), (const, 0x144, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x73c168` | **PTRSUB** | `(unique, 0x10000373, 8)` | `(unique, 0x1000017b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x73c168` | **PTRSUB** | `(unique, 0x100004ab, 8)` | `(unique, 0x10000373, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x73c168` | **INT_ADD** | `(unique, 0x10000543, 8)` | `(unique, 0x1000053b, 8), (register, 0x40b8, 8)` | Integer addition |
| 61 | `0x73c168` | **CAST** | `(unique, 0x1000053b, 8)` | `(unique, 0x100004ab, 8)` | Type cast without changing bit representation |
| 62 | `0x73c168` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000543, 8)` | Type cast without changing bit representation |
| 63 | `0x73c16c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 64 | `0x73c16c` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(register, 0x4008, 8), (const, 0x144, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x73c16c` | **PTRSUB** | `(unique, 0x10000383, 8)` | `(unique, 0x10000193, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x73c16c` | **PTRSUB** | `(unique, 0x100004c3, 8)` | `(unique, 0x10000383, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x73c16c` | **INT_ADD** | `(unique, 0x10000553, 8)` | `(unique, 0x1000054b, 8), (register, 0x40b8, 8)` | Integer addition |
| 68 | `0x73c16c` | **CAST** | `(unique, 0x1000054b, 8)` | `(unique, 0x100004c3, 8)` | Type cast without changing bit representation |
| 69 | `0x73c16c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000553, 8)` | Type cast without changing bit representation |
| 70 | `0x73c170` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point inequality comparison |
| 71 | `0x73c174` | **CBRANCH** | `` | `(ram, 0x73c1c4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 72 | `0x73c180` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(register, 0x40a8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x73c180` | **PTRSUB** | `(unique, 0x10000393, 8)` | `(unique, 0x100001cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x73c180` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000393, 8), (register, 0x40c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x73c184` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x73c184` | **PTRSUB** | `(unique, 0x100003a3, 8)` | `(unique, 0x100001e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x73c184` | **PTRADD** | `(register, 0x4008, 8)` | `(unique, 0x100003a3, 8), (register, 0x40c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x73c188` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 79 | `0x73c18c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 80 | `0x73c18c` | **CBRANCH** | `` | `(ram, 0x73c1c4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 81 | `0x73c190` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(register, 0x40a8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x73c190` | **PTRSUB** | `(unique, 0x100003bb, 8)` | `(unique, 0x100001fb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x73c190` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x100003bb, 8), (register, 0x40c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x73c194` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x73c194` | **PTRSUB** | `(unique, 0x100003d3, 8)` | `(unique, 0x10000213, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x73c194` | **PTRADD** | `(register, 0x4008, 8)` | `(unique, 0x100003d3, 8), (register, 0x40c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x73c198` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 88 | `0x73c19c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 89 | `0x73c19c` | **CBRANCH** | `` | `(ram, 0x73c1c4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 90 | `0x73c1a4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8)` | Integer addition |
| 91 | `0x73c1a8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x28, 8)` | Integer addition |
| 92 | `0x73c1ac` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0xc, 8)` | Integer addition |
| 93 | `0x73c1b4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 94 | `0x73c1b4` | **CBRANCH** | `` | `(ram, 0x73c140, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 95 | `0x73c1b8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 96 | `0x73c1b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x73c1bc` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point equality comparison |
| 98 | `0x73c1c0` | **CBRANCH** | `` | `(ram, 0x73c26c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 99 | `0x73c1c8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x100004d3, 4), (unique, 0x100004d7, 4), (unique, 0x100004f7...` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x73c1cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000022b, 8), (register, 0x4040, 4)` | Store value to memory address |
| 101 | `0x73c1cc` | **PTRSUB** | `(unique, 0x1000022b, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x73c1d0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 103 | `0x73c1d0` | **CBRANCH** | `` | `(ram, 0x73c230, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 104 | `0x73c1d4` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 105 | `0x73c1d8` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 106 | `0x73c1dc` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x144, 8)` | Direct copy/assignment of a value |
| 107 | `0x73c1e0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x73c1e0` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x73c1e0` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x73c1e0` | **INT_ADD** | `(unique, 0x10000233, 8)` | `(register, 0x40c0, 8), (const, 0xfffffffffffffffc, 8)` | Integer addition |
| 111 | `0x73c1e0` | **PTRSUB** | `(unique, 0x1000023b, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x73c1e0` | **PTRSUB** | `(unique, 0x100003e3, 8)` | `(unique, 0x1000023b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x73c1e0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100003e3, 8), (unique, 0x10000233, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x73c1e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000055b, 8)` | Load value from memory address |
| 115 | `0x73c1e4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x73c1e4` | **CAST** | `(unique, 0x1000055b, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 117 | `0x73c1e8` | **INT_ADD** | `(unique, 0x10000253, 8)` | `(register, 0x40c0, 8), (const, 0xfffffffffffffffc, 8)` | Integer addition |
| 118 | `0x73c1e8` | **PTRSUB** | `(unique, 0x1000025b, 8)` | `(register, 0x40a8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x73c1e8` | **PTRSUB** | `(unique, 0x100003f3, 8)` | `(unique, 0x1000025b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x73c1e8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100003f3, 8), (unique, 0x10000253, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x73c1f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000563, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 122 | `0x73c1f4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x73c1f4` | **CAST** | `(unique, 0x10000563, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 124 | `0x73c1f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000056b, 8)` | Load value from memory address |
| 125 | `0x73c1f8` | **CAST** | `(unique, 0x1000056b, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 126 | `0x73c1fc` | **PTRSUB** | `(unique, 0x1000029b, 8)` | `(register, 0x40a8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x73c1fc` | **PTRSUB** | `(unique, 0x10000403, 8)` | `(unique, 0x1000029b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x73c1fc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000403, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x73c200` | **PTRSUB** | `(unique, 0x100002b3, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x73c200` | **PTRSUB** | `(unique, 0x10000413, 8)` | `(unique, 0x100002b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x73c200` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000413, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x73c204` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000573, 8), (register, 0x4040, 8)` | Store value to memory address |
| 133 | `0x73c204` | **CAST** | `(unique, 0x10000573, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 134 | `0x73c208` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 135 | `0x73c20c` | **PTRSUB** | `(unique, 0x100002cb, 8)` | `(register, 0x40a8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x73c20c` | **PTRSUB** | `(unique, 0x1000042b, 8)` | `(unique, 0x100002cb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x73c20c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000042b, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x73c210` | **PTRSUB** | `(unique, 0x100002e3, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x73c210` | **PTRSUB** | `(unique, 0x10000443, 8)` | `(unique, 0x100002e3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x73c210` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000443, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x73c214` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 142 | `0x73c218` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x100002f3, 8)` | Load value from memory address |
| 143 | `0x73c218` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 144 | `0x73c218` | **PTRSUB** | `(unique, 0x100002f3, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x73c21c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 146 | `0x73c220` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x28, 8)` | Integer addition |
| 147 | `0x73c224` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0xc, 8)` | Integer addition |
| 148 | `0x73c22c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 149 | `0x73c22c` | **CBRANCH** | `` | `(ram, 0x73c1e0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 150 | `0x73c230` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 151 | `0x73c230` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x73c234` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 153 | `0x73c234` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 154 | `0x73c234` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x73c234` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x73c238` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 157 | `0x73c238` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x73c23c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 159 | `0x73c23c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x73c240` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise OR |
| 161 | `0x73c244` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 162 | `0x73c244` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x73c268` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 164 | `0x73c268` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 165 | `0x73c26c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 166 | `0x73c26c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x73c274` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point equality comparison |
| 168 | `0x73c278` | **CBRANCH** | `` | `(ram, 0x73c1c8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SLESS | Signed integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_EQUAL | Floating-point equality comparison |
| STORE | Store value to memory address |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pcVar1 | (unique, 0x24100, 8) | ? | — | 1406 | 1512 | 106 |
| iVar4 | (register, 0x4000, 4) | ? | — | 427 | 428 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 433 | 434 | 1 |
| iVar5 | (unique, 0x100004d3, 4) | ? | — | 1140 | 1488 | 348 |
| iVar5 | (unique, 0x100004d7, 4) | ? | — | 1140 | 1489 | 349 |
| iVar5 | (unique, 0x100004f7, 4) | ? | — | 1140 | 1497 | 357 |
| iVar5 | (register, 0x4040, 4) | ? | — | 78 | 1140 | 1062 |
| pcVar2 | (unique, 0x24100, 8) | ? | — | 1414 | 1513 | 99 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 264 | 1497 | 1233 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 441 | 890 | 449 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 159 | 881 | 722 |
| lVar8 | (register, 0x40b8, 8) | ? | — | 159 | 881 | 722 |
| lVar8 | (register, 0x40b8, 8) | ? | — | 82 | 881 | 799 |
| lVar8 | (register, 0x40c8, 8) | ? | — | 441 | 890 | 449 |
| lVar8 | (register, 0x40c8, 8) | ? | — | 298 | 890 | 592 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 455 | 876 | 421 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 173 | 888 | 715 |
| lVar9 | (register, 0x40b8, 8) | ? | — | 455 | 1486 | 1031 |
| lVar9 | (register, 0x40b8, 8) | ? | — | 296 | 876 | 580 |
| lVar9 | (register, 0x40c0, 8) | ? | — | 173 | 1407 | 1234 |
| lVar9 | (register, 0x40c0, 8) | ? | — | 83 | 888 | 805 |
| pCVar6 | (register, 0x40a8, 8) | ? | — | 50 | 1427 | 1377 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 448 | 883 | 435 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 166 | 874 | 708 |
| lVar7 | (register, 0x40b0, 8) | ? | — | 166 | 1470 | 1304 |
| lVar7 | (register, 0x40b0, 8) | ? | — | 81 | 874 | 793 |
| lVar7 | (register, 0x40c0, 8) | ? | — | 448 | 1456 | 1008 |
| lVar7 | (register, 0x40c0, 8) | ? | — | 297 | 883 | 586 |
| this | (register, 0x4000, 8) | ? | — | 1353 | 1434 | 81 |
| fTargetRadius | (register, 0x5000, 4) | ? | — | 192 | 1132 | 940 |
| route | (register, 0x4008, 8) | ? | — | 1354 | 1425 | 71 |
| bForce | (register, 0x4010, 1) | ? | — | 62 | 62 | 0 |
| fSlowDownDistance | (register, 0x5020, 4) | ? | — | 194 | 1151 | 957 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexFollowPatrolRoute * | 1 |
| fTargetRadius | float | 1 |
| route | CPatrolRoute * | 1 |
| bForce | bool | 1 |
| fSlowDownDistance | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar5 | (register, 0x4040, 4) | 0x73c1c8 | STORE@0x73c1cc, INT_SLESS@0x73c1d0 |
| lVar8 | (register, 0x40b8, 8) | 0x73c1e0 | INT_ADD@0x73c21c |
| lVar8 | (register, 0x40c8, 8) | 0x73c140 | INT_ADD@0x73c1a4 |
| lVar9 | (register, 0x40b8, 8) | 0x73c140 | INT_ADD@0x73c144, INT_ADD@0x73c148, INT_ADD@0x73c154, INT_ADD@0x73c15c, INT_ADD@0x73c16... |
| lVar9 | (register, 0x40c0, 8) | 0x73c1e0 | INT_ADD@0x73c1e0, INT_ADD@0x73c1e8, INT_ADD@0x73c224 |
| lVar7 | (register, 0x40b0, 8) | 0x73c1e0 | PTRADD@0x73c1fc, PTRADD@0x73c200, PTRADD@0x73c20c, PTRADD@0x73c210, INT_ADD@0x73c220 |
| lVar7 | (register, 0x40c0, 8) | 0x73c140 | PTRADD@0x73c180, PTRADD@0x73c184, PTRADD@0x73c190, PTRADD@0x73c194, INT_ADD@0x73c1a8 |

### SSA Def-Use Graph

Nodes: 33 | Edges: 120

## Decompiler AST

Nodes: 357 | Edges: 356

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73c0c0 | — |
| block_1 | BlockNode | B1 | 0x73c104 | — |
| block_2 | BlockNode | B2 | 0x73c114 | — |
| block_3 | BlockNode | B3 | 0x73c120 | — |
| block_4 | BlockNode | B4 | 0x73c140 | — |
| block_5 | BlockNode | B5 | 0x73c154 | — |
| block_6 | BlockNode | B6 | 0x73c168 | — |
| block_7 | BlockNode | B7 | 0x73c178 | — |
| block_8 | BlockNode | B8 | 0x73c190 | — |
| block_9 | BlockNode | B9 | 0x73c1a0 | — |
| block_10 | BlockNode | B10 | 0x73c1b8 | — |
| block_11 | BlockNode | B11 | 0x73c26c | — |
| block_12 | BlockNode | B12 | 0x73c248 | — |
| block_13 | BlockNode | B13 | 0x73c0fc | — |
| block_14 | BlockNode | B14 | 0x73c1c8 | — |
| block_15 | BlockNode | B15 | 0x73c1d4 | — |
| block_16 | BlockNode | B16 | 0x73c1e0 | — |
| block_17 | BlockNode | B17 | 0x73c230 | — |
| stmt_0 | StmtNode | load | 0x73c0e8 | 0 |
| expr_1 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x73c0e8 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x73c0f8 | 2 |
| expr_5 | ExprNode | None (ram, 0x73c104, 1), (register, 0x4010, 1) | — | — |
| stmt_6 | StmtNode | load | 0x73c0fc | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000ab, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x73c0fc | 4 |
| expr_9 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x73c100 | 5 |
| expr_11 | ExprNode | None (ram, 0x73c1c8, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x73c100 | 6 |
| expr_13 | ExprNode | (unique, 0x100004d3, 4) (unique, 0x48f00, 4) | — | — |
| stmt_14 | StmtNode | load | 0x73c104 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000b3, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x73c104 | 8 |
| expr_17 | ExprNode | (unique, 0x100000b3, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x73c108 | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000bb, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x73c108 | 10 |
| expr_21 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x73c10c | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x73c110 | 12 |
| expr_25 | ExprNode | None (ram, 0x73c1c8, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x73c110 | 13 |
| expr_27 | ExprNode | (unique, 0x100004d7, 4) (unique, 0x48f00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x73c11c | 14 |
| expr_29 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x73c11c | 15 |
| expr_31 | ExprNode | None (ram, 0x73c1b8, 1), (unique, 0x2400, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x73c11c | 16 |
| expr_33 | ExprNode | (unique, 0x100004f7, 4) (unique, 0x48f00, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x73c124 | 17 |
| expr_35 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x73c128 | 18 |
| expr_37 | ExprNode | (register, 0x40c0, 8) (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x73c12c | 19 |
| expr_39 | ExprNode | (register, 0x40c8, 8) (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x73c130 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x73c140 | 21 |
| expr_43 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x73c140 | 22 |
| expr_45 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x73c140 | 23 |
| expr_47 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (unique, 0x23700, 8) | — | — |
| stmt_48 | StmtNode | load | 0x73c144 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x73c144 | 25 |
| expr_51 | ExprNode | (unique, 0x1000010b, 8) (register, 0x40a8, 8), (const, 0x144, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x73c144 | 26 |
| expr_53 | ExprNode | (unique, 0x10000333, 8) (unique, 0x1000010b, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x73c144 | 27 |
| expr_55 | ExprNode | (unique, 0x10000453, 8) (unique, 0x10000333, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x73c144 | 28 |
| expr_57 | ExprNode | (unique, 0x10000503, 8) (unique, 0x100004fb, 8), (register, 0x40b8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x73c144 | 29 |
| expr_59 | ExprNode | (unique, 0x100004fb, 8) (unique, 0x10000453, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x73c144 | 30 |
| expr_61 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000503, 8) | — | — |
| stmt_62 | StmtNode | load | 0x73c148 | 31 |
| expr_63 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x73c148 | 32 |
| expr_65 | ExprNode | (unique, 0x10000123, 8) (register, 0x4008, 8), (const, 0x144, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x73c148 | 33 |
| expr_67 | ExprNode | (unique, 0x10000343, 8) (unique, 0x10000123, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x73c148 | 34 |
| expr_69 | ExprNode | (unique, 0x10000463, 8) (unique, 0x10000343, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x73c148 | 35 |
| expr_71 | ExprNode | (unique, 0x10000513, 8) (unique, 0x1000050b, 8), (register, 0x40b8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x73c148 | 36 |
| expr_73 | ExprNode | (unique, 0x1000050b, 8) (unique, 0x10000463, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x73c148 | 37 |
| expr_75 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x10000513, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x73c14c | 38 |
| expr_77 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x73c150 | 39 |
| expr_79 | ExprNode | None (ram, 0x73c1c4, 1), (register, 0x101, 1) | — | — |
| stmt_80 | StmtNode | load | 0x73c154 | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x73c154 | 41 |
| expr_83 | ExprNode | (unique, 0x1000013b, 8) (register, 0x40a8, 8), (const, 0x144, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x73c154 | 42 |
| expr_85 | ExprNode | (unique, 0x10000353, 8) (unique, 0x1000013b, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x73c154 | 43 |
| expr_87 | ExprNode | (unique, 0x1000047b, 8) (unique, 0x10000353, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x73c154 | 44 |
| expr_89 | ExprNode | (unique, 0x10000523, 8) (unique, 0x1000051b, 8), (register, 0x40b8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x73c154 | 45 |
| expr_91 | ExprNode | (unique, 0x1000051b, 8) (unique, 0x1000047b, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x73c154 | 46 |
| expr_93 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000523, 8) | — | — |
| stmt_94 | StmtNode | load | 0x73c15c | 47 |
| expr_95 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x73c15c | 48 |
| expr_97 | ExprNode | (unique, 0x10000163, 8) (register, 0x4008, 8), (const, 0x144, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x73c15c | 49 |
| expr_99 | ExprNode | (unique, 0x10000363, 8) (unique, 0x10000163, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x73c15c | 50 |
| expr_101 | ExprNode | (unique, 0x10000493, 8) (unique, 0x10000363, 8), (const, 0x4, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x73c15c | 51 |
| expr_103 | ExprNode | (unique, 0x10000533, 8) (unique, 0x1000052b, 8), (register, 0x40b8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x73c15c | 52 |
| expr_105 | ExprNode | (unique, 0x1000052b, 8) (unique, 0x10000493, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x73c15c | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000533, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x73c160 | 54 |
| expr_109 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x73c164 | 55 |
| expr_111 | ExprNode | None (ram, 0x73c1c4, 1), (register, 0x101, 1) | — | — |
| stmt_112 | StmtNode | load | 0x73c168 | 56 |
| expr_113 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x73c168 | 57 |
| expr_115 | ExprNode | (unique, 0x1000017b, 8) (register, 0x40a8, 8), (const, 0x144, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x73c168 | 58 |
| expr_117 | ExprNode | (unique, 0x10000373, 8) (unique, 0x1000017b, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x73c168 | 59 |
| expr_119 | ExprNode | (unique, 0x100004ab, 8) (unique, 0x10000373, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x73c168 | 60 |
| expr_121 | ExprNode | (unique, 0x10000543, 8) (unique, 0x1000053b, 8), (register, 0x40b8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x73c168 | 61 |
| expr_123 | ExprNode | (unique, 0x1000053b, 8) (unique, 0x100004ab, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x73c168 | 62 |
| expr_125 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x10000543, 8) | — | — |
| stmt_126 | StmtNode | load | 0x73c16c | 63 |
| expr_127 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x73c16c | 64 |
| expr_129 | ExprNode | (unique, 0x10000193, 8) (register, 0x4008, 8), (const, 0x144, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x73c16c | 65 |
| expr_131 | ExprNode | (unique, 0x10000383, 8) (unique, 0x10000193, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x73c16c | 66 |
| expr_133 | ExprNode | (unique, 0x100004c3, 8) (unique, 0x10000383, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x73c16c | 67 |
| expr_135 | ExprNode | (unique, 0x10000553, 8) (unique, 0x1000054b, 8), (register, 0x40b8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x73c16c | 68 |
| expr_137 | ExprNode | (unique, 0x1000054b, 8) (unique, 0x100004c3, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x73c16c | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000553, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x73c170 | 70 |
| expr_141 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x73c174 | 71 |
| expr_143 | ExprNode | None (ram, 0x73c1c4, 1), (register, 0x101, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x73c180 | 72 |
| expr_145 | ExprNode | (unique, 0x100001cb, 8) (register, 0x40a8, 8), (const, 0x4, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x73c180 | 73 |
| expr_147 | ExprNode | (unique, 0x10000393, 8) (unique, 0x100001cb, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x73c180 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 8) (unique, 0x10000393, 8), (register, 0x40c0, 8), (const,... | — | — |
| stmt_150 | StmtNode | assignment | 0x73c184 | 75 |
| expr_151 | ExprNode | (unique, 0x100001e3, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x73c184 | 76 |
| expr_153 | ExprNode | (unique, 0x100003a3, 8) (unique, 0x100001e3, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x73c184 | 77 |
| expr_155 | ExprNode | (register, 0x4008, 8) (unique, 0x100003a3, 8), (register, 0x40c0, 8), (const,... | — | — |
| stmt_156 | StmtNode | call | 0x73c188 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_158 | StmtNode | assignment | 0x73c18c | 79 |
| expr_159 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x73c18c | 80 |
| expr_161 | ExprNode | None (ram, 0x73c1c4, 1), (unique, 0x31300, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x73c190 | 81 |
| expr_163 | ExprNode | (unique, 0x100001fb, 8) (register, 0x40a8, 8), (const, 0x4, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x73c190 | 82 |
| expr_165 | ExprNode | (unique, 0x100003bb, 8) (unique, 0x100001fb, 8), (const, 0x18, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x73c190 | 83 |
| expr_167 | ExprNode | (register, 0x4000, 8) (unique, 0x100003bb, 8), (register, 0x40c0, 8), (const,... | — | — |
| stmt_168 | StmtNode | assignment | 0x73c194 | 84 |
| expr_169 | ExprNode | (unique, 0x10000213, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x73c194 | 85 |
| expr_171 | ExprNode | (unique, 0x100003d3, 8) (unique, 0x10000213, 8), (const, 0x18, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x73c194 | 86 |
| expr_173 | ExprNode | (register, 0x4008, 8) (unique, 0x100003d3, 8), (register, 0x40c0, 8), (const,... | — | — |
| stmt_174 | StmtNode | call | 0x73c198 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_176 | StmtNode | assignment | 0x73c19c | 88 |
| expr_177 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | branch | 0x73c19c | 89 |
| expr_179 | ExprNode | None (ram, 0x73c1c4, 1), (unique, 0x31300, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x73c1a4 | 90 |
| expr_181 | ExprNode | (unique, 0x23700, 8) (register, 0x40c8, 8), (const, 0x1, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x73c1a8 | 91 |
| expr_183 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x28, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x73c1ac | 92 |
| expr_185 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0xc, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x73c1b4 | 93 |
| expr_187 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_188 | StmtNode | branch | 0x73c1b4 | 94 |
| expr_189 | ExprNode | None (ram, 0x73c140, 1), (unique, 0x2400, 1) | — | — |
| stmt_190 | StmtNode | load | 0x73c1b8 | 95 |
| expr_191 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x73c1b8 | 96 |
| expr_193 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x73c1bc | 97 |
| expr_195 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x73c1c0 | 98 |
| expr_197 | ExprNode | None (ram, 0x73c26c, 1), (register, 0x101, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x73c1c8 | 99 |
| expr_199 | ExprNode | (register, 0x4040, 4) (unique, 0x100004d3, 4), (unique, 0x100004d7, 4), (uniq... | — | — |
| stmt_200 | StmtNode | store | 0x73c1cc | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000022b, 8), (register, 0x4040, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x73c1cc | 101 |
| expr_203 | ExprNode | (unique, 0x1000022b, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x73c1d0 | 102 |
| expr_205 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4040, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x73c1d0 | 103 |
| expr_207 | ExprNode | None (ram, 0x73c230, 1), (unique, 0x2400, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x73c1d4 | 104 |
| expr_209 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x73c1d8 | 105 |
| expr_211 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x73c1dc | 106 |
| expr_213 | ExprNode | (register, 0x40c0, 8) (const, 0x144, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x73c1e0 | 107 |
| expr_215 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x73c1e0 | 108 |
| expr_217 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x73c1e0 | 109 |
| expr_219 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x73c1e0 | 110 |
| expr_221 | ExprNode | (unique, 0x10000233, 8) (register, 0x40c0, 8), (const, 0xfffffffffffffffc, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x73c1e0 | 111 |
| expr_223 | ExprNode | (unique, 0x1000023b, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x73c1e0 | 112 |
| expr_225 | ExprNode | (unique, 0x100003e3, 8) (unique, 0x1000023b, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x73c1e0 | 113 |
| expr_227 | ExprNode | (unique, 0x24100, 8) (unique, 0x100003e3, 8), (unique, 0x10000233, 8), (const... | — | — |
| stmt_228 | StmtNode | load | 0x73c1e4 | 114 |
| expr_229 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000055b, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x73c1e4 | 115 |
| expr_231 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x73c1e4 | 116 |
| expr_233 | ExprNode | (unique, 0x1000055b, 8) (unique, 0xc000, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x73c1e8 | 117 |
| expr_235 | ExprNode | (unique, 0x10000253, 8) (register, 0x40c0, 8), (const, 0xfffffffffffffffc, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x73c1e8 | 118 |
| expr_237 | ExprNode | (unique, 0x1000025b, 8) (register, 0x40a8, 8), (const, 0x4, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x73c1e8 | 119 |
| expr_239 | ExprNode | (unique, 0x100003f3, 8) (unique, 0x1000025b, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x73c1e8 | 120 |
| expr_241 | ExprNode | (unique, 0x24100, 8) (unique, 0x100003f3, 8), (unique, 0x10000253, 8), (const... | — | — |
| stmt_242 | StmtNode | store | 0x73c1f4 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000563, 8), (unique, 0x48f00, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x73c1f4 | 122 |
| expr_245 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x73c1f4 | 123 |
| expr_247 | ExprNode | (unique, 0x10000563, 8) (unique, 0xc000, 8) | — | — |
| stmt_248 | StmtNode | load | 0x73c1f8 | 124 |
| expr_249 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000056b, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x73c1f8 | 125 |
| expr_251 | ExprNode | (unique, 0x1000056b, 8) (unique, 0x24100, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x73c1fc | 126 |
| expr_253 | ExprNode | (unique, 0x1000029b, 8) (register, 0x40a8, 8), (const, 0x4, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x73c1fc | 127 |
| expr_255 | ExprNode | (unique, 0x10000403, 8) (unique, 0x1000029b, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x73c1fc | 128 |
| expr_257 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000403, 8), (register, 0x40b0, 8), (const, ... | — | — |
| stmt_258 | StmtNode | assignment | 0x73c200 | 129 |
| expr_259 | ExprNode | (unique, 0x100002b3, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x73c200 | 130 |
| expr_261 | ExprNode | (unique, 0x10000413, 8) (unique, 0x100002b3, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x73c200 | 131 |
| expr_263 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000413, 8), (register, 0x40b0, 8), (const, ... | — | — |
| stmt_264 | StmtNode | store | 0x73c204 | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000573, 8), (register, 0x4040, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x73c204 | 133 |
| expr_267 | ExprNode | (unique, 0x10000573, 8) (unique, 0x24100, 8) | — | — |
| stmt_268 | StmtNode | call | 0x73c208 | 134 |
| expr_269 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x73c20c | 135 |
| expr_271 | ExprNode | (unique, 0x100002cb, 8) (register, 0x40a8, 8), (const, 0x4, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x73c20c | 136 |
| expr_273 | ExprNode | (unique, 0x1000042b, 8) (unique, 0x100002cb, 8), (const, 0x18, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x73c20c | 137 |
| expr_275 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000042b, 8), (register, 0x40b0, 8), (const, ... | — | — |
| stmt_276 | StmtNode | assignment | 0x73c210 | 138 |
| expr_277 | ExprNode | (unique, 0x100002e3, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x73c210 | 139 |
| expr_279 | ExprNode | (unique, 0x10000443, 8) (unique, 0x100002e3, 8), (const, 0x18, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x73c210 | 140 |
| expr_281 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000443, 8), (register, 0x40b0, 8), (const, ... | — | — |
| stmt_282 | StmtNode | call | 0x73c214 | 141 |
| expr_283 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_284 | StmtNode | load | 0x73c218 | 142 |
| expr_285 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0x100002f3, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x73c218 | 143 |
| expr_287 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x73c218 | 144 |
| expr_289 | ExprNode | (unique, 0x100002f3, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x73c21c | 145 |
| expr_291 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x73c220 | 146 |
| expr_293 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x28, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x73c224 | 147 |
| expr_295 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0xc, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x73c22c | 148 |
| expr_297 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_298 | StmtNode | branch | 0x73c22c | 149 |
| expr_299 | ExprNode | None (ram, 0x73c1e0, 1), (unique, 0x2400, 1) | — | — |
| stmt_300 | StmtNode | load | 0x73c230 | 150 |
| expr_301 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x73c230 | 151 |
| expr_303 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_304 | StmtNode | store | 0x73c234 | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | — | — |
| stmt_306 | StmtNode | store | 0x73c234 | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x73c234 | 154 |
| expr_309 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x73c234 | 155 |
| expr_311 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_312 | StmtNode | store | 0x73c238 | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_314 | StmtNode | assignment | 0x73c238 | 157 |
| expr_315 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1e, 8) | — | — |
| stmt_316 | StmtNode | store | 0x73c23c | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_318 | StmtNode | assignment | 0x73c23c | 159 |
| expr_319 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1a, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x73c240 | 160 |
| expr_321 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_322 | StmtNode | store | 0x73c244 | 161 |
| expr_323 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x73c244 | 162 |
| expr_325 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_326 | StmtNode | return | 0x73c268 | 163 |
| expr_327 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | return | 0x73c268 | 164 |
| expr_329 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | load | 0x73c26c | 165 |
| expr_331 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x73c26c | 166 |
| expr_333 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x73c274 | 167 |
| expr_335 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_336 | StmtNode | branch | 0x73c278 | 168 |
| expr_337 | ExprNode | None (ram, 0x73c1c8, 1), (register, 0x101, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73c0e8 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x73c0e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x73c0f8 | if ((register, 0x4010, 1)) goto (ram, 0x73c104, 1) |  | (ram, 0x73c104, 1), (register, 0x4010, 1) | inferred |
| 3 | 0x73c0fc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000ab, 8) | exact |
| 4 | 0x73c0fc | (unique, 0x100000ab, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x73c100 | branch((ram, 0x73c1c8, 1)) |  | (ram, 0x73c1c8, 1) | inferred |
| 6 | 0x73c100 | (unique, 0x100004d3, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100004d3, 4) | (unique, 0x48f00, 4) | inferred |
| 7 | 0x73c104 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000b3, 8) | exact |
| 8 | 0x73c104 | (unique, 0x100000b3, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100000b3, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 9 | 0x73c108 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000bb, 8) | exact |
| 10 | 0x73c108 | (unique, 0x100000bb, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000bb, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 11 | 0x73c10c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 12 | 0x73c110 | if ((register, 0x108, 1)) goto (ram, 0x73c1c8, 1) |  | (ram, 0x73c1c8, 1), (register, 0x108, 1) | inferred |
| 13 | 0x73c110 | (unique, 0x100004d7, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100004d7, 4) | (unique, 0x48f00, 4) | inferred |
| 14 | 0x73c11c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 15 | 0x73c11c | if ((unique, 0x2400, 1)) goto (ram, 0x73c1b8, 1) |  | (ram, 0x73c1b8, 1), (unique, 0x2400, 1) | inferred |
| 16 | 0x73c11c | (unique, 0x100004f7, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100004f7, 4) | (unique, 0x48f00, 4) | inferred |
| 17 | 0x73c124 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 18 | 0x73c128 | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 19 | 0x73c12c | (register, 0x40c8, 8) = copy((const, 0x0, 8)) | (register, 0x40c8, 8) | (const, 0x0, 8) | inferred |
| 20 | 0x73c130 | (register, 0x4040, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 21 | 0x73c140 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 22 | 0x73c140 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 23 | 0x73c140 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (unique, 0x23700, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (unique, 0x23700, 8) | inferred |
| 24 | 0x73c144 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 25 | 0x73c144 | (unique, 0x1000010b, 8) = ptrsub((register, 0x40a8, 8), (const, 0x144, 8)) | (unique, 0x1000010b, 8) | (register, 0x40a8, 8), (const, 0x144, 8) | inferred |
| 26 | 0x73c144 | (unique, 0x10000333, 8) = ptrsub((unique, 0x1000010b, 8), (const, 0x0, 8)) | (unique, 0x10000333, 8) | (unique, 0x1000010b, 8), (const, 0x0, 8) | inferred |
| 27 | 0x73c144 | (unique, 0x10000453, 8) = ptrsub((unique, 0x10000333, 8), (const, 0x0, 8)) | (unique, 0x10000453, 8) | (unique, 0x10000333, 8), (const, 0x0, 8) | inferred |
| 28 | 0x73c144 | (unique, 0x10000503, 8) = (unique, 0x100004fb, 8) + (register, 0x40b8, 8) | (unique, 0x10000503, 8) | (unique, 0x100004fb, 8), (register, 0x40b8, 8) | exact |
| 29 | 0x73c144 | (unique, 0x100004fb, 8) = cast((unique, 0x10000453, 8)) | (unique, 0x100004fb, 8) | (unique, 0x10000453, 8) | inferred |
| 30 | 0x73c144 | (unique, 0xcb00, 8) = cast((unique, 0x10000503, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000503, 8) | inferred |
| 31 | 0x73c148 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 32 | 0x73c148 | (unique, 0x10000123, 8) = ptrsub((register, 0x4008, 8), (const, 0x144, 8)) | (unique, 0x10000123, 8) | (register, 0x4008, 8), (const, 0x144, 8) | inferred |
| 33 | 0x73c148 | (unique, 0x10000343, 8) = ptrsub((unique, 0x10000123, 8), (const, 0x0, 8)) | (unique, 0x10000343, 8) | (unique, 0x10000123, 8), (const, 0x0, 8) | inferred |
| 34 | 0x73c148 | (unique, 0x10000463, 8) = ptrsub((unique, 0x10000343, 8), (const, 0x0, 8)) | (unique, 0x10000463, 8) | (unique, 0x10000343, 8), (const, 0x0, 8) | inferred |
| 35 | 0x73c148 | (unique, 0x10000513, 8) = (unique, 0x1000050b, 8) + (register, 0x40b8, 8) | (unique, 0x10000513, 8) | (unique, 0x1000050b, 8), (register, 0x40b8, 8) | exact |
| 36 | 0x73c148 | (unique, 0x1000050b, 8) = cast((unique, 0x10000463, 8)) | (unique, 0x1000050b, 8) | (unique, 0x10000463, 8) | inferred |
| 37 | 0x73c148 | (unique, 0x1a5b00, 8) = cast((unique, 0x10000513, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x10000513, 8) | inferred |
| 38 | 0x73c14c | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 39 | 0x73c150 | if ((register, 0x101, 1)) goto (ram, 0x73c1c4, 1) |  | (ram, 0x73c1c4, 1), (register, 0x101, 1) | inferred |
| 40 | 0x73c154 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 41 | 0x73c154 | (unique, 0x1000013b, 8) = ptrsub((register, 0x40a8, 8), (const, 0x144, 8)) | (unique, 0x1000013b, 8) | (register, 0x40a8, 8), (const, 0x144, 8) | inferred |
| 42 | 0x73c154 | (unique, 0x10000353, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x0, 8)) | (unique, 0x10000353, 8) | (unique, 0x1000013b, 8), (const, 0x0, 8) | inferred |
| 43 | 0x73c154 | (unique, 0x1000047b, 8) = ptrsub((unique, 0x10000353, 8), (const, 0x4, 8)) | (unique, 0x1000047b, 8) | (unique, 0x10000353, 8), (const, 0x4, 8) | inferred |
| 44 | 0x73c154 | (unique, 0x10000523, 8) = (unique, 0x1000051b, 8) + (register, 0x40b8, 8) | (unique, 0x10000523, 8) | (unique, 0x1000051b, 8), (register, 0x40b8, 8) | exact |
| 45 | 0x73c154 | (unique, 0x1000051b, 8) = cast((unique, 0x1000047b, 8)) | (unique, 0x1000051b, 8) | (unique, 0x1000047b, 8) | inferred |
| 46 | 0x73c154 | (unique, 0xcb00, 8) = cast((unique, 0x10000523, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000523, 8) | inferred |
| 47 | 0x73c15c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 48 | 0x73c15c | (unique, 0x10000163, 8) = ptrsub((register, 0x4008, 8), (const, 0x144, 8)) | (unique, 0x10000163, 8) | (register, 0x4008, 8), (const, 0x144, 8) | inferred |
| 49 | 0x73c15c | (unique, 0x10000363, 8) = ptrsub((unique, 0x10000163, 8), (const, 0x0, 8)) | (unique, 0x10000363, 8) | (unique, 0x10000163, 8), (const, 0x0, 8) | inferred |
| 50 | 0x73c15c | (unique, 0x10000493, 8) = ptrsub((unique, 0x10000363, 8), (const, 0x4, 8)) | (unique, 0x10000493, 8) | (unique, 0x10000363, 8), (const, 0x4, 8) | inferred |
| 51 | 0x73c15c | (unique, 0x10000533, 8) = (unique, 0x1000052b, 8) + (register, 0x40b8, 8) | (unique, 0x10000533, 8) | (unique, 0x1000052b, 8), (register, 0x40b8, 8) | exact |
| 52 | 0x73c15c | (unique, 0x1000052b, 8) = cast((unique, 0x10000493, 8)) | (unique, 0x1000052b, 8) | (unique, 0x10000493, 8) | inferred |
| 53 | 0x73c15c | (unique, 0xc000, 8) = cast((unique, 0x10000533, 8)) | (unique, 0xc000, 8) | (unique, 0x10000533, 8) | inferred |
| 54 | 0x73c160 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 55 | 0x73c164 | if ((register, 0x101, 1)) goto (ram, 0x73c1c4, 1) |  | (ram, 0x73c1c4, 1), (register, 0x101, 1) | inferred |
| 56 | 0x73c168 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 57 | 0x73c168 | (unique, 0x1000017b, 8) = ptrsub((register, 0x40a8, 8), (const, 0x144, 8)) | (unique, 0x1000017b, 8) | (register, 0x40a8, 8), (const, 0x144, 8) | inferred |
| 58 | 0x73c168 | (unique, 0x10000373, 8) = ptrsub((unique, 0x1000017b, 8), (const, 0x0, 8)) | (unique, 0x10000373, 8) | (unique, 0x1000017b, 8), (const, 0x0, 8) | inferred |
| 59 | 0x73c168 | (unique, 0x100004ab, 8) = ptrsub((unique, 0x10000373, 8), (const, 0x8, 8)) | (unique, 0x100004ab, 8) | (unique, 0x10000373, 8), (const, 0x8, 8) | inferred |
| 60 | 0x73c168 | (unique, 0x10000543, 8) = (unique, 0x1000053b, 8) + (register, 0x40b8, 8) | (unique, 0x10000543, 8) | (unique, 0x1000053b, 8), (register, 0x40b8, 8) | exact |
| 61 | 0x73c168 | (unique, 0x1000053b, 8) = cast((unique, 0x100004ab, 8)) | (unique, 0x1000053b, 8) | (unique, 0x100004ab, 8) | inferred |
| 62 | 0x73c168 | (unique, 0x1a5b00, 8) = cast((unique, 0x10000543, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x10000543, 8) | inferred |
| 63 | 0x73c16c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 64 | 0x73c16c | (unique, 0x10000193, 8) = ptrsub((register, 0x4008, 8), (const, 0x144, 8)) | (unique, 0x10000193, 8) | (register, 0x4008, 8), (const, 0x144, 8) | inferred |
| 65 | 0x73c16c | (unique, 0x10000383, 8) = ptrsub((unique, 0x10000193, 8), (const, 0x0, 8)) | (unique, 0x10000383, 8) | (unique, 0x10000193, 8), (const, 0x0, 8) | inferred |
| 66 | 0x73c16c | (unique, 0x100004c3, 8) = ptrsub((unique, 0x10000383, 8), (const, 0x8, 8)) | (unique, 0x100004c3, 8) | (unique, 0x10000383, 8), (const, 0x8, 8) | inferred |
| 67 | 0x73c16c | (unique, 0x10000553, 8) = (unique, 0x1000054b, 8) + (register, 0x40b8, 8) | (unique, 0x10000553, 8) | (unique, 0x1000054b, 8), (register, 0x40b8, 8) | exact |
| 68 | 0x73c16c | (unique, 0x1000054b, 8) = cast((unique, 0x100004c3, 8)) | (unique, 0x1000054b, 8) | (unique, 0x100004c3, 8) | inferred |
| 69 | 0x73c16c | (unique, 0xc000, 8) = cast((unique, 0x10000553, 8)) | (unique, 0xc000, 8) | (unique, 0x10000553, 8) | inferred |
| 70 | 0x73c170 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 71 | 0x73c174 | if ((register, 0x101, 1)) goto (ram, 0x73c1c4, 1) |  | (ram, 0x73c1c4, 1), (register, 0x101, 1) | inferred |
| 72 | 0x73c180 | (unique, 0x100001cb, 8) = ptrsub((register, 0x40a8, 8), (const, 0x4, 8)) | (unique, 0x100001cb, 8) | (register, 0x40a8, 8), (const, 0x4, 8) | inferred |
| 73 | 0x73c180 | (unique, 0x10000393, 8) = ptrsub((unique, 0x100001cb, 8), (const, 0x0, 8)) | (unique, 0x10000393, 8) | (unique, 0x100001cb, 8), (const, 0x0, 8) | inferred |
| 74 | 0x73c180 | (register, 0x4000, 8) = ptradd((unique, 0x10000393, 8), (register, 0x40c0, 8), (const, 0x1, 8)) | (register, 0x4000, 8) | (unique, 0x10000393, 8), (register, 0x40c0, 8), (const, 0x1, 8) | inferred |
| 75 | 0x73c184 | (unique, 0x100001e3, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x100001e3, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 76 | 0x73c184 | (unique, 0x100003a3, 8) = ptrsub((unique, 0x100001e3, 8), (const, 0x0, 8)) | (unique, 0x100003a3, 8) | (unique, 0x100001e3, 8), (const, 0x0, 8) | inferred |
| 77 | 0x73c184 | (register, 0x4008, 8) = ptradd((unique, 0x100003a3, 8), (register, 0x40c0, 8), (const, 0x1, 8)) | (register, 0x4008, 8) | (unique, 0x100003a3, 8), (register, 0x40c0, 8), (const, 0x1, 8) | inferred |
| 78 | 0x73c188 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 79 | 0x73c18c | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 80 | 0x73c18c | if ((unique, 0x31300, 1)) goto (ram, 0x73c1c4, 1) |  | (ram, 0x73c1c4, 1), (unique, 0x31300, 1) | inferred |
| 81 | 0x73c190 | (unique, 0x100001fb, 8) = ptrsub((register, 0x40a8, 8), (const, 0x4, 8)) | (unique, 0x100001fb, 8) | (register, 0x40a8, 8), (const, 0x4, 8) | inferred |
| 82 | 0x73c190 | (unique, 0x100003bb, 8) = ptrsub((unique, 0x100001fb, 8), (const, 0x18, 8)) | (unique, 0x100003bb, 8) | (unique, 0x100001fb, 8), (const, 0x18, 8) | inferred |
| 83 | 0x73c190 | (register, 0x4000, 8) = ptradd((unique, 0x100003bb, 8), (register, 0x40c0, 8), (const, 0x1, 8)) | (register, 0x4000, 8) | (unique, 0x100003bb, 8), (register, 0x40c0, 8), (const, 0x1, 8) | inferred |
| 84 | 0x73c194 | (unique, 0x10000213, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x10000213, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 85 | 0x73c194 | (unique, 0x100003d3, 8) = ptrsub((unique, 0x10000213, 8), (const, 0x18, 8)) | (unique, 0x100003d3, 8) | (unique, 0x10000213, 8), (const, 0x18, 8) | inferred |
| 86 | 0x73c194 | (register, 0x4008, 8) = ptradd((unique, 0x100003d3, 8), (register, 0x40c0, 8), (const, 0x1, 8)) | (register, 0x4008, 8) | (unique, 0x100003d3, 8), (register, 0x40c0, 8), (const, 0x1, 8) | inferred |
| 87 | 0x73c198 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 88 | 0x73c19c | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 89 | 0x73c19c | if ((unique, 0x31300, 1)) goto (ram, 0x73c1c4, 1) |  | (ram, 0x73c1c4, 1), (unique, 0x31300, 1) | inferred |
| 90 | 0x73c1a4 | (unique, 0x23700, 8) = (register, 0x40c8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x1, 8) | exact |
| 91 | 0x73c1a8 | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x28, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x28, 8) | exact |
| 92 | 0x73c1ac | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0xc, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0xc, 8) | exact |
| 93 | 0x73c1b4 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 94 | 0x73c1b4 | if ((unique, 0x2400, 1)) goto (ram, 0x73c140, 1) |  | (ram, 0x73c140, 1), (unique, 0x2400, 1) | inferred |
| 95 | 0x73c1b8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 96 | 0x73c1b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 97 | 0x73c1bc | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 98 | 0x73c1c0 | if ((register, 0x101, 1)) goto (ram, 0x73c26c, 1) |  | (ram, 0x73c26c, 1), (register, 0x101, 1) | inferred |
| 99 | 0x73c1c8 | (register, 0x4040, 4) = phi((unique, 0x100004d3, 4), (unique, 0x100004d7, 4), (unique, 0x100004f7, 4), (unique, 0x100004f7, 4), (unique, 0x100004f7, 4), (unique, 0x100004f7, 4), (unique, 0x100004f7, 4), (unique, 0x100004f7, 4), (unique, 0x100004f7, 4)) | (register, 0x4040, 4) | (unique, 0x100004d3, 4), (unique, 0x100004d7, 4), (unique, 0x100004... | inferred |
| 100 | 0x73c1cc | *((unique, 0x1000022b, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0x1000022b, 8), (register, 0x4040, 4) | exact |
| 101 | 0x73c1cc | (unique, 0x1000022b, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000022b, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 102 | 0x73c1d0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4040, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4040, 4) | inferred |
| 103 | 0x73c1d0 | if ((unique, 0x2400, 1)) goto (ram, 0x73c230, 1) |  | (ram, 0x73c230, 1), (unique, 0x2400, 1) | inferred |
| 104 | 0x73c1d4 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 105 | 0x73c1d8 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 106 | 0x73c1dc | (register, 0x40c0, 8) = copy((const, 0x144, 8)) | (register, 0x40c0, 8) | (const, 0x144, 8) | inferred |
| 107 | 0x73c1e0 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 108 | 0x73c1e0 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 109 | 0x73c1e0 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 110 | 0x73c1e0 | (unique, 0x10000233, 8) = (register, 0x40c0, 8) + (const, 0xfffffffffffffffc, 8) | (unique, 0x10000233, 8) | (register, 0x40c0, 8), (const, 0xfffffffffffffffc, 8) | exact |
| 111 | 0x73c1e0 | (unique, 0x1000023b, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x1000023b, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 112 | 0x73c1e0 | (unique, 0x100003e3, 8) = ptrsub((unique, 0x1000023b, 8), (const, 0x0, 8)) | (unique, 0x100003e3, 8) | (unique, 0x1000023b, 8), (const, 0x0, 8) | inferred |
| 113 | 0x73c1e0 | (unique, 0x24100, 8) = ptradd((unique, 0x100003e3, 8), (unique, 0x10000233, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x100003e3, 8), (unique, 0x10000233, 8), (const, 0x1, 8) | inferred |
| 114 | 0x73c1e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000055b, 8) | exact |
| 115 | 0x73c1e4 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 116 | 0x73c1e4 | (unique, 0x1000055b, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000055b, 8) | (unique, 0xc000, 8) | inferred |
| 117 | 0x73c1e8 | (unique, 0x10000253, 8) = (register, 0x40c0, 8) + (const, 0xfffffffffffffffc, 8) | (unique, 0x10000253, 8) | (register, 0x40c0, 8), (const, 0xfffffffffffffffc, 8) | exact |
| 118 | 0x73c1e8 | (unique, 0x1000025b, 8) = ptrsub((register, 0x40a8, 8), (const, 0x4, 8)) | (unique, 0x1000025b, 8) | (register, 0x40a8, 8), (const, 0x4, 8) | inferred |
| 119 | 0x73c1e8 | (unique, 0x100003f3, 8) = ptrsub((unique, 0x1000025b, 8), (const, 0x0, 8)) | (unique, 0x100003f3, 8) | (unique, 0x1000025b, 8), (const, 0x0, 8) | inferred |
| 120 | 0x73c1e8 | (unique, 0x24100, 8) = ptradd((unique, 0x100003f3, 8), (unique, 0x10000253, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x100003f3, 8), (unique, 0x10000253, 8), (const, 0x1, 8) | inferred |
| 121 | 0x73c1f4 | *((unique, 0x10000563, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000563, 8), (unique, 0x48f00, 4) | exact |
| 122 | 0x73c1f4 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 123 | 0x73c1f4 | (unique, 0x10000563, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000563, 8) | (unique, 0xc000, 8) | inferred |
| 124 | 0x73c1f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000056b, 8) | exact |
| 125 | 0x73c1f8 | (unique, 0x1000056b, 8) = cast((unique, 0x24100, 8)) | (unique, 0x1000056b, 8) | (unique, 0x24100, 8) | inferred |
| 126 | 0x73c1fc | (unique, 0x1000029b, 8) = ptrsub((register, 0x40a8, 8), (const, 0x4, 8)) | (unique, 0x1000029b, 8) | (register, 0x40a8, 8), (const, 0x4, 8) | inferred |
| 127 | 0x73c1fc | (unique, 0x10000403, 8) = ptrsub((unique, 0x1000029b, 8), (const, 0x0, 8)) | (unique, 0x10000403, 8) | (unique, 0x1000029b, 8), (const, 0x0, 8) | inferred |
| 128 | 0x73c1fc | (unique, 0x23700, 8) = ptradd((unique, 0x10000403, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000403, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 129 | 0x73c200 | (unique, 0x100002b3, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x100002b3, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 130 | 0x73c200 | (unique, 0x10000413, 8) = ptrsub((unique, 0x100002b3, 8), (const, 0x0, 8)) | (unique, 0x10000413, 8) | (unique, 0x100002b3, 8), (const, 0x0, 8) | inferred |
| 131 | 0x73c200 | (unique, 0x23700, 8) = ptradd((unique, 0x10000413, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000413, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 132 | 0x73c204 | *((unique, 0x10000573, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x10000573, 8), (register, 0x4040, 8) | exact |
| 133 | 0x73c204 | (unique, 0x10000573, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000573, 8) | (unique, 0x24100, 8) | inferred |
| 134 | 0x73c208 | (ram, 0x32b850, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 135 | 0x73c20c | (unique, 0x100002cb, 8) = ptrsub((register, 0x40a8, 8), (const, 0x4, 8)) | (unique, 0x100002cb, 8) | (register, 0x40a8, 8), (const, 0x4, 8) | inferred |
| 136 | 0x73c20c | (unique, 0x1000042b, 8) = ptrsub((unique, 0x100002cb, 8), (const, 0x18, 8)) | (unique, 0x1000042b, 8) | (unique, 0x100002cb, 8), (const, 0x18, 8) | inferred |
| 137 | 0x73c20c | (unique, 0x23700, 8) = ptradd((unique, 0x1000042b, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x1000042b, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 138 | 0x73c210 | (unique, 0x100002e3, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x100002e3, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 139 | 0x73c210 | (unique, 0x10000443, 8) = ptrsub((unique, 0x100002e3, 8), (const, 0x18, 8)) | (unique, 0x10000443, 8) | (unique, 0x100002e3, 8), (const, 0x18, 8) | inferred |
| 140 | 0x73c210 | (unique, 0x23700, 8) = ptradd((unique, 0x10000443, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000443, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 141 | 0x73c214 | (ram, 0x32b850, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 142 | 0x73c218 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x100002f3, 8) | exact |
| 143 | 0x73c218 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 144 | 0x73c218 | (unique, 0x100002f3, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100002f3, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 145 | 0x73c21c | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 146 | 0x73c220 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x28, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x28, 8) | exact |
| 147 | 0x73c224 | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0xc, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0xc, 8) | exact |
| 148 | 0x73c22c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 149 | 0x73c22c | if ((unique, 0x2400, 1)) goto (ram, 0x73c1e0, 1) |  | (ram, 0x73c1e0, 1), (unique, 0x2400, 1) | inferred |
| 150 | 0x73c230 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 151 | 0x73c230 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 152 | 0x73c234 | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 153 | 0x73c234 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 154 | 0x73c234 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 155 | 0x73c234 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 156 | 0x73c238 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 157 | 0x73c238 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1e, 8) | inferred |
| 158 | 0x73c23c | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 159 | 0x73c23c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1a, 8) | inferred |
| 160 | 0x73c240 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 161 | 0x73c244 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 162 | 0x73c244 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 163 | 0x73c268 | return  |  | (const, 0x0, 8) | inferred |
| 164 | 0x73c268 | return  |  | (const, 0x0, 8) | inferred |
| 165 | 0x73c26c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 166 | 0x73c26c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 167 | 0x73c274 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 168 | 0x73c278 | if ((register, 0x101, 1)) goto (ram, 0x73c1c8, 1) |  | (ram, 0x73c1c8, 1), (register, 0x101, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x73c0c0\n0x73c0f8"]
    BB1["Block 1\n0x73c104\n0x73c110"]
    BB2["Block 2\n0x73c114\n0x73c11c"]
    BB3["Block 3\n0x73c120\n0x73c13c"]
    BB4["Block 4\n0x73c140\n0x73c150"]
    BB5["Block 5\n0x73c154\n0x73c164"]
    BB6["Block 6\n0x73c168\n0x73c174"]
    BB7["Block 7\n0x73c178\n0x73c18c"]
    BB8["Block 8\n0x73c190\n0x73c19c"]
    BB9["Block 9\n0x73c1a0\n0x73c1b4"]
    BB10["Block 10\n0x73c1b8\n0x73c1c0"]
    BB11["Block 11\n0x73c26c\n0x73c278"]
    BB12["Block 12\n0x73c248\n0x73c268"]
    BB13["Block 13\n0x73c0fc\n0x73c100"]
    BB14["Block 14\n0x73c1c8\n0x73c1d0"]
    BB15["Block 15\n0x73c1d4\n0x73c1dc"]
    BB16["Block 16\n0x73c1e0\n0x73c22c"]
    BB17["Block 17\n0x73c230\n0x73c268"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB13
    BB1 -->|"branch false"| BB14
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB14
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB14
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB14
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB14
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB14
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB4
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73c0c0 | 0x73c0f8 | 0 | 2 |
| 1 | 0x73c104 | 0x73c110 | 1 | 2 |
| 2 | 0x73c114 | 0x73c11c | 1 | 2 |
| 3 | 0x73c120 | 0x73c13c | 1 | 1 |
| 4 | 0x73c140 | 0x73c150 | 2 | 2 |
| 5 | 0x73c154 | 0x73c164 | 1 | 2 |
| 6 | 0x73c168 | 0x73c174 | 1 | 2 |
| 7 | 0x73c178 | 0x73c18c | 1 | 2 |
| 8 | 0x73c190 | 0x73c19c | 1 | 2 |
| 9 | 0x73c1a0 | 0x73c1b4 | 1 | 2 |
| 10 | 0x73c1b8 | 0x73c1c0 | 2 | 2 |
| 11 | 0x73c26c | 0x73c278 | 1 | 2 |
| 12 | 0x73c248 | 0x73c268 | 1 | 0 |
| 13 | 0x73c0fc | 0x73c100 | 1 | 1 |
| 14 | 0x73c1c8 | 0x73c1d0 | 9 | 2 |
| 15 | 0x73c1d4 | 0x73c1dc | 1 | 1 |
| 16 | 0x73c1e0 | 0x73c22c | 2 | 2 |
| 17 | 0x73c230 | 0x73c268 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x73c0c0\n0x73c0fb"]
    BB1["Block 1\n0x73c0fc\n0x73c103"]
    BB2["Block 2\n0x73c104\n0x73c113"]
    BB3["Block 3\n0x73c114\n0x73c11f"]
    BB4["Block 4\n0x73c120\n0x73c13f"]
    BB5["Block 5\n0x73c140\n0x73c153"]
    BB6["Block 6\n0x73c154\n0x73c167"]
    BB7["Block 7\n0x73c168\n0x73c177"]
    BB8["Block 8\n0x73c178\n0x73c18f"]
    BB9["Block 9\n0x73c190\n0x73c19f"]
    BB10["Block 10\n0x73c1a0\n0x73c1b7"]
    BB11["Block 11\n0x73c1b8\n0x73c1c3"]
    BB12["Block 12\n0x73c1c4\n0x73c1c7"]
    BB13["Block 13\n0x73c1c8\n0x73c1d3"]
    BB14["Block 14\n0x73c1d4\n0x73c1df"]
    BB15["Block 15\n0x73c1e0\n0x73c22f"]
    BB16["Block 16\n0x73c230\n0x73c247"]
    BB17["Block 17\n0x73c248\n0x73c26b"]
    BB18["Block 18\n0x73c26c\n0x73c27b"]
    BB19["Block 19\n0x73c27c\n0x73c27f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB13
    BB2 -->|"CONDITIONAL JUMP"| BB13
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB5
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB18
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB18 -->|"CONDITIONAL JUMP"| BB13
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x73c0c0 | 0x73c0fb | 15 |
| 1 | 0x73c0fc | 0x73c103 | 2 |
| 2 | 0x73c104 | 0x73c113 | 4 |
| 3 | 0x73c114 | 0x73c11f | 3 |
| 4 | 0x73c120 | 0x73c13f | 8 |
| 5 | 0x73c140 | 0x73c153 | 5 |
| 6 | 0x73c154 | 0x73c167 | 5 |
| 7 | 0x73c168 | 0x73c177 | 4 |
| 8 | 0x73c178 | 0x73c18f | 6 |
| 9 | 0x73c190 | 0x73c19f | 4 |
| 10 | 0x73c1a0 | 0x73c1b7 | 6 |
| 11 | 0x73c1b8 | 0x73c1c3 | 3 |
| 12 | 0x73c1c4 | 0x73c1c7 | 1 |
| 13 | 0x73c1c8 | 0x73c1d3 | 3 |
| 14 | 0x73c1d4 | 0x73c1df | 3 |
| 15 | 0x73c1e0 | 0x73c22f | 20 |
| 16 | 0x73c230 | 0x73c247 | 6 |
| 17 | 0x73c248 | 0x73c26b | 9 |
| 18 | 0x73c26c | 0x73c27b | 4 |
| 19 | 0x73c27c | 0x73c27f | 1 |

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
| 2 | 10 |
| 10 | 11 |
| 11 | 12 |
| 0 | 13 |
| 0 | 14 |
| 14 | 15 |
| 15 | 16 |
| 14 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexFollowPatrolRoute * |
| parameter | fTargetRadius | float |
| parameter | route | CPatrolRoute * |
| parameter | bForce | bool |
| parameter | fSlowDownDistance | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| global_write | addr: (unique, 0x1000022b, 8) |
| global_write | addr: (unique, 0x10000563, 8) |
| global_write | addr: (unique, 0x10000573, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetRoute["SetRoute"]
    strcmp_callee["strcmp"]
    SetRoute -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    SetRoute -->|"call"| strcmp_callee
    strcpy_callee["strcpy"]
    SetRoute -->|"call"| strcpy_callee
    strcpy_callee["strcpy"]
    SetRoute -->|"call"| strcpy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x73c188` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x73c198` | No | Yes | strcmp |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x73c208` | No | Yes | strcpy |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x73c214` | No | Yes | strcpy |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882d58` | — | — | INDIRECTION | No | Yes |
| `0x8fb380` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexFollowPatrolRoute`

```mermaid
classDiagram
    class CTaskComplexFollowPatrolRoute {
        CTaskComplex super_CTaskComplex
        int16 m_iMode
        int16 m_iRouteTraversals
        int16 m_iMoveState
        int16 m_iProgress
        CreateTask()
        CTaskComplexFollowPatrolRoute()
        CTaskComplexFollowPatrolRoute()
        CreateTask()
        CTaskComplexFollowPatrolRoute()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939698`
