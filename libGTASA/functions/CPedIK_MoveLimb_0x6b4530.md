# Function: `MoveLimb`

> **Qualified Name:** `CPedIK::MoveLimb`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b4530` |
| **Signature** | `MoveLimbResult MoveLimb(CPedIK * this, LimbOrientation * limb, float yaw, float pitch, LimbMovementInfo * limbInfo, float fBlendAmount)` |
| **Return Type** | `MoveLimbResult` |
| **Namespace** | `CPedIK` |
| **Class** | `CPedIK` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x6b4530` .. `0x6b459f` |

## Function Metadata

**Comment:**

PedIK.cpp:165
DWARF DIE: dc2c00
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: MoveLimbResult MoveLimb(CPedIK * this, LimbOrientation * limb, float yaw, float pitch, LimbMovementInfo * limbInfo, float fBlendAmount)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b4530
 * Qualified namespace: CPedIK
 * Class / struct (namespace): CPedIK
 * Signature: MoveLimbResult MoveLimb(CPedIK * this, LimbOrientation * limb, float yaw, float pitch, LimbMovementInfo * limbInfo, float fBlendAmount)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: MoveLimbResult | MoveLimbResult
 * TYPE: LimbOrientation * | LimbOrientation
 * TYPE: CPedIK * | CPedIK
 * TYPE: LimbMovementInfo * | LimbMovementInfo
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedIK.cpp:165
   DWARF DIE: dc2c00
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: MoveLimbResult MoveLimb(CPedIK * this, LimbOrientation * limb, float
   yaw, float pitch, LimbMovementInfo * limbInfo, float fBlendAmount) */

MoveLimbResult __thiscall
CPedIK::MoveLimb(CPedIK *this,LimbOrientation *limb,float yaw,float pitch,LimbMovementInfo *limbInfo
                ,float fBlendAmount)

{
  MoveLimbResult MVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  MoveLimbResult MVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
                    /* Unresolved local var: MoveLimbResult rt@[DW_OP_constu: 1; DW_OP_stack_value]
                        */
  fVar8 = yaw * fBlendAmount;
  fVar6 = pitch * fBlendAmount;
  limb->yaw = fVar8;
  limb->pitch = fVar6;
  fVar7 = limbInfo->maxYaw;
  if ((fVar7 < fVar8) || (fVar7 = limbInfo->minYaw, fVar8 < fVar7)) {
    MVar5 = CANT_REACH_TARGET;
    limb->yaw = fVar7;
  }
  else {
    MVar5 = HAVENT_REACHED_TARGET;
  }
  fVar7 = limbInfo->maxPitch;
  if ((fVar7 < fVar6) || (fVar7 = limbInfo->minPitch, fVar6 < fVar7)) {
    MVar5 = CANT_REACH_TARGET;
    limb->pitch = fVar7;
  }
  bVar2 = false;
  bVar3 = true;
  bVar4 = false;
  if (MVar5 != CANT_REACH_TARGET) {
    bVar2 = false;
    bVar3 = false;
    bVar4 = true;
    if (!NAN(fBlendAmount)) {
      bVar2 = fBlendAmount < 0.9;
      bVar3 = fBlendAmount == 0.9;
      bVar4 = false;
    }
  }
  MVar1 = REACHED_TARGET;
  if (bVar3 || bVar2 != bVar4) {
    MVar1 = MVar5;
  }
  return MVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b4530` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1 | `0x6b4534` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 2 | `0x6b4538` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000002b, 8), (register, 0x5060, 4)` | Store value to memory address |
| 3 | `0x6b4538` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 4 | `0x6b4538` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6b4538` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6b453c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000003b, 8)` | Load value from memory address |
| 7 | `0x6b453c` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6b4544` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 9 | `0x6b4544` | **CBRANCH** | `` | `(ram, 0x6b4554, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6b4548` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x6b4548` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6b454c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 13 | `0x6b4550` | **CBRANCH** | `` | `(ram, 0x6b4560, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 14 | `0x6b4554` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x6b4554` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16 | `0x6b4558` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004b, 8), (register, 0x5020, 4)` | Store value to memory address |
| 17 | `0x6b4558` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6b455c` | **BRANCH** | `` | `(ram, 0x6b4564, 1)` | Unconditional jump to target address |
| 19 | `0x6b4560` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 20 | `0x6b4564` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x6b4564` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x6b4564` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6b456c` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 24 | `0x6b456c` | **CBRANCH** | `` | `(ram, 0x6b457c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 25 | `0x6b4570` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x6b4570` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6b4574` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 28 | `0x6b4578` | **CBRANCH** | `` | `(ram, 0x6b4584, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 29 | `0x6b457c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x6b457c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 31 | `0x6b4580` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 32 | `0x6b4580` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6b4584` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x6b458c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 35 | `0x6b4594` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 36 | `0x6b4594` | **COPY** | `(register, 0x101, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 37 | `0x6b4594` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 38 | `0x6b4594` | **CBRANCH** | `` | `(ram, 0x6b4598, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x6b4594` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 40 | `0x6b4594` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 41 | `0x6b4594` | **COPY** | `(register, 0x103, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 42 | `0x6b4594` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x5040, 4)` | Test whether floating-point value is NaN |
| 43 | `0x6b4594` | **CBRANCH** | `` | `(ram, 0x6b4598, 1), (unique, 0x10000026, 1)` | Conditional branch based on boolean condition |
| 44 | `0x6b4594` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (const, 0x3f666666, 4)` | Floating-point less-than |
| 45 | `0x6b4594` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5040, 4), (const, 0x3f666666, 4)` | Floating-point equality comparison |
| 46 | `0x6b4594` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 47 | `0x6b4594` | **BOOL_NEGATE** | `(unique, 0x10000026, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 48 | `0x6b4598` | **INT_NOTEQUAL** | `(unique, 0x3f00, 1)` | `(register, 0x100, 1), (register, 0x103, 1)` | Integer inequality comparison (!=) |
| 49 | `0x6b4598` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000028, 1)` | Conditional branch based on boolean condition |
| 50 | `0x6b4598` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000006d, 4), (unique, 0x10000071, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x6b4598` | **MULTIEQUAL** | `(register, 0x100, 1)` | `(register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x6b4598` | **MULTIEQUAL** | `(register, 0x101, 1)` | `(register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x6b4598` | **MULTIEQUAL** | `(register, 0x103, 1)` | `(register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x6b4598` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 55 | `0x6b4598` | **BOOL_OR** | `(unique, 0x10000028, 1)` | `(register, 0x101, 1), (unique, 0x3f00, 1)` | Boolean OR |
| 56 | `0x6b4598` | **COPY** | `(unique, 0x1000006d, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 57 | `0x6b4598` | **COPY** | `(unique, 0x10000071, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 58 | `0x6b459c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 59 | `0x6b459c` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_MULT | Floating-point multiplication |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_NAN | Test whether floating-point value is NaN |
| FLOAT_EQUAL | Floating-point equality comparison |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| BOOL_OR | Boolean OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar8 | (register, 0x5060, 4) | ? | — | 0 | 258 | 258 |
| bVar4 | (register, 0x103, 1) | ? | — | 149 | 212 | 63 |
| bVar4 | (register, 0x103, 1) | ? | — | 134 | 212 | 78 |
| bVar4 | (register, 0x103, 1) | ? | — | 139 | 212 | 73 |
| bVar4 | (register, 0x103, 1) | ? | — | 147 | 212 | 65 |
| MVar5 | (register, 0x4040, 4) | ? | — | 119 | 312 | 193 |
| MVar5 | (register, 0x4040, 4) | ? | — | 262 | 263 | 1 |
| MVar5 | (register, 0x4040, 4) | ? | — | 261 | 262 | 1 |
| MVar5 | (register, 0x4040, 4) | ? | — | 262 | 265 | 3 |
| MVar5 | (register, 0x4040, 4) | ? | — | 263 | 264 | 1 |
| fVar6 | (register, 0x5000, 4) | ? | — | 5 | 275 | 270 |
| limb | (register, 0x4008, 8) | ? | — | 301 | 308 | 7 |
| fVar7 | (register, 0x5020, 4) | ? | — | 59 | 231 | 172 |
| fVar7 | (register, 0x5020, 4) | ? | — | 15 | 231 | 216 |
| fVar7 | (register, 0x5020, 4) | ? | — | 37 | 258 | 221 |
| fVar7 | (register, 0x5020, 4) | ? | — | 106 | 229 | 123 |
| fVar7 | (register, 0x5020, 4) | ? | — | 62 | 229 | 167 |
| fVar7 | (register, 0x5020, 4) | ? | — | 84 | 275 | 191 |
| pitch | (register, 0x5020, 4) | ? | — | 5 | 5 | 0 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| MVar1 | (unique, 0x3b200, 4) | ? | — | 184 | 221 | 37 |
| MVar1 | (unique, 0x1000006d, 4) | ? | — | 184 | 311 | 127 |
| MVar1 | (unique, 0x10000071, 4) | ? | — | 184 | 312 | 128 |
| yaw | (register, 0x5000, 4) | ? | — | 0 | 0 | 0 |
| bVar2 | (register, 0x100, 1) | ? | — | 149 | 185 | 36 |
| bVar2 | (register, 0x100, 1) | ? | — | 128 | 185 | 57 |
| bVar2 | (register, 0x100, 1) | ? | — | 136 | 185 | 49 |
| bVar2 | (register, 0x100, 1) | ? | — | 144 | 185 | 41 |
| fBlendAmount | (register, 0x5040, 4) | ? | — | 0 | 145 | 145 |
| bVar3 | (register, 0x101, 1) | ? | — | 194 | 298 | 104 |
| bVar3 | (register, 0x101, 1) | ? | — | 130 | 194 | 64 |
| bVar3 | (register, 0x101, 1) | ? | — | 137 | 194 | 57 |
| bVar3 | (register, 0x101, 1) | ? | — | 145 | 194 | 49 |
| limbInfo | (register, 0x4010, 8) | ? | — | 303 | 307 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| limb | LimbOrientation * | 1 |
| pitch | float | 1 |
| this | CPedIK * | 1 |
| yaw | float | 1 |
| fBlendAmount | float | 1 |
| limbInfo | LimbMovementInfo * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar4 | (register, 0x103, 1) | 0x6b4598 | INT_NOTEQUAL@0x6b4598 |
| MVar5 | (register, 0x4040, 4) | 0x6b4584 | INT_NOTEQUAL@0x6b458c, COPY@0x6b4598 |
| MVar5 | (register, 0x4040, 4) | 0x6b4564 | MULTIEQUAL@0x6b4584 |
| fVar7 | (register, 0x5020, 4) | 0x6b4554 | STORE@0x6b4558 |
| fVar7 | (register, 0x5020, 4) | 0x6b457c | STORE@0x6b4580 |
| MVar1 | (unique, 0x3b200, 4) | 0x6b4598 | COPY@0x6b459c |
| bVar2 | (register, 0x100, 1) | 0x6b4598 | INT_NOTEQUAL@0x6b4598 |
| bVar3 | (register, 0x101, 1) | 0x6b4598 | BOOL_OR@0x6b4598 |

### SSA Def-Use Graph

Nodes: 34 | Edges: 80

## Decompiler AST

Nodes: 134 | Edges: 133

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b4530 | — |
| block_1 | BlockNode | B1 | 0x6b4548 | — |
| block_2 | BlockNode | B2 | 0x6b4554 | — |
| block_3 | BlockNode | B3 | 0x6b4560 | — |
| block_4 | BlockNode | B4 | 0x6b4564 | — |
| block_5 | BlockNode | B5 | 0x6b4570 | — |
| block_6 | BlockNode | B6 | 0x6b457c | — |
| block_7 | BlockNode | B7 | 0x6b4584 | — |
| block_8 | BlockNode | B8 | 0x6b4594 | — |
| block_9 | BlockNode | B9 | 0x6b4594 | — |
| block_10 | BlockNode | B10 | 0x6b4598 | — |
| block_11 | BlockNode | B11 | 0x6b4598 | — |
| block_12 | BlockNode | B12 | 0x6b4598 | — |
| stmt_0 | StmtNode | assignment | 0x6b4530 | 0 |
| expr_1 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6b4534 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_4 | StmtNode | store | 0x6b4538 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000002b, 8), (register, 0x5060, 4) | — | — |
| stmt_6 | StmtNode | store | 0x6b4538 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6b4538 | 4 |
| expr_9 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6b4538 | 5 |
| expr_11 | ExprNode | (unique, 0x282500, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | load | 0x6b453c | 6 |
| expr_13 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000003b, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6b453c | 7 |
| expr_15 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6b4544 | 8 |
| expr_17 | ExprNode | (unique, 0x2800, 1) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x6b4544 | 9 |
| expr_19 | ExprNode | None (ram, 0x6b4554, 1), (unique, 0x2800, 1) | — | — |
| stmt_20 | StmtNode | load | 0x6b4548 | 10 |
| expr_21 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6b4548 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6b454c | 12 |
| expr_25 | ExprNode | (register, 0x100, 1) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x6b4550 | 13 |
| expr_27 | ExprNode | None (ram, 0x6b4560, 1), (register, 0x100, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x6b4554 | 14 |
| expr_29 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6b4554 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | store | 0x6b4558 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004b, 8), (register, 0x5020, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6b4558 | 17 |
| expr_35 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x6b455c | 18 |
| expr_37 | ExprNode | None (ram, 0x6b4564, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x6b4560 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 4) (const, 0x1, 4) | — | — |
| stmt_40 | StmtNode | load | 0x6b4564 | 20 |
| expr_41 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6b4564 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6b4564 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0xc, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6b456c | 23 |
| expr_47 | ExprNode | (unique, 0x2800, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x6b456c | 24 |
| expr_49 | ExprNode | None (ram, 0x6b457c, 1), (unique, 0x2800, 1) | — | — |
| stmt_50 | StmtNode | load | 0x6b4570 | 25 |
| expr_51 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6b4570 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6b4574 | 27 |
| expr_55 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x6b4578 | 28 |
| expr_57 | ExprNode | None (ram, 0x6b4584, 1), (register, 0x100, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x6b457c | 29 |
| expr_59 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6b457c | 30 |
| expr_61 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | store | 0x6b4580 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6b4580 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6b4584 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6b458c | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6b4594 | 35 |
| expr_71 | ExprNode | (register, 0x100, 1) (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x6b4594 | 36 |
| expr_73 | ExprNode | (register, 0x101, 1) (const, 0x1, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x6b4594 | 37 |
| expr_75 | ExprNode | (register, 0x103, 1) (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | branch | 0x6b4594 | 38 |
| expr_77 | ExprNode | None (ram, 0x6b4598, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x6b4594 | 39 |
| expr_79 | ExprNode | (register, 0x100, 1) (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x6b4594 | 40 |
| expr_81 | ExprNode | (register, 0x101, 1) (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x6b4594 | 41 |
| expr_83 | ExprNode | (register, 0x103, 1) (const, 0x1, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x6b4594 | 42 |
| expr_85 | ExprNode | (unique, 0x1b500, 1) (register, 0x5040, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x6b4594 | 43 |
| expr_87 | ExprNode | None (ram, 0x6b4598, 1), (unique, 0x10000026, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x6b4594 | 44 |
| expr_89 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (const, 0x3f666666, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6b4594 | 45 |
| expr_91 | ExprNode | (register, 0x101, 1) (register, 0x5040, 4), (const, 0x3f666666, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6b4594 | 46 |
| expr_93 | ExprNode | (register, 0x103, 1) (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x6b4594 | 47 |
| expr_95 | ExprNode | (unique, 0x10000026, 1) (unique, 0x1b500, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x6b4598 | 48 |
| expr_97 | ExprNode | (unique, 0x3f00, 1) (register, 0x100, 1), (register, 0x103, 1) | — | — |
| stmt_98 | StmtNode | branch | 0x6b4598 | 49 |
| expr_99 | ExprNode | None (const, 0x2, 1), (unique, 0x10000028, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x6b4598 | 50 |
| expr_101 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000006d, 4), (unique, 0x10000071, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6b4598 | 51 |
| expr_103 | ExprNode | (register, 0x100, 1) (register, 0x100, 1), (register, 0x100, 1), (register, 0... | — | — |
| stmt_104 | StmtNode | assignment | 0x6b4598 | 52 |
| expr_105 | ExprNode | (register, 0x101, 1) (register, 0x101, 1), (register, 0x101, 1), (register, 0... | — | — |
| stmt_106 | StmtNode | assignment | 0x6b4598 | 53 |
| expr_107 | ExprNode | (register, 0x103, 1) (register, 0x103, 1), (register, 0x103, 1), (register, 0... | — | — |
| stmt_108 | StmtNode | assignment | 0x6b4598 | 54 |
| expr_109 | ExprNode | (register, 0x4048, 4) (const, 0x2, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6b4598 | 55 |
| expr_111 | ExprNode | (unique, 0x10000028, 1) (register, 0x101, 1), (unique, 0x3f00, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x6b4598 | 56 |
| expr_113 | ExprNode | (unique, 0x1000006d, 4) (register, 0x4048, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6b4598 | 57 |
| expr_115 | ExprNode | (unique, 0x10000071, 4) (register, 0x4040, 4) | — | — |
| stmt_116 | StmtNode | return | 0x6b459c | 58 |
| expr_117 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6b459c | 59 |
| expr_119 | ExprNode | (register, 0x4000, 4) (unique, 0x3b200, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b4530 | (register, 0x5060, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 1 | 0x6b4534 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 2 | 0x6b4538 | *((unique, 0x1000002b, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x1000002b, 8), (register, 0x5060, 4) | exact |
| 3 | 0x6b4538 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 4 | 0x6b4538 | (unique, 0x1000002b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6b4538 | (unique, 0x282500, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 6 | 0x6b453c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000003b, 8) | exact |
| 7 | 0x6b453c | (unique, 0x1000003b, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6b4544 | (unique, 0x2800, 1) = float_less((register, 0x5020, 4), (register, 0x5060, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 9 | 0x6b4544 | if ((unique, 0x2800, 1)) goto (ram, 0x6b4554, 1) |  | (ram, 0x6b4554, 1), (unique, 0x2800, 1) | inferred |
| 10 | 0x6b4548 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x6b4548 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 12 | 0x6b454c | (register, 0x100, 1) = float_less((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 13 | 0x6b4550 | if ((register, 0x100, 1)) goto (ram, 0x6b4560, 1) |  | (ram, 0x6b4560, 1), (register, 0x100, 1) | inferred |
| 14 | 0x6b4554 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 15 | 0x6b4554 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 16 | 0x6b4558 | *((unique, 0x1000004b, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x1000004b, 8), (register, 0x5020, 4) | exact |
| 17 | 0x6b4558 | (unique, 0x1000004b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 18 | 0x6b455c | branch((ram, 0x6b4564, 1)) |  | (ram, 0x6b4564, 1) | inferred |
| 19 | 0x6b4560 | (register, 0x4040, 4) = copy((const, 0x1, 4)) | (register, 0x4040, 4) | (const, 0x1, 4) | inferred |
| 20 | 0x6b4564 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x6b4564 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 22 | 0x6b4564 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0xc, 8) | inferred |
| 23 | 0x6b456c | (unique, 0x2800, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 24 | 0x6b456c | if ((unique, 0x2800, 1)) goto (ram, 0x6b457c, 1) |  | (ram, 0x6b457c, 1), (unique, 0x2800, 1) | inferred |
| 25 | 0x6b4570 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x6b4570 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 27 | 0x6b4574 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 28 | 0x6b4578 | if ((register, 0x100, 1)) goto (ram, 0x6b4584, 1) |  | (ram, 0x6b4584, 1), (register, 0x100, 1) | inferred |
| 29 | 0x6b457c | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 30 | 0x6b457c | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 31 | 0x6b4580 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 32 | 0x6b4580 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 33 | 0x6b4584 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 34 | 0x6b458c | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 35 | 0x6b4594 | (register, 0x100, 1) = copy((const, 0x0, 1)) | (register, 0x100, 1) | (const, 0x0, 1) | inferred |
| 36 | 0x6b4594 | (register, 0x101, 1) = copy((const, 0x1, 1)) | (register, 0x101, 1) | (const, 0x1, 1) | inferred |
| 37 | 0x6b4594 | (register, 0x103, 1) = copy((const, 0x0, 1)) | (register, 0x103, 1) | (const, 0x0, 1) | inferred |
| 38 | 0x6b4594 | if ((register, 0x108, 1)) goto (ram, 0x6b4598, 1) |  | (ram, 0x6b4598, 1), (register, 0x108, 1) | inferred |
| 39 | 0x6b4594 | (register, 0x100, 1) = copy((const, 0x0, 1)) | (register, 0x100, 1) | (const, 0x0, 1) | inferred |
| 40 | 0x6b4594 | (register, 0x101, 1) = copy((const, 0x0, 1)) | (register, 0x101, 1) | (const, 0x0, 1) | inferred |
| 41 | 0x6b4594 | (register, 0x103, 1) = copy((const, 0x1, 1)) | (register, 0x103, 1) | (const, 0x1, 1) | inferred |
| 42 | 0x6b4594 | (unique, 0x1b500, 1) = float_nan((register, 0x5040, 4)) | (unique, 0x1b500, 1) | (register, 0x5040, 4) | inferred |
| 43 | 0x6b4594 | if ((unique, 0x10000026, 1)) goto (ram, 0x6b4598, 1) |  | (ram, 0x6b4598, 1), (unique, 0x10000026, 1) | inferred |
| 44 | 0x6b4594 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (const, 0x3f666666, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (const, 0x3f666666, 4) | inferred |
| 45 | 0x6b4594 | (register, 0x101, 1) = float_equal((register, 0x5040, 4), (const, 0x3f666666, 4)) | (register, 0x101, 1) | (register, 0x5040, 4), (const, 0x3f666666, 4) | inferred |
| 46 | 0x6b4594 | (register, 0x103, 1) = copy((const, 0x0, 1)) | (register, 0x103, 1) | (const, 0x0, 1) | inferred |
| 47 | 0x6b4594 | (unique, 0x10000026, 1) = bool_negate((unique, 0x1b500, 1)) | (unique, 0x10000026, 1) | (unique, 0x1b500, 1) | inferred |
| 48 | 0x6b4598 | (unique, 0x3f00, 1) = int_notequal((register, 0x100, 1), (register, 0x103, 1)) | (unique, 0x3f00, 1) | (register, 0x100, 1), (register, 0x103, 1) | inferred |
| 49 | 0x6b4598 | if ((unique, 0x10000028, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000028, 1) | inferred |
| 50 | 0x6b4598 | (unique, 0x3b200, 4) = phi((unique, 0x1000006d, 4), (unique, 0x10000071, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000006d, 4), (unique, 0x10000071, 4) | inferred |
| 51 | 0x6b4598 | (register, 0x100, 1) = phi((register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)) | (register, 0x100, 1) | (register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1) | inferred |
| 52 | 0x6b4598 | (register, 0x101, 1) = phi((register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)) | (register, 0x101, 1) | (register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1) | inferred |
| 53 | 0x6b4598 | (register, 0x103, 1) = phi((register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)) | (register, 0x103, 1) | (register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1) | inferred |
| 54 | 0x6b4598 | (register, 0x4048, 4) = copy((const, 0x2, 4)) | (register, 0x4048, 4) | (const, 0x2, 4) | inferred |
| 55 | 0x6b4598 | (unique, 0x10000028, 1) = bool_or((register, 0x101, 1), (unique, 0x3f00, 1)) | (unique, 0x10000028, 1) | (register, 0x101, 1), (unique, 0x3f00, 1) | inferred |
| 56 | 0x6b4598 | (unique, 0x1000006d, 4) = copy((register, 0x4048, 4)) | (unique, 0x1000006d, 4) | (register, 0x4048, 4) | inferred |
| 57 | 0x6b4598 | (unique, 0x10000071, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000071, 4) | (register, 0x4040, 4) | inferred |
| 58 | 0x6b459c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 59 | 0x6b459c | (register, 0x4000, 4) = copy((unique, 0x3b200, 4)) | (register, 0x4000, 4) | (unique, 0x3b200, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x6b4530\n0x6b4544"]
    BB1["Block 1\n0x6b4548\n0x6b4550"]
    BB2["Block 2\n0x6b4554\n0x6b455c"]
    BB3["Block 3\n0x6b4560\n0x6b4560"]
    BB4["Block 4\n0x6b4564\n0x6b456c"]
    BB5["Block 5\n0x6b4570\n0x6b4578"]
    BB6["Block 6\n0x6b457c\n0x6b4580"]
    BB7["Block 7\n0x6b4584\n0x6b4594"]
    BB8["Block 8\n0x6b4594\n0x6b4594"]
    BB9["Block 9\n0x6b4594\n0x6b4594"]
    BB10["Block 10\n0x6b4598\n0x6b4598"]
    BB11["Block 11\n0x6b4598\n0x6b4598"]
    BB12["Block 12\n0x6b4598\n0x6b459c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB12
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b4530 | 0x6b4544 | 0 | 2 |
| 1 | 0x6b4548 | 0x6b4550 | 1 | 2 |
| 2 | 0x6b4554 | 0x6b455c | 2 | 1 |
| 3 | 0x6b4560 | 0x6b4560 | 1 | 1 |
| 4 | 0x6b4564 | 0x6b456c | 2 | 2 |
| 5 | 0x6b4570 | 0x6b4578 | 1 | 2 |
| 6 | 0x6b457c | 0x6b4580 | 2 | 1 |
| 7 | 0x6b4584 | 0x6b4594 | 2 | 2 |
| 8 | 0x6b4594 | 0x6b4594 | 1 | 2 |
| 9 | 0x6b4594 | 0x6b4594 | 1 | 1 |
| 10 | 0x6b4598 | 0x6b4598 | 3 | 2 |
| 11 | 0x6b4598 | 0x6b4598 | 1 | 1 |
| 12 | 0x6b4598 | 0x6b459c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x6b4530\n0x6b4547"]
    BB1["Block 1\n0x6b4548\n0x6b4553"]
    BB2["Block 2\n0x6b4554\n0x6b455f"]
    BB3["Block 3\n0x6b4560\n0x6b4563"]
    BB4["Block 4\n0x6b4564\n0x6b456f"]
    BB5["Block 5\n0x6b4570\n0x6b457b"]
    BB6["Block 6\n0x6b457c\n0x6b4583"]
    BB7["Block 7\n0x6b4584\n0x6b459f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b4530 | 0x6b4547 | 6 |
| 1 | 0x6b4548 | 0x6b4553 | 3 |
| 2 | 0x6b4554 | 0x6b455f | 3 |
| 3 | 0x6b4560 | 0x6b4563 | 1 |
| 4 | 0x6b4564 | 0x6b456f | 3 |
| 5 | 0x6b4570 | 0x6b457b | 3 |
| 6 | 0x6b457c | 0x6b4583 | 2 |
| 7 | 0x6b4584 | 0x6b459f | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | limb | LimbOrientation * |
| parameter | pitch | float |
| parameter | this | CPedIK * |
| parameter | yaw | float |
| parameter | fBlendAmount | float |
| parameter | limbInfo | LimbMovementInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000002b, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x1000004b, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d858` | — | — | INDIRECTION | No | Yes |
| `0x8e5800` | — | — | DATA | No | Yes |

## Class Context: `CPedIK`

```mermaid
classDiagram
    class CPedIK {
        CPed * m_pPed
        LimbOrientation m_torsoOrien
        float m_fSlopePitch
        float m_fSlopePitchLimitMult
        float m_fSlopeRoll
        CPedIK()
        PointGunInDirection()
        PitchForSlope()
        RotateTorso()
        PointGunAtPosition()
    }
    note "No inheritance relations found"
```

