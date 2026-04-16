# Function: `FindNearestFire`

> **Qualified Name:** `CTaskComplexExtinguishFireOnFoot::FindNearestFire`

| Property | Value |
| -------- | ----- |
| **Address** | `0x724750` |
| **Signature** | `CFire * FindNearestFire(CTaskComplexExtinguishFireOnFoot * this, CPed * pPed)` |
| **Return Type** | `CFire *` |
| **Namespace** | `CTaskComplexExtinguishFireOnFoot` |
| **Class** | `CTaskComplexExtinguishFireOnFoot` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x724750` .. `0x7247df` |

## Function Metadata

**Comment:**

TaskEmergencyServices.cpp:1765
DWARF DIE: f6f809
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CFire * FindNearestFire(CTaskComplexExtinguishFireOnFoot * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x724750
 * Qualified namespace: CTaskComplexExtinguishFireOnFoot
 * Class / struct (namespace): CTaskComplexExtinguishFireOnFoot
 * Signature: CFire * FindNearestFire(CTaskComplexExtinguishFireOnFoot * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindNearestFire @ 0x32dab0 | CFireManager
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CFire * | CFire
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexExtinguishFireOnFoot * | CTaskComplexExtinguishFireOnFoot
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskEmergencyServices.cpp:1765
   DWARF DIE: f6f809
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CFire * FindNearestFire(CTaskComplexExtinguishFireOnFoot * this, CPed *
   pPed) */

CFire * __thiscall
CTaskComplexExtinguishFireOnFoot::FindNearestFire(CTaskComplexExtinguishFireOnFoot *this,CPed *pPed)

{
  CSimpleTransform *vSearchPosition;
  CSimpleTransform *pCVar1;
  CFire *pCVar2;
  CMatrix *pCVar3;
  float fVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
                    /* Unresolved local var: CFire * pFire@[???]
                       Unresolved local var: float f2@[???]
                       Unresolved local var: CVector vDiff@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar3 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  vSearchPosition = pCVar1;
  if (pCVar3 != (CMatrix *)0x0) {
    vSearchPosition = (CSimpleTransform *)&pCVar3->tx;
  }
  pCVar2 = CFireManager::FindNearestFire(&gFireManager,&vSearchPosition->m_translate,false,true);
  if (pCVar2 != (CFire *)0x0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar3 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
    uVar5 = (pCVar2->m_vLocation).super_RwV3d.y;
    uVar6 = (pCVar2->m_vLocation).super_RwV3d.z;
    if (pCVar3 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar3->tx;
    }
    uVar7 = (pCVar1->m_translate).super_RwV3d.y;
    uVar8 = (pCVar1->m_translate).super_RwV3d.z;
    fVar4 = (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_vLocation).super_RwV3d.x;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    if (100.0 <= ((float)uVar7 - (float)uVar5) * ((float)uVar7 - (float)uVar5) + fVar4 * fVar4 +
                 ((float)uVar8 - (float)uVar6) * ((float)uVar8 - (float)uVar6)) {
      pCVar2 = (CFire *)0x0;
    }
  }
  return pCVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x724760` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x724760` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x724760` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(unique, 0x1000002b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x724760` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(unique, 0x100000a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x724760` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000fb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x72476c` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x72476c` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(unique, 0x1000003b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x72476c` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(unique, 0x100000b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x72476c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000010b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x724770` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x724774` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x724778` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x724778` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001db, 8), (unique, 0x100001e3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x724778` | **COPY** | `(unique, 0x100001db, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 14 | `0x724778` | **COPY** | `(unique, 0x100001e3, 8)` | `(unique, 0x100001eb, 8)` | Direct copy/assignment of a value |
| 15 | `0x724778` | **CAST** | `(unique, 0x100001eb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 16 | `0x724784` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32dab0, 8), (unique, 0x10000023, 8), (unique, 0x100001f3, 8),...` | Direct function call |
| 17 | `0x724784` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(const, 0x0, 8), (const, 0xcc12d8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x724784` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 19 | `0x724788` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 20 | `0x724788` | **CBRANCH** | `` | `(ram, 0x7247d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x72478c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x72478c` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x72478c` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(unique, 0x10000053, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x72478c` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(unique, 0x100000c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x72478c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000011b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x724790` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100000d3, 8)` | Load value from memory address |
| 27 | `0x724790` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x724790` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x724790` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(unique, 0x1000006b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x724794` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x724794` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(unique, 0x1000016b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x724794` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(unique, 0x10000173, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x724794` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x724794` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(unique, 0x10000183, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x724794` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(unique, 0x1000018b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x724794` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000017b, 8)` | Load value from memory address |
| 37 | `0x724794` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000193, 8)` | Load value from memory address |
| 38 | `0x724798` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x72479c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 40 | `0x7247a0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x7247a0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001cb, 8), (unique, 0x100001d3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x7247a0` | **COPY** | `(unique, 0x100001cb, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 43 | `0x7247a0` | **COPY** | `(unique, 0x100001d3, 8)` | `(unique, 0x100001fb, 8)` | Direct copy/assignment of a value |
| 44 | `0x7247a0` | **CAST** | `(unique, 0x100001fb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 45 | `0x7247a4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000014b, 8)` | Load value from memory address |
| 46 | `0x7247a4` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7247a4` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(unique, 0x1000008b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7247a4` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(unique, 0x100000eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7247a8` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7247a8` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(unique, 0x1000019b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7247a8` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(unique, 0x100001a3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7247a8` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7247a8` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(unique, 0x100001b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7247a8` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(unique, 0x100001bb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7247a8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100001ab, 8)` | Load value from memory address |
| 56 | `0x7247a8` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x100001c3, 8)` | Load value from memory address |
| 57 | `0x7247b0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 58 | `0x7247b4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x10000203, 4), (unique, 0x10000207, 4)` | Floating-point subtraction |
| 59 | `0x7247b4` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x1000020b, 4), (unique, 0x1000020f, 4)` | Floating-point subtraction |
| 60 | `0x7247b4` | **CAST** | `(unique, 0x10000203, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 61 | `0x7247b4` | **CAST** | `(unique, 0x10000207, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 62 | `0x7247b4` | **CAST** | `(unique, 0x1000020b, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 63 | `0x7247b4` | **CAST** | `(unique, 0x1000020f, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 64 | `0x7247bc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 65 | `0x7247bc` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 66 | `0x7247c0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 67 | `0x7247c0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 68 | `0x7247c8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 69 | `0x7247cc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x42c80000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 70 | `0x7247d0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 71 | `0x7247d0` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 72 | `0x7247d4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x7247dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar8 | (register, 0x5064, 4) | ? | — | 347 | 357 | 10 |
| uVar7 | (register, 0x5060, 4) | ? | — | 346 | 355 | 9 |
| fVar4 | (register, 0x5000, 4) | ? | — | 106 | 127 | 21 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 21 | 294 | 273 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 61 | 301 | 240 |
| uVar6 | (register, 0x5044, 4) | ? | — | 338 | 358 | 20 |
| uVar5 | (register, 0x5040, 4) | ? | — | 337 | 356 | 19 |
| vSearchPosition | (unique, 0x3b500, 8) | ? | — | 188 | 353 | 165 |
| vSearchPosition | (unique, 0x100001db, 8) | ? | — | 188 | 350 | 162 |
| vSearchPosition | (unique, 0x100001e3, 8) | ? | — | 188 | 351 | 163 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 154 | 211 | 57 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 170 | 211 | 41 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 57 | 333 | 276 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 324 | 350 | 26 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 187 | 342 | 155 |
| pCVar1 | (unique, 0x100001cb, 8) | ? | — | 187 | 348 | 161 |
| pCVar1 | (unique, 0x100001d3, 8) | ? | — | 187 | 349 | 162 |
| pPed | (register, 0x4008, 8) | ? | — | 290 | 295 | 5 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexExtinguishFireOnFoot * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar2 | CFire * | (register, 0x4000, 8) |
| pCVar2 | CFire * | (register, 0x4000, 8) |
| this | CTaskComplexExtinguishFireOnFoot * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| vSearchPosition | (unique, 0x3b500, 8) | 0x724778 | PTRSUB@0x724784 |
| pCVar2 | (register, 0x4000, 8) | 0x7247d4 | RETURN@0x7247dc |
| pCVar1 | (unique, 0x3b500, 8) | 0x7247a0 | PTRSUB@0x7247a4, PTRSUB@0x7247a8, PTRSUB@0x7247a8 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 48

## Decompiler AST

Nodes: 157 | Edges: 156

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x724750 | — |
| block_1 | BlockNode | B1 | 0x724778 | — |
| block_2 | BlockNode | B2 | 0x724778 | — |
| block_3 | BlockNode | B3 | 0x72478c | — |
| block_4 | BlockNode | B4 | 0x7247a0 | — |
| block_5 | BlockNode | B5 | 0x7247a0 | — |
| block_6 | BlockNode | B6 | 0x7247d0 | — |
| block_7 | BlockNode | B7 | 0x7247d4 | — |
| stmt_0 | StmtNode | load | 0x724760 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x724760 | 1 |
| expr_3 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x724760 | 2 |
| expr_5 | ExprNode | (unique, 0x100000a3, 8) (unique, 0x1000002b, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x724760 | 3 |
| expr_7 | ExprNode | (unique, 0x100000fb, 8) (unique, 0x100000a3, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x724760 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000fb, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x72476c | 5 |
| expr_11 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x72476c | 6 |
| expr_13 | ExprNode | (unique, 0x100000b3, 8) (unique, 0x1000003b, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x72476c | 7 |
| expr_15 | ExprNode | (unique, 0x1000010b, 8) (unique, 0x100000b3, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x72476c | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000010b, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x724770 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x724774 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x724778 | 11 |
| expr_23 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x724778 | 12 |
| expr_25 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001db, 8), (unique, 0x100001e3, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x724778 | 13 |
| expr_27 | ExprNode | (unique, 0x100001db, 8) (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x724778 | 14 |
| expr_29 | ExprNode | (unique, 0x100001e3, 8) (unique, 0x100001eb, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x724778 | 15 |
| expr_31 | ExprNode | (unique, 0x100001eb, 8) (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | call | 0x724784 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (ram, 0x32dab0, 8), (unique, 0x10000023, 8), (unique, 0... | — | — |
| stmt_34 | StmtNode | assignment | 0x724784 | 17 |
| expr_35 | ExprNode | (unique, 0x10000023, 8) (const, 0x0, 8), (const, 0xcc12d8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x724784 | 18 |
| expr_37 | ExprNode | (unique, 0x100001f3, 8) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x724788 | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x724788 | 20 |
| expr_41 | ExprNode | None (ram, 0x7247d4, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | load | 0x72478c | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x72478c | 22 |
| expr_45 | ExprNode | (unique, 0x10000053, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x72478c | 23 |
| expr_47 | ExprNode | (unique, 0x100000c3, 8) (unique, 0x10000053, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x72478c | 24 |
| expr_49 | ExprNode | (unique, 0x1000011b, 8) (unique, 0x100000c3, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x72478c | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000011b, 8), (const, 0x18, 8) | — | — |
| stmt_52 | StmtNode | load | 0x724790 | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100000d3, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x724790 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x724790 | 28 |
| expr_57 | ExprNode | (unique, 0x1000006b, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x724790 | 29 |
| expr_59 | ExprNode | (unique, 0x100000d3, 8) (unique, 0x1000006b, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x724794 | 30 |
| expr_61 | ExprNode | (unique, 0x1000016b, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x724794 | 31 |
| expr_63 | ExprNode | (unique, 0x10000173, 8) (unique, 0x1000016b, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x724794 | 32 |
| expr_65 | ExprNode | (unique, 0x1000017b, 8) (unique, 0x10000173, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x724794 | 33 |
| expr_67 | ExprNode | (unique, 0x10000183, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x724794 | 34 |
| expr_69 | ExprNode | (unique, 0x1000018b, 8) (unique, 0x10000183, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x724794 | 35 |
| expr_71 | ExprNode | (unique, 0x10000193, 8) (unique, 0x1000018b, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | load | 0x724794 | 36 |
| expr_73 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000017b, 8) | — | — |
| stmt_74 | StmtNode | load | 0x724794 | 37 |
| expr_75 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x10000193, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x724798 | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x72479c | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x7247a0 | 40 |
| expr_81 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x7247a0 | 41 |
| expr_83 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001cb, 8), (unique, 0x100001d3, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7247a0 | 42 |
| expr_85 | ExprNode | (unique, 0x100001cb, 8) (unique, 0x23700, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7247a0 | 43 |
| expr_87 | ExprNode | (unique, 0x100001d3, 8) (unique, 0x100001fb, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7247a0 | 44 |
| expr_89 | ExprNode | (unique, 0x100001fb, 8) (unique, 0x23700, 8) | — | — |
| stmt_90 | StmtNode | load | 0x7247a4 | 45 |
| expr_91 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000014b, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7247a4 | 46 |
| expr_93 | ExprNode | (unique, 0x1000008b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7247a4 | 47 |
| expr_95 | ExprNode | (unique, 0x100000eb, 8) (unique, 0x1000008b, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7247a4 | 48 |
| expr_97 | ExprNode | (unique, 0x1000014b, 8) (unique, 0x100000eb, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7247a8 | 49 |
| expr_99 | ExprNode | (unique, 0x1000019b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7247a8 | 50 |
| expr_101 | ExprNode | (unique, 0x100001a3, 8) (unique, 0x1000019b, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7247a8 | 51 |
| expr_103 | ExprNode | (unique, 0x100001ab, 8) (unique, 0x100001a3, 8), (const, 0x4, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7247a8 | 52 |
| expr_105 | ExprNode | (unique, 0x100001b3, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7247a8 | 53 |
| expr_107 | ExprNode | (unique, 0x100001bb, 8) (unique, 0x100001b3, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7247a8 | 54 |
| expr_109 | ExprNode | (unique, 0x100001c3, 8) (unique, 0x100001bb, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | load | 0x7247a8 | 55 |
| expr_111 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100001ab, 8) | — | — |
| stmt_112 | StmtNode | load | 0x7247a8 | 56 |
| expr_113 | ExprNode | (register, 0x5064, 4) (const, 0x1b1, 4), (unique, 0x100001c3, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7247b0 | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7247b4 | 58 |
| expr_117 | ExprNode | (register, 0x5020, 4) (unique, 0x10000203, 4), (unique, 0x10000207, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7247b4 | 59 |
| expr_119 | ExprNode | (register, 0x5024, 4) (unique, 0x1000020b, 4), (unique, 0x1000020f, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7247b4 | 60 |
| expr_121 | ExprNode | (unique, 0x10000203, 4) (register, 0x5060, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7247b4 | 61 |
| expr_123 | ExprNode | (unique, 0x10000207, 4) (register, 0x5040, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7247b4 | 62 |
| expr_125 | ExprNode | (unique, 0x1000020b, 4) (register, 0x5064, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7247b4 | 63 |
| expr_127 | ExprNode | (unique, 0x1000020f, 4) (register, 0x5044, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7247bc | 64 |
| expr_129 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7247bc | 65 |
| expr_131 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7247c0 | 66 |
| expr_133 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7247c0 | 67 |
| expr_135 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7247c8 | 68 |
| expr_137 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7247cc | 69 |
| expr_139 | ExprNode | (register, 0x100, 1) (const, 0x42c80000, 4), (register, 0x5000, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x7247d0 | 70 |
| expr_141 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x7247d0 | 71 |
| expr_143 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7247d4 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_146 | StmtNode | return | 0x7247dc | 73 |
| expr_147 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x724760 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x724760 | (unique, 0x1000002b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x724760 | (unique, 0x100000a3, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x0, 8)) | (unique, 0x100000a3, 8) | (unique, 0x1000002b, 8), (const, 0x0, 8) | inferred |
| 3 | 0x724760 | (unique, 0x100000fb, 8) = ptrsub((unique, 0x100000a3, 8), (const, 0x0, 8)) | (unique, 0x100000fb, 8) | (unique, 0x100000a3, 8), (const, 0x0, 8) | inferred |
| 4 | 0x724760 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000fb, 8), (const, 0x18, 8) | inferred |
| 5 | 0x72476c | (unique, 0x1000003b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 6 | 0x72476c | (unique, 0x100000b3, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x0, 8)) | (unique, 0x100000b3, 8) | (unique, 0x1000003b, 8), (const, 0x0, 8) | inferred |
| 7 | 0x72476c | (unique, 0x1000010b, 8) = ptrsub((unique, 0x100000b3, 8), (const, 0x0, 8)) | (unique, 0x1000010b, 8) | (unique, 0x100000b3, 8), (const, 0x0, 8) | inferred |
| 8 | 0x72476c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000010b, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000010b, 8), (const, 0x8, 8) | inferred |
| 9 | 0x724770 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 10 | 0x724774 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 11 | 0x724778 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 12 | 0x724778 | (unique, 0x3b500, 8) = phi((unique, 0x100001db, 8), (unique, 0x100001e3, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001db, 8), (unique, 0x100001e3, 8) | inferred |
| 13 | 0x724778 | (unique, 0x100001db, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001db, 8) | (unique, 0x23700, 8) | inferred |
| 14 | 0x724778 | (unique, 0x100001e3, 8) = copy((unique, 0x100001eb, 8)) | (unique, 0x100001e3, 8) | (unique, 0x100001eb, 8) | inferred |
| 15 | 0x724778 | (unique, 0x100001eb, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001eb, 8) | (unique, 0x23700, 8) | inferred |
| 16 | 0x724784 | (register, 0x4000, 8) = (ram, 0x32dab0, 8)((unique, 0x10000023, 8), (unique, 0x100001f3, 8), (const, 0x0, 1), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x32dab0, 8), (unique, 0x10000023, 8), (unique, 0x100001f3, 8... | inferred |
| 17 | 0x724784 | (unique, 0x10000023, 8) = ptrsub((const, 0x0, 8), (const, 0xcc12d8, 8)) | (unique, 0x10000023, 8) | (const, 0x0, 8), (const, 0xcc12d8, 8) | inferred |
| 18 | 0x724784 | (unique, 0x100001f3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x100001f3, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 19 | 0x724788 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x724788 | if ((unique, 0x31600, 1)) goto (ram, 0x7247d4, 1) |  | (ram, 0x7247d4, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x72478c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x72478c | (unique, 0x10000053, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 23 | 0x72478c | (unique, 0x100000c3, 8) = ptrsub((unique, 0x10000053, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (unique, 0x10000053, 8), (const, 0x0, 8) | inferred |
| 24 | 0x72478c | (unique, 0x1000011b, 8) = ptrsub((unique, 0x100000c3, 8), (const, 0x0, 8)) | (unique, 0x1000011b, 8) | (unique, 0x100000c3, 8), (const, 0x0, 8) | inferred |
| 25 | 0x72478c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000011b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000011b, 8), (const, 0x18, 8) | inferred |
| 26 | 0x724790 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100000d3, 8) | exact |
| 27 | 0x724790 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 28 | 0x724790 | (unique, 0x1000006b, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000006b, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x724790 | (unique, 0x100000d3, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (unique, 0x1000006b, 8), (const, 0x0, 8) | inferred |
| 30 | 0x724794 | (unique, 0x1000016b, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1000016b, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 31 | 0x724794 | (unique, 0x10000173, 8) = ptrsub((unique, 0x1000016b, 8), (const, 0x0, 8)) | (unique, 0x10000173, 8) | (unique, 0x1000016b, 8), (const, 0x0, 8) | inferred |
| 32 | 0x724794 | (unique, 0x1000017b, 8) = ptrsub((unique, 0x10000173, 8), (const, 0x4, 8)) | (unique, 0x1000017b, 8) | (unique, 0x10000173, 8), (const, 0x4, 8) | inferred |
| 33 | 0x724794 | (unique, 0x10000183, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000183, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 34 | 0x724794 | (unique, 0x1000018b, 8) = ptrsub((unique, 0x10000183, 8), (const, 0x0, 8)) | (unique, 0x1000018b, 8) | (unique, 0x10000183, 8), (const, 0x0, 8) | inferred |
| 35 | 0x724794 | (unique, 0x10000193, 8) = ptrsub((unique, 0x1000018b, 8), (const, 0x8, 8)) | (unique, 0x10000193, 8) | (unique, 0x1000018b, 8), (const, 0x8, 8) | inferred |
| 36 | 0x724794 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000017b, 8) | exact |
| 37 | 0x724794 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x10000193, 8) | exact |
| 38 | 0x724798 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 39 | 0x72479c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 40 | 0x7247a0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 41 | 0x7247a0 | (unique, 0x3b500, 8) = phi((unique, 0x100001cb, 8), (unique, 0x100001d3, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001cb, 8), (unique, 0x100001d3, 8) | inferred |
| 42 | 0x7247a0 | (unique, 0x100001cb, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001cb, 8) | (unique, 0x23700, 8) | inferred |
| 43 | 0x7247a0 | (unique, 0x100001d3, 8) = copy((unique, 0x100001fb, 8)) | (unique, 0x100001d3, 8) | (unique, 0x100001fb, 8) | inferred |
| 44 | 0x7247a0 | (unique, 0x100001fb, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001fb, 8) | (unique, 0x23700, 8) | inferred |
| 45 | 0x7247a4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000014b, 8) | exact |
| 46 | 0x7247a4 | (unique, 0x1000008b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 47 | 0x7247a4 | (unique, 0x100000eb, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0x0, 8)) | (unique, 0x100000eb, 8) | (unique, 0x1000008b, 8), (const, 0x0, 8) | inferred |
| 48 | 0x7247a4 | (unique, 0x1000014b, 8) = ptrsub((unique, 0x100000eb, 8), (const, 0x0, 8)) | (unique, 0x1000014b, 8) | (unique, 0x100000eb, 8), (const, 0x0, 8) | inferred |
| 49 | 0x7247a8 | (unique, 0x1000019b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000019b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 50 | 0x7247a8 | (unique, 0x100001a3, 8) = ptrsub((unique, 0x1000019b, 8), (const, 0x0, 8)) | (unique, 0x100001a3, 8) | (unique, 0x1000019b, 8), (const, 0x0, 8) | inferred |
| 51 | 0x7247a8 | (unique, 0x100001ab, 8) = ptrsub((unique, 0x100001a3, 8), (const, 0x4, 8)) | (unique, 0x100001ab, 8) | (unique, 0x100001a3, 8), (const, 0x4, 8) | inferred |
| 52 | 0x7247a8 | (unique, 0x100001b3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001b3, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 53 | 0x7247a8 | (unique, 0x100001bb, 8) = ptrsub((unique, 0x100001b3, 8), (const, 0x0, 8)) | (unique, 0x100001bb, 8) | (unique, 0x100001b3, 8), (const, 0x0, 8) | inferred |
| 54 | 0x7247a8 | (unique, 0x100001c3, 8) = ptrsub((unique, 0x100001bb, 8), (const, 0x8, 8)) | (unique, 0x100001c3, 8) | (unique, 0x100001bb, 8), (const, 0x8, 8) | inferred |
| 55 | 0x7247a8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100001ab, 8) | exact |
| 56 | 0x7247a8 | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x100001c3, 8) | exact |
| 57 | 0x7247b0 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 58 | 0x7247b4 | (register, 0x5020, 4) = float_sub((unique, 0x10000203, 4), (unique, 0x10000207, 4)) | (register, 0x5020, 4) | (unique, 0x10000203, 4), (unique, 0x10000207, 4) | inferred |
| 59 | 0x7247b4 | (register, 0x5024, 4) = float_sub((unique, 0x1000020b, 4), (unique, 0x1000020f, 4)) | (register, 0x5024, 4) | (unique, 0x1000020b, 4), (unique, 0x1000020f, 4) | inferred |
| 60 | 0x7247b4 | (unique, 0x10000203, 4) = cast((register, 0x5060, 4)) | (unique, 0x10000203, 4) | (register, 0x5060, 4) | inferred |
| 61 | 0x7247b4 | (unique, 0x10000207, 4) = cast((register, 0x5040, 4)) | (unique, 0x10000207, 4) | (register, 0x5040, 4) | inferred |
| 62 | 0x7247b4 | (unique, 0x1000020b, 4) = cast((register, 0x5064, 4)) | (unique, 0x1000020b, 4) | (register, 0x5064, 4) | inferred |
| 63 | 0x7247b4 | (unique, 0x1000020f, 4) = cast((register, 0x5044, 4)) | (unique, 0x1000020f, 4) | (register, 0x5044, 4) | inferred |
| 64 | 0x7247bc | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 65 | 0x7247bc | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 66 | 0x7247c0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 67 | 0x7247c0 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 68 | 0x7247c8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 69 | 0x7247cc | (register, 0x100, 1) = float_lessequal((const, 0x42c80000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x42c80000, 4), (register, 0x5000, 4) | inferred |
| 70 | 0x7247d0 | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 71 | 0x7247d0 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 72 | 0x7247d4 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x3b500, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x3b500, 8) | inferred |
| 73 | 0x7247dc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x724750\n0x724778"]
    BB1["Block 1\n0x724778\n0x724778"]
    BB2["Block 2\n0x724778\n0x724788"]
    BB3["Block 3\n0x72478c\n0x7247a0"]
    BB4["Block 4\n0x7247a0\n0x7247a0"]
    BB5["Block 5\n0x7247a0\n0x7247d0"]
    BB6["Block 6\n0x7247d0\n0x7247d0"]
    BB7["Block 7\n0x7247d4\n0x7247dc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x724750 | 0x724778 | 0 | 2 |
| 1 | 0x724778 | 0x724778 | 1 | 1 |
| 2 | 0x724778 | 0x724788 | 2 | 2 |
| 3 | 0x72478c | 0x7247a0 | 1 | 2 |
| 4 | 0x7247a0 | 0x7247a0 | 1 | 1 |
| 5 | 0x7247a0 | 0x7247d0 | 2 | 2 |
| 6 | 0x7247d0 | 0x7247d0 | 1 | 1 |
| 7 | 0x7247d4 | 0x7247dc | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x724750\n0x72478b"]
    BB1["Block 1\n0x72478c\n0x7247d3"]
    BB2["Block 2\n0x7247d4\n0x7247df"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x724750 | 0x72478b | 15 |
| 1 | 0x72478c | 0x7247d3 | 18 |
| 2 | 0x7247d4 | 0x7247df | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 5 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexExtinguishFireOnFoot * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32dab0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindNearestFire["FindNearestFire"]
    FindNearestFire_callee["FindNearestFire"]
    FindNearestFire -->|"call"| FindNearestFire_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindNearestFire` | `CFireManager` | `0x32dab0` | `0x724784` | No | Yes | FindNearestFire |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881fe0` | — | — | INDIRECTION | No | Yes |
| `0x8f7b28` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexExtinguishFireOnFoot::FindNearestFire | CTaskComplexExtinguishFireOnFoot | WRITE | Yes | Yes |

## Class Context: `CTaskComplexExtinguishFireOnFoot`

```mermaid
classDiagram
    class CTaskComplexExtinguishFireOnFoot {
        CTaskComplex super_CTaskComplex
        CVector m_vFirePos
        CTaskComplexExtinguishFireOnFoot()
        CTaskComplexExtinguishFireOnFoot()
        virtual ~CTaskComplexExtinguishFireOnFoot()
        virtual ~CTaskComplexExtinguishFireOnFoot()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9382f8`
