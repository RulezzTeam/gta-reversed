# Function: `CalculateVolume`

> **Qualified Name:** `CAESound::CalculateVolume`

| Property | Value |
| -------- | ----- |
| **Address** | `0x583c08` |
| **Signature** | `void CalculateVolume(CAESound * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAESound` |
| **Class** | `CAESound` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x583c08` .. `0x583c8f` |

## Function Metadata

**Comment:**

AESoundManager.cpp:725
DWARF DIE: 8f58e8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CalculateVolume(CAESound * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x583c08
 * Qualified namespace: CAESound
 * Class / struct (namespace): CAESound
 * Signature: void CalculateVolume(CAESound * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPositionRelativeToCamera @ 0x31abb0 | CAEAudioEnvironment
 * CALLEE: GetDistanceAttenuation @ 0x322100 | CAEAudioEnvironment
 * CALLEE: GetDirectionalMikeAttenuation @ 0x32b5c0 | CAEAudioEnvironment
 * TYPE: float | float
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: CAESound * | CAESound
 */

/* AESoundManager.cpp:725
   DWARF DIE: 8f58e8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CalculateVolume(CAESound * this) */

void __thiscall CAESound::CalculateVolume(CAESound *this)

{
  float fVar1;
  float fVar2;
  float fVar3;
  CVector local_30;
  
                    /* Unresolved local var: CVector RelativePosition@[???]
                       Unresolved local var: float Distance@[???]
                       Unresolved local var: float NormalisedDistance@[???] */
  if ((this->m_Environment & 1) == 0) {
                    /* Begin: inline void GetRelativePosition(CAESound * this, CVector *
                       pRelativePosition) */
    CAEAudioEnvironment::GetPositionRelativeToCamera(&local_30,&this->m_Position);
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar3 = this->m_EmittedVolume;
    fVar1 = CAEAudioEnvironment::GetDistanceAttenuation
                      (SQRT(local_30.super_RwV3d.y * local_30.super_RwV3d.y +
                            local_30.super_RwV3d.x * local_30.super_RwV3d.x +
                            local_30.super_RwV3d.z * local_30.super_RwV3d.z) / this->m_RollOffFactor
                      );
    fVar2 = CAEAudioEnvironment::GetDirectionalMikeAttenuation(&local_30);
    fVar2 = fVar3 + fVar1 + fVar2;
  }
  else {
    fVar2 = this->m_EmittedVolume;
  }
  this->m_ListenerVolume = fVar2 - this->m_fHeadroom;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x583c08` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x583c08` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x583c20` | **LOAD** | `(unique, 0x10000074, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x583c20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x62, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x583c24` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000002b, 1), (const, 0x0, 2)` | Integer equality comparison (==) |
| 5 | `0x583c24` | **CBRANCH** | `` | `(ram, 0x583c6c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x583c24` | **INT_AND** | `(unique, 0x1000002b, 1)` | `(unique, 0x10000074, 2), (const, 0x1, 2)` | Bitwise AND |
| 7 | `0x583c28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x583c30` | **CALL** | `` | `(ram, 0x31abb0, 8), (register, 0x8, 8), (unique, 0x23700, 8)` | Direct function call |
| 9 | `0x583c30` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x583c30` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x583c30` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x583c3c` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 13 | `0x583c3c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 14 | `0x583c3c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x583c3c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x583c40` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4)` | Floating-point multiplication |
| 17 | `0x583c44` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4)` | Floating-point multiplication |
| 18 | `0x583c44` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 19 | `0x583c48` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | Floating-point multiplication |
| 20 | `0x583c48` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 21 | `0x583c4c` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 22 | `0x583c50` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point division |
| 23 | `0x583c54` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x322100, 8), (register, 0x5000, 4)` | Direct function call |
| 24 | `0x583c5c` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point addition |
| 25 | `0x583c60` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32b5c0, 8), (register, 0x8, 8)` | Direct function call |
| 26 | `0x583c64` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point addition |
| 27 | `0x583c68` | **BRANCH** | `` | `(ram, 0x583c70, 1)` | Unconditional jump to target address |
| 28 | `0x583c6c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x583c6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x583c70` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x583c70` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x583c70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x583c74` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 34 | `0x583c78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 35 | `0x583c78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x583c8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_DIV | Floating-point division |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_SUB | Floating-point subtraction |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar2 | (register, 0x5000, 4) | ? | — | 108 | 191 | 83 |
| fVar2 | (register, 0x5000, 4) | ? | — | 96 | 191 | 95 |
| fVar2 | (register, 0x5000, 4) | ? | — | 138 | 191 | 53 |
| fVar2 | (register, 0x5000, 4) | ? | — | 95 | 96 | 1 |
| fVar3 | (register, 0x5100, 4) | ? | — | 56 | 89 | 33 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 298 | 298 | 0 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 72 | 298 | 226 |
| this | (register, 0x4000, 8) | ? | — | 330 | 336 | 6 |
| fVar1 | (register, 0x5000, 4) | ? | — | 87 | 89 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAESound * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar2 | (register, 0x5000, 4) | 0x583c70 | FLOAT_SUB@0x583c74 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 23

## Decompiler AST

Nodes: 79 | Edges: 78

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x583c08 | — |
| block_1 | BlockNode | B1 | 0x583c6c | — |
| block_2 | BlockNode | B2 | 0x583c28 | — |
| block_3 | BlockNode | B3 | 0x583c70 | — |
| stmt_0 | StmtNode | assignment | 0x583c08 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x583c08 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x583c20 | 2 |
| expr_5 | ExprNode | (unique, 0x10000074, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x583c20 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x62, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x583c24 | 4 |
| expr_9 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000002b, 1), (const, 0x0, 2) | — | — |
| stmt_10 | StmtNode | branch | 0x583c24 | 5 |
| expr_11 | ExprNode | None (ram, 0x583c6c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x583c24 | 6 |
| expr_13 | ExprNode | (unique, 0x1000002b, 1) (unique, 0x10000074, 2), (const, 0x1, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x583c28 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_16 | StmtNode | call | 0x583c30 | 8 |
| expr_17 | ExprNode | None (ram, 0x31abb0, 8), (register, 0x8, 8), (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x583c30 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x24, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x583c30 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x24, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x583c30 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x24, 4) | — | — |
| stmt_24 | StmtNode | load | 0x583c3c | 12 |
| expr_25 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_26 | StmtNode | load | 0x583c3c | 13 |
| expr_27 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x583c3c | 14 |
| expr_29 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x583c3c | 15 |
| expr_31 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x583c40 | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffd4, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_34 | StmtNode | assignment | 0x583c44 | 17 |
| expr_35 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffffd0, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_36 | StmtNode | assignment | 0x583c44 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x583c48 | 19 |
| expr_39 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_40 | StmtNode | assignment | 0x583c48 | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x583c4c | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x583c50 | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_46 | StmtNode | call | 0x583c54 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (ram, 0x322100, 8), (register, 0x5000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x583c5c | 24 |
| expr_49 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_50 | StmtNode | call | 0x583c60 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (ram, 0x32b5c0, 8), (register, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x583c64 | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x583c68 | 27 |
| expr_55 | ExprNode | None (ram, 0x583c70, 1) | — | — |
| stmt_56 | StmtNode | load | 0x583c6c | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x583c6c | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_60 | StmtNode | load | 0x583c70 | 30 |
| expr_61 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x583c70 | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x583c70 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x583c74 | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_68 | StmtNode | store | 0x583c78 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x583c78 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_72 | StmtNode | return | 0x583c8c | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x583c08 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 1 | 0x583c08 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 2 | 0x583c20 | (unique, 0x10000074, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000074, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x583c20 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x62, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x62, 8) | inferred |
| 4 | 0x583c24 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000002b, 1), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x1000002b, 1), (const, 0x0, 2) | inferred |
| 5 | 0x583c24 | if ((unique, 0x30c00, 1)) goto (ram, 0x583c6c, 1) |  | (ram, 0x583c6c, 1), (unique, 0x30c00, 1) | inferred |
| 6 | 0x583c24 | (unique, 0x1000002b, 1) = int_and((unique, 0x10000074, 2), (const, 0x1, 2)) | (unique, 0x1000002b, 1) | (unique, 0x10000074, 2), (const, 0x1, 2) | inferred |
| 7 | 0x583c28 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 8 | 0x583c30 | (ram, 0x31abb0, 8)((register, 0x8, 8), (unique, 0x23700, 8)) |  | (ram, 0x31abb0, 8), (register, 0x8, 8), (unique, 0x23700, 8) | inferred |
| 9 | 0x583c30 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x24, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x24, 4) | inferred |
| 10 | 0x583c30 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x24, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x24, 4) | inferred |
| 11 | 0x583c30 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x24, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x24, 4) | inferred |
| 12 | 0x583c3c | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 13 | 0x583c3c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 14 | 0x583c3c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 15 | 0x583c3c | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 16 | 0x583c40 | (register, 0x5000, 4) = float_mult((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4) | inferred |
| 17 | 0x583c44 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4) | inferred |
| 18 | 0x583c44 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 19 | 0x583c48 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 20 | 0x583c48 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 21 | 0x583c4c | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 22 | 0x583c50 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 23 | 0x583c54 | (register, 0x5000, 4) = (ram, 0x322100, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x322100, 8), (register, 0x5000, 4) | inferred |
| 24 | 0x583c5c | (register, 0x5100, 4) = float_add((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 25 | 0x583c60 | (register, 0x5000, 4) = (ram, 0x32b5c0, 8)((register, 0x8, 8)) | (register, 0x5000, 4) | (ram, 0x32b5c0, 8), (register, 0x8, 8) | inferred |
| 26 | 0x583c64 | (register, 0x5000, 4) = float_add((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 27 | 0x583c68 | branch((ram, 0x583c70, 1)) |  | (ram, 0x583c70, 1) | inferred |
| 28 | 0x583c6c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x583c6c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 30 | 0x583c70 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x583c70 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 32 | 0x583c70 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 33 | 0x583c74 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 34 | 0x583c78 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 35 | 0x583c78 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 36 | 0x583c8c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined4 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x583c08\n0x583c24"]
    BB1["Block 1\n0x583c6c\n0x583c6c"]
    BB2["Block 2\n0x583c28\n0x583c68"]
    BB3["Block 3\n0x583c70\n0x583c8c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x583c08 | 0x583c24 | 0 | 2 |
| 1 | 0x583c6c | 0x583c6c | 1 | 1 |
| 2 | 0x583c28 | 0x583c68 | 1 | 1 |
| 3 | 0x583c70 | 0x583c8c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x583c08\n0x583c27"]
    BB1["Block 1\n0x583c28\n0x583c6b"]
    BB2["Block 2\n0x583c6c\n0x583c6f"]
    BB3["Block 3\n0x583c70\n0x583c8f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x583c08 | 0x583c27 | 8 |
| 1 | 0x583c28 | 0x583c6b | 17 |
| 2 | 0x583c6c | 0x583c6f | 1 |
| 3 | 0x583c70 | 0x583c8f | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAESound * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31abb0, 8) |
| call_arg | callee: (ram, 0x322100, 8) |
| call_arg | callee: (ram, 0x32b5c0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CalculateVolume["CalculateVolume"]
    GetPositionRelativeToCamera_callee["GetPositionRelativeToCamera"]
    CalculateVolume -->|"call"| GetPositionRelativeToCamera_callee
    GetDistanceAttenuation_callee["GetDistanceAttenuation"]
    CalculateVolume -->|"call"| GetDistanceAttenuation_callee
    GetDirectionalMikeAttenuation_callee["GetDirectionalMikeAttenuation"]
    CalculateVolume -->|"call"| GetDirectionalMikeAttenuation_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPositionRelativeToCamera` | `CAEAudioEnvironment` | `0x31abb0` | `0x583c30` | No | Yes | GetPositionRelativeToCamera |
| `GetDistanceAttenuation` | `CAEAudioEnvironment` | `0x322100` | `0x583c54` | No | Yes | GetDistanceAttenuation |
| `GetDirectionalMikeAttenuation` | `CAEAudioEnvironment` | `0x32b5c0` | `0x583c60` | No | Yes | GetDirectionalMikeAttenuation |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876d58` | — | — | INDIRECTION | No | Yes |
| `0x8c91b0` | — | — | DATA | No | Yes |

## Class Context: `CAESound`

```mermaid
classDiagram
    class CAESound {
        Int16 m_BankSlotID
        Int16 m_SoundID
        CAEAudioEntity * m_pAudioEntity
        CEntity * m_pPhysicalEntity
        tAudioEvent m_AudioEvent
        StopSound()
        StopSoundAndForget()
        SetIndividualEnvironment()
        SetPosition()
        ~CAESound()
    }
    note "No inheritance relations found"
```

