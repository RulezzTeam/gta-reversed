# Function: `FindPoliceCarSpeedForWantedLevel`

> **Qualified Name:** `CCarAI::FindPoliceCarSpeedForWantedLevel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a94e4` |
| **Signature** | `Int32 FindPoliceCarSpeedForWantedLevel(CVehicle * pVehicle)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CCarAI` |
| **Class** | `CCarAI` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 62 |
| **Body Range** | `0x4a94e4` .. `0x4a95db` |

## Function Metadata

**Comment:**

carai.cpp:1994
DWARF DIE: 4d7875
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4a94e4
 * Qualified namespace: CCarAI
 * Class / struct (namespace): CCarAI
 * Signature: Int32 FindPoliceCarSpeedForWantedLevel(CVehicle * pVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerWanted @ 0x32c100 | (global)
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * TYPE: float | float
 * TYPE: CWanted * | CWanted
 * TYPE: CVehicle * | CVehicle
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carai.cpp:1994
   DWARF DIE: 4d7875
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

Int32 CCarAI::FindPoliceCarSpeedForWantedLevel(CVehicle *pVehicle)

{
  int iVar1;
  CWanted *pCVar2;
  float fVar3;
  float fVar4;
  
  pCVar2 = FindPlayerWanted(-1);
  iVar1 = 0x19;
  switch(pCVar2->m_WantedLevel) {
  case WANTED_CLEAN:
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
    iVar1 = rand();
    fVar4 = (float)iVar1 * 4.656613e-10 * 4.0 + 12.0;
    goto LAB_004a95cc;
  case WANTED_LEVEL1:
    goto switchD_004a951c_caseD_1;
  case WANTED_LEVEL2:
    return 0x22;
  case WANTED_LEVEL3:
    fVar3 = (pVehicle->pHandling->Transmission).m_fMaxFlatVelocity;
    fVar4 = 0.9;
    break;
  case WANTED_LEVEL4:
    fVar3 = (pVehicle->pHandling->Transmission).m_fMaxFlatVelocity;
    fVar4 = 1.2;
    break;
  case WANTED_LEVEL5:
    fVar4 = (pVehicle->pHandling->Transmission).m_fMaxFlatVelocity * 60.0 * 1.25;
    goto LAB_004a95cc;
  case WANTED_LEVEL6:
    fVar3 = (pVehicle->pHandling->Transmission).m_fMaxFlatVelocity;
    fVar4 = 1.3;
    break;
  default:
    iVar1 = 0;
    goto switchD_004a951c_caseD_1;
  }
  fVar4 = fVar3 * 60.0 * fVar4;
LAB_004a95cc:
  iVar1 = (int)fVar4;
switchD_004a951c_caseD_1:
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a94f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1 | `0x4a94fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x4a94fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4a9514` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x19, 4)` | Direct copy/assignment of a value |
| 4 | `0x4a951c` | **BRANCHIND** | `` | `(unique, 0x48f00, 4)` | Indirect (computed) branch; target from register/memory |
| 5 | `0x4a9520` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 6 | `0x4a952c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 7 | `0x4a9534` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 8 | `0x4a953c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 9 | `0x4a953c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x41400000, 4)` | Floating-point addition |
| 10 | `0x4a9540` | **BRANCH** | `` | `(ram, 0x4a95cc, 1)` | Unconditional jump to target address |
| 11 | `0x4a9544` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12 | `0x4a9548` | **BRANCH** | `` | `(ram, 0x4a95d0, 1)` | Unconditional jump to target address |
| 13 | `0x4a9554` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x4a9554` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4a9560` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x4a9560` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4a9560` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000026, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4a9568` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3f666666, 4)` | Direct copy/assignment of a value |
| 19 | `0x4a956c` | **BRANCH** | `` | `(ram, 0x4a95c4, 1)` | Unconditional jump to target address |
| 20 | `0x4a9570` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x4a9570` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4a957c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x4a957c` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4a957c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000003e, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4a9584` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3f99999a, 4)` | Direct copy/assignment of a value |
| 26 | `0x4a9588` | **BRANCH** | `` | `(ram, 0x4a95c4, 1)` | Unconditional jump to target address |
| 27 | `0x4a958c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x4a958c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4a9598` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x4a9598` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4a9598` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000056, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4a959c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x42700000, 4)` | Floating-point multiplication |
| 33 | `0x4a95a4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3fa00000, 4)` | Floating-point multiplication |
| 34 | `0x4a95a8` | **BRANCH** | `` | `(ram, 0x4a95cc, 1)` | Unconditional jump to target address |
| 35 | `0x4a95ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x4a95ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4a95b8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x4a95b8` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4a95b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000006e, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4a95c0` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3fa66666, 4)` | Direct copy/assignment of a value |
| 41 | `0x4a95c4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x42700000, 4)` | Floating-point multiplication |
| 42 | `0x4a95c4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x4a95c4` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x4a95c8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 45 | `0x4a95cc` | **TRUNC** | `(register, 0x4000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 46 | `0x4a95cc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x4a95d0` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x4a95d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 49 | `0x4a95d8` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 50 | `0x4a95d8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x22, 4)` | Direct copy/assignment of a value |
| 51 | `0x4a95d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| TRUNC | P-code operation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar3 | (register, 0x5020, 4) | ? | — | 96 | 332 | 236 |
| fVar3 | (register, 0x5020, 4) | ? | — | 84 | 332 | 248 |
| fVar3 | (register, 0x5020, 4) | ? | — | 149 | 332 | 183 |
| fVar3 | (register, 0x5020, 4) | ? | — | 172 | 332 | 160 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 19 | 401 | 382 |
| fVar4 | (register, 0x5000, 4) | ? | — | 106 | 307 | 201 |
| fVar4 | (register, 0x5000, 4) | ? | — | 101 | 307 | 206 |
| fVar4 | (register, 0x5000, 4) | ? | — | 133 | 307 | 174 |
| fVar4 | (register, 0x5000, 4) | ? | — | 217 | 307 | 90 |
| fVar4 | (register, 0x5040, 4) | ? | — | 101 | 357 | 256 |
| fVar4 | (register, 0x5040, 4) | ? | — | 91 | 357 | 266 |
| fVar4 | (register, 0x5040, 4) | ? | — | 156 | 357 | 201 |
| fVar4 | (register, 0x5040, 4) | ? | — | 179 | 357 | 178 |
| pVehicle | (register, 0x4000, 8) | ? | — | 402 | 411 | 9 |
| iVar1 | (register, 0x4000, 4) | ? | — | 278 | 384 | 106 |
| iVar1 | (register, 0x4000, 4) | ? | — | 384 | 387 | 3 |
| iVar1 | (register, 0x4000, 4) | ? | — | 383 | 384 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 106 | 384 | 278 |
| iVar1 | (register, 0x4000, 4) | ? | — | 188 | 196 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CVehicle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar3 | (register, 0x5020, 4) | 0x4a95c4 | FLOAT_MULT@0x4a95c4 |
| fVar4 | (register, 0x5000, 4) | 0x4a95cc | TRUNC@0x4a95cc |
| fVar4 | (register, 0x5040, 4) | 0x4a95c4 | FLOAT_MULT@0x4a95c8 |
| iVar1 | (register, 0x4000, 4) | 0x4a95d0 | COPY@0x4a95d8 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 40

## Decompiler AST

Nodes: 116 | Edges: 115

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4a94e4 | — |
| block_1 | BlockNode | B1 | 0x4a9544 | — |
| block_2 | BlockNode | B2 | 0x4a95ac | — |
| block_3 | BlockNode | B3 | 0x4a958c | — |
| block_4 | BlockNode | B4 | 0x4a9570 | — |
| block_5 | BlockNode | B5 | 0x4a9554 | — |
| block_6 | BlockNode | B6 | 0x4a95c4 | — |
| block_7 | BlockNode | B7 | 0x4a954c | — |
| block_8 | BlockNode | B8 | 0x4a9520 | — |
| block_9 | BlockNode | B9 | 0x4a95cc | — |
| block_10 | BlockNode | B10 | 0x4a95d0 | — |
| stmt_0 | StmtNode | call | 0x4a94f8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c100, 8), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | load | 0x4a94fc | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4a94fc | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4a9514 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (const, 0x19, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x4a951c | 4 |
| expr_9 | ExprNode | None (unique, 0x48f00, 4) | — | — |
| stmt_10 | StmtNode | call | 0x4a9520 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4a952c | 6 |
| expr_13 | ExprNode | (register, 0x5020, 4) (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4a9534 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x30000000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4a953c | 8 |
| expr_17 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x40800000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4a953c | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x41400000, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x4a9540 | 10 |
| expr_21 | ExprNode | None (ram, 0x4a95cc, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x4a9544 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x4a9548 | 12 |
| expr_25 | ExprNode | None (ram, 0x4a95d0, 1) | — | — |
| stmt_26 | StmtNode | load | 0x4a9554 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4a9554 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4a8, 8) | — | — |
| stmt_30 | StmtNode | load | 0x4a9560 | 15 |
| expr_31 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4a9560 | 16 |
| expr_33 | ExprNode | (unique, 0x10000026, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4a9560 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000026, 8), (const, 0x5c, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4a9568 | 18 |
| expr_37 | ExprNode | (register, 0x5040, 4) (const, 0x3f666666, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x4a956c | 19 |
| expr_39 | ExprNode | None (ram, 0x4a95c4, 1) | — | — |
| stmt_40 | StmtNode | load | 0x4a9570 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4a9570 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4a8, 8) | — | — |
| stmt_44 | StmtNode | load | 0x4a957c | 22 |
| expr_45 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4a957c | 23 |
| expr_47 | ExprNode | (unique, 0x1000003e, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4a957c | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000003e, 8), (const, 0x5c, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4a9584 | 25 |
| expr_51 | ExprNode | (register, 0x5040, 4) (const, 0x3f99999a, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x4a9588 | 26 |
| expr_53 | ExprNode | None (ram, 0x4a95c4, 1) | — | — |
| stmt_54 | StmtNode | load | 0x4a958c | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4a958c | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4a8, 8) | — | — |
| stmt_58 | StmtNode | load | 0x4a9598 | 29 |
| expr_59 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4a9598 | 30 |
| expr_61 | ExprNode | (unique, 0x10000056, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4a9598 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000056, 8), (const, 0x5c, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4a959c | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x42700000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4a95a4 | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3fa00000, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x4a95a8 | 34 |
| expr_69 | ExprNode | None (ram, 0x4a95cc, 1) | — | — |
| stmt_70 | StmtNode | load | 0x4a95ac | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4a95ac | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4a8, 8) | — | — |
| stmt_74 | StmtNode | load | 0x4a95b8 | 37 |
| expr_75 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4a95b8 | 38 |
| expr_77 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4a95b8 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000006e, 8), (const, 0x5c, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4a95c0 | 40 |
| expr_81 | ExprNode | (register, 0x5040, 4) (const, 0x3fa66666, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4a95c4 | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x42700000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4a95c4 | 42 |
| expr_85 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4), (register... | — | — |
| stmt_86 | StmtNode | assignment | 0x4a95c4 | 43 |
| expr_87 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4), (register... | — | — |
| stmt_88 | StmtNode | assignment | 0x4a95c8 | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4a95cc | 45 |
| expr_91 | ExprNode | (register, 0x4000, 4) (register, 0x5000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4a95cc | 46 |
| expr_93 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_94 | StmtNode | assignment | 0x4a95d0 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (register... | — | — |
| stmt_96 | StmtNode | return | 0x4a95d8 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4a95d8 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4a95d8 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 4) (const, 0x22, 4) | — | — |
| stmt_102 | StmtNode | return | 0x4a95d8 | 51 |
| expr_103 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4a94f8 | (register, 0x4000, 8) = (ram, 0x32c100, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x32c100, 8), (const, 0xffffffff, 4) | inferred |
| 1 | 0x4a94fc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x4a94fc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 3 | 0x4a9514 | (register, 0x4000, 4) = copy((const, 0x19, 4)) | (register, 0x4000, 4) | (const, 0x19, 4) | inferred |
| 4 | 0x4a951c | goto *((unique, 0x48f00, 4)) |  | (unique, 0x48f00, 4) | inferred |
| 5 | 0x4a9520 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 6 | 0x4a952c | (register, 0x5020, 4) = int2float((register, 0x4000, 4)) | (register, 0x5020, 4) | (register, 0x4000, 4) | inferred |
| 7 | 0x4a9534 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x30000000, 4) | inferred |
| 8 | 0x4a953c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x40800000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x40800000, 4) | inferred |
| 9 | 0x4a953c | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x41400000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x41400000, 4) | inferred |
| 10 | 0x4a9540 | branch((ram, 0x4a95cc, 1)) |  | (ram, 0x4a95cc, 1) | inferred |
| 11 | 0x4a9544 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 12 | 0x4a9548 | branch((ram, 0x4a95d0, 1)) |  | (ram, 0x4a95d0, 1) | inferred |
| 13 | 0x4a9554 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x4a9554 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4a8, 8) | inferred |
| 15 | 0x4a9560 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x4a9560 | (unique, 0x10000026, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0x10000026, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 17 | 0x4a9560 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000026, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000026, 8), (const, 0x5c, 8) | inferred |
| 18 | 0x4a9568 | (register, 0x5040, 4) = copy((const, 0x3f666666, 4)) | (register, 0x5040, 4) | (const, 0x3f666666, 4) | inferred |
| 19 | 0x4a956c | branch((ram, 0x4a95c4, 1)) |  | (ram, 0x4a95c4, 1) | inferred |
| 20 | 0x4a9570 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x4a9570 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4a8, 8) | inferred |
| 22 | 0x4a957c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x4a957c | (unique, 0x1000003e, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0x1000003e, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 24 | 0x4a957c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000003e, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000003e, 8), (const, 0x5c, 8) | inferred |
| 25 | 0x4a9584 | (register, 0x5040, 4) = copy((const, 0x3f99999a, 4)) | (register, 0x5040, 4) | (const, 0x3f99999a, 4) | inferred |
| 26 | 0x4a9588 | branch((ram, 0x4a95c4, 1)) |  | (ram, 0x4a95c4, 1) | inferred |
| 27 | 0x4a958c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x4a958c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4a8, 8) | inferred |
| 29 | 0x4a9598 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x4a9598 | (unique, 0x10000056, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0x10000056, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 31 | 0x4a9598 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000056, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000056, 8), (const, 0x5c, 8) | inferred |
| 32 | 0x4a959c | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x42700000, 4) | inferred |
| 33 | 0x4a95a4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3fa00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3fa00000, 4) | inferred |
| 34 | 0x4a95a8 | branch((ram, 0x4a95cc, 1)) |  | (ram, 0x4a95cc, 1) | inferred |
| 35 | 0x4a95ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x4a95ac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4a8, 8) | inferred |
| 37 | 0x4a95b8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x4a95b8 | (unique, 0x1000006e, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0x1000006e, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 39 | 0x4a95b8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000006e, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000006e, 8), (const, 0x5c, 8) | inferred |
| 40 | 0x4a95c0 | (register, 0x5040, 4) = copy((const, 0x3fa66666, 4)) | (register, 0x5040, 4) | (const, 0x3fa66666, 4) | inferred |
| 41 | 0x4a95c4 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x42700000, 4) | inferred |
| 42 | 0x4a95c4 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 43 | 0x4a95c4 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 44 | 0x4a95c8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 45 | 0x4a95cc | (register, 0x4000, 4) = trunc((register, 0x5000, 4)) | (register, 0x4000, 4) | (register, 0x5000, 4) | inferred |
| 46 | 0x4a95cc | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 47 | 0x4a95d0 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 48 | 0x4a95d8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 49 | 0x4a95d8 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 50 | 0x4a95d8 | (register, 0x4000, 4) = copy((const, 0x22, 4)) | (register, 0x4000, 4) | (const, 0x22, 4) | inferred |
| 51 | 0x4a95d8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x4a94e4\n0x4a951c"]
    BB1["Block 1\n0x4a9544\n0x4a9548"]
    BB2["Block 2\n0x4a95ac\n0x4a95c0"]
    BB3["Block 3\n0x4a958c\n0x4a95a8"]
    BB4["Block 4\n0x4a9570\n0x4a9588"]
    BB5["Block 5\n0x4a9554\n0x4a956c"]
    BB6["Block 6\n0x4a95c4\n0x4a95c8"]
    BB7["Block 7\n0x4a954c\n0x4a95d8"]
    BB8["Block 8\n0x4a9520\n0x4a9540"]
    BB9["Block 9\n0x4a95cc\n0x4a95cc"]
    BB10["Block 10\n0x4a95d0\n0x4a95d8"]
    BB0 -->|"switch case"| BB8
    BB0 -->|"switch case"| BB10
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB1 -->|"fallthrough"| BB10
    BB2 -->|"fallthrough"| BB6
    BB3 -->|"fallthrough"| BB9
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a94e4 | 0x4a951c | 0 | 8 |
| 1 | 0x4a9544 | 0x4a9548 | 1 | 1 |
| 2 | 0x4a95ac | 0x4a95c0 | 1 | 1 |
| 3 | 0x4a958c | 0x4a95a8 | 1 | 1 |
| 4 | 0x4a9570 | 0x4a9588 | 1 | 1 |
| 5 | 0x4a9554 | 0x4a956c | 1 | 1 |
| 6 | 0x4a95c4 | 0x4a95c8 | 3 | 1 |
| 7 | 0x4a954c | 0x4a95d8 | 1 | 0 |
| 8 | 0x4a9520 | 0x4a9540 | 1 | 1 |
| 9 | 0x4a95cc | 0x4a95cc | 3 | 1 |
| 10 | 0x4a95d0 | 0x4a95d8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x4a94e4\n0x4a9507"]
    BB1["Block 1\n0x4a9508\n0x4a951b"]
    BB2["Block 2\n0x4a951c\n0x4a951f"]
    BB3["Block 3\n0x4a9520\n0x4a9543"]
    BB4["Block 4\n0x4a9544\n0x4a954b"]
    BB5["Block 5\n0x4a954c\n0x4a9553"]
    BB6["Block 6\n0x4a9554\n0x4a956f"]
    BB7["Block 7\n0x4a9570\n0x4a958b"]
    BB8["Block 8\n0x4a958c\n0x4a95ab"]
    BB9["Block 9\n0x4a95ac\n0x4a95c3"]
    BB10["Block 10\n0x4a95c4\n0x4a95cb"]
    BB11["Block 11\n0x4a95cc\n0x4a95cf"]
    BB12["Block 12\n0x4a95d0\n0x4a95db"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB12
    BB2 -->|"COMPUTED JUMP"| BB5
    BB2 -->|"COMPUTED JUMP"| BB6
    BB2 -->|"COMPUTED JUMP"| BB7
    BB2 -->|"COMPUTED JUMP"| BB8
    BB2 -->|"COMPUTED JUMP"| BB9
    BB3 -->|"UNCONDITIONAL JUMP"| BB11
    BB4 -->|"UNCONDITIONAL JUMP"| BB12
    BB5 -->|"UNCONDITIONAL JUMP"| BB12
    BB6 -->|"UNCONDITIONAL JUMP"| BB10
    BB7 -->|"UNCONDITIONAL JUMP"| BB10
    BB8 -->|"UNCONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4a94e4 | 0x4a9507 | 9 |
| 1 | 0x4a9508 | 0x4a951b | 5 |
| 2 | 0x4a951c | 0x4a951f | 1 |
| 3 | 0x4a9520 | 0x4a9543 | 9 |
| 4 | 0x4a9544 | 0x4a954b | 2 |
| 5 | 0x4a954c | 0x4a9553 | 2 |
| 6 | 0x4a9554 | 0x4a956f | 7 |
| 7 | 0x4a9570 | 0x4a958b | 7 |
| 8 | 0x4a958c | 0x4a95ab | 8 |
| 9 | 0x4a95ac | 0x4a95c3 | 6 |
| 10 | 0x4a95c4 | 0x4a95cb | 2 |
| 11 | 0x4a95cc | 0x4a95cf | 1 |
| 12 | 0x4a95d0 | 0x4a95db | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 0 | 4 |
| 0 | 5 |
| 0 | 6 |
| 0 | 7 |
| 0 | 8 |
| 0 | 9 |
| 0 | 10 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 8 | 0..7 | 8, 10, 7, 5, 4, 3, 2, 1 | out_edges=8 |
| jump_table_candidate | 0 | 0x4a951c | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c100, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindPoliceCarSpeedForWantedLevel["FindPoliceCarSpeedForWantedLevel"]
    FindPoliceCarSpeedForWantedLevel_caller["FindPoliceCarSpeedForWantedLevel"]
    FindPoliceCarSpeedForWantedLevel_caller --> FindPoliceCarSpeedForWantedLevel
    FindPlayerWanted_callee["FindPlayerWanted"]
    FindPoliceCarSpeedForWantedLevel -->|"call"| FindPlayerWanted_callee
    rand_callee["rand"]
    FindPoliceCarSpeedForWantedLevel -->|"call"| rand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindPoliceCarSpeedForWantedLevel` | `CCarAI` | `0x31dc40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerWanted` | `—` | `0x32c100` | `0x4a94f8` | No | Yes | FindPlayerWanted |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x4a9520` | No | Yes | rand |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fed0` | — | — | DATA | No | Yes |
| `0x31dc4c` | CCarAI::FindPoliceCarSpeedForWantedLevel | CCarAI | COMPUTED_CALL | Yes | Yes |
| `0x8711a8` | — | — | INDIRECTION | No | Yes |
| `0x8b1ff0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCarAI::FindPoliceCarSpeedForWantedLevel | CCarAI | WRITE | Yes | Yes |

## Class Context: `CCarAI`

```mermaid
classDiagram
    class CCarAI {
        undefined ?
        FindPoliceCarSpeedForWantedLevel()
        GetCarToParkAtCoors()
        GetCarToGoToCoors()
        TellOccupantsToLeaveCar()
        AddAmbulanceOccupants()
    }
    note "No inheritance relations found"
```

