# Function: `IsPedStopped`

> **Qualified Name:** `CTheScripts::IsPedStopped`

| Property | Value |
| -------- | ----- |
| **Address** | `0x516974` |
| **Signature** | `Bool8 IsPedStopped(CPed * pPedToCheck)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 57 |
| **Body Range** | `0x516974` .. `0x516a57` |

## Function Metadata

**Comment:**

script5.cpp:6757
DWARF DIE: 6ccc6f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x516974
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: Bool8 IsPedStopped(CPed * pPedToCheck)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: RpAnimBlendClumpGetAssociation @ 0x32fca0 | (global)
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* script5.cpp:6757
   DWARF DIE: 6ccc6f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

Bool8 CTheScripts::IsPedStopped(CPed *pPedToCheck)

{
  bool bVar1;
  CAnimBlendAssociation *pCVar2;
  
                    /* Unresolved local var: eMoveState PedMoveState@[???] */
  if ((((pPedToCheck->m_nPedFlags).field_0x1 & 1) == 0) ||
     (pPedToCheck->m_pMyVehicle == (CVehicle *)0x0)) {
    bVar1 = CPed::IsPlayer(pPedToCheck);
                    /* Begin: lexical_block_2
                       Unresolved local var: CAnimBlendAssociation * pTempAnim@[???] */
    if (((!bVar1) ||
        ((((pCVar2 = RpAnimBlendClumpGetAssociation
                               ((RpClump *)(pPedToCheck->super_CPhysical).super_CEntity.m_pRwObject,
                                6), pCVar2 == (CAnimBlendAssociation *)0x0 &&
           (pCVar2 = RpAnimBlendClumpGetAssociation
                               ((RpClump *)(pPedToCheck->super_CPhysical).super_CEntity.m_pRwObject,
                                7), pCVar2 == (CAnimBlendAssociation *)0x0)) &&
          (pCVar2 = RpAnimBlendClumpGetAssociation
                              ((RpClump *)(pPedToCheck->super_CPhysical).super_CEntity.m_pRwObject,
                               0x74), pCVar2 == (CAnimBlendAssociation *)0x0)) &&
         (pCVar2 = RpAnimBlendClumpGetAssociation
                             ((RpClump *)(pPedToCheck->super_CPhysical).super_CEntity.m_pRwObject,
                              0x76), pCVar2 == (CAnimBlendAssociation *)0x0)))) &&
       ((((int)pPedToCheck->m_eMoveState < 4 &&
         (((undefined1  [16])pPedToCheck->m_nPedFlags & (undefined1  [16])0x601) ==
          (undefined1  [16])0x1)) &&
        (((pPedToCheck->m_extractedVelocity).x == 0.0 &&
         ((pPedToCheck->m_extractedVelocity).y == 0.0)))))) {
      return '\x01';
    }
  }
  else {
                    /* Begin: inline float GetTimeStep(void) */
    if ((pPedToCheck->m_pMyVehicle->super_CPhysical).m_fTrueDistanceTravelled <=
        CTimer::ms_fTimeStep * 0.01) {
      return '\x01';
    }
  }
  return '\0';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x516984` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x516984` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x516984` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000053, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x516988` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000045, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4 | `0x516988` | **CBRANCH** | `` | `(ram, 0x5169c0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x516988` | **INT_AND** | `(unique, 0x10000045, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 6 | `0x51698c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x51698c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x516990` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9 | `0x516990` | **CBRANCH** | `` | `(ram, 0x5169c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x5169a4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x5169a4` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5169a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000006b, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5169ac` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 14 | `0x5169b4` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 15 | `0x5169b4` | **CBRANCH** | `` | `(ram, 0x516a48, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 16 | `0x5169c4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 17 | `0x5169c4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5169c8` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 19 | `0x5169c8` | **CBRANCH** | `` | `(ram, 0x516a0c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 20 | `0x5169cc` | **LOAD** | `(unique, 0x10000173, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x5169cc` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5169cc` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(unique, 0x1000007b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5169cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000fb, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5169cc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000173, 8)` | Type cast without changing bit representation |
| 25 | `0x5169d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x6, 4)` | Direct function call |
| 26 | `0x5169d4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5169d8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 28 | `0x5169d8` | **CBRANCH** | `` | `(ram, 0x516a48, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 29 | `0x5169dc` | **LOAD** | `(unique, 0x1000017b, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x5169dc` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5169dc` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(unique, 0x1000008b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5169dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000010b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5169dc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000017b, 8)` | Type cast without changing bit representation |
| 34 | `0x5169e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x7, 4)` | Direct function call |
| 35 | `0x5169e4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x5169e8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 37 | `0x5169e8` | **CBRANCH** | `` | `(ram, 0x516a48, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 38 | `0x5169ec` | **LOAD** | `(unique, 0x10000183, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x5169ec` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5169ec` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(unique, 0x1000009b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5169ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000011b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5169ec` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000183, 8)` | Type cast without changing bit representation |
| 43 | `0x5169f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x74, 4)` | Direct function call |
| 44 | `0x5169f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x5169f8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 46 | `0x5169f8` | **CBRANCH** | `` | `(ram, 0x516a48, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 47 | `0x5169fc` | **LOAD** | `(unique, 0x1000018b, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x5169fc` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5169fc` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(unique, 0x100000ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5169fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000012b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5169fc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000018b, 8)` | Type cast without changing bit representation |
| 52 | `0x516a04` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x76, 4)` | Direct function call |
| 53 | `0x516a04` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x516a08` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 55 | `0x516a08` | **CBRANCH** | `` | `(ram, 0x516a48, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 56 | `0x516a0c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 57 | `0x516a0c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x516a0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x550, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x516a14` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x10000193, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 60 | `0x516a14` | **CBRANCH** | `` | `(ram, 0x516a48, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 61 | `0x516a14` | **CAST** | `(unique, 0x10000193, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 62 | `0x516a18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x516a1c` | **LOAD** | `(unique, 0x10000163, 16)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 64 | `0x516a24` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x10000197, 16), (const, 0x601, 16)` | Bitwise AND |
| 65 | `0x516a24` | **CAST** | `(unique, 0x10000197, 16)` | `(unique, 0x10000163, 16)` | Type cast without changing bit representation |
| 66 | `0x516a2c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x1, 16)` | Integer equality comparison (==) |
| 67 | `0x516a2c` | **CBRANCH** | `` | `(ram, 0x516a48, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 68 | `0x516a30` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100000d3, 8)` | Load value from memory address |
| 69 | `0x516a30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x516a30` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x516a34` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 72 | `0x516a38` | **CBRANCH** | `` | `(ram, 0x516a48, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 73 | `0x516a3c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 74 | `0x516a3c` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(register, 0x4000, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x516a3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000db, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x516a40` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 77 | `0x516a44` | **CBRANCH** | `` | `(ram, 0x5169b8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 78 | `0x516a48` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x516a4c` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 80 | `0x516a54` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 81 | `0x516a54` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 82 | `0x516a54` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 83 | `0x516a54` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 84 | `0x516a54` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 85 | `0x516a54` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 86 | `0x516a54` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 87 | `0x516a54` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 88 | `0x516a54` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| FLOAT_EQUAL | Floating-point equality comparison |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 89 | 92 | 3 |
| pPedToCheck | (register, 0x4000, 8) | ? | — | 89 | 674 | 585 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 101 | 102 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 110 | 111 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 117 | 118 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 124 | 125 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPedToCheck | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 21

## Decompiler AST

Nodes: 194 | Edges: 193

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x516974 | — |
| block_1 | BlockNode | B1 | 0x51698c | — |
| block_2 | BlockNode | B2 | 0x5169c0 | — |
| block_3 | BlockNode | B3 | 0x5169cc | — |
| block_4 | BlockNode | B4 | 0x5169dc | — |
| block_5 | BlockNode | B5 | 0x5169ec | — |
| block_6 | BlockNode | B6 | 0x5169fc | — |
| block_7 | BlockNode | B7 | 0x516a0c | — |
| block_8 | BlockNode | B8 | 0x516a18 | — |
| block_9 | BlockNode | B9 | 0x516a30 | — |
| block_10 | BlockNode | B10 | 0x516a3c | — |
| block_11 | BlockNode | B11 | 0x5169b8 | — |
| block_12 | BlockNode | B12 | 0x516994 | — |
| block_13 | BlockNode | B13 | 0x5169b8 | — |
| block_14 | BlockNode | B14 | 0x516a48 | — |
| stmt_0 | StmtNode | load | 0x516984 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x516984 | 1 |
| expr_3 | ExprNode | (unique, 0x10000053, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x516984 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000053, 8), (const, 0x1, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x516988 | 3 |
| expr_7 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000045, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x516988 | 4 |
| expr_9 | ExprNode | None (ram, 0x5169c0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x516988 | 5 |
| expr_11 | ExprNode | (unique, 0x10000045, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | load | 0x51698c | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x51698c | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x708, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x516990 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x516990 | 9 |
| expr_19 | ExprNode | None (ram, 0x5169c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | load | 0x5169a4 | 10 |
| expr_21 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5169a4 | 11 |
| expr_23 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5169a4 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000006b, 8), (const, 0x120, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5169ac | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (ram, 0xcdc580, 4), (const, 0x3c23d70a, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5169b4 | 14 |
| expr_29 | ExprNode | (unique, 0x2800, 1) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x5169b4 | 15 |
| expr_31 | ExprNode | None (ram, 0x516a48, 1), (unique, 0x2800, 1) | — | — |
| stmt_32 | StmtNode | call | 0x5169c4 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5169c4 | 17 |
| expr_35 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x59, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5169c8 | 18 |
| expr_37 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x5169c8 | 19 |
| expr_39 | ExprNode | None (ram, 0x516a0c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_40 | StmtNode | load | 0x5169cc | 20 |
| expr_41 | ExprNode | (unique, 0x10000173, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5169cc | 21 |
| expr_43 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5169cc | 22 |
| expr_45 | ExprNode | (unique, 0x100000fb, 8) (unique, 0x1000007b, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5169cc | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000fb, 8), (const, 0x20, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5169cc | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (unique, 0x10000173, 8) | — | — |
| stmt_50 | StmtNode | call | 0x5169d4 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x6, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5169d4 | 26 |
| expr_53 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x65, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5169d8 | 27 |
| expr_55 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x5169d8 | 28 |
| expr_57 | ExprNode | None (ram, 0x516a48, 1), (unique, 0x31400, 1) | — | — |
| stmt_58 | StmtNode | load | 0x5169dc | 29 |
| expr_59 | ExprNode | (unique, 0x1000017b, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5169dc | 30 |
| expr_61 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5169dc | 31 |
| expr_63 | ExprNode | (unique, 0x1000010b, 8) (unique, 0x1000008b, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5169dc | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000010b, 8), (const, 0x20, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5169dc | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (unique, 0x1000017b, 8) | — | — |
| stmt_68 | StmtNode | call | 0x5169e4 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x7, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5169e4 | 35 |
| expr_71 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x6e, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5169e8 | 36 |
| expr_73 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x5169e8 | 37 |
| expr_75 | ExprNode | None (ram, 0x516a48, 1), (unique, 0x31400, 1) | — | — |
| stmt_76 | StmtNode | load | 0x5169ec | 38 |
| expr_77 | ExprNode | (unique, 0x10000183, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5169ec | 39 |
| expr_79 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5169ec | 40 |
| expr_81 | ExprNode | (unique, 0x1000011b, 8) (unique, 0x1000009b, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5169ec | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000011b, 8), (const, 0x20, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5169ec | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (unique, 0x10000183, 8) | — | — |
| stmt_86 | StmtNode | call | 0x5169f4 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x74... | — | — |
| stmt_88 | StmtNode | assignment | 0x5169f4 | 44 |
| expr_89 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x75, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5169f8 | 45 |
| expr_91 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x5169f8 | 46 |
| expr_93 | ExprNode | None (ram, 0x516a48, 1), (unique, 0x31400, 1) | — | — |
| stmt_94 | StmtNode | load | 0x5169fc | 47 |
| expr_95 | ExprNode | (unique, 0x1000018b, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5169fc | 48 |
| expr_97 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5169fc | 49 |
| expr_99 | ExprNode | (unique, 0x1000012b, 8) (unique, 0x100000ab, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5169fc | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000012b, 8), (const, 0x20, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5169fc | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (unique, 0x1000018b, 8) | — | — |
| stmt_104 | StmtNode | call | 0x516a04 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x76... | — | — |
| stmt_106 | StmtNode | assignment | 0x516a04 | 53 |
| expr_107 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x7c, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x516a08 | 54 |
| expr_109 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x516a08 | 55 |
| expr_111 | ExprNode | None (ram, 0x516a48, 1), (unique, 0x31400, 1) | — | — |
| stmt_112 | StmtNode | load | 0x516a0c | 56 |
| expr_113 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x516a0c | 57 |
| expr_115 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x516a0c | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x550, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x516a14 | 59 |
| expr_119 | ExprNode | (unique, 0x2800, 1) (unique, 0x10000193, 4), (const, 0x4, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x516a14 | 60 |
| expr_121 | ExprNode | None (ram, 0x516a48, 1), (unique, 0x2800, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x516a14 | 61 |
| expr_123 | ExprNode | (unique, 0x10000193, 4) (unique, 0x48f00, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x516a18 | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_126 | StmtNode | load | 0x516a1c | 63 |
| expr_127 | ExprNode | (unique, 0x10000163, 16) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x516a24 | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (unique, 0x10000197, 16), (const, 0x601, 16) | — | — |
| stmt_130 | StmtNode | assignment | 0x516a24 | 65 |
| expr_131 | ExprNode | (unique, 0x10000197, 16) (unique, 0x10000163, 16) | — | — |
| stmt_132 | StmtNode | assignment | 0x516a2c | 66 |
| expr_133 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x1, 16) | — | — |
| stmt_134 | StmtNode | branch | 0x516a2c | 67 |
| expr_135 | ExprNode | None (ram, 0x516a48, 1), (unique, 0x31400, 1) | — | — |
| stmt_136 | StmtNode | load | 0x516a30 | 68 |
| expr_137 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100000d3, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x516a30 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x634, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x516a30 | 70 |
| expr_141 | ExprNode | (unique, 0x100000d3, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x516a34 | 71 |
| expr_143 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x516a38 | 72 |
| expr_145 | ExprNode | None (ram, 0x516a48, 1), (register, 0x101, 1) | — | — |
| stmt_146 | StmtNode | load | 0x516a3c | 73 |
| expr_147 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x516a3c | 74 |
| expr_149 | ExprNode | (unique, 0x100000db, 8) (register, 0x4000, 8), (const, 0x634, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x516a3c | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000db, 8), (const, 0x4, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x516a40 | 76 |
| expr_153 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x516a44 | 77 |
| expr_155 | ExprNode | None (ram, 0x5169b8, 1), (register, 0x101, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x516a48 | 78 |
| expr_157 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)... | — | — |
| stmt_158 | StmtNode | assignment | 0x516a4c | 79 |
| expr_159 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_160 | StmtNode | return | 0x516a54 | 80 |
| expr_161 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x516a54 | 81 |
| expr_163 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x516a54 | 82 |
| expr_165 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x516a54 | 83 |
| expr_167 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x516a54 | 84 |
| expr_169 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_170 | StmtNode | return | 0x516a54 | 85 |
| expr_171 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x516a54 | 86 |
| expr_173 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x516a54 | 87 |
| expr_175 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_176 | StmtNode | return | 0x516a54 | 88 |
| expr_177 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x516984 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x516984 | (unique, 0x10000053, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x10000053, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 2 | 0x516984 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000053, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000053, 8), (const, 0x1, 8) | inferred |
| 3 | 0x516988 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000045, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000045, 1), (const, 0x0, 1) | inferred |
| 4 | 0x516988 | if ((unique, 0x30c00, 1)) goto (ram, 0x5169c0, 1) |  | (ram, 0x5169c0, 1), (unique, 0x30c00, 1) | inferred |
| 5 | 0x516988 | (unique, 0x10000045, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000045, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 6 | 0x51698c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x51698c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x708, 8) | inferred |
| 8 | 0x516990 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x516990 | if ((unique, 0x31600, 1)) goto (ram, 0x5169c0, 1) |  | (ram, 0x5169c0, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x5169a4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x5169a4 | (unique, 0x1000006b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000006b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 12 | 0x5169a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x120, 8)) | (unique, 0xc000, 8) | (unique, 0x1000006b, 8), (const, 0x120, 8) | inferred |
| 13 | 0x5169ac | (register, 0x5000, 4) = float_mult((ram, 0xcdc580, 4), (const, 0x3c23d70a, 4)) | (register, 0x5000, 4) | (ram, 0xcdc580, 4), (const, 0x3c23d70a, 4) | inferred |
| 14 | 0x5169b4 | (unique, 0x2800, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 15 | 0x5169b4 | if ((unique, 0x2800, 1)) goto (ram, 0x516a48, 1) |  | (ram, 0x516a48, 1), (unique, 0x2800, 1) | inferred |
| 16 | 0x5169c4 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 17 | 0x5169c4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x59, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x59, 4) | inferred |
| 18 | 0x5169c8 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 19 | 0x5169c8 | if ((unique, 0x30c00, 1)) goto (ram, 0x516a0c, 1) |  | (ram, 0x516a0c, 1), (unique, 0x30c00, 1) | inferred |
| 20 | 0x5169cc | (unique, 0x10000173, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000173, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x5169cc | (unique, 0x1000007b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x5169cc | (unique, 0x100000fb, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x0, 8)) | (unique, 0x100000fb, 8) | (unique, 0x1000007b, 8), (const, 0x0, 8) | inferred |
| 23 | 0x5169cc | (unique, 0xc200, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100000fb, 8), (const, 0x20, 8) | inferred |
| 24 | 0x5169cc | (register, 0x4000, 8) = cast((unique, 0x10000173, 8)) | (register, 0x4000, 8) | (unique, 0x10000173, 8) | inferred |
| 25 | 0x5169d4 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (const, 0x6, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x6, 4) | inferred |
| 26 | 0x5169d4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x65, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x65, 4) | inferred |
| 27 | 0x5169d8 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x5169d8 | if ((unique, 0x31400, 1)) goto (ram, 0x516a48, 1) |  | (ram, 0x516a48, 1), (unique, 0x31400, 1) | inferred |
| 29 | 0x5169dc | (unique, 0x1000017b, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000017b, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x5169dc | (unique, 0x1000008b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x5169dc | (unique, 0x1000010b, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0x0, 8)) | (unique, 0x1000010b, 8) | (unique, 0x1000008b, 8), (const, 0x0, 8) | inferred |
| 32 | 0x5169dc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000010b, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000010b, 8), (const, 0x20, 8) | inferred |
| 33 | 0x5169dc | (register, 0x4000, 8) = cast((unique, 0x1000017b, 8)) | (register, 0x4000, 8) | (unique, 0x1000017b, 8) | inferred |
| 34 | 0x5169e4 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (const, 0x7, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x7, 4) | inferred |
| 35 | 0x5169e4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x6e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x6e, 4) | inferred |
| 36 | 0x5169e8 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x5169e8 | if ((unique, 0x31400, 1)) goto (ram, 0x516a48, 1) |  | (ram, 0x516a48, 1), (unique, 0x31400, 1) | inferred |
| 38 | 0x5169ec | (unique, 0x10000183, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000183, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x5169ec | (unique, 0x1000009b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x5169ec | (unique, 0x1000011b, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x0, 8)) | (unique, 0x1000011b, 8) | (unique, 0x1000009b, 8), (const, 0x0, 8) | inferred |
| 41 | 0x5169ec | (unique, 0xc200, 8) = ptrsub((unique, 0x1000011b, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000011b, 8), (const, 0x20, 8) | inferred |
| 42 | 0x5169ec | (register, 0x4000, 8) = cast((unique, 0x10000183, 8)) | (register, 0x4000, 8) | (unique, 0x10000183, 8) | inferred |
| 43 | 0x5169f4 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (const, 0x74, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x74, 4) | inferred |
| 44 | 0x5169f4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x75, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x75, 4) | inferred |
| 45 | 0x5169f8 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x5169f8 | if ((unique, 0x31400, 1)) goto (ram, 0x516a48, 1) |  | (ram, 0x516a48, 1), (unique, 0x31400, 1) | inferred |
| 47 | 0x5169fc | (unique, 0x1000018b, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000018b, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x5169fc | (unique, 0x100000ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x5169fc | (unique, 0x1000012b, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x0, 8)) | (unique, 0x1000012b, 8) | (unique, 0x100000ab, 8), (const, 0x0, 8) | inferred |
| 50 | 0x5169fc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000012b, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000012b, 8), (const, 0x20, 8) | inferred |
| 51 | 0x5169fc | (register, 0x4000, 8) = cast((unique, 0x1000018b, 8)) | (register, 0x4000, 8) | (unique, 0x1000018b, 8) | inferred |
| 52 | 0x516a04 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (const, 0x76, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x76, 4) | inferred |
| 53 | 0x516a04 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x7c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x7c, 4) | inferred |
| 54 | 0x516a08 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x516a08 | if ((unique, 0x31400, 1)) goto (ram, 0x516a48, 1) |  | (ram, 0x516a48, 1), (unique, 0x31400, 1) | inferred |
| 56 | 0x516a0c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 57 | 0x516a0c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 58 | 0x516a0c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x550, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x550, 8) | inferred |
| 59 | 0x516a14 | (unique, 0x2800, 1) = int_sless((unique, 0x10000193, 4), (const, 0x4, 4)) | (unique, 0x2800, 1) | (unique, 0x10000193, 4), (const, 0x4, 4) | inferred |
| 60 | 0x516a14 | if ((unique, 0x2800, 1)) goto (ram, 0x516a48, 1) |  | (ram, 0x516a48, 1), (unique, 0x2800, 1) | inferred |
| 61 | 0x516a14 | (unique, 0x10000193, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000193, 4) | (unique, 0x48f00, 4) | inferred |
| 62 | 0x516a18 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 63 | 0x516a1c | (unique, 0x10000163, 16) = *((const, 0x1b1, 4)) | (unique, 0x10000163, 16) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 64 | 0x516a24 | (register, 0x4040, 8) = int_and((unique, 0x10000197, 16), (const, 0x601, 16)) | (register, 0x4040, 8) | (unique, 0x10000197, 16), (const, 0x601, 16) | inferred |
| 65 | 0x516a24 | (unique, 0x10000197, 16) = cast((unique, 0x10000163, 16)) | (unique, 0x10000197, 16) | (unique, 0x10000163, 16) | inferred |
| 66 | 0x516a2c | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x1, 16)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x1, 16) | inferred |
| 67 | 0x516a2c | if ((unique, 0x31400, 1)) goto (ram, 0x516a48, 1) |  | (ram, 0x516a48, 1), (unique, 0x31400, 1) | inferred |
| 68 | 0x516a30 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100000d3, 8) | exact |
| 69 | 0x516a30 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x634, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x634, 8) | inferred |
| 70 | 0x516a30 | (unique, 0x100000d3, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x516a34 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 72 | 0x516a38 | if ((register, 0x101, 1)) goto (ram, 0x516a48, 1) |  | (ram, 0x516a48, 1), (register, 0x101, 1) | inferred |
| 73 | 0x516a3c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 74 | 0x516a3c | (unique, 0x100000db, 8) = ptrsub((register, 0x4000, 8), (const, 0x634, 8)) | (unique, 0x100000db, 8) | (register, 0x4000, 8), (const, 0x634, 8) | inferred |
| 75 | 0x516a3c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000db, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000db, 8), (const, 0x4, 8) | inferred |
| 76 | 0x516a40 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 77 | 0x516a44 | if ((register, 0x101, 1)) goto (ram, 0x5169b8, 1) |  | (ram, 0x5169b8, 1), (register, 0x101, 1) | inferred |
| 78 | 0x516a48 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 79 | 0x516a4c | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 80 | 0x516a54 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 81 | 0x516a54 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 82 | 0x516a54 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 83 | 0x516a54 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 84 | 0x516a54 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 85 | 0x516a54 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 86 | 0x516a54 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 87 | 0x516a54 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 88 | 0x516a54 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x516974\n0x516988"]
    BB1["Block 1\n0x51698c\n0x516990"]
    BB2["Block 2\n0x5169c0\n0x5169c8"]
    BB3["Block 3\n0x5169cc\n0x5169d8"]
    BB4["Block 4\n0x5169dc\n0x5169e8"]
    BB5["Block 5\n0x5169ec\n0x5169f8"]
    BB6["Block 6\n0x5169fc\n0x516a08"]
    BB7["Block 7\n0x516a0c\n0x516a14"]
    BB8["Block 8\n0x516a18\n0x516a2c"]
    BB9["Block 9\n0x516a30\n0x516a38"]
    BB10["Block 10\n0x516a3c\n0x516a44"]
    BB11["Block 11\n0x5169b8\n0x516a54"]
    BB12["Block 12\n0x516994\n0x5169b4"]
    BB13["Block 13\n0x5169b8\n0x516a54"]
    BB14["Block 14\n0x516a48\n0x516a54"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB12
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB7
    BB3 -->|"branch false"| BB14
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB14
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB14
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB14
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB14
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x516974 | 0x516988 | 0 | 2 |
| 1 | 0x51698c | 0x516990 | 1 | 2 |
| 2 | 0x5169c0 | 0x5169c8 | 2 | 2 |
| 3 | 0x5169cc | 0x5169d8 | 1 | 2 |
| 4 | 0x5169dc | 0x5169e8 | 1 | 2 |
| 5 | 0x5169ec | 0x5169f8 | 1 | 2 |
| 6 | 0x5169fc | 0x516a08 | 1 | 2 |
| 7 | 0x516a0c | 0x516a14 | 2 | 2 |
| 8 | 0x516a18 | 0x516a2c | 1 | 2 |
| 9 | 0x516a30 | 0x516a38 | 1 | 2 |
| 10 | 0x516a3c | 0x516a44 | 1 | 2 |
| 11 | 0x5169b8 | 0x516a54 | 1 | 0 |
| 12 | 0x516994 | 0x5169b4 | 1 | 2 |
| 13 | 0x5169b8 | 0x516a54 | 1 | 0 |
| 14 | 0x516a48 | 0x516a54 | 9 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x516974\n0x51698b"]
    BB1["Block 1\n0x51698c\n0x516993"]
    BB2["Block 2\n0x516994\n0x5169b7"]
    BB3["Block 3\n0x5169b8\n0x5169bf"]
    BB4["Block 4\n0x5169c0\n0x5169cb"]
    BB5["Block 5\n0x5169cc\n0x5169db"]
    BB6["Block 6\n0x5169dc\n0x5169eb"]
    BB7["Block 7\n0x5169ec\n0x5169fb"]
    BB8["Block 8\n0x5169fc\n0x516a0b"]
    BB9["Block 9\n0x516a0c\n0x516a17"]
    BB10["Block 10\n0x516a18\n0x516a2f"]
    BB11["Block 11\n0x516a30\n0x516a3b"]
    BB12["Block 12\n0x516a3c\n0x516a47"]
    BB13["Block 13\n0x516a48\n0x516a4b"]
    BB14["Block 14\n0x516a4c\n0x516a57"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB13
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB14
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB13
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB13
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB13
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB3
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x516974 | 0x51698b | 6 |
| 1 | 0x51698c | 0x516993 | 2 |
| 2 | 0x516994 | 0x5169b7 | 9 |
| 3 | 0x5169b8 | 0x5169bf | 2 |
| 4 | 0x5169c0 | 0x5169cb | 3 |
| 5 | 0x5169cc | 0x5169db | 4 |
| 6 | 0x5169dc | 0x5169eb | 4 |
| 7 | 0x5169ec | 0x5169fb | 4 |
| 8 | 0x5169fc | 0x516a0b | 4 |
| 9 | 0x516a0c | 0x516a17 | 3 |
| 10 | 0x516a18 | 0x516a2f | 6 |
| 11 | 0x516a30 | 0x516a3b | 3 |
| 12 | 0x516a3c | 0x516a47 | 3 |
| 13 | 0x516a48 | 0x516a4b | 1 |
| 14 | 0x516a4c | 0x516a57 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 2 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 1 | 12 |
| 0 | 13 |
| 0 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPedToCheck | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsPedStopped["IsPedStopped"]
    LocateCharCommand_caller["LocateCharCommand"]
    LocateCharCommand_caller --> IsPedStopped
    CharInAngledAreaCheckCommand_caller["CharInAngledAreaCheckCommand"]
    CharInAngledAreaCheckCommand_caller --> IsPedStopped
    IsPedStopped_caller["IsPedStopped"]
    IsPedStopped_caller --> IsPedStopped
    CharInAreaCheckCommand_caller["CharInAreaCheckCommand"]
    CharInAreaCheckCommand_caller --> IsPedStopped
    IsPlayer_callee["IsPlayer"]
    IsPedStopped -->|"call"| IsPlayer_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    IsPedStopped -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    IsPedStopped -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    IsPedStopped -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    IsPedStopped -->|"call"| RpAnimBlendClumpGetAssociation_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LocateCharCommand` | `CRunningScript` | `0x5164dc` |
| `CharInAngledAreaCheckCommand` | `CRunningScript` | `0x517eac` |
| `IsPedStopped` | `CTheScripts` | `0x324af0` |
| `CharInAreaCheckCommand` | `CRunningScript` | `0x518da4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayer` | `CPed` | `0x328750` | `0x5169c4` | No | Yes | IsPlayer |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x5169d4` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x5169e4` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x5169f4` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x516a04` | No | Yes | RpAnimBlendClumpGetAssociation |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943628` | — | — | DATA | No | Yes |
| `0x324afc` | CTheScripts::IsPedStopped | CTheScripts | COMPUTED_CALL | Yes | Yes |
| `0x872e08` | — | — | INDIRECTION | No | Yes |
| `0x8b9c60` | — | — | DATA | No | Yes |
| `0x5165d4` | CRunningScript::LocateCharCommand | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x517f68` | CRunningScript::CharInAngledAreaCheckCommand | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x518e94` | CRunningScript::CharInAreaCheckCommand | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTheScripts::IsPedStopped | CTheScripts | WRITE | Yes | Yes |

## Class Context: `CTheScripts`

```mermaid
classDiagram
    class CTheScripts {
        undefined ?
        ReadMultiScriptFileOffsetsFromScript()
        StartNewScript()
        GetScriptIndexFromPointer()
        ClearAllSuppressedCarModels()
        ProcessAllSearchLights()
    }
    note "No inheritance relations found"
```

