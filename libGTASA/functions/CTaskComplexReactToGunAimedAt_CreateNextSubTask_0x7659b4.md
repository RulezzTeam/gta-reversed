# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexReactToGunAimedAt::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7659b4` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexReactToGunAimedAt * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexReactToGunAimedAt` |
| **Class** | `CTaskComplexReactToGunAimedAt` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 74 |
| **Body Range** | `0x7659b4` .. `0x765adb` |

## Function Metadata

**Comment:**

TaskThreatResponse.cpp:219
DWARF DIE: 108a020
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexReactToGunAimedAt * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7659b4
 * Qualified namespace: CTaskComplexReactToGunAimedAt
 * Class / struct (namespace): CTaskComplexReactToGunAimedAt
 * Signature: CTask * CreateNextSubTask(CTaskComplexReactToGunAimedAt * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: Say @ 0x325d10 | CPed
 * CALLEE: CreateSubTask @ 0x765adc | CTaskComplexReactToGunAimedAt
 * TYPE: CTask * | CTask
 * TYPE: CPed * | CPed
 * TYPE: int | int
 * TYPE: CTaskComplexReactToGunAimedAt * | CTaskComplexReactToGunAimedAt
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskThreatResponse.cpp:219
   DWARF DIE: 108a020
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexReactToGunAimedAt * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexReactToGunAimedAt::CreateNextSubTask(CTaskComplexReactToGunAimedAt *this,CPed *pPed)

{
  int iVar1;
  CTask *pCVar2;
  
                    /* Unresolved local var: CTask * pNextSubTask@[???] */
  iVar1 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
  if (iVar1 < 0x2c0) {
    if (iVar1 == 0xca) {
      iVar1 = 0x386;
      if ((pPed->m_pMyVehicle != (CVehicle *)0x0) &&
         (iVar1 = 0x386, ((pPed->m_nPedFlags).field_0x1 & 1) != 0)) {
        iVar1 = 0x2c0;
      }
    }
    else if (iVar1 == 0x19c) {
      CPed::Say(pPed,0x73,0,1.0,'\0','\0','\0');
      iVar1 = 0x38f;
    }
    else {
      if (iVar1 != 0x19d) {
        return (CTask *)0x0;
      }
      iVar1 = 0x390;
    }
  }
  else if (iVar1 < 0x38f) {
    if (iVar1 == 0x2c0) {
      iVar1 = 0x386;
    }
    else {
      if (iVar1 != 0x386) {
        return (CTask *)0x0;
      }
      if ((char)pPed->m_pPedStats->m_nStatFlags < '\0') {
        iVar1 = 0x19c;
      }
      else {
        CPed::Say(pPed,0x72,0,1.0,'\0','\0','\0');
        iVar1 = 0x19d;
      }
    }
  }
  else {
    if ((iVar1 != 0x38f) && (iVar1 != 0x390)) {
      return (CTask *)0x0;
    }
    iVar1 = 0x516;
  }
  pCVar2 = CreateSubTask(this,iVar1,pPed);
  return pCVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7659c4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7659c4` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7659c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000056, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7659cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000066, 8)` | Load value from memory address |
| 4 | `0x7659cc` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7659d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x7659d0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x7659d4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x7659dc` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4000, 4), (const, 0x2c0, 4)` | Signed integer less-than (<) |
| 9 | `0x7659dc` | **CBRANCH** | `` | `(ram, 0x765a2c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x7659e4` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4000, 4), (const, 0x38f, 4)` | Signed integer less-than (<) |
| 11 | `0x7659e4` | **CBRANCH** | `` | `(ram, 0x765a4c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 12 | `0x7659e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2c0, 4)` | Integer equality comparison (==) |
| 13 | `0x7659ec` | **CBRANCH** | `` | `(ram, 0x765a64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x7659f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x386, 4)` | Integer inequality comparison (!=) |
| 15 | `0x7659f4` | **CBRANCH** | `` | `(ram, 0x765a8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x7659f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x7659f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x728, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7659fc` | **LOAD** | `(unique, 0x100000ae, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 19 | `0x7659fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7659fc` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100000ae, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 21 | `0x765a00` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 22 | `0x765a00` | **CBRANCH** | `` | `(ram, 0x765ac4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 23 | `0x765a20` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0x72, 2), (const, ...` | Direct function call |
| 24 | `0x765a24` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x19d, 4)` | Direct copy/assignment of a value |
| 25 | `0x765a28` | **BRANCH** | `` | `(ram, 0x765ac8, 1)` | Unconditional jump to target address |
| 26 | `0x765a2c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xca, 4)` | Integer equality comparison (==) |
| 27 | `0x765a30` | **CBRANCH** | `` | `(ram, 0x765a6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x765a34` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x19c, 4)` | Integer equality comparison (==) |
| 29 | `0x765a38` | **CBRANCH** | `` | `(ram, 0x765a9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x765a3c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x19d, 4)` | Integer inequality comparison (!=) |
| 31 | `0x765a40` | **CBRANCH** | `` | `(ram, 0x765a8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x765a44` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x390, 4)` | Direct copy/assignment of a value |
| 33 | `0x765a48` | **BRANCH** | `` | `(ram, 0x765ac8, 1)` | Unconditional jump to target address |
| 34 | `0x765a4c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x38f, 4)` | Integer inequality comparison (!=) |
| 35 | `0x765a50` | **CBRANCH** | `` | `(ram, 0x765a5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x765a54` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x390, 4)` | Integer inequality comparison (!=) |
| 37 | `0x765a58` | **CBRANCH** | `` | `(ram, 0x765a8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x765a5c` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x516, 4)` | Direct copy/assignment of a value |
| 39 | `0x765a60` | **BRANCH** | `` | `(ram, 0x765ac8, 1)` | Unconditional jump to target address |
| 40 | `0x765a64` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x386, 4)` | Direct copy/assignment of a value |
| 41 | `0x765a68` | **BRANCH** | `` | `(ram, 0x765ac8, 1)` | Unconditional jump to target address |
| 42 | `0x765a6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x765a6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x765a70` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x386, 4)` | Direct copy/assignment of a value |
| 45 | `0x765a74` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 46 | `0x765a74` | **CBRANCH** | `` | `(ram, 0x765ac8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 47 | `0x765a78` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 48 | `0x765a78` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x765a78` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000086, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x765a7c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000052, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 51 | `0x765a7c` | **INT_AND** | `(unique, 0x10000052, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 52 | `0x765a84` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x765a84` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x386, 4)` | Direct copy/assignment of a value |
| 54 | `0x765a84` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2c0, 4)` | Direct copy/assignment of a value |
| 55 | `0x765a90` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 56 | `0x765a90` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 57 | `0x765a90` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 58 | `0x765a98` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 59 | `0x765a98` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 60 | `0x765a98` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 61 | `0x765ab8` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0x73, 2), (const, ...` | Direct function call |
| 62 | `0x765abc` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x38f, 4)` | Direct copy/assignment of a value |
| 63 | `0x765ac0` | **BRANCH** | `` | `(ram, 0x765ac8, 1)` | Unconditional jump to target address |
| 64 | `0x765ac4` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x19c, 4)` | Direct copy/assignment of a value |
| 65 | `0x765ac8` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x765ad8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x765adc, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 67 | `0x765ad8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar2 | (register, 0x4000, 8) | ? | — | 124 | 125 | 1 |
| pPed | (register, 0x4008, 8) | ? | — | 106 | 517 | 411 |
| iVar1 | (register, 0x4000, 4) | ? | — | 29 | 197 | 168 |
| iVar1 | (register, 0x4008, 4) | ? | — | 124 | 473 | 349 |
| iVar1 | (register, 0x4008, 4) | ? | — | 473 | 480 | 7 |
| iVar1 | (register, 0x4008, 4) | ? | — | 473 | 479 | 6 |
| iVar1 | (register, 0x4008, 4) | ? | — | 473 | 478 | 5 |
| iVar1 | (register, 0x4008, 4) | ? | — | 473 | 477 | 4 |
| iVar1 | (register, 0x4008, 4) | ? | — | 473 | 476 | 3 |
| iVar1 | (register, 0x4008, 4) | ? | — | 473 | 475 | 2 |
| iVar1 | (register, 0x4008, 4) | ? | — | 473 | 474 | 1 |
| iVar1 | (register, 0x4008, 4) | ? | — | 387 | 473 | 86 |
| iVar1 | (register, 0x4040, 4) | ? | — | 424 | 473 | 49 |
| this | (register, 0x4000, 8) | ? | — | 124 | 511 | 387 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexReactToGunAimedAt * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar2 | CTask * | (register, 0x4000, 8) |
| this | CTaskComplexReactToGunAimedAt * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (register, 0x4008, 4) | 0x765ac8 | CALL@0x765ad8 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 40

## Decompiler AST

Nodes: 160 | Edges: 159

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7659b4 | — |
| block_1 | BlockNode | B1 | 0x765a2c | — |
| block_2 | BlockNode | B2 | 0x765a6c | — |
| block_3 | BlockNode | B3 | 0x765a78 | — |
| block_4 | BlockNode | B4 | 0x765a84 | — |
| block_5 | BlockNode | B5 | 0x765a34 | — |
| block_6 | BlockNode | B6 | 0x765a9c | — |
| block_7 | BlockNode | B7 | 0x765a3c | — |
| block_8 | BlockNode | B8 | 0x765a8c | — |
| block_9 | BlockNode | B9 | 0x765a44 | — |
| block_10 | BlockNode | B10 | 0x7659e0 | — |
| block_11 | BlockNode | B11 | 0x765a4c | — |
| block_12 | BlockNode | B12 | 0x765a54 | — |
| block_13 | BlockNode | B13 | 0x765a8c | — |
| block_14 | BlockNode | B14 | 0x765a5c | — |
| block_15 | BlockNode | B15 | 0x7659e8 | — |
| block_16 | BlockNode | B16 | 0x765a64 | — |
| block_17 | BlockNode | B17 | 0x7659f0 | — |
| block_18 | BlockNode | B18 | 0x765a8c | — |
| block_19 | BlockNode | B19 | 0x7659f8 | — |
| block_20 | BlockNode | B20 | 0x765ac4 | — |
| block_21 | BlockNode | B21 | 0x765a04 | — |
| block_22 | BlockNode | B22 | 0x765ac8 | — |
| stmt_0 | StmtNode | load | 0x7659c4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7659c4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000056, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7659c4 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000056, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x7659cc | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000066, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7659cc | 4 |
| expr_9 | ExprNode | (unique, 0x10000066, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x7659d0 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7659d0 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x7659d4 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7659dc | 8 |
| expr_17 | ExprNode | (unique, 0x2b00, 1) (register, 0x4000, 4), (const, 0x2c0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x7659dc | 9 |
| expr_19 | ExprNode | None (ram, 0x765a2c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x7659e4 | 10 |
| expr_21 | ExprNode | (unique, 0x2800, 1) (register, 0x4000, 4), (const, 0x38f, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x7659e4 | 11 |
| expr_23 | ExprNode | None (ram, 0x765a4c, 1), (unique, 0x2800, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x7659e8 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2c0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x7659ec | 13 |
| expr_27 | ExprNode | None (ram, 0x765a64, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x7659f0 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x386, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x7659f4 | 15 |
| expr_31 | ExprNode | None (ram, 0x765a8c, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | load | 0x7659f8 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7659f8 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x728, 8) | — | — |
| stmt_36 | StmtNode | load | 0x7659fc | 18 |
| expr_37 | ExprNode | (unique, 0x100000ae, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7659fc | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7659fc | 20 |
| expr_41 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100000ae, 2), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x765a00 | 21 |
| expr_43 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x765a00 | 22 |
| expr_45 | ExprNode | None (ram, 0x765ac4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_46 | StmtNode | call | 0x765a20 | 23 |
| expr_47 | ExprNode | None (ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0x72, 2), (const, 0x0... | — | — |
| stmt_48 | StmtNode | assignment | 0x765a24 | 24 |
| expr_49 | ExprNode | (register, 0x4008, 4) (const, 0x19d, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x765a28 | 25 |
| expr_51 | ExprNode | None (ram, 0x765ac8, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x765a2c | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xca, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x765a30 | 27 |
| expr_55 | ExprNode | None (ram, 0x765a6c, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x765a34 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x19c, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x765a38 | 29 |
| expr_59 | ExprNode | None (ram, 0x765a9c, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x765a3c | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x19d, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x765a40 | 31 |
| expr_63 | ExprNode | None (ram, 0x765a8c, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x765a44 | 32 |
| expr_65 | ExprNode | (register, 0x4008, 4) (const, 0x390, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x765a48 | 33 |
| expr_67 | ExprNode | None (ram, 0x765ac8, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x765a4c | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x38f, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x765a50 | 35 |
| expr_71 | ExprNode | None (ram, 0x765a5c, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x765a54 | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x390, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x765a58 | 37 |
| expr_75 | ExprNode | None (ram, 0x765a8c, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x765a5c | 38 |
| expr_77 | ExprNode | (register, 0x4008, 4) (const, 0x516, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x765a60 | 39 |
| expr_79 | ExprNode | None (ram, 0x765ac8, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x765a64 | 40 |
| expr_81 | ExprNode | (register, 0x4008, 4) (const, 0x386, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x765a68 | 41 |
| expr_83 | ExprNode | None (ram, 0x765ac8, 1) | — | — |
| stmt_84 | StmtNode | load | 0x765a6c | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x765a6c | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x765a70 | 44 |
| expr_89 | ExprNode | (register, 0x4008, 4) (const, 0x386, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x765a74 | 45 |
| expr_91 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x765a74 | 46 |
| expr_93 | ExprNode | None (ram, 0x765ac8, 1), (unique, 0x31600, 1) | — | — |
| stmt_94 | StmtNode | load | 0x765a78 | 47 |
| expr_95 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x765a78 | 48 |
| expr_97 | ExprNode | (unique, 0x10000086, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x765a78 | 49 |
| expr_99 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000086, 8), (const, 0x1, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x765a7c | 50 |
| expr_101 | ExprNode | (register, 0x108, 1) (unique, 0x10000052, 1), (const, 0x0, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x765a7c | 51 |
| expr_103 | ExprNode | (unique, 0x10000052, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_104 | StmtNode | branch | 0x765a84 | 52 |
| expr_105 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x765a84 | 53 |
| expr_107 | ExprNode | (register, 0x4008, 4) (const, 0x386, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x765a84 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 4) (const, 0x2c0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x765a90 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x765a90 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x765a90 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | return | 0x765a98 | 58 |
| expr_117 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_118 | StmtNode | return | 0x765a98 | 59 |
| expr_119 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | return | 0x765a98 | 60 |
| expr_121 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_122 | StmtNode | call | 0x765ab8 | 61 |
| expr_123 | ExprNode | None (ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0x73, 2), (const, 0x0... | — | — |
| stmt_124 | StmtNode | assignment | 0x765abc | 62 |
| expr_125 | ExprNode | (register, 0x4008, 4) (const, 0x38f, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x765ac0 | 63 |
| expr_127 | ExprNode | None (ram, 0x765ac8, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x765ac4 | 64 |
| expr_129 | ExprNode | (register, 0x4008, 4) (const, 0x19c, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x765ac8 | 65 |
| expr_131 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4), (register... | — | — |
| stmt_132 | StmtNode | call | 0x765ad8 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (ram, 0x765adc, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_134 | StmtNode | return | 0x765ad8 | 67 |
| expr_135 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7659c4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7659c4 | (unique, 0x10000056, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000056, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7659c4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000056, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000056, 8), (const, 0x10, 8) | inferred |
| 3 | 0x7659cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000066, 8) | exact |
| 4 | 0x7659cc | (unique, 0x10000066, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000066, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7659d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x7659d0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 7 | 0x7659d4 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 8 | 0x7659dc | (unique, 0x2b00, 1) = int_sless((register, 0x4000, 4), (const, 0x2c0, 4)) | (unique, 0x2b00, 1) | (register, 0x4000, 4), (const, 0x2c0, 4) | inferred |
| 9 | 0x7659dc | if ((unique, 0x2b00, 1)) goto (ram, 0x765a2c, 1) |  | (ram, 0x765a2c, 1), (unique, 0x2b00, 1) | inferred |
| 10 | 0x7659e4 | (unique, 0x2800, 1) = int_sless((register, 0x4000, 4), (const, 0x38f, 4)) | (unique, 0x2800, 1) | (register, 0x4000, 4), (const, 0x38f, 4) | inferred |
| 11 | 0x7659e4 | if ((unique, 0x2800, 1)) goto (ram, 0x765a4c, 1) |  | (ram, 0x765a4c, 1), (unique, 0x2800, 1) | inferred |
| 12 | 0x7659e8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2c0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2c0, 4) | inferred |
| 13 | 0x7659ec | if ((register, 0x108, 1)) goto (ram, 0x765a64, 1) |  | (ram, 0x765a64, 1), (register, 0x108, 1) | inferred |
| 14 | 0x7659f0 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x386, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x386, 4) | inferred |
| 15 | 0x7659f4 | if ((register, 0x108, 1)) goto (ram, 0x765a8c, 1) |  | (ram, 0x765a8c, 1), (register, 0x108, 1) | inferred |
| 16 | 0x7659f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x7659f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x728, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x728, 8) | inferred |
| 18 | 0x7659fc | (unique, 0x100000ae, 2) = *((const, 0x1b1, 4)) | (unique, 0x100000ae, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 19 | 0x7659fc | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 20 | 0x7659fc | (unique, 0x4a100, 1) = subpiece((unique, 0x100000ae, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100000ae, 2), (const, 0x0, 4) | inferred |
| 21 | 0x765a00 | (unique, 0x30c00, 1) = int_sless((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 22 | 0x765a00 | if ((unique, 0x30c00, 1)) goto (ram, 0x765ac4, 1) |  | (ram, 0x765ac4, 1), (unique, 0x30c00, 1) | inferred |
| 23 | 0x765a20 | (ram, 0x325d10, 8)((register, 0x4008, 8), (const, 0x72, 2), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0x72, 2), (const... | inferred |
| 24 | 0x765a24 | (register, 0x4008, 4) = copy((const, 0x19d, 4)) | (register, 0x4008, 4) | (const, 0x19d, 4) | inferred |
| 25 | 0x765a28 | branch((ram, 0x765ac8, 1)) |  | (ram, 0x765ac8, 1) | inferred |
| 26 | 0x765a2c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xca, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xca, 4) | inferred |
| 27 | 0x765a30 | if ((register, 0x108, 1)) goto (ram, 0x765a6c, 1) |  | (ram, 0x765a6c, 1), (register, 0x108, 1) | inferred |
| 28 | 0x765a34 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x19c, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x19c, 4) | inferred |
| 29 | 0x765a38 | if ((register, 0x108, 1)) goto (ram, 0x765a9c, 1) |  | (ram, 0x765a9c, 1), (register, 0x108, 1) | inferred |
| 30 | 0x765a3c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x19d, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x19d, 4) | inferred |
| 31 | 0x765a40 | if ((register, 0x108, 1)) goto (ram, 0x765a8c, 1) |  | (ram, 0x765a8c, 1), (register, 0x108, 1) | inferred |
| 32 | 0x765a44 | (register, 0x4008, 4) = copy((const, 0x390, 4)) | (register, 0x4008, 4) | (const, 0x390, 4) | inferred |
| 33 | 0x765a48 | branch((ram, 0x765ac8, 1)) |  | (ram, 0x765ac8, 1) | inferred |
| 34 | 0x765a4c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x38f, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x38f, 4) | inferred |
| 35 | 0x765a50 | if ((register, 0x108, 1)) goto (ram, 0x765a5c, 1) |  | (ram, 0x765a5c, 1), (register, 0x108, 1) | inferred |
| 36 | 0x765a54 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x390, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x390, 4) | inferred |
| 37 | 0x765a58 | if ((register, 0x108, 1)) goto (ram, 0x765a8c, 1) |  | (ram, 0x765a8c, 1), (register, 0x108, 1) | inferred |
| 38 | 0x765a5c | (register, 0x4008, 4) = copy((const, 0x516, 4)) | (register, 0x4008, 4) | (const, 0x516, 4) | inferred |
| 39 | 0x765a60 | branch((ram, 0x765ac8, 1)) |  | (ram, 0x765ac8, 1) | inferred |
| 40 | 0x765a64 | (register, 0x4008, 4) = copy((const, 0x386, 4)) | (register, 0x4008, 4) | (const, 0x386, 4) | inferred |
| 41 | 0x765a68 | branch((ram, 0x765ac8, 1)) |  | (ram, 0x765ac8, 1) | inferred |
| 42 | 0x765a6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x765a6c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 44 | 0x765a70 | (register, 0x4008, 4) = copy((const, 0x386, 4)) | (register, 0x4008, 4) | (const, 0x386, 4) | inferred |
| 45 | 0x765a74 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 46 | 0x765a74 | if ((unique, 0x31600, 1)) goto (ram, 0x765ac8, 1) |  | (ram, 0x765ac8, 1), (unique, 0x31600, 1) | inferred |
| 47 | 0x765a78 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 48 | 0x765a78 | (unique, 0x10000086, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000086, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 49 | 0x765a78 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000086, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000086, 8), (const, 0x1, 8) | inferred |
| 50 | 0x765a7c | (register, 0x108, 1) = int_notequal((unique, 0x10000052, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x10000052, 1), (const, 0x0, 1) | inferred |
| 51 | 0x765a7c | (unique, 0x10000052, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000052, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 52 | 0x765a84 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 53 | 0x765a84 | (register, 0x4008, 4) = copy((const, 0x386, 4)) | (register, 0x4008, 4) | (const, 0x386, 4) | inferred |
| 54 | 0x765a84 | (register, 0x4040, 4) = copy((const, 0x2c0, 4)) | (register, 0x4040, 4) | (const, 0x2c0, 4) | inferred |
| 55 | 0x765a90 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 56 | 0x765a90 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 57 | 0x765a90 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 58 | 0x765a98 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 59 | 0x765a98 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 60 | 0x765a98 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 61 | 0x765ab8 | (ram, 0x325d10, 8)((register, 0x4008, 8), (const, 0x73, 2), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0x73, 2), (const... | inferred |
| 62 | 0x765abc | (register, 0x4008, 4) = copy((const, 0x38f, 4)) | (register, 0x4008, 4) | (const, 0x38f, 4) | inferred |
| 63 | 0x765ac0 | branch((ram, 0x765ac8, 1)) |  | (ram, 0x765ac8, 1) | inferred |
| 64 | 0x765ac4 | (register, 0x4008, 4) = copy((const, 0x19c, 4)) | (register, 0x4008, 4) | (const, 0x19c, 4) | inferred |
| 65 | 0x765ac8 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4040, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)... | inferred |
| 66 | 0x765ad8 | (register, 0x4000, 8) = (ram, 0x765adc, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x765adc, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 67 | 0x765ad8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x7659b4\n0x7659dc"]
    BB1["Block 1\n0x765a2c\n0x765a30"]
    BB2["Block 2\n0x765a6c\n0x765a74"]
    BB3["Block 3\n0x765a78\n0x765a84"]
    BB4["Block 4\n0x765a84\n0x765a84"]
    BB5["Block 5\n0x765a34\n0x765a38"]
    BB6["Block 6\n0x765a9c\n0x765ac0"]
    BB7["Block 7\n0x765a3c\n0x765a40"]
    BB8["Block 8\n0x765a8c\n0x765a98"]
    BB9["Block 9\n0x765a44\n0x765a48"]
    BB10["Block 10\n0x7659e0\n0x7659e4"]
    BB11["Block 11\n0x765a4c\n0x765a50"]
    BB12["Block 12\n0x765a54\n0x765a58"]
    BB13["Block 13\n0x765a8c\n0x765a98"]
    BB14["Block 14\n0x765a5c\n0x765a60"]
    BB15["Block 15\n0x7659e8\n0x7659ec"]
    BB16["Block 16\n0x765a64\n0x765a68"]
    BB17["Block 17\n0x7659f0\n0x7659f4"]
    BB18["Block 18\n0x765a8c\n0x765a98"]
    BB19["Block 19\n0x7659f8\n0x765a00"]
    BB20["Block 20\n0x765ac4\n0x765ac4"]
    BB21["Block 21\n0x765a04\n0x765a28"]
    BB22["Block 22\n0x765ac8\n0x765ad8"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB22
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB22
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB22
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB22
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB18
    BB9 -->|"fallthrough"| BB22
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB15
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB18
    BB14 -->|"fallthrough"| BB22
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB22
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7659b4 | 0x7659dc | 0 | 2 |
| 1 | 0x765a2c | 0x765a30 | 1 | 2 |
| 2 | 0x765a6c | 0x765a74 | 1 | 2 |
| 3 | 0x765a78 | 0x765a84 | 1 | 2 |
| 4 | 0x765a84 | 0x765a84 | 1 | 1 |
| 5 | 0x765a34 | 0x765a38 | 1 | 2 |
| 6 | 0x765a9c | 0x765ac0 | 1 | 1 |
| 7 | 0x765a3c | 0x765a40 | 1 | 2 |
| 8 | 0x765a8c | 0x765a98 | 1 | 0 |
| 9 | 0x765a44 | 0x765a48 | 1 | 1 |
| 10 | 0x7659e0 | 0x7659e4 | 1 | 2 |
| 11 | 0x765a4c | 0x765a50 | 1 | 2 |
| 12 | 0x765a54 | 0x765a58 | 1 | 2 |
| 13 | 0x765a8c | 0x765a98 | 1 | 0 |
| 14 | 0x765a5c | 0x765a60 | 2 | 1 |
| 15 | 0x7659e8 | 0x7659ec | 1 | 2 |
| 16 | 0x765a64 | 0x765a68 | 1 | 1 |
| 17 | 0x7659f0 | 0x7659f4 | 1 | 2 |
| 18 | 0x765a8c | 0x765a98 | 1 | 0 |
| 19 | 0x7659f8 | 0x765a00 | 1 | 2 |
| 20 | 0x765ac4 | 0x765ac4 | 1 | 1 |
| 21 | 0x765a04 | 0x765a28 | 1 | 1 |
| 22 | 0x765ac8 | 0x765ad8 | 9 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x7659b4\n0x7659df"]
    BB1["Block 1\n0x7659e0\n0x7659e7"]
    BB2["Block 2\n0x7659e8\n0x7659ef"]
    BB3["Block 3\n0x7659f0\n0x7659f7"]
    BB4["Block 4\n0x7659f8\n0x765a03"]
    BB5["Block 5\n0x765a04\n0x765a2b"]
    BB6["Block 6\n0x765a2c\n0x765a33"]
    BB7["Block 7\n0x765a34\n0x765a3b"]
    BB8["Block 8\n0x765a3c\n0x765a43"]
    BB9["Block 9\n0x765a44\n0x765a4b"]
    BB10["Block 10\n0x765a4c\n0x765a53"]
    BB11["Block 11\n0x765a54\n0x765a5b"]
    BB12["Block 12\n0x765a5c\n0x765a63"]
    BB13["Block 13\n0x765a64\n0x765a6b"]
    BB14["Block 14\n0x765a6c\n0x765a77"]
    BB15["Block 15\n0x765a78\n0x765a8b"]
    BB16["Block 16\n0x765a8c\n0x765a9b"]
    BB17["Block 17\n0x765a9c\n0x765ac3"]
    BB18["Block 18\n0x765ac4\n0x765ac7"]
    BB19["Block 19\n0x765ac8\n0x765adb"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB13
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB16
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB18
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB19
    BB6 -->|"CONDITIONAL JUMP"| BB14
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB17
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB16
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB19
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB19
    BB13 -->|"UNCONDITIONAL JUMP"| BB19
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB19
    BB17 -->|"UNCONDITIONAL JUMP"| BB19
    BB18 -->|"FALL THROUGH"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7659b4 | 0x7659df | 11 |
| 1 | 0x7659e0 | 0x7659e7 | 2 |
| 2 | 0x7659e8 | 0x7659ef | 2 |
| 3 | 0x7659f0 | 0x7659f7 | 2 |
| 4 | 0x7659f8 | 0x765a03 | 3 |
| 5 | 0x765a04 | 0x765a2b | 10 |
| 6 | 0x765a2c | 0x765a33 | 2 |
| 7 | 0x765a34 | 0x765a3b | 2 |
| 8 | 0x765a3c | 0x765a43 | 2 |
| 9 | 0x765a44 | 0x765a4b | 2 |
| 10 | 0x765a4c | 0x765a53 | 2 |
| 11 | 0x765a54 | 0x765a5b | 2 |
| 12 | 0x765a5c | 0x765a63 | 2 |
| 13 | 0x765a64 | 0x765a6b | 2 |
| 14 | 0x765a6c | 0x765a77 | 3 |
| 15 | 0x765a78 | 0x765a8b | 5 |
| 16 | 0x765a8c | 0x765a9b | 4 |
| 17 | 0x765a9c | 0x765ac3 | 10 |
| 18 | 0x765ac4 | 0x765ac7 | 1 |
| 19 | 0x765ac8 | 0x765adb | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 1 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 9 |
| 0 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 14 |
| 10 | 15 |
| 15 | 16 |
| 15 | 17 |
| 0 | 18 |
| 17 | 19 |
| 19 | 20 |
| 19 | 21 |
| 0 | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexReactToGunAimedAt * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x325d10, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x325d10, 8) |
| call_arg | callee: (ram, 0x765adc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    Say_callee["Say"]
    CreateNextSubTask -->|"call"| Say_callee
    Say_callee["Say"]
    CreateNextSubTask -->|"call"| Say_callee
    CreateSubTask_callee["CreateSubTask"]
    CreateNextSubTask -->|"call"| CreateSubTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7659d4` | Yes | No |  |
| `Say` | `CPed` | `0x325d10` | `0x765a20` | No | Yes | Say |
| `Say` | `CPed` | `0x325d10` | `0x765ab8` | No | Yes | Say |
| `CreateSubTask` | `CTaskComplexReactToGunAimedAt` | `0x765adc` | `0x765ad8` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8843a0` | — | — | INDIRECTION | No | Yes |
| `0x901160` | — | — | DATA | No | Yes |
| `0x93b7b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexReactToGunAimedAt::CreateNextSubTask | CTaskComplexReactToGunAimedAt | WRITE | Yes | Yes |

## Class Context: `CTaskComplexReactToGunAimedAt`

```mermaid
classDiagram
    class CTaskComplexReactToGunAimedAt {
        CTaskComplex super_CTaskComplex
        CPed * m_pAggressorPed
        CTaskTimer m_timer
        CTaskComplexReactToGunAimedAt()
        CTaskComplexReactToGunAimedAt()
        virtual ~CTaskComplexReactToGunAimedAt()
        virtual ~CTaskComplexReactToGunAimedAt()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b750`
