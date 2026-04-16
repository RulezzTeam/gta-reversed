# Function: `GetLightingFromCol`

> **Qualified Name:** `CPhysical::GetLightingFromCol`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5eb144` |
| **Signature** | `float GetLightingFromCol(CPhysical * this, bool bLightForRender)` |
| **Return Type** | `float` |
| **Namespace** | `CPhysical` |
| **Class** | `CPhysical` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 42 |
| **Body Range** | `0x5eb144` .. `0x5eb1eb` |

## Function Metadata

**Comment:**

Physical.cpp:5937
DWARF DIE: a3285f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: float GetLightingFromCol(CPhysical * this, bool bLightForRender)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5eb144
 * Qualified namespace: CPhysical
 * Class / struct (namespace): CPhysical
 * Signature: float GetLightingFromCol(CPhysical * this, bool bLightForRender)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetAmbientRed_BeforeBrightness @ 0x328b20 | CTimeCycle
 * CALLEE: GetAmbientGreen_BeforeBrightness @ 0x32bf90 | CTimeCycle
 * CALLEE: GetAmbientBlue_BeforeBrightness @ 0x31e710 | CTimeCycle
 * TYPE: CPhysical * | CPhysical
 * TYPE: bool | bool
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Physical.cpp:5937
   DWARF DIE: a3285f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: float GetLightingFromCol(CPhysical * this, bool bLightForRender) */

float __thiscall CPhysical::GetLightingFromCol(CPhysical *this,bool bLightForRender)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
                    /* Unresolved local var: float fLight@[???]
                       Unresolved local var: float fAmbientLight@[???] */
  fVar4 = this->m_lightingFromCollision;
  fVar1 = CTimeCycle::GetAmbientRed_BeforeBrightness();
  fVar2 = CTimeCycle::GetAmbientGreen_BeforeBrightness();
  fVar3 = CTimeCycle::GetAmbientBlue_BeforeBrightness();
  fVar4 = fVar4 + (fVar1 + fVar2 + fVar3) * 0.333333;
  if (!bLightForRender) {
                    /* Begin: inline float GetPostFx1Red(void) */
    fVar4 = TEST_ADD_AMBIENT_LIGHT_FRAC *
            ((CTimeCycle::m_CurrentColours.m_fPostFx2Red +
              CTimeCycle::m_CurrentColours.m_fPostFx2Green +
             CTimeCycle::m_CurrentColours.m_fPostFx2Blue) / 765.0) +
            ((1.0 - TEST_ADD_AMBIENT_LIGHT_FRAC) +
            ((CTimeCycle::m_CurrentColours.m_fPostFx1Red +
              CTimeCycle::m_CurrentColours.m_fPostFx1Green +
             CTimeCycle::m_CurrentColours.m_fPostFx1Blue) / 765.0) * TEST_ADD_AMBIENT_LIGHT_FRAC) *
            fVar4;
  }
  return fVar4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5eb154` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x5eb154` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x188, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5eb15c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328b20, 8)` | Direct function call |
| 3 | `0x5eb15c` | **INDIRECT** | `(ram, 0x986350, 4)` | `(ram, 0x986350, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x5eb15c` | **INDIRECT** | `(ram, 0xcd7640, 4)` | `(ram, 0xcd7640, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x5eb15c` | **INDIRECT** | `(ram, 0xcd7644, 4)` | `(ram, 0xcd7644, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x5eb15c` | **INDIRECT** | `(ram, 0xcd7648, 4)` | `(ram, 0xcd7648, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x5eb15c` | **INDIRECT** | `(ram, 0xcd7650, 4)` | `(ram, 0xcd7650, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5eb15c` | **INDIRECT** | `(ram, 0xcd7654, 4)` | `(ram, 0xcd7654, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x5eb15c` | **INDIRECT** | `(ram, 0xcd7658, 4)` | `(ram, 0xcd7658, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x5eb164` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32bf90, 8)` | Direct function call |
| 11 | `0x5eb164` | **INDIRECT** | `(ram, 0x986350, 4)` | `(ram, 0x986350, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x5eb164` | **INDIRECT** | `(ram, 0xcd7640, 4)` | `(ram, 0xcd7640, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x5eb164` | **INDIRECT** | `(ram, 0xcd7644, 4)` | `(ram, 0xcd7644, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x5eb164` | **INDIRECT** | `(ram, 0xcd7648, 4)` | `(ram, 0xcd7648, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x5eb164` | **INDIRECT** | `(ram, 0xcd7650, 4)` | `(ram, 0xcd7650, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5eb164` | **INDIRECT** | `(ram, 0xcd7654, 4)` | `(ram, 0xcd7654, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5eb164` | **INDIRECT** | `(ram, 0xcd7658, 4)` | `(ram, 0xcd7658, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5eb168` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 19 | `0x5eb16c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31e710, 8)` | Direct function call |
| 20 | `0x5eb16c` | **INDIRECT** | `(ram, 0x986350, 4)` | `(ram, 0x986350, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x5eb16c` | **INDIRECT** | `(ram, 0xcd7640, 4)` | `(ram, 0xcd7640, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x5eb16c` | **INDIRECT** | `(ram, 0xcd7644, 4)` | `(ram, 0xcd7644, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x5eb16c` | **INDIRECT** | `(ram, 0xcd7648, 4)` | `(ram, 0xcd7648, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5eb16c` | **INDIRECT** | `(ram, 0xcd7650, 4)` | `(ram, 0xcd7650, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5eb16c` | **INDIRECT** | `(ram, 0xcd7654, 4)` | `(ram, 0xcd7654, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5eb16c` | **INDIRECT** | `(ram, 0xcd7658, 4)` | `(ram, 0xcd7658, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5eb178` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point addition |
| 28 | `0x5eb17c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3eaaaa9f, 4)` | Floating-point multiplication |
| 29 | `0x5eb17c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 30 | `0x5eb180` | **CBRANCH** | `` | `(ram, 0x5eb1dc, 1), (unique, 0x1000002c, 1)` | Conditional branch based on boolean condition |
| 31 | `0x5eb180` | **BOOL_NEGATE** | `(unique, 0x1000002c, 1)` | `(register, 0x4008, 1)` | Boolean NOT (logical negation) |
| 32 | `0x5eb19c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(ram, 0xcd7640, 4), (ram, 0xcd7644, 4)` | Floating-point addition |
| 33 | `0x5eb1ac` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(ram, 0xcd7650, 4), (ram, 0xcd7654, 4)` | Floating-point addition |
| 34 | `0x5eb1b0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (ram, 0xcd7648, 4)` | Floating-point addition |
| 35 | `0x5eb1bc` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (ram, 0xcd7658, 4)` | Floating-point addition |
| 36 | `0x5eb1c4` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x443f4000, 4)` | Floating-point division |
| 37 | `0x5eb1c8` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(const, 0x3f800000, 4), (ram, 0x986350, 4)` | Floating-point subtraction |
| 38 | `0x5eb1cc` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x443f4000, 4)` | Floating-point division |
| 39 | `0x5eb1d0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (ram, 0x986350, 4)` | Floating-point multiplication |
| 40 | `0x5eb1d0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 41 | `0x5eb1d4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(ram, 0x986350, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 42 | `0x5eb1d8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 43 | `0x5eb1d8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 44 | `0x5eb1dc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x5eb1e8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 46 | `0x5eb1e8` | **COPY** | `(ram, 0x986350, 4)` | `(ram, 0x986350, 4)` | Direct copy/assignment of a value |
| 47 | `0x5eb1e8` | **COPY** | `(ram, 0xcd7640, 4)` | `(ram, 0xcd7640, 4)` | Direct copy/assignment of a value |
| 48 | `0x5eb1e8` | **COPY** | `(ram, 0xcd7644, 4)` | `(ram, 0xcd7644, 4)` | Direct copy/assignment of a value |
| 49 | `0x5eb1e8` | **COPY** | `(ram, 0xcd7648, 4)` | `(ram, 0xcd7648, 4)` | Direct copy/assignment of a value |
| 50 | `0x5eb1e8` | **COPY** | `(ram, 0xcd7650, 4)` | `(ram, 0xcd7650, 4)` | Direct copy/assignment of a value |
| 51 | `0x5eb1e8` | **COPY** | `(ram, 0xcd7654, 4)` | `(ram, 0xcd7654, 4)` | Direct copy/assignment of a value |
| 52 | `0x5eb1e8` | **COPY** | `(ram, 0xcd7658, 4)` | `(ram, 0xcd7658, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_DIV | Floating-point division |
| FLOAT_SUB | Floating-point subtraction |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 426 | 426 | 0 |
| bLightForRender | (register, 0x4008, 1) | ? | — | 397 | 397 | 0 |
| fVar2 | (register, 0x5000, 4) | ? | — | 32 | 33 | 1 |
| fVar1 | (register, 0x5000, 4) | ? | — | 27 | 33 | 6 |
| fVar4 | (register, 0x5000, 4) | ? | — | 183 | 232 | 49 |
| fVar4 | (register, 0x5000, 4) | ? | — | 53 | 232 | 179 |
| fVar4 | (register, 0x5000, 4) | ? | — | 162 | 232 | 70 |
| fVar4 | (register, 0x5120, 4) | ? | — | 20 | 53 | 33 |
| fVar3 | (register, 0x5000, 4) | ? | — | 39 | 47 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPhysical * | 1 |
| bLightForRender | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar2 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar4 | float | (register, 0x5000, 4) |
| fVar4 | float | (register, 0x5000, 4) |
| fVar4 | float | (register, 0x5000, 4) |
| fVar3 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar4 | (register, 0x5000, 4) | 0x5eb1dc | RETURN@0x5eb1e8 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 17

## Decompiler AST

Nodes: 110 | Edges: 109

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5eb144 | — |
| block_1 | BlockNode | B1 | 0x5eb184 | — |
| block_2 | BlockNode | B2 | 0x5eb1dc | — |
| stmt_0 | StmtNode | load | 0x5eb154 | 0 |
| expr_1 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5eb154 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x188, 8) | — | — |
| stmt_4 | StmtNode | call | 0x5eb15c | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (ram, 0x328b20, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5eb15c | 3 |
| expr_7 | ExprNode | (ram, 0x986350, 4) (ram, 0x986350, 4), (const, 0x1b, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5eb15c | 4 |
| expr_9 | ExprNode | (ram, 0xcd7640, 4) (ram, 0xcd7640, 4), (const, 0x1b, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5eb15c | 5 |
| expr_11 | ExprNode | (ram, 0xcd7644, 4) (ram, 0xcd7644, 4), (const, 0x1b, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5eb15c | 6 |
| expr_13 | ExprNode | (ram, 0xcd7648, 4) (ram, 0xcd7648, 4), (const, 0x1b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5eb15c | 7 |
| expr_15 | ExprNode | (ram, 0xcd7650, 4) (ram, 0xcd7650, 4), (const, 0x1b, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5eb15c | 8 |
| expr_17 | ExprNode | (ram, 0xcd7654, 4) (ram, 0xcd7654, 4), (const, 0x1b, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5eb15c | 9 |
| expr_19 | ExprNode | (ram, 0xcd7658, 4) (ram, 0xcd7658, 4), (const, 0x1b, 4) | — | — |
| stmt_20 | StmtNode | call | 0x5eb164 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (ram, 0x32bf90, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5eb164 | 11 |
| expr_23 | ExprNode | (ram, 0x986350, 4) (ram, 0x986350, 4), (const, 0x20, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5eb164 | 12 |
| expr_25 | ExprNode | (ram, 0xcd7640, 4) (ram, 0xcd7640, 4), (const, 0x20, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5eb164 | 13 |
| expr_27 | ExprNode | (ram, 0xcd7644, 4) (ram, 0xcd7644, 4), (const, 0x20, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5eb164 | 14 |
| expr_29 | ExprNode | (ram, 0xcd7648, 4) (ram, 0xcd7648, 4), (const, 0x20, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5eb164 | 15 |
| expr_31 | ExprNode | (ram, 0xcd7650, 4) (ram, 0xcd7650, 4), (const, 0x20, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5eb164 | 16 |
| expr_33 | ExprNode | (ram, 0xcd7654, 4) (ram, 0xcd7654, 4), (const, 0x20, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5eb164 | 17 |
| expr_35 | ExprNode | (ram, 0xcd7658, 4) (ram, 0xcd7658, 4), (const, 0x20, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5eb168 | 18 |
| expr_37 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_38 | StmtNode | call | 0x5eb16c | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (ram, 0x31e710, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5eb16c | 20 |
| expr_41 | ExprNode | (ram, 0x986350, 4) (ram, 0x986350, 4), (const, 0x27, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5eb16c | 21 |
| expr_43 | ExprNode | (ram, 0xcd7640, 4) (ram, 0xcd7640, 4), (const, 0x27, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5eb16c | 22 |
| expr_45 | ExprNode | (ram, 0xcd7644, 4) (ram, 0xcd7644, 4), (const, 0x27, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5eb16c | 23 |
| expr_47 | ExprNode | (ram, 0xcd7648, 4) (ram, 0xcd7648, 4), (const, 0x27, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5eb16c | 24 |
| expr_49 | ExprNode | (ram, 0xcd7650, 4) (ram, 0xcd7650, 4), (const, 0x27, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5eb16c | 25 |
| expr_51 | ExprNode | (ram, 0xcd7654, 4) (ram, 0xcd7654, 4), (const, 0x27, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5eb16c | 26 |
| expr_53 | ExprNode | (ram, 0xcd7658, 4) (ram, 0xcd7658, 4), (const, 0x27, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5eb178 | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5eb17c | 28 |
| expr_57 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3eaaaa9f, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5eb17c | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4), (unique, 0x176400, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x5eb180 | 30 |
| expr_61 | ExprNode | None (ram, 0x5eb1dc, 1), (unique, 0x1000002c, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x5eb180 | 31 |
| expr_63 | ExprNode | (unique, 0x1000002c, 1) (register, 0x4008, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x5eb19c | 32 |
| expr_65 | ExprNode | (register, 0x5020, 4) (ram, 0xcd7640, 4), (ram, 0xcd7644, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5eb1ac | 33 |
| expr_67 | ExprNode | (register, 0x5080, 4) (ram, 0xcd7650, 4), (ram, 0xcd7654, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5eb1b0 | 34 |
| expr_69 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (ram, 0xcd7648, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5eb1bc | 35 |
| expr_71 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (ram, 0xcd7658, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5eb1c4 | 36 |
| expr_73 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x443f4000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5eb1c8 | 37 |
| expr_75 | ExprNode | (register, 0x5080, 4) (const, 0x3f800000, 4), (ram, 0x986350, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5eb1cc | 38 |
| expr_77 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x443f4000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5eb1d0 | 39 |
| expr_79 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (ram, 0x986350, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5eb1d0 | 40 |
| expr_81 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5eb1d4 | 41 |
| expr_83 | ExprNode | (register, 0x5040, 4) (ram, 0x986350, 4), (register, 0x5040, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5eb1d8 | 42 |
| expr_85 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5eb1d8 | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5eb1dc | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_90 | StmtNode | return | 0x5eb1e8 | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5eb1e8 | 46 |
| expr_93 | ExprNode | (ram, 0x986350, 4) (ram, 0x986350, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5eb1e8 | 47 |
| expr_95 | ExprNode | (ram, 0xcd7640, 4) (ram, 0xcd7640, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5eb1e8 | 48 |
| expr_97 | ExprNode | (ram, 0xcd7644, 4) (ram, 0xcd7644, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5eb1e8 | 49 |
| expr_99 | ExprNode | (ram, 0xcd7648, 4) (ram, 0xcd7648, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5eb1e8 | 50 |
| expr_101 | ExprNode | (ram, 0xcd7650, 4) (ram, 0xcd7650, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5eb1e8 | 51 |
| expr_103 | ExprNode | (ram, 0xcd7654, 4) (ram, 0xcd7654, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5eb1e8 | 52 |
| expr_105 | ExprNode | (ram, 0xcd7658, 4) (ram, 0xcd7658, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5eb154 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x5eb154 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x188, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x188, 8) | inferred |
| 2 | 0x5eb15c | (register, 0x5000, 4) = (ram, 0x328b20, 8)() | (register, 0x5000, 4) | (ram, 0x328b20, 8) | inferred |
| 3 | 0x5eb15c | (ram, 0x986350, 4) = indirect((ram, 0x986350, 4), (const, 0x1b, 4)) | (ram, 0x986350, 4) | (ram, 0x986350, 4), (const, 0x1b, 4) | inferred |
| 4 | 0x5eb15c | (ram, 0xcd7640, 4) = indirect((ram, 0xcd7640, 4), (const, 0x1b, 4)) | (ram, 0xcd7640, 4) | (ram, 0xcd7640, 4), (const, 0x1b, 4) | inferred |
| 5 | 0x5eb15c | (ram, 0xcd7644, 4) = indirect((ram, 0xcd7644, 4), (const, 0x1b, 4)) | (ram, 0xcd7644, 4) | (ram, 0xcd7644, 4), (const, 0x1b, 4) | inferred |
| 6 | 0x5eb15c | (ram, 0xcd7648, 4) = indirect((ram, 0xcd7648, 4), (const, 0x1b, 4)) | (ram, 0xcd7648, 4) | (ram, 0xcd7648, 4), (const, 0x1b, 4) | inferred |
| 7 | 0x5eb15c | (ram, 0xcd7650, 4) = indirect((ram, 0xcd7650, 4), (const, 0x1b, 4)) | (ram, 0xcd7650, 4) | (ram, 0xcd7650, 4), (const, 0x1b, 4) | inferred |
| 8 | 0x5eb15c | (ram, 0xcd7654, 4) = indirect((ram, 0xcd7654, 4), (const, 0x1b, 4)) | (ram, 0xcd7654, 4) | (ram, 0xcd7654, 4), (const, 0x1b, 4) | inferred |
| 9 | 0x5eb15c | (ram, 0xcd7658, 4) = indirect((ram, 0xcd7658, 4), (const, 0x1b, 4)) | (ram, 0xcd7658, 4) | (ram, 0xcd7658, 4), (const, 0x1b, 4) | inferred |
| 10 | 0x5eb164 | (register, 0x5000, 4) = (ram, 0x32bf90, 8)() | (register, 0x5000, 4) | (ram, 0x32bf90, 8) | inferred |
| 11 | 0x5eb164 | (ram, 0x986350, 4) = indirect((ram, 0x986350, 4), (const, 0x20, 4)) | (ram, 0x986350, 4) | (ram, 0x986350, 4), (const, 0x20, 4) | inferred |
| 12 | 0x5eb164 | (ram, 0xcd7640, 4) = indirect((ram, 0xcd7640, 4), (const, 0x20, 4)) | (ram, 0xcd7640, 4) | (ram, 0xcd7640, 4), (const, 0x20, 4) | inferred |
| 13 | 0x5eb164 | (ram, 0xcd7644, 4) = indirect((ram, 0xcd7644, 4), (const, 0x20, 4)) | (ram, 0xcd7644, 4) | (ram, 0xcd7644, 4), (const, 0x20, 4) | inferred |
| 14 | 0x5eb164 | (ram, 0xcd7648, 4) = indirect((ram, 0xcd7648, 4), (const, 0x20, 4)) | (ram, 0xcd7648, 4) | (ram, 0xcd7648, 4), (const, 0x20, 4) | inferred |
| 15 | 0x5eb164 | (ram, 0xcd7650, 4) = indirect((ram, 0xcd7650, 4), (const, 0x20, 4)) | (ram, 0xcd7650, 4) | (ram, 0xcd7650, 4), (const, 0x20, 4) | inferred |
| 16 | 0x5eb164 | (ram, 0xcd7654, 4) = indirect((ram, 0xcd7654, 4), (const, 0x20, 4)) | (ram, 0xcd7654, 4) | (ram, 0xcd7654, 4), (const, 0x20, 4) | inferred |
| 17 | 0x5eb164 | (ram, 0xcd7658, 4) = indirect((ram, 0xcd7658, 4), (const, 0x20, 4)) | (ram, 0xcd7658, 4) | (ram, 0xcd7658, 4), (const, 0x20, 4) | inferred |
| 18 | 0x5eb168 | (register, 0x5100, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 19 | 0x5eb16c | (register, 0x5000, 4) = (ram, 0x31e710, 8)() | (register, 0x5000, 4) | (ram, 0x31e710, 8) | inferred |
| 20 | 0x5eb16c | (ram, 0x986350, 4) = indirect((ram, 0x986350, 4), (const, 0x27, 4)) | (ram, 0x986350, 4) | (ram, 0x986350, 4), (const, 0x27, 4) | inferred |
| 21 | 0x5eb16c | (ram, 0xcd7640, 4) = indirect((ram, 0xcd7640, 4), (const, 0x27, 4)) | (ram, 0xcd7640, 4) | (ram, 0xcd7640, 4), (const, 0x27, 4) | inferred |
| 22 | 0x5eb16c | (ram, 0xcd7644, 4) = indirect((ram, 0xcd7644, 4), (const, 0x27, 4)) | (ram, 0xcd7644, 4) | (ram, 0xcd7644, 4), (const, 0x27, 4) | inferred |
| 23 | 0x5eb16c | (ram, 0xcd7648, 4) = indirect((ram, 0xcd7648, 4), (const, 0x27, 4)) | (ram, 0xcd7648, 4) | (ram, 0xcd7648, 4), (const, 0x27, 4) | inferred |
| 24 | 0x5eb16c | (ram, 0xcd7650, 4) = indirect((ram, 0xcd7650, 4), (const, 0x27, 4)) | (ram, 0xcd7650, 4) | (ram, 0xcd7650, 4), (const, 0x27, 4) | inferred |
| 25 | 0x5eb16c | (ram, 0xcd7654, 4) = indirect((ram, 0xcd7654, 4), (const, 0x27, 4)) | (ram, 0xcd7654, 4) | (ram, 0xcd7654, 4), (const, 0x27, 4) | inferred |
| 26 | 0x5eb16c | (ram, 0xcd7658, 4) = indirect((ram, 0xcd7658, 4), (const, 0x27, 4)) | (ram, 0xcd7658, 4) | (ram, 0xcd7658, 4), (const, 0x27, 4) | inferred |
| 27 | 0x5eb178 | (register, 0x5000, 4) = float_add((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 28 | 0x5eb17c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3eaaaa9f, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3eaaaa9f, 4) | inferred |
| 29 | 0x5eb17c | (register, 0x5000, 4) = float_add((register, 0x5120, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (unique, 0x176400, 4) | inferred |
| 30 | 0x5eb180 | if ((unique, 0x1000002c, 1)) goto (ram, 0x5eb1dc, 1) |  | (ram, 0x5eb1dc, 1), (unique, 0x1000002c, 1) | inferred |
| 31 | 0x5eb180 | (unique, 0x1000002c, 1) = bool_negate((register, 0x4008, 1)) | (unique, 0x1000002c, 1) | (register, 0x4008, 1) | inferred |
| 32 | 0x5eb19c | (register, 0x5020, 4) = float_add((ram, 0xcd7640, 4), (ram, 0xcd7644, 4)) | (register, 0x5020, 4) | (ram, 0xcd7640, 4), (ram, 0xcd7644, 4) | inferred |
| 33 | 0x5eb1ac | (register, 0x5080, 4) = float_add((ram, 0xcd7650, 4), (ram, 0xcd7654, 4)) | (register, 0x5080, 4) | (ram, 0xcd7650, 4), (ram, 0xcd7654, 4) | inferred |
| 34 | 0x5eb1b0 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (ram, 0xcd7648, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (ram, 0xcd7648, 4) | inferred |
| 35 | 0x5eb1bc | (register, 0x5040, 4) = float_add((register, 0x5080, 4), (ram, 0xcd7658, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (ram, 0xcd7658, 4) | inferred |
| 36 | 0x5eb1c4 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x443f4000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x443f4000, 4) | inferred |
| 37 | 0x5eb1c8 | (register, 0x5080, 4) = float_sub((const, 0x3f800000, 4), (ram, 0x986350, 4)) | (register, 0x5080, 4) | (const, 0x3f800000, 4), (ram, 0x986350, 4) | inferred |
| 38 | 0x5eb1cc | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (const, 0x443f4000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x443f4000, 4) | inferred |
| 39 | 0x5eb1d0 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (ram, 0x986350, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (ram, 0x986350, 4) | inferred |
| 40 | 0x5eb1d0 | (register, 0x5020, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 41 | 0x5eb1d4 | (register, 0x5040, 4) = float_mult((ram, 0x986350, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (ram, 0x986350, 4), (register, 0x5040, 4) | inferred |
| 42 | 0x5eb1d8 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 43 | 0x5eb1d8 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 44 | 0x5eb1dc | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 45 | 0x5eb1e8 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 46 | 0x5eb1e8 | (ram, 0x986350, 4) = copy((ram, 0x986350, 4)) | (ram, 0x986350, 4) | (ram, 0x986350, 4) | inferred |
| 47 | 0x5eb1e8 | (ram, 0xcd7640, 4) = copy((ram, 0xcd7640, 4)) | (ram, 0xcd7640, 4) | (ram, 0xcd7640, 4) | inferred |
| 48 | 0x5eb1e8 | (ram, 0xcd7644, 4) = copy((ram, 0xcd7644, 4)) | (ram, 0xcd7644, 4) | (ram, 0xcd7644, 4) | inferred |
| 49 | 0x5eb1e8 | (ram, 0xcd7648, 4) = copy((ram, 0xcd7648, 4)) | (ram, 0xcd7648, 4) | (ram, 0xcd7648, 4) | inferred |
| 50 | 0x5eb1e8 | (ram, 0xcd7650, 4) = copy((ram, 0xcd7650, 4)) | (ram, 0xcd7650, 4) | (ram, 0xcd7650, 4) | inferred |
| 51 | 0x5eb1e8 | (ram, 0xcd7654, 4) = copy((ram, 0xcd7654, 4)) | (ram, 0xcd7654, 4) | (ram, 0xcd7654, 4) | inferred |
| 52 | 0x5eb1e8 | (ram, 0xcd7658, 4) = copy((ram, 0xcd7658, 4)) | (ram, 0xcd7658, 4) | (ram, 0xcd7658, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5eb144\n0x5eb180"]
    BB1["Block 1\n0x5eb184\n0x5eb1d8"]
    BB2["Block 2\n0x5eb1dc\n0x5eb1e8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5eb144 | 0x5eb180 | 0 | 2 |
| 1 | 0x5eb184 | 0x5eb1d8 | 1 | 1 |
| 2 | 0x5eb1dc | 0x5eb1e8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5eb144\n0x5eb183"]
    BB1["Block 1\n0x5eb184\n0x5eb1db"]
    BB2["Block 2\n0x5eb1dc\n0x5eb1eb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5eb144 | 0x5eb183 | 16 |
| 1 | 0x5eb184 | 0x5eb1db | 22 |
| 2 | 0x5eb1dc | 0x5eb1eb | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPhysical * |
| parameter | bLightForRender | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328b20, 8) |
| call_arg | callee: (ram, 0x32bf90, 8) |
| call_arg | callee: (ram, 0x31e710, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetLightingFromCol["GetLightingFromCol"]
    GetLightingFromCol_caller["GetLightingFromCol"]
    GetLightingFromCol_caller --> GetLightingFromCol
    GetAmbientRed_BeforeBrightness_callee["GetAmbientRed_BeforeBrightness"]
    GetLightingFromCol -->|"call"| GetAmbientRed_BeforeBrightness_callee
    GetAmbientGreen_BeforeBrightness_callee["GetAmbientGreen_BeforeBrightness"]
    GetLightingFromCol -->|"call"| GetAmbientGreen_BeforeBrightness_callee
    GetAmbientBlue_BeforeBrightness_callee["GetAmbientBlue_BeforeBrightness"]
    GetLightingFromCol -->|"call"| GetAmbientBlue_BeforeBrightness_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetLightingFromCol` | `CPhysical` | `0x31bca0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetAmbientRed_BeforeBrightness` | `CTimeCycle` | `0x328b20` | `0x5eb15c` | No | Yes | GetAmbientRed_BeforeBrightness |
| `GetAmbientGreen_BeforeBrightness` | `CTimeCycle` | `0x32bf90` | `0x5eb164` | No | Yes | GetAmbientGreen_BeforeBrightness |
| `GetAmbientBlue_BeforeBrightness` | `CTimeCycle` | `0x31e710` | `0x5eb16c` | No | Yes | GetAmbientBlue_BeforeBrightness |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ef00` | — | — | DATA | No | Yes |
| `0x31bcac` | CPhysical::GetLightingFromCol | CPhysical | COMPUTED_CALL | Yes | Yes |
| `0x878f20` | — | — | INDIRECTION | No | Yes |
| `0x8d1f48` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPhysical::GetLightingFromCol | CPhysical | WRITE | Yes | Yes |

## Class Context: `CPhysical`

```mermaid
classDiagram
    class CPhysical {
        CEntity super_CEntity
        float m_fPrevDistFromCam
        UInt32 m_LastCollisionTime
        CPhysicalFlags m_nPhysicalFlags
        CVector m_vecMoveSpeed
        CanPhysicalBeDamaged()
        GetHasCollidedWith()
        AddToMovingList()
        ApplySpringDampening()
        GetLightingFromCol()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ffb8`
