# Function: `HitHurtsPed`

> **Qualified Name:** `CTaskComplexHitPedWithCar::HitHurtsPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71c458` |
| **Signature** | `bool HitHurtsPed(CTaskComplexHitPedWithCar * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskComplexHitPedWithCar` |
| **Class** | `CTaskComplexHitPedWithCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x71c458` .. `0x71c4c7` |

## Function Metadata

**Comment:**

TaskCollisionResponse.cpp:695
DWARF DIE: f519e8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool HitHurtsPed(CTaskComplexHitPedWithCar * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x71c458
 * Qualified namespace: CTaskComplexHitPedWithCar
 * Class / struct (namespace): CTaskComplexHitPedWithCar
 * Signature: bool HitHurtsPed(CTaskComplexHitPedWithCar * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexHitPedWithCar * | CTaskComplexHitPedWithCar
 * TYPE: bool | bool
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCollisionResponse.cpp:695
   DWARF DIE: f519e8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool HitHurtsPed(CTaskComplexHitPedWithCar * this, CPed * pPed) */

bool __thiscall CTaskComplexHitPedWithCar::HitHurtsPed(CTaskComplexHitPedWithCar *this,CPed *pPed)

{
  bool bVar1;
  float fVar2;
  
                    /* Unresolved local var: float fMinDamageImpulse@[???]
                       Unresolved local var: bool bReturnValue@[???] */
  bVar1 = CPed::IsPlayer(pPed);
  fVar2 = 10.0;
  if (!bVar1) {
    fVar2 = 6.0;
  }
  if (this->m_fImpulseMagnitude <= fVar2) {
    bVar1 = 3.0 < this->m_fImpulseMagnitude &&
            (pPed->super_CPhysical).m_vecDamageNormal.super_RwV3d.z < -0.8;
  }
  else {
    bVar1 = true;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71c470` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x71c474` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x71c474` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x71c484` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x41200000, 4)` | Direct copy/assignment of a value |
| 4 | `0x71c484` | **CBRANCH** | `` | `(ram, 0x71c488, 1), (unique, 0x10000019, 1)` | Conditional branch based on boolean condition |
| 5 | `0x71c484` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x40c00000, 4)` | Direct copy/assignment of a value |
| 6 | `0x71c484` | **BOOL_NEGATE** | `(unique, 0x10000019, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 7 | `0x71c488` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x71c48c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 9 | `0x71c48c` | **CBRANCH** | `` | `(ram, 0x71c498, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x71c490` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 11 | `0x71c494` | **BRANCH** | `` | `(ram, 0x71c4bc, 1)` | Unconditional jump to target address |
| 12 | `0x71c49c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x71c49c` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x71c49c` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(unique, 0x10000029, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x71c49c` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(unique, 0x10000039, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x71c49c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000049, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x71c4a8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0xbf4ccccd, 4)` | Floating-point less-than |
| 18 | `0x71c4b4` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(const, 0x40400000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 19 | `0x71c4b8` | **BOOL_AND** | `(unique, 0x24900, 1)` | `(unique, 0x5a00, 1), (register, 0x100, 1)` | Boolean AND |
| 20 | `0x71c4bc` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (unique, 0x24900, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x71c4c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 22 | `0x71c4c4` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BRANCH | Unconditional jump to target address |
| FLOAT_LESS | Floating-point less-than |
| BOOL_AND | Boolean AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 23 | 275 | 252 |
| this | (register, 0x4000, 8) | ? | — | 274 | 274 | 0 |
| bVar1 | (unique, 0x24900, 1) | ? | — | 243 | 245 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 23 | 266 | 243 |
| bVar1 | (register, 0x4000, 1) | ? | — | 179 | 245 | 66 |
| bVar1 | (register, 0x4000, 1) | ? | — | 245 | 246 | 1 |
| fVar2 | (register, 0x5020, 4) | ? | — | 73 | 200 | 127 |
| fVar2 | (register, 0x5020, 4) | ? | — | 49 | 200 | 151 |
| fVar2 | (register, 0x5020, 4) | ? | — | 55 | 200 | 145 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexHitPedWithCar * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x71c4bc | COPY@0x71c4c4 |
| fVar2 | (register, 0x5020, 4) | 0x71c488 | FLOAT_LESSEQUAL@0x71c48c |

### SSA Def-Use Graph

Nodes: 9 | Edges: 17

## Decompiler AST

Nodes: 53 | Edges: 52

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x71c458 | — |
| block_1 | BlockNode | B1 | 0x71c484 | — |
| block_2 | BlockNode | B2 | 0x71c488 | — |
| block_3 | BlockNode | B3 | 0x71c498 | — |
| block_4 | BlockNode | B4 | 0x71c490 | — |
| block_5 | BlockNode | B5 | 0x71c4bc | — |
| stmt_0 | StmtNode | call | 0x71c470 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | load | 0x71c474 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x71c474 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x71c484 | 3 |
| expr_7 | ExprNode | (register, 0x5020, 4) (const, 0x41200000, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x71c484 | 4 |
| expr_9 | ExprNode | None (ram, 0x71c488, 1), (unique, 0x10000019, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x71c484 | 5 |
| expr_11 | ExprNode | (register, 0x5020, 4) (const, 0x40c00000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x71c484 | 6 |
| expr_13 | ExprNode | (unique, 0x10000019, 1) (register, 0x4000, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x71c488 | 7 |
| expr_15 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x71c48c | 8 |
| expr_17 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x71c48c | 9 |
| expr_19 | ExprNode | None (ram, 0x71c498, 1), (unique, 0x2b00, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x71c490 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x71c494 | 11 |
| expr_23 | ExprNode | None (ram, 0x71c4bc, 1) | — | — |
| stmt_24 | StmtNode | load | 0x71c49c | 12 |
| expr_25 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x71c49c | 13 |
| expr_27 | ExprNode | (unique, 0x10000029, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x71c49c | 14 |
| expr_29 | ExprNode | (unique, 0x10000039, 8) (unique, 0x10000029, 8), (const, 0x130, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x71c49c | 15 |
| expr_31 | ExprNode | (unique, 0x10000049, 8) (unique, 0x10000039, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x71c49c | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000049, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x71c4a8 | 17 |
| expr_35 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (const, 0xbf4ccccd, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x71c4b4 | 18 |
| expr_37 | ExprNode | (unique, 0x5a00, 1) (const, 0x40400000, 4), (register, 0x5000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x71c4b8 | 19 |
| expr_39 | ExprNode | (unique, 0x24900, 1) (unique, 0x5a00, 1), (register, 0x100, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x71c4bc | 20 |
| expr_41 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (unique, 0x24900, 1) | — | — |
| stmt_42 | StmtNode | return | 0x71c4c4 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x71c4c4 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x71c470 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x71c474 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x71c474 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 3 | 0x71c484 | (register, 0x5020, 4) = copy((const, 0x41200000, 4)) | (register, 0x5020, 4) | (const, 0x41200000, 4) | inferred |
| 4 | 0x71c484 | if ((unique, 0x10000019, 1)) goto (ram, 0x71c488, 1) |  | (ram, 0x71c488, 1), (unique, 0x10000019, 1) | inferred |
| 5 | 0x71c484 | (register, 0x5020, 4) = copy((const, 0x40c00000, 4)) | (register, 0x5020, 4) | (const, 0x40c00000, 4) | inferred |
| 6 | 0x71c484 | (unique, 0x10000019, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000019, 1) | (register, 0x4000, 1) | inferred |
| 7 | 0x71c488 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 8 | 0x71c48c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 9 | 0x71c48c | if ((unique, 0x2b00, 1)) goto (ram, 0x71c498, 1) |  | (ram, 0x71c498, 1), (unique, 0x2b00, 1) | inferred |
| 10 | 0x71c490 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 11 | 0x71c494 | branch((ram, 0x71c4bc, 1)) |  | (ram, 0x71c4bc, 1) | inferred |
| 12 | 0x71c49c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x71c49c | (unique, 0x10000029, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 14 | 0x71c49c | (unique, 0x10000039, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x130, 8)) | (unique, 0x10000039, 8) | (unique, 0x10000029, 8), (const, 0x130, 8) | inferred |
| 15 | 0x71c49c | (unique, 0x10000049, 8) = ptrsub((unique, 0x10000039, 8), (const, 0x0, 8)) | (unique, 0x10000049, 8) | (unique, 0x10000039, 8), (const, 0x0, 8) | inferred |
| 16 | 0x71c49c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000049, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000049, 8), (const, 0x8, 8) | inferred |
| 17 | 0x71c4a8 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0xbf4ccccd, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0xbf4ccccd, 4) | inferred |
| 18 | 0x71c4b4 | (unique, 0x5a00, 1) = float_less((const, 0x40400000, 4), (register, 0x5000, 4)) | (unique, 0x5a00, 1) | (const, 0x40400000, 4), (register, 0x5000, 4) | inferred |
| 19 | 0x71c4b8 | (unique, 0x24900, 1) = bool_and((unique, 0x5a00, 1), (register, 0x100, 1)) | (unique, 0x24900, 1) | (unique, 0x5a00, 1), (register, 0x100, 1) | inferred |
| 20 | 0x71c4bc | (register, 0x4000, 1) = phi((register, 0x4000, 1), (unique, 0x24900, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (unique, 0x24900, 1) | inferred |
| 21 | 0x71c4c4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 22 | 0x71c4c4 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x71c458\n0x71c484"]
    BB1["Block 1\n0x71c484\n0x71c484"]
    BB2["Block 2\n0x71c488\n0x71c48c"]
    BB3["Block 3\n0x71c498\n0x71c4b8"]
    BB4["Block 4\n0x71c490\n0x71c494"]
    BB5["Block 5\n0x71c4bc\n0x71c4c4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71c458 | 0x71c484 | 0 | 2 |
| 1 | 0x71c484 | 0x71c484 | 1 | 1 |
| 2 | 0x71c488 | 0x71c48c | 2 | 2 |
| 3 | 0x71c498 | 0x71c4b8 | 1 | 1 |
| 4 | 0x71c490 | 0x71c494 | 1 | 1 |
| 5 | 0x71c4bc | 0x71c4c4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x71c458\n0x71c48f"]
    BB1["Block 1\n0x71c490\n0x71c497"]
    BB2["Block 2\n0x71c498\n0x71c4bb"]
    BB3["Block 3\n0x71c4bc\n0x71c4c7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x71c458 | 0x71c48f | 14 |
| 1 | 0x71c490 | 0x71c497 | 2 |
| 2 | 0x71c498 | 0x71c4bb | 9 |
| 3 | 0x71c4bc | 0x71c4c7 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexHitPedWithCar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328750, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    HitHurtsPed["HitHurtsPed"]
    IsPlayer_callee["IsPlayer"]
    HitHurtsPed -->|"call"| IsPlayer_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayer` | `CPed` | `0x328750` | `0x71c470` | No | Yes | IsPlayer |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881a28` | — | — | INDIRECTION | No | Yes |
| `0x8f63a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexHitPedWithCar::HitHurtsPed | CTaskComplexHitPedWithCar | WRITE | Yes | Yes |

## Class Context: `CTaskComplexHitPedWithCar`

```mermaid
classDiagram
    class CTaskComplexHitPedWithCar {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CreateTask()
        ComputeEvasiveStepMoveDir()
        CTaskComplexHitPedWithCar()
        CreateTask()
        CTaskComplexHitPedWithCar()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937b20`
