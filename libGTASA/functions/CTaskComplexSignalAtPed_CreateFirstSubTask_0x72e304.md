# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexSignalAtPed::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72e304` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexSignalAtPed * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexSignalAtPed` |
| **Class** | `CTaskComplexSignalAtPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 70 |
| **Body Range** | `0x72e304` .. `0x72e41b` |

## Function Metadata

**Comment:**

TaskGangs.cpp:3549
DWARF DIE: f9d848
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexSignalAtPed * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x72e304
 * Qualified namespace: CTaskComplexSignalAtPed
 * Class / struct (namespace): CTaskComplexSignalAtPed
 * Signature: CTask * CreateFirstSubTask(CTaskComplexSignalAtPed * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsVeryBusy @ 0x32b590 | CStreaming
 * CALLEE: StopPlayingHandSignal @ 0x3276a0 | CPed
 * CALLEE: LookAt @ 0x31ff90 | IKChainManager_c
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexTurnToFaceEntityOrCoord @ 0x32c940 | CTaskComplexTurnToFaceEntityOrCoord
 * TYPE: float | float
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPed * | CPed
 * TYPE: bool | bool
 * TYPE: CTaskComplexTurnToFaceEntityOrCoord * | CTaskComplexTurnToFaceEntityOrCoord
 * TYPE: CTaskComplexSignalAtPed * | CTaskComplexSignalAtPed
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGangs.cpp:3549
   DWARF DIE: f9d848
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexSignalAtPed * this, CPed * pPed)
    */

CTask * __thiscall
CTaskComplexSignalAtPed::CreateFirstSubTask(CTaskComplexSignalAtPed *this,CPed *pPed)

{
  bool bVar1;
  CTaskComplexTurnToFaceEntityOrCoord *this_00;
  CVehicle *pCVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  if (this->m_pPed != (CPed *)0x0) {
                    /* Begin: inline bool8 ShouldLoadGangAnims(void)
                       Unresolved local var: CVehicle * pVehicle@[???] */
    pCVar2 = ((CWorld::Players[CWorld::PlayerInFocus].pPed)->super_CPed).m_pMyVehicle;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    if ((((pCVar2 == (CVehicle *)0x0) ||
         (((uint)*(undefined8 *)
                  &((CWorld::Players[CWorld::PlayerInFocus].pPed)->super_CPed).m_nPedFlags >> 8 & 1)
          == 0)) ||
        (fVar3 = (pCVar2->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x,
        fVar4 = (pCVar2->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y,
        fVar5 = (pCVar2->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z,
        fVar4 * fVar4 + fVar3 * fVar3 + fVar5 * fVar5 <= 0.040000003)) &&
       (bVar1 = CStreaming::IsVeryBusy(), !bVar1)) {
      CPed::StopPlayingHandSignal(pPed);
      IKChainManager_c::LookAt
                (&g_ikChainMan,"TaskSignalAtPed",pPed,(CEntity *)this->m_pPed,5000,5,(RwV3d *)0x0,
                 '\x01',0.15,500,3,'\0');
      this_00 = CTask::operator_new(0x38);
      CTaskComplexTurnToFaceEntityOrCoord::CTaskComplexTurnToFaceEntityOrCoord
                (this_00,(CEntity *)this->m_pPed,0.5,0.2);
      return (CTask *)this_00;
    }
  }
  return (CTask *)(CTaskComplexTurnToFaceEntityOrCoord *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72e318` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x72e318` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x72e320` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x72e320` | **CBRANCH** | `` | `(ram, 0x72e384, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x72e330` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 5 | `0x72e340` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000091, 8)` | Load value from memory address |
| 6 | `0x72e340` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x72e340` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000061, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x72e340` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x72e344` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x72e344` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x72e344` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000009c, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x72e348` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 13 | `0x72e348` | **CBRANCH** | `` | `(ram, 0x72e37c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x72e34c` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x72e34c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000ac, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x72e350` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000164, 8)` | Load value from memory address |
| 17 | `0x72e350` | **CAST** | `(unique, 0x10000164, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 18 | `0x72e354` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4048, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 19 | `0x72e354` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 20 | `0x72e354` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 21 | `0x72e354` | **CBRANCH** | `` | `(ram, 0x72e37c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 22 | `0x72e354` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 23 | `0x72e358` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000104, 8)` | Load value from memory address |
| 24 | `0x72e358` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 25 | `0x72e358` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x72e358` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x72e358` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x72e358` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(unique, 0x100000cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x72e358` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000bc, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x72e358` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(unique, 0x100000d4, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x72e358` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(unique, 0x10000114, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x72e358` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000134, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x72e35c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 34 | `0x72e35c` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x72e35c` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(unique, 0x100000e4, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x72e35c` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(unique, 0x10000124, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x72e35c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000144, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x72e368` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 39 | `0x72e36c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 40 | `0x72e36c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 41 | `0x72e370` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 42 | `0x72e370` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 43 | `0x72e378` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x3d23d70b, 4)` | Floating-point less-than-or-equal |
| 44 | `0x72e378` | **CBRANCH** | `` | `(ram, 0x72e384, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 45 | `0x72e37c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32b590, 8)` | Direct function call |
| 46 | `0x72e37c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x72e380` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 48 | `0x72e380` | **CBRANCH** | `` | `(ram, 0x72e38c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 49 | `0x72e384` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x72e390` | **CALL** | `` | `(ram, 0x3276a0, 8), (register, 0x4008, 8)` | Direct function call |
| 51 | `0x72e390` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x72e394` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x72e394` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x72e3d8` | **CALL** | `` | `(ram, 0x31ff90, 8), (unique, 0x10000069, 8), (unique, 0x10000059, 8),...` | Direct function call |
| 55 | `0x72e3d8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x72e3d8` | **COPY** | `(unique, 0x10000059, 8)` | `(const, 0x86090e, 8)` | Direct copy/assignment of a value |
| 57 | `0x72e3d8` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x72e3d8` | **CAST** | `(unique, 0x1000016c, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 59 | `0x72e3e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 60 | `0x72e3e0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x72e3ec` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x72e3ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x72e404` | **CALL** | `` | `(ram, 0x32c940, 8), (register, 0x4000, 8), (unique, 0x10000174, 8), (...` | Direct function call |
| 64 | `0x72e404` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x72e404` | **CAST** | `(unique, 0x10000174, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 66 | `0x72e408` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 67 | `0x72e408` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 68 | `0x72e408` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 69 | `0x72e418` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000184, 8)` | Return from current function |
| 70 | `0x72e418` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 71 | `0x72e418` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 72 | `0x72e418` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000017c, 8)` | Return from current function |
| 73 | `0x72e418` | **CAST** | `(unique, 0x1000017c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 74 | `0x72e418` | **CAST** | `(unique, 0x10000184, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar4 | (register, 0x5020, 4) | ? | — | 67 | 85 | 18 |
| fVar5 | (register, 0x5040, 4) | ? | — | 73 | 92 | 19 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 43 | 717 | 674 |
| pPed | (register, 0x4008, 8) | ? | — | 143 | 182 | 39 |
| fVar3 | (register, 0x5000, 4) | ? | — | 61 | 90 | 29 |
| bVar1 | (register, 0x4000, 1) | ? | — | 111 | 114 | 3 |
| this_00 | (register, 0x4000, 8) | ? | — | 187 | 735 | 548 |
| this | (register, 0x4000, 8) | ? | — | 700 | 703 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexSignalAtPed * | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 24

## Decompiler AST

Nodes: 158 | Edges: 157

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x72e304 | — |
| block_1 | BlockNode | B1 | 0x72e324 | — |
| block_2 | BlockNode | B2 | 0x72e34c | — |
| block_3 | BlockNode | B3 | 0x72e358 | — |
| block_4 | BlockNode | B4 | 0x72e37c | — |
| block_5 | BlockNode | B5 | 0x72e38c | — |
| block_6 | BlockNode | B6 | 0x72e384 | — |
| stmt_0 | StmtNode | load | 0x72e318 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x72e318 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x72e320 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x72e320 | 3 |
| expr_7 | ExprNode | None (ram, 0x72e384, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x72e330 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (ram, 0xcdcae8, 1) | — | — |
| stmt_10 | StmtNode | load | 0x72e340 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000091, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x72e340 | 6 |
| expr_13 | ExprNode | (unique, 0x10000061, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x72e340 | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000061, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_16 | StmtNode | assignment | 0x72e340 | 8 |
| expr_17 | ExprNode | (unique, 0x10000091, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x72e344 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x72e344 | 10 |
| expr_21 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x72e344 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000009c, 8), (const, 0x708, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x72e348 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x72e348 | 13 |
| expr_27 | ExprNode | None (ram, 0x72e37c, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x72e34c | 14 |
| expr_29 | ExprNode | (unique, 0x100000ac, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x72e34c | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000ac, 8), (const, 0x584, 8) | — | — |
| stmt_32 | StmtNode | load | 0x72e350 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000164, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x72e350 | 17 |
| expr_35 | ExprNode | (unique, 0x10000164, 8) (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x72e354 | 18 |
| expr_37 | ExprNode | (unique, 0x30900, 4) (register, 0x4048, 4), (const, 0x8, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x72e354 | 19 |
| expr_39 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x72e354 | 20 |
| expr_41 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x72e354 | 21 |
| expr_43 | ExprNode | None (ram, 0x72e37c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x72e354 | 22 |
| expr_45 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | load | 0x72e358 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000104, 8) | — | — |
| stmt_48 | StmtNode | load | 0x72e358 | 24 |
| expr_49 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x72e358 | 25 |
| expr_51 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x72e358 | 26 |
| expr_53 | ExprNode | (unique, 0x100000cc, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x72e358 | 27 |
| expr_55 | ExprNode | (unique, 0x100000d4, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x72e358 | 28 |
| expr_57 | ExprNode | (unique, 0x10000104, 8) (unique, 0x100000cc, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x72e358 | 29 |
| expr_59 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000bc, 8), (const, 0x68, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x72e358 | 30 |
| expr_61 | ExprNode | (unique, 0x10000114, 8) (unique, 0x100000d4, 8), (const, 0x68, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x72e358 | 31 |
| expr_63 | ExprNode | (unique, 0x10000134, 8) (unique, 0x10000114, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x72e358 | 32 |
| expr_65 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000134, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | load | 0x72e35c | 33 |
| expr_67 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x72e35c | 34 |
| expr_69 | ExprNode | (unique, 0x100000e4, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x72e35c | 35 |
| expr_71 | ExprNode | (unique, 0x10000124, 8) (unique, 0x100000e4, 8), (const, 0x68, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x72e35c | 36 |
| expr_73 | ExprNode | (unique, 0x10000144, 8) (unique, 0x10000124, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x72e35c | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000144, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x72e368 | 38 |
| expr_77 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x72e36c | 39 |
| expr_79 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x72e36c | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x72e370 | 41 |
| expr_83 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x72e370 | 42 |
| expr_85 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x72e378 | 43 |
| expr_87 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (const, 0x3d23d70b, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x72e378 | 44 |
| expr_89 | ExprNode | None (ram, 0x72e384, 1), (unique, 0x2800, 1) | — | — |
| stmt_90 | StmtNode | call | 0x72e37c | 45 |
| expr_91 | ExprNode | (register, 0x4000, 1) (ram, 0x32b590, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x72e37c | 46 |
| expr_93 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x6f, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x72e380 | 47 |
| expr_95 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_96 | StmtNode | branch | 0x72e380 | 48 |
| expr_97 | ExprNode | None (ram, 0x72e38c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x72e384 | 49 |
| expr_99 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_100 | StmtNode | call | 0x72e390 | 50 |
| expr_101 | ExprNode | None (ram, 0x3276a0, 8), (register, 0x4008, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x72e390 | 51 |
| expr_103 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x8f, 4) | — | — |
| stmt_104 | StmtNode | load | 0x72e394 | 52 |
| expr_105 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x72e394 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_108 | StmtNode | call | 0x72e3d8 | 54 |
| expr_109 | ExprNode | None (ram, 0x31ff90, 8), (unique, 0x10000069, 8), (unique, 0x10000059, 8), (r... | — | — |
| stmt_110 | StmtNode | assignment | 0x72e3d8 | 55 |
| expr_111 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xb6, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x72e3d8 | 56 |
| expr_113 | ExprNode | (unique, 0x10000059, 8) (const, 0x86090e, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x72e3d8 | 57 |
| expr_115 | ExprNode | (unique, 0x10000069, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x72e3d8 | 58 |
| expr_117 | ExprNode | (unique, 0x1000016c, 8) (register, 0x4018, 8) | — | — |
| stmt_118 | StmtNode | call | 0x72e3e0 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x72e3e0 | 60 |
| expr_121 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xbb, 4) | — | — |
| stmt_122 | StmtNode | load | 0x72e3ec | 61 |
| expr_123 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x72e3ec | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_126 | StmtNode | call | 0x72e404 | 63 |
| expr_127 | ExprNode | None (ram, 0x32c940, 8), (register, 0x4000, 8), (unique, 0x10000174, 8), (con... | — | — |
| stmt_128 | StmtNode | assignment | 0x72e404 | 64 |
| expr_129 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xd2, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x72e404 | 65 |
| expr_131 | ExprNode | (unique, 0x10000174, 8) (register, 0x4008, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x72e408 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x72e408 | 67 |
| expr_135 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x72e408 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_138 | StmtNode | return | 0x72e418 | 69 |
| expr_139 | ExprNode | None (const, 0x0, 8), (unique, 0x10000184, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x72e418 | 70 |
| expr_141 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x72e418 | 71 |
| expr_143 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_144 | StmtNode | return | 0x72e418 | 72 |
| expr_145 | ExprNode | None (const, 0x0, 8), (unique, 0x1000017c, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x72e418 | 73 |
| expr_147 | ExprNode | (unique, 0x1000017c, 8) (register, 0x4000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x72e418 | 74 |
| expr_149 | ExprNode | (unique, 0x10000184, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x72e318 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x72e318 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x72e320 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x72e320 | if ((unique, 0x31600, 1)) goto (ram, 0x72e384, 1) |  | (ram, 0x72e384, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x72e330 | (register, 0x4040, 8) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4040, 8) | (ram, 0xcdcae8, 1) | inferred |
| 5 | 0x72e340 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000091, 8) | exact |
| 6 | 0x72e340 | (unique, 0x10000061, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000061, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 7 | 0x72e340 | (unique, 0xe300, 8) = ptradd((unique, 0x10000061, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000061, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 8 | 0x72e340 | (unique, 0x10000091, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000091, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 9 | 0x72e344 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x72e344 | (unique, 0x1000009c, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 11 | 0x72e344 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (unique, 0x1000009c, 8), (const, 0x708, 8) | inferred |
| 12 | 0x72e348 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 13 | 0x72e348 | if ((unique, 0x31600, 1)) goto (ram, 0x72e37c, 1) |  | (ram, 0x72e37c, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x72e34c | (unique, 0x100000ac, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 15 | 0x72e34c | (unique, 0x23700, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (unique, 0x100000ac, 8), (const, 0x584, 8) | inferred |
| 16 | 0x72e350 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000164, 8) | exact |
| 17 | 0x72e350 | (unique, 0x10000164, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000164, 8) | (unique, 0x23700, 8) | inferred |
| 18 | 0x72e354 | (unique, 0x30900, 4) = int_right((register, 0x4048, 4), (const, 0x8, 4)) | (unique, 0x30900, 4) | (register, 0x4048, 4), (const, 0x8, 4) | inferred |
| 19 | 0x72e354 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 20 | 0x72e354 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 21 | 0x72e354 | if ((unique, 0x30c00, 1)) goto (ram, 0x72e37c, 1) |  | (ram, 0x72e37c, 1), (unique, 0x30c00, 1) | inferred |
| 22 | 0x72e354 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 23 | 0x72e358 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000104, 8) | exact |
| 24 | 0x72e358 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 25 | 0x72e358 | (unique, 0x100000bc, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 26 | 0x72e358 | (unique, 0x100000cc, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 27 | 0x72e358 | (unique, 0x100000d4, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 28 | 0x72e358 | (unique, 0x10000104, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x0, 8)) | (unique, 0x10000104, 8) | (unique, 0x100000cc, 8), (const, 0x0, 8) | inferred |
| 29 | 0x72e358 | (unique, 0xef00, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x100000bc, 8), (const, 0x68, 8) | inferred |
| 30 | 0x72e358 | (unique, 0x10000114, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x68, 8)) | (unique, 0x10000114, 8) | (unique, 0x100000d4, 8), (const, 0x68, 8) | inferred |
| 31 | 0x72e358 | (unique, 0x10000134, 8) = ptrsub((unique, 0x10000114, 8), (const, 0x0, 8)) | (unique, 0x10000134, 8) | (unique, 0x10000114, 8), (const, 0x0, 8) | inferred |
| 32 | 0x72e358 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000134, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000134, 8), (const, 0x4, 8) | inferred |
| 33 | 0x72e35c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 34 | 0x72e35c | (unique, 0x100000e4, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 35 | 0x72e35c | (unique, 0x10000124, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0x68, 8)) | (unique, 0x10000124, 8) | (unique, 0x100000e4, 8), (const, 0x68, 8) | inferred |
| 36 | 0x72e35c | (unique, 0x10000144, 8) = ptrsub((unique, 0x10000124, 8), (const, 0x0, 8)) | (unique, 0x10000144, 8) | (unique, 0x10000124, 8), (const, 0x0, 8) | inferred |
| 37 | 0x72e35c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000144, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000144, 8), (const, 0x8, 8) | inferred |
| 38 | 0x72e368 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 39 | 0x72e36c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 40 | 0x72e36c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 41 | 0x72e370 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 42 | 0x72e370 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 43 | 0x72e378 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3d23d70b, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x3d23d70b, 4) | inferred |
| 44 | 0x72e378 | if ((unique, 0x2800, 1)) goto (ram, 0x72e384, 1) |  | (ram, 0x72e384, 1), (unique, 0x2800, 1) | inferred |
| 45 | 0x72e37c | (register, 0x4000, 1) = (ram, 0x32b590, 8)() | (register, 0x4000, 1) | (ram, 0x32b590, 8) | inferred |
| 46 | 0x72e37c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x6f, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x6f, 4) | inferred |
| 47 | 0x72e380 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 48 | 0x72e380 | if ((unique, 0x30c00, 1)) goto (ram, 0x72e38c, 1) |  | (ram, 0x72e38c, 1), (unique, 0x30c00, 1) | inferred |
| 49 | 0x72e384 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 50 | 0x72e390 | (ram, 0x3276a0, 8)((register, 0x4008, 8)) |  | (ram, 0x3276a0, 8), (register, 0x4008, 8) | inferred |
| 51 | 0x72e390 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x8f, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x8f, 4) | inferred |
| 52 | 0x72e394 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x72e394 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 54 | 0x72e3d8 | (ram, 0x31ff90, 8)((unique, 0x10000069, 8), (unique, 0x10000059, 8), (register, 0x4008, 8), (unique, 0x1000016c, 8), (const, 0x1388, 4), (const, 0x5, 4), (const, 0x0, 8), (const, 0x1, 1), (const, 0x3e19999a, 4), (const, 0x1f4, 4), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x31ff90, 8), (unique, 0x10000069, 8), (unique, 0x10000059, 8... | inferred |
| 55 | 0x72e3d8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xb6, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xb6, 4) | inferred |
| 56 | 0x72e3d8 | (unique, 0x10000059, 8) = copy((const, 0x86090e, 8)) | (unique, 0x10000059, 8) | (const, 0x86090e, 8) | inferred |
| 57 | 0x72e3d8 | (unique, 0x10000069, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x10000069, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 58 | 0x72e3d8 | (unique, 0x1000016c, 8) = cast((register, 0x4018, 8)) | (unique, 0x1000016c, 8) | (register, 0x4018, 8) | inferred |
| 59 | 0x72e3e0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 60 | 0x72e3e0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xbb, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xbb, 4) | inferred |
| 61 | 0x72e3ec | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x72e3ec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 63 | 0x72e404 | (ram, 0x32c940, 8)((register, 0x4000, 8), (unique, 0x10000174, 8), (const, 0x3f000000, 4), (const, 0x3e4ccccd, 4)) |  | (ram, 0x32c940, 8), (register, 0x4000, 8), (unique, 0x10000174, 8),... | inferred |
| 64 | 0x72e404 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xd2, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xd2, 4) | inferred |
| 65 | 0x72e404 | (unique, 0x10000174, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000174, 8) | (register, 0x4008, 8) | inferred |
| 66 | 0x72e408 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 67 | 0x72e408 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 68 | 0x72e408 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 69 | 0x72e418 | return (unique, 0x10000184, 8) |  | (const, 0x0, 8), (unique, 0x10000184, 8) | inferred |
| 70 | 0x72e418 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 71 | 0x72e418 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 72 | 0x72e418 | return (unique, 0x1000017c, 8) |  | (const, 0x0, 8), (unique, 0x1000017c, 8) | inferred |
| 73 | 0x72e418 | (unique, 0x1000017c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000017c, 8) | (register, 0x4000, 8) | inferred |
| 74 | 0x72e418 | (unique, 0x10000184, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000184, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined1 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x72e304\n0x72e320"]
    BB1["Block 1\n0x72e324\n0x72e348"]
    BB2["Block 2\n0x72e34c\n0x72e354"]
    BB3["Block 3\n0x72e358\n0x72e378"]
    BB4["Block 4\n0x72e37c\n0x72e380"]
    BB5["Block 5\n0x72e38c\n0x72e418"]
    BB6["Block 6\n0x72e384\n0x72e418"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72e304 | 0x72e320 | 0 | 2 |
| 1 | 0x72e324 | 0x72e348 | 1 | 2 |
| 2 | 0x72e34c | 0x72e354 | 1 | 2 |
| 3 | 0x72e358 | 0x72e378 | 1 | 2 |
| 4 | 0x72e37c | 0x72e380 | 3 | 2 |
| 5 | 0x72e38c | 0x72e418 | 1 | 0 |
| 6 | 0x72e384 | 0x72e418 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x72e304\n0x72e323"]
    BB1["Block 1\n0x72e324\n0x72e34b"]
    BB2["Block 2\n0x72e34c\n0x72e357"]
    BB3["Block 3\n0x72e358\n0x72e37b"]
    BB4["Block 4\n0x72e37c\n0x72e383"]
    BB5["Block 5\n0x72e384\n0x72e38b"]
    BB6["Block 6\n0x72e38c\n0x72e407"]
    BB7["Block 7\n0x72e408\n0x72e41b"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x72e304 | 0x72e323 | 8 |
| 1 | 0x72e324 | 0x72e34b | 10 |
| 2 | 0x72e34c | 0x72e357 | 3 |
| 3 | 0x72e358 | 0x72e37b | 9 |
| 4 | 0x72e37c | 0x72e383 | 2 |
| 5 | 0x72e384 | 0x72e38b | 2 |
| 6 | 0x72e38c | 0x72e407 | 31 |
| 7 | 0x72e408 | 0x72e41b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexSignalAtPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b590, 8) |
| call_arg | callee: (ram, 0x3276a0, 8) |
| call_arg | callee: (ram, 0x31ff90, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32c940, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000184 |
| return | ['(const, 0x0, 8)', '(unique, 0x1000017c |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    IsVeryBusy_callee["IsVeryBusy"]
    CreateFirstSubTask -->|"call"| IsVeryBusy_callee
    StopPlayingHandSignal_callee["StopPlayingHandSignal"]
    CreateFirstSubTask -->|"call"| StopPlayingHandSignal_callee
    LookAt_callee["LookAt"]
    CreateFirstSubTask -->|"call"| LookAt_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskComplexTurnToFaceEntityOrCoord_callee["CTaskComplexTurnToFaceEntityOrCoord"]
    CreateFirstSubTask -->|"call"| CTaskComplexTurnToFaceEntityOrCoord_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsVeryBusy` | `CStreaming` | `0x32b590` | `0x72e37c` | No | Yes | IsVeryBusy |
| `StopPlayingHandSignal` | `CPed` | `0x3276a0` | `0x72e390` | No | Yes | StopPlayingHandSignal |
| `LookAt` | `IKChainManager_c` | `0x31ff90` | `0x72e3d8` | No | Yes | LookAt |
| `operator_new` | `CTask` | `0x32c460` | `0x72e3e0` | No | Yes | operator_new |
| `CTaskComplexTurnToFaceEntityOrCoord` | `CTaskComplexTurnToFaceEntityOrCoord` | `0x32c940` | `0x72e404` | No | Yes | CTaskComplexTurnToFaceEntityOrCoord |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882570` | — | — | INDIRECTION | No | Yes |
| `0x8f92c8` | — | — | DATA | No | Yes |
| `0x938b80` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexSignalAtPed`

```mermaid
classDiagram
    class CTaskComplexSignalAtPed {
        CTaskComplex super_CTaskComplex
        CPed * m_pPed
        int32 m_initialPause
        bool8 m_playAnimAtEnd
        bool8 m_animsReferenced
        CTaskComplexSignalAtPed()
        ~CTaskComplexSignalAtPed()
        CTaskComplexSignalAtPed()
        virtual ~CTaskComplexSignalAtPed()
        virtual ~CTaskComplexSignalAtPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938b18`
