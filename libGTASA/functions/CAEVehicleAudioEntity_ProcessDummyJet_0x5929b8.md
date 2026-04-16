# Function: `ProcessDummyJet`

> **Qualified Name:** `CAEVehicleAudioEntity::ProcessDummyJet`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5929b8` |
| **Signature** | `void ProcessDummyJet(CAEVehicleAudioEntity * this, cVehicleParams * vp)` |
| **Return Type** | `void` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 57 |
| **Body Range** | `0x5929b8` .. `0x592a9b` |

## Function Metadata

**Comment:**

AEVehicleAudioEntity.cpp:6493
DWARF DIE: 91b0e8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ProcessDummyJet(CAEVehicleAudioEntity * this, cVehicleParams * vp)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5929b8
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: void ProcessDummyJet(CAEVehicleAudioEntity * this, cVehicleParams * vp)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: ProcessGenericJet @ 0x59493c | CAEVehicleAudioEntity
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: CAEVehicleAudioEntity * | CAEVehicleAudioEntity
 * TYPE: CVehicle * | CVehicle
 * TYPE: char | char
 * TYPE: float | float
 * TYPE: cVehicleParams * | cVehicleParams
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* AEVehicleAudioEntity.cpp:6493
   DWARF DIE: 91b0e8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ProcessDummyJet(CAEVehicleAudioEntity * this, cVehicleParams * vp)
    */

void __thiscall
CAEVehicleAudioEntity::ProcessDummyJet(CAEVehicleAudioEntity *this,cVehicleParams *vp)

{
  int iVar1;
  char cVar2;
  CVehicle *pCVar3;
  undefined4 uVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  undefined4 uVar8;
  int iVar9;
  
                    /* Unresolved local var: float fMaxDrive@[???]
                       Unresolved local var: float fSpinNorm@[???]
                       Unresolved local var: float fSpinNorm2@[???]
                       Unresolved local var: CPlane * pPlane@[???]
                       Unresolved local var: Int16 Accel@[???]
                       Unresolved local var: Int16 Brake@[???]
                       Unresolved local var: Bool8 bRecording@[???]
                       Unresolved local var: float fRatio@[???] */
  pCVar3 = vp->pVehicle;
  uVar4 = pCVar3->m_fGasPedal;
  uVar8 = pCVar3->m_fBrakePedal;
  iVar5 = (int)((float)uVar4 * 255.0);
  iVar9 = (int)((float)uVar8 * 255.0);
  iVar1 = iVar5;
  if (iVar5 <= iVar9) {
    iVar1 = iVar9;
  }
  cVar2 = (pCVar3->AutoPilot).RecordingNumber;
  fVar6 = (float)NEON_fminnm((float)iVar1 / 255.0,0x3f800000);
  fVar7 = 0.7;
  if (0.0 <= fVar6) {
    fVar7 = fVar6 * 0.3 + 0.7;
  }
  if (cVar2 < '\0') {
    fVar7 = *(float *)((long)&pCVar3[1].pHandling + 4) / 0.34;
  }
  fVar6 = (float)NEON_fminnm(fVar7,0x3f800000);
  fVar7 = 0.0;
  if (0.2 <= fVar6) {
    fVar7 = (fVar6 + -0.2) / 0.8;
  }
  ProcessGenericJet(this,-1 < cVar2 | (byte)((ulong)pCVar3->m_nVehicleFlags >> 4) & 1,vp,fVar7,
                    (float)(int)(short)iVar5 / 255.0,(float)(int)(short)iVar9 / 255.0,0.0,1.0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5929bc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x5929bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5929cc` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(register, 0x4048, 8), (const, 0x608, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5929cc` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(register, 0x4048, 8), (const, 0x60c, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5929cc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000009f, 8)` | Load value from memory address |
| 5 | `0x5929cc` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x100000a7, 8)` | Load value from memory address |
| 6 | `0x5929dc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x100000bf, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 7 | `0x5929dc` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(unique, 0x100000c3, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 8 | `0x5929dc` | **CAST** | `(unique, 0x100000bf, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 9 | `0x5929dc` | **CAST** | `(unique, 0x100000c3, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 10 | `0x5929e0` | **TRUNC** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 11 | `0x5929e0` | **TRUNC** | `(register, 0x5024, 4)` | `(register, 0x5024, 4)` | P-code operation |
| 12 | `0x5929f0` | **COPY** | `(register, 0x5080, 4)` | `(const, 0x3f333333, 4)` | Direct copy/assignment of a value |
| 13 | `0x5929f8` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5020, 4), (register, 0x5024, 4)` | Signed integer less-than-or-equal (<=) |
| 14 | `0x5929f8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 15 | `0x5929f8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100000af, 4), (unique, 0x100000b3, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x5929f8` | **COPY** | `(unique, 0x100000af, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 17 | `0x5929f8` | **COPY** | `(unique, 0x100000b3, 4)` | `(register, 0x5024, 4)` | Direct copy/assignment of a value |
| 18 | `0x5929fc` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x3b200, 4)` | P-code operation |
| 19 | `0x592a04` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 20 | `0x592a04` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(register, 0x4048, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x592a04` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000067, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x592a08` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 23 | `0x592a0c` | **CALLOTHER** | `(unique, 0x100000c7, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 24 | `0x592a0c` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100000c7, 4)` | Type cast without changing bit representation |
| 25 | `0x592a10` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| 26 | `0x592a10` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x176400, 4), (const, 0x3f333333, 4)` | Floating-point addition |
| 27 | `0x592a14` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 28 | `0x592a18` | **CBRANCH** | `` | `(ram, 0x592a1c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 29 | `0x592a18` | **COPY** | `(unique, 0x100000b7, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 30 | `0x592a18` | **COPY** | `(unique, 0x100000bb, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 31 | `0x592a1c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4ab00, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 32 | `0x592a1c` | **CBRANCH** | `` | `(ram, 0x592a30, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 33 | `0x592a1c` | **MULTIEQUAL** | `(unique, 0x10000020, 4)` | `(unique, 0x100000b7, 4), (unique, 0x100000bb, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x592a24` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x592a24` | **PTRADD** | `(unique, 0x10000077, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x592a24` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(unique, 0x10000077, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x592a24` | **INT_ADD** | `(unique, 0x100000d3, 8)` | `(unique, 0x100000cb, 8), (const, 0x4, 8)` | Integer addition |
| 38 | `0x592a24` | **CAST** | `(unique, 0x100000cb, 8)` | `(unique, 0x1000007f, 8)` | Type cast without changing bit representation |
| 39 | `0x592a24` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000d3, 8)` | Type cast without changing bit representation |
| 40 | `0x592a2c` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3eae147b, 4)` | Floating-point division |
| 41 | `0x592a30` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x592a38` | **CALLOTHER** | `(unique, 0x100000db, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 43 | `0x592a38` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100000db, 4)` | Type cast without changing bit representation |
| 44 | `0x592a3c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 45 | `0x592a40` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3e4ccccd, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 46 | `0x592a44` | **CBRANCH** | `` | `(ram, 0x592a60, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 47 | `0x592a58` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0xbe4ccccd, 4)` | Floating-point addition |
| 48 | `0x592a5c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f4ccccd, 4)` | Floating-point division |
| 49 | `0x592a60` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x592a60` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x592a60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x592a64` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xff, 1), (unique, 0x4ab00, 1)` | Signed integer less-than (<) |
| 53 | `0x592a68` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x7c800, 2)` | Sign-extend integer to a larger bit-width |
| 54 | `0x592a68` | **SUBPIECE** | `(unique, 0x7c800, 2)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 55 | `0x592a6c` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x7c800, 2)` | Sign-extend integer to a larger bit-width |
| 56 | `0x592a6c` | **SUBPIECE** | `(unique, 0x7c800, 2)` | `(register, 0x5024, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 57 | `0x592a74` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 58 | `0x592a78` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 59 | `0x592a7c` | **INT_RIGHT** | `(unique, 0x82400, 8)` | `(unique, 0x100000df, 8), (const, 0x4, 8)` | Unsigned (logical) right bit shift |
| 60 | `0x592a7c` | **INT_AND** | `(unique, 0x1000004d, 1)` | `(unique, 0x1000004b, 1), (const, 0x1, 1)` | Bitwise AND |
| 61 | `0x592a7c` | **CAST** | `(unique, 0x100000df, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 62 | `0x592a84` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 63 | `0x592a88` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 64 | `0x592a8c` | **INT_OR** | `(register, 0x4008, 1)` | `(register, 0x107, 1), (unique, 0x1000004d, 1)` | Bitwise OR |
| 65 | `0x592a98` | **CALL** | `` | `(ram, 0x59493c, 8), (register, 0x4000, 8), (register, 0x4008, 1), (re...` | Direct function call |
| 66 | `0x592a98` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 67 | `0x592a98` | **SUBPIECE** | `(unique, 0x1000004b, 1)` | `(unique, 0x82400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_MULT | Floating-point multiplication |
| CAST | Type cast without changing bit representation |
| TRUNC | P-code operation |
| COPY | Direct copy/assignment of a value |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_SLESS | Signed integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar9 | (register, 0x5024, 4) | ? | — | 29 | 510 | 481 |
| uVar8 | (register, 0x5024, 4) | ? | — | 508 | 514 | 6 |
| iVar1 | (unique, 0x3b200, 4) | ? | — | 65 | 254 | 189 |
| iVar1 | (unique, 0x100000af, 4) | ? | — | 254 | 509 | 255 |
| iVar1 | (unique, 0x100000b3, 4) | ? | — | 254 | 510 | 256 |
| this | (register, 0x4000, 8) | ? | — | 248 | 248 | 0 |
| pCVar3 | (register, 0x4048, 8) | ? | — | 2 | 505 | 503 |
| cVar2 | (unique, 0x4ab00, 1) | ? | — | 76 | 193 | 117 |
| iVar5 | (register, 0x5020, 4) | ? | — | 28 | 509 | 481 |
| uVar4 | (register, 0x5020, 4) | ? | — | 507 | 513 | 6 |
| fVar7 | (unique, 0x10000020, 4) | ? | — | 446 | 451 | 5 |
| fVar7 | (unique, 0x100000b7, 4) | ? | — | 451 | 511 | 60 |
| fVar7 | (unique, 0x100000bb, 4) | ? | — | 451 | 512 | 61 |
| fVar7 | (register, 0x5000, 4) | ? | — | 248 | 315 | 67 |
| fVar7 | (register, 0x5000, 4) | ? | — | 144 | 315 | 171 |
| fVar7 | (register, 0x5000, 4) | ? | — | 182 | 315 | 133 |
| fVar7 | (register, 0x5020, 4) | ? | — | 142 | 446 | 304 |
| fVar7 | (register, 0x5020, 4) | ? | — | 130 | 446 | 316 |
| vp | (register, 0x4008, 8) | ? | — | 248 | 495 | 247 |
| fVar6 | (register, 0x5020, 4) | ? | — | 84 | 515 | 431 |
| fVar6 | (register, 0x5020, 4) | ? | — | 177 | 518 | 341 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEVehicleAudioEntity * | 1 |
| vp | cVehicleParams * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (unique, 0x3b200, 4) | 0x5929f8 | INT2FLOAT@0x5929fc |
| fVar7 | (unique, 0x10000020, 4) | 0x592a1c | MULTIEQUAL@0x592a30 |
| fVar7 | (register, 0x5000, 4) | 0x592a60 | CALL@0x592a98 |
| fVar7 | (register, 0x5020, 4) | 0x592a30 | CALLOTHER@0x592a38 |

### SSA Def-Use Graph

Nodes: 21 | Edges: 52

## Decompiler AST

Nodes: 146 | Edges: 145

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5929b8 | — |
| block_1 | BlockNode | B1 | 0x5929f8 | — |
| block_2 | BlockNode | B2 | 0x5929f8 | — |
| block_3 | BlockNode | B3 | 0x592a18 | — |
| block_4 | BlockNode | B4 | 0x592a1c | — |
| block_5 | BlockNode | B5 | 0x592a20 | — |
| block_6 | BlockNode | B6 | 0x592a30 | — |
| block_7 | BlockNode | B7 | 0x592a48 | — |
| block_8 | BlockNode | B8 | 0x592a60 | — |
| stmt_0 | StmtNode | load | 0x5929bc | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5929bc | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5929cc | 2 |
| expr_5 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4048, 8), (const, 0x608, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5929cc | 3 |
| expr_7 | ExprNode | (unique, 0x100000a7, 8) (register, 0x4048, 8), (const, 0x60c, 8) | — | — |
| stmt_8 | StmtNode | load | 0x5929cc | 4 |
| expr_9 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000009f, 8) | — | — |
| stmt_10 | StmtNode | load | 0x5929cc | 5 |
| expr_11 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x100000a7, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5929dc | 6 |
| expr_13 | ExprNode | (register, 0x5020, 4) (unique, 0x100000bf, 4), (const, 0x437f0000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5929dc | 7 |
| expr_15 | ExprNode | (register, 0x5024, 4) (unique, 0x100000c3, 4), (const, 0x437f0000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5929dc | 8 |
| expr_17 | ExprNode | (unique, 0x100000bf, 4) (register, 0x5020, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5929dc | 9 |
| expr_19 | ExprNode | (unique, 0x100000c3, 4) (register, 0x5024, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5929e0 | 10 |
| expr_21 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5929e0 | 11 |
| expr_23 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5929f0 | 12 |
| expr_25 | ExprNode | (register, 0x5080, 4) (const, 0x3f333333, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5929f8 | 13 |
| expr_27 | ExprNode | (unique, 0x4100, 1) (register, 0x5020, 4), (register, 0x5024, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x5929f8 | 14 |
| expr_29 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x5929f8 | 15 |
| expr_31 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100000af, 4), (unique, 0x100000b3, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5929f8 | 16 |
| expr_33 | ExprNode | (unique, 0x100000af, 4) (register, 0x5020, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5929f8 | 17 |
| expr_35 | ExprNode | (unique, 0x100000b3, 4) (register, 0x5024, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5929fc | 18 |
| expr_37 | ExprNode | (register, 0x5020, 4) (unique, 0x3b200, 4) | — | — |
| stmt_38 | StmtNode | load | 0x592a04 | 19 |
| expr_39 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x592a04 | 20 |
| expr_41 | ExprNode | (unique, 0x10000067, 8) (register, 0x4048, 8), (const, 0x4c0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x592a04 | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000067, 8), (const, 0xa0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x592a08 | 22 |
| expr_45 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x437f0000, 4) | — | — |
| stmt_46 | StmtNode | call | 0x592a0c | 23 |
| expr_47 | ExprNode | (unique, 0x100000c7, 4) (const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3f... | — | — |
| stmt_48 | StmtNode | assignment | 0x592a0c | 24 |
| expr_49 | ExprNode | (register, 0x5020, 4) (unique, 0x100000c7, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x592a10 | 25 |
| expr_51 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x3e99999a, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x592a10 | 26 |
| expr_53 | ExprNode | (register, 0x5060, 4) (unique, 0x176400, 4), (const, 0x3f333333, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x592a14 | 27 |
| expr_55 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5020, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x592a18 | 28 |
| expr_57 | ExprNode | None (ram, 0x592a1c, 1), (register, 0x100, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x592a18 | 29 |
| expr_59 | ExprNode | (unique, 0x100000b7, 4) (register, 0x5080, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x592a18 | 30 |
| expr_61 | ExprNode | (unique, 0x100000bb, 4) (register, 0x5060, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x592a1c | 31 |
| expr_63 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4ab00, 1), (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | branch | 0x592a1c | 32 |
| expr_65 | ExprNode | None (ram, 0x592a30, 1), (unique, 0x30c00, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x592a1c | 33 |
| expr_67 | ExprNode | (unique, 0x10000020, 4) (unique, 0x100000b7, 4), (unique, 0x100000bb, 4) | — | — |
| stmt_68 | StmtNode | load | 0x592a24 | 34 |
| expr_69 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x592a24 | 35 |
| expr_71 | ExprNode | (unique, 0x10000077, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_72 | StmtNode | assignment | 0x592a24 | 36 |
| expr_73 | ExprNode | (unique, 0x1000007f, 8) (unique, 0x10000077, 8), (const, 0x4a8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x592a24 | 37 |
| expr_75 | ExprNode | (unique, 0x100000d3, 8) (unique, 0x100000cb, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x592a24 | 38 |
| expr_77 | ExprNode | (unique, 0x100000cb, 8) (unique, 0x1000007f, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x592a24 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d3, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x592a2c | 40 |
| expr_81 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3eae147b, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x592a30 | 41 |
| expr_83 | ExprNode | (register, 0x5020, 4) (unique, 0x10000020, 4), (register, 0x5020, 4) | — | — |
| stmt_84 | StmtNode | call | 0x592a38 | 42 |
| expr_85 | ExprNode | (unique, 0x100000db, 4) (const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3f... | — | — |
| stmt_86 | StmtNode | assignment | 0x592a38 | 43 |
| expr_87 | ExprNode | (register, 0x5020, 4) (unique, 0x100000db, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x592a3c | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x592a40 | 45 |
| expr_91 | ExprNode | (register, 0x100, 1) (const, 0x3e4ccccd, 4), (register, 0x5020, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x592a44 | 46 |
| expr_93 | ExprNode | None (ram, 0x592a60, 1), (register, 0x100, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x592a58 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0xbe4ccccd, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x592a5c | 48 |
| expr_97 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f4ccccd, 4) | — | — |
| stmt_98 | StmtNode | load | 0x592a60 | 49 |
| expr_99 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x592a60 | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x592a60 | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x568, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x592a64 | 52 |
| expr_105 | ExprNode | (register, 0x107, 1) (const, 0xff, 1), (unique, 0x4ab00, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x592a68 | 53 |
| expr_107 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x7c800, 2) | — | — |
| stmt_108 | StmtNode | assignment | 0x592a68 | 54 |
| expr_109 | ExprNode | (unique, 0x7c800, 2) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x592a6c | 55 |
| expr_111 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x7c800, 2) | — | — |
| stmt_112 | StmtNode | assignment | 0x592a6c | 56 |
| expr_113 | ExprNode | (unique, 0x7c800, 2) (register, 0x5024, 4), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x592a74 | 57 |
| expr_115 | ExprNode | (register, 0x5020, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x592a78 | 58 |
| expr_117 | ExprNode | (register, 0x5060, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x592a7c | 59 |
| expr_119 | ExprNode | (unique, 0x82400, 8) (unique, 0x100000df, 8), (const, 0x4, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x592a7c | 60 |
| expr_121 | ExprNode | (unique, 0x1000004d, 1) (unique, 0x1000004b, 1), (const, 0x1, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x592a7c | 61 |
| expr_123 | ExprNode | (unique, 0x100000df, 8) (register, 0x4048, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x592a84 | 62 |
| expr_125 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x437f0000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x592a88 | 63 |
| expr_127 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (const, 0x437f0000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x592a8c | 64 |
| expr_129 | ExprNode | (register, 0x4008, 1) (register, 0x107, 1), (unique, 0x1000004d, 1) | — | — |
| stmt_130 | StmtNode | call | 0x592a98 | 65 |
| expr_131 | ExprNode | None (ram, 0x59493c, 8), (register, 0x4000, 8), (register, 0x4008, 1), (regis... | — | — |
| stmt_132 | StmtNode | return | 0x592a98 | 66 |
| expr_133 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x592a98 | 67 |
| expr_135 | ExprNode | (unique, 0x1000004b, 1) (unique, 0x82400, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5929bc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x5929bc | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 2 | 0x5929cc | (unique, 0x1000009f, 8) = ptrsub((register, 0x4048, 8), (const, 0x608, 8)) | (unique, 0x1000009f, 8) | (register, 0x4048, 8), (const, 0x608, 8) | inferred |
| 3 | 0x5929cc | (unique, 0x100000a7, 8) = ptrsub((register, 0x4048, 8), (const, 0x60c, 8)) | (unique, 0x100000a7, 8) | (register, 0x4048, 8), (const, 0x60c, 8) | inferred |
| 4 | 0x5929cc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000009f, 8) | exact |
| 5 | 0x5929cc | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x100000a7, 8) | exact |
| 6 | 0x5929dc | (register, 0x5020, 4) = float_mult((unique, 0x100000bf, 4), (const, 0x437f0000, 4)) | (register, 0x5020, 4) | (unique, 0x100000bf, 4), (const, 0x437f0000, 4) | inferred |
| 7 | 0x5929dc | (register, 0x5024, 4) = float_mult((unique, 0x100000c3, 4), (const, 0x437f0000, 4)) | (register, 0x5024, 4) | (unique, 0x100000c3, 4), (const, 0x437f0000, 4) | inferred |
| 8 | 0x5929dc | (unique, 0x100000bf, 4) = cast((register, 0x5020, 4)) | (unique, 0x100000bf, 4) | (register, 0x5020, 4) | inferred |
| 9 | 0x5929dc | (unique, 0x100000c3, 4) = cast((register, 0x5024, 4)) | (unique, 0x100000c3, 4) | (register, 0x5024, 4) | inferred |
| 10 | 0x5929e0 | (register, 0x5020, 4) = trunc((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 11 | 0x5929e0 | (register, 0x5024, 4) = trunc((register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4) | inferred |
| 12 | 0x5929f0 | (register, 0x5080, 4) = copy((const, 0x3f333333, 4)) | (register, 0x5080, 4) | (const, 0x3f333333, 4) | inferred |
| 13 | 0x5929f8 | (unique, 0x4100, 1) = int_slessequal((register, 0x5020, 4), (register, 0x5024, 4)) | (unique, 0x4100, 1) | (register, 0x5020, 4), (register, 0x5024, 4) | inferred |
| 14 | 0x5929f8 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 15 | 0x5929f8 | (unique, 0x3b200, 4) = phi((unique, 0x100000af, 4), (unique, 0x100000b3, 4)) | (unique, 0x3b200, 4) | (unique, 0x100000af, 4), (unique, 0x100000b3, 4) | inferred |
| 16 | 0x5929f8 | (unique, 0x100000af, 4) = copy((register, 0x5020, 4)) | (unique, 0x100000af, 4) | (register, 0x5020, 4) | inferred |
| 17 | 0x5929f8 | (unique, 0x100000b3, 4) = copy((register, 0x5024, 4)) | (unique, 0x100000b3, 4) | (register, 0x5024, 4) | inferred |
| 18 | 0x5929fc | (register, 0x5020, 4) = int2float((unique, 0x3b200, 4)) | (register, 0x5020, 4) | (unique, 0x3b200, 4) | inferred |
| 19 | 0x592a04 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 20 | 0x592a04 | (unique, 0x10000067, 8) = ptrsub((register, 0x4048, 8), (const, 0x4c0, 8)) | (unique, 0x10000067, 8) | (register, 0x4048, 8), (const, 0x4c0, 8) | inferred |
| 21 | 0x592a04 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000067, 8), (const, 0xa0, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000067, 8), (const, 0xa0, 8) | inferred |
| 22 | 0x592a08 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x437f0000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x437f0000, 4) | inferred |
| 23 | 0x592a0c | (unique, 0x100000c7, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (const, 0x3f800000, 4)) | (unique, 0x100000c7, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3f800000, 4) | inferred |
| 24 | 0x592a0c | (register, 0x5020, 4) = cast((unique, 0x100000c7, 4)) | (register, 0x5020, 4) | (unique, 0x100000c7, 4) | inferred |
| 25 | 0x592a10 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3e99999a, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3e99999a, 4) | inferred |
| 26 | 0x592a10 | (register, 0x5060, 4) = float_add((unique, 0x176400, 4), (const, 0x3f333333, 4)) | (register, 0x5060, 4) | (unique, 0x176400, 4), (const, 0x3f333333, 4) | inferred |
| 27 | 0x592a14 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5020, 4) | inferred |
| 28 | 0x592a18 | if ((register, 0x100, 1)) goto (ram, 0x592a1c, 1) |  | (ram, 0x592a1c, 1), (register, 0x100, 1) | inferred |
| 29 | 0x592a18 | (unique, 0x100000b7, 4) = copy((register, 0x5080, 4)) | (unique, 0x100000b7, 4) | (register, 0x5080, 4) | inferred |
| 30 | 0x592a18 | (unique, 0x100000bb, 4) = copy((register, 0x5060, 4)) | (unique, 0x100000bb, 4) | (register, 0x5060, 4) | inferred |
| 31 | 0x592a1c | (unique, 0x30c00, 1) = int_sless((unique, 0x4ab00, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x4ab00, 1), (const, 0x0, 1) | inferred |
| 32 | 0x592a1c | if ((unique, 0x30c00, 1)) goto (ram, 0x592a30, 1) |  | (ram, 0x592a30, 1), (unique, 0x30c00, 1) | inferred |
| 33 | 0x592a1c | (unique, 0x10000020, 4) = phi((unique, 0x100000b7, 4), (unique, 0x100000bb, 4)) | (unique, 0x10000020, 4) | (unique, 0x100000b7, 4), (unique, 0x100000bb, 4) | inferred |
| 34 | 0x592a24 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x592a24 | (unique, 0x10000077, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000077, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 36 | 0x592a24 | (unique, 0x1000007f, 8) = ptrsub((unique, 0x10000077, 8), (const, 0x4a8, 8)) | (unique, 0x1000007f, 8) | (unique, 0x10000077, 8), (const, 0x4a8, 8) | inferred |
| 37 | 0x592a24 | (unique, 0x100000d3, 8) = (unique, 0x100000cb, 8) + (const, 0x4, 8) | (unique, 0x100000d3, 8) | (unique, 0x100000cb, 8), (const, 0x4, 8) | exact |
| 38 | 0x592a24 | (unique, 0x100000cb, 8) = cast((unique, 0x1000007f, 8)) | (unique, 0x100000cb, 8) | (unique, 0x1000007f, 8) | inferred |
| 39 | 0x592a24 | (unique, 0xc000, 8) = cast((unique, 0x100000d3, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d3, 8) | inferred |
| 40 | 0x592a2c | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x3eae147b, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3eae147b, 4) | inferred |
| 41 | 0x592a30 | (register, 0x5020, 4) = phi((unique, 0x10000020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x10000020, 4), (register, 0x5020, 4) | inferred |
| 42 | 0x592a38 | (unique, 0x100000db, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (const, 0x3f800000, 4)) | (unique, 0x100000db, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3f800000, 4) | inferred |
| 43 | 0x592a38 | (register, 0x5020, 4) = cast((unique, 0x100000db, 4)) | (register, 0x5020, 4) | (unique, 0x100000db, 4) | inferred |
| 44 | 0x592a3c | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 45 | 0x592a40 | (register, 0x100, 1) = float_lessequal((const, 0x3e4ccccd, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0x3e4ccccd, 4), (register, 0x5020, 4) | inferred |
| 46 | 0x592a44 | if ((register, 0x100, 1)) goto (ram, 0x592a60, 1) |  | (ram, 0x592a60, 1), (register, 0x100, 1) | inferred |
| 47 | 0x592a58 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (const, 0xbe4ccccd, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0xbe4ccccd, 4) | inferred |
| 48 | 0x592a5c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x3f4ccccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f4ccccd, 4) | inferred |
| 49 | 0x592a60 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x592a60 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 51 | 0x592a60 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x568, 8) | inferred |
| 52 | 0x592a64 | (register, 0x107, 1) = int_sless((const, 0xff, 1), (unique, 0x4ab00, 1)) | (register, 0x107, 1) | (const, 0xff, 1), (unique, 0x4ab00, 1) | inferred |
| 53 | 0x592a68 | (unique, 0x7cb00, 4) = int_sext((unique, 0x7c800, 2)) | (unique, 0x7cb00, 4) | (unique, 0x7c800, 2) | inferred |
| 54 | 0x592a68 | (unique, 0x7c800, 2) = subpiece((register, 0x5020, 4), (const, 0x0, 4)) | (unique, 0x7c800, 2) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 55 | 0x592a6c | (unique, 0x7cb00, 4) = int_sext((unique, 0x7c800, 2)) | (unique, 0x7cb00, 4) | (unique, 0x7c800, 2) | inferred |
| 56 | 0x592a6c | (unique, 0x7c800, 2) = subpiece((register, 0x5024, 4), (const, 0x0, 4)) | (unique, 0x7c800, 2) | (register, 0x5024, 4), (const, 0x0, 4) | inferred |
| 57 | 0x592a74 | (register, 0x5020, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5020, 4) | (unique, 0x7cb00, 4) | inferred |
| 58 | 0x592a78 | (register, 0x5060, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5060, 4) | (unique, 0x7cb00, 4) | inferred |
| 59 | 0x592a7c | (unique, 0x82400, 8) = int_right((unique, 0x100000df, 8), (const, 0x4, 8)) | (unique, 0x82400, 8) | (unique, 0x100000df, 8), (const, 0x4, 8) | inferred |
| 60 | 0x592a7c | (unique, 0x1000004d, 1) = int_and((unique, 0x1000004b, 1), (const, 0x1, 1)) | (unique, 0x1000004d, 1) | (unique, 0x1000004b, 1), (const, 0x1, 1) | inferred |
| 61 | 0x592a7c | (unique, 0x100000df, 8) = cast((register, 0x4048, 8)) | (unique, 0x100000df, 8) | (register, 0x4048, 8) | inferred |
| 62 | 0x592a84 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x437f0000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x437f0000, 4) | inferred |
| 63 | 0x592a88 | (register, 0x5040, 4) = float_div((register, 0x5060, 4), (const, 0x437f0000, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (const, 0x437f0000, 4) | inferred |
| 64 | 0x592a8c | (register, 0x4008, 1) = int_or((register, 0x107, 1), (unique, 0x1000004d, 1)) | (register, 0x4008, 1) | (register, 0x107, 1), (unique, 0x1000004d, 1) | inferred |
| 65 | 0x592a98 | (ram, 0x59493c, 8)((register, 0x4000, 8), (register, 0x4008, 1), (register, 0x4008, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (const, 0x0, 4), (const, 0x3f800000, 4)) |  | (ram, 0x59493c, 8), (register, 0x4000, 8), (register, 0x4008, 1), (... | inferred |
| 66 | 0x592a98 | return  |  | (const, 0x0, 8) | inferred |
| 67 | 0x592a98 | (unique, 0x1000004b, 1) = subpiece((unique, 0x82400, 8), (const, 0x0, 4)) | (unique, 0x1000004b, 1) | (unique, 0x82400, 8), (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x5929b8\n0x5929f8"]
    BB1["Block 1\n0x5929f8\n0x5929f8"]
    BB2["Block 2\n0x5929f8\n0x592a18"]
    BB3["Block 3\n0x592a18\n0x592a18"]
    BB4["Block 4\n0x592a1c\n0x592a1c"]
    BB5["Block 5\n0x592a20\n0x592a2c"]
    BB6["Block 6\n0x592a30\n0x592a44"]
    BB7["Block 7\n0x592a48\n0x592a5c"]
    BB8["Block 8\n0x592a60\n0x592a98"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5929b8 | 0x5929f8 | 0 | 2 |
| 1 | 0x5929f8 | 0x5929f8 | 1 | 1 |
| 2 | 0x5929f8 | 0x592a18 | 2 | 2 |
| 3 | 0x592a18 | 0x592a18 | 1 | 1 |
| 4 | 0x592a1c | 0x592a1c | 2 | 2 |
| 5 | 0x592a20 | 0x592a2c | 1 | 1 |
| 6 | 0x592a30 | 0x592a44 | 2 | 2 |
| 7 | 0x592a48 | 0x592a5c | 1 | 1 |
| 8 | 0x592a60 | 0x592a98 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5929b8\n0x592a1f"]
    BB1["Block 1\n0x592a20\n0x592a2f"]
    BB2["Block 2\n0x592a30\n0x592a47"]
    BB3["Block 3\n0x592a48\n0x592a5f"]
    BB4["Block 4\n0x592a60\n0x592a9b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5929b8 | 0x592a1f | 26 |
| 1 | 0x592a20 | 0x592a2f | 4 |
| 2 | 0x592a30 | 0x592a47 | 6 |
| 3 | 0x592a48 | 0x592a5f | 6 |
| 4 | 0x592a60 | 0x592a9b | 15 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEVehicleAudioEntity * |
| parameter | vp | cVehicleParams * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x59493c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessDummyJet["ProcessDummyJet"]
    None_callee[""]
    ProcessDummyJet -->|"call"| None_callee
    None_callee[""]
    ProcessDummyJet -->|"call"| None_callee
    ProcessGenericJet_callee["ProcessGenericJet"]
    ProcessDummyJet -->|"call"| ProcessGenericJet_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x592a0c` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x592a38` | No | No |  |
| `ProcessGenericJet` | `CAEVehicleAudioEntity` | `0x59493c` | `0x592a98` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8772a8` | — | — | INDIRECTION | No | Yes |
| `0x8ca7c8` | — | — | DATA | No | Yes |

## Class Context: `CAEVehicleAudioEntity`

```mermaid
classDiagram
    class CAEVehicleAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        Initialise()
        StaticGetPlayerVehicleAudioSettingsForRadio()
        PlayerAboutToExitVehicleAsDriver()
        Terminate()
        Service()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f848`
