# Function: `CalculateLightingFromCollision`

> **Qualified Name:** `CVehicle::CalculateLightingFromCollision`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a5afc` |
| **Signature** | `void CalculateLightingFromCollision(CVehicle * this)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 60 |
| **Body Range** | `0x7a5afc` .. `0x7a5beb` |

## Function Metadata

**Comment:**

Vehicle.cpp:687
DWARF DIE: 11baf24
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CalculateLightingFromCollision(CVehicle * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a5afc
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void CalculateLightingFromCollision(CVehicle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CVehicle * | CVehicle
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:687
   DWARF DIE: 11baf24
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CalculateLightingFromCollision(CVehicle * this) */

void __thiscall CVehicle::CalculateLightingFromCollision(CVehicle *this)

{
  float fVar1;
  
                    /* Unresolved local var: float lighting@[???]
                       Unresolved local var: float wheelLighting@[???]
                       Begin: lexical_block_0
                       Unresolved local var: int32 i@[???]
                       Begin: inline float CalculateLighting(uint8 light, float Scale)
                       Unresolved local var: int32 day@[???]
                       Unresolved local var: int32 night@[???]
                       Unresolved local var: float dnBalance@[???]
                       Unresolved local var: float fDay@[???]
                       Unresolved local var: float fNight@[???] */
  fVar1 = 1.0 - CCustomBuildingDNPipeline::m_fDNBalanceParam;
  (this->super_CPhysical).m_lightingFromCollision =
       (fVar1 * (((float)(this->m_storedCollisionLighting[0] & 0xf) * 0.5) / 15.0) +
        (((float)(this->m_storedCollisionLighting[0] >> 4) * 0.5) / 15.0) *
        CCustomBuildingDNPipeline::m_fDNBalanceParam + 0.0 +
        fVar1 * (((float)(this->m_storedCollisionLighting[1] & 0xf) * 0.5) / 15.0) +
        (((float)(this->m_storedCollisionLighting[1] >> 4) * 0.5) / 15.0) *
        CCustomBuildingDNPipeline::m_fDNBalanceParam +
        fVar1 * (((float)(this->m_storedCollisionLighting[2] & 0xf) * 0.5) / 15.0) +
        (((float)(this->m_storedCollisionLighting[2] >> 4) * 0.5) / 15.0) *
        CCustomBuildingDNPipeline::m_fDNBalanceParam +
       fVar1 * (((float)(this->m_storedCollisionLighting[3] & 0xf) * 0.5) / 15.0) +
       (((float)(this->m_storedCollisionLighting[3] >> 4) * 0.5) / 15.0) *
       CCustomBuildingDNPipeline::m_fDNBalanceParam) * 0.25;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a5afc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x7a5afc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x704, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7a5b00` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x7a5b00` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(register, 0x4000, 8), (const, 0x704, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7a5b00` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000001c, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x7a5b0c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf, 1)` | Bitwise AND |
| 6 | `0x7a5b10` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000004, 4)` | P-code operation |
| 7 | `0x7a5b10` | **INT_ZEXT** | `(unique, 0x10000004, 4)` | `(unique, 0x24300, 1)` | Zero-extend integer to a larger bit-width |
| 8 | `0x7a5b14` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9 | `0x7a5b14` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(register, 0x4000, 8), (const, 0x704, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7a5b14` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000002c, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x7a5b18` | **INT_RIGHT** | `(unique, 0x10000000, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 12 | `0x7a5b1c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 13 | `0x7a5b1c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x10000000, 1)` | Zero-extend integer to a larger bit-width |
| 14 | `0x7a5b20` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf, 1)` | Bitwise AND |
| 15 | `0x7a5b24` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x10000008, 4)` | P-code operation |
| 16 | `0x7a5b24` | **INT_ZEXT** | `(unique, 0x10000008, 4)` | `(unique, 0x24300, 1)` | Zero-extend integer to a larger bit-width |
| 17 | `0x7a5b28` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 18 | `0x7a5b28` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(register, 0x4000, 8), (const, 0x704, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7a5b28` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000003c, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x7a5b2c` | **INT_RIGHT** | `(unique, 0x10000001, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 21 | `0x7a5b30` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x4048, 4)` | P-code operation |
| 22 | `0x7a5b30` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x10000001, 1)` | Zero-extend integer to a larger bit-width |
| 23 | `0x7a5b34` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf, 1)` | Bitwise AND |
| 24 | `0x7a5b38` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(unique, 0x1000000c, 4)` | P-code operation |
| 25 | `0x7a5b38` | **INT_ZEXT** | `(unique, 0x1000000c, 4)` | `(unique, 0x24300, 1)` | Zero-extend integer to a larger bit-width |
| 26 | `0x7a5b3c` | **INT_RIGHT** | `(unique, 0x10000002, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 27 | `0x7a5b40` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(register, 0x4048, 4)` | P-code operation |
| 28 | `0x7a5b40` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x10000002, 1)` | Zero-extend integer to a larger bit-width |
| 29 | `0x7a5b44` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf, 1)` | Bitwise AND |
| 30 | `0x7a5b48` | **INT2FLOAT** | `(register, 0x50c0, 4)` | `(unique, 0x10000010, 4)` | P-code operation |
| 31 | `0x7a5b48` | **INT_ZEXT** | `(unique, 0x10000010, 4)` | `(unique, 0x24300, 1)` | Zero-extend integer to a larger bit-width |
| 32 | `0x7a5b54` | **INT_RIGHT** | `(unique, 0x10000003, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 33 | `0x7a5b58` | **INT2FLOAT** | `(register, 0x5220, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 34 | `0x7a5b58` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x10000003, 1)` | Zero-extend integer to a larger bit-width |
| 35 | `0x7a5b5c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 36 | `0x7a5b60` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 37 | `0x7a5b64` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 38 | `0x7a5b68` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 39 | `0x7a5b6c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 40 | `0x7a5b70` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 41 | `0x7a5b74` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 42 | `0x7a5b78` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5220, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 43 | `0x7a5b80` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41700000, 4)` | Floating-point division |
| 44 | `0x7a5b84` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x41700000, 4)` | Floating-point division |
| 45 | `0x7a5b88` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x41700000, 4)` | Floating-point division |
| 46 | `0x7a5b8c` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x41700000, 4)` | Floating-point division |
| 47 | `0x7a5b90` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x41700000, 4)` | Floating-point division |
| 48 | `0x7a5b94` | **FLOAT_DIV** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x41700000, 4)` | Floating-point division |
| 49 | `0x7a5b98` | **FLOAT_DIV** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (const, 0x41700000, 4)` | Floating-point division |
| 50 | `0x7a5b9c` | **FLOAT_DIV** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (const, 0x41700000, 4)` | Floating-point division |
| 51 | `0x7a5ba4` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(const, 0x3f800000, 4), (ram, 0x95ebbc, 4)` | Floating-point subtraction |
| 52 | `0x7a5ba8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5200, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 53 | `0x7a5bac` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5200, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 54 | `0x7a5bb0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (ram, 0x95ebbc, 4)` | Floating-point multiplication |
| 55 | `0x7a5bb0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 56 | `0x7a5bb4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (ram, 0x95ebbc, 4)` | Floating-point multiplication |
| 57 | `0x7a5bb4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 58 | `0x7a5bbc` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5200, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 59 | `0x7a5bc0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point addition |
| 60 | `0x7a5bc4` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5200, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 61 | `0x7a5bc8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (ram, 0x95ebbc, 4)` | Floating-point multiplication |
| 62 | `0x7a5bc8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 63 | `0x7a5bcc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 64 | `0x7a5bd0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (ram, 0x95ebbc, 4)` | Floating-point multiplication |
| 65 | `0x7a5bd0` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 66 | `0x7a5bd4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 67 | `0x7a5bd8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point addition |
| 68 | `0x7a5be0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 69 | `0x7a5be4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 70 | `0x7a5be4` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7a5be4` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x7a5be4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000004c, 8), (const, 0x188, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x7a5be8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 74 | `0x7a5be8` | **COPY** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_DIV | Floating-point division |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 283 | 290 | 7 |
| fVar1 | (register, 0x5200, 4) | ? | — | 172 | 207 | 35 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 10

## Decompiler AST

Nodes: 152 | Edges: 151

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a5afc | — |
| stmt_0 | StmtNode | load | 0x7a5afc | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7a5afc | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x704, 8) | — | — |
| stmt_4 | StmtNode | load | 0x7a5b00 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7a5b00 | 3 |
| expr_7 | ExprNode | (unique, 0x1000001c, 8) (register, 0x4000, 8), (const, 0x704, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7a5b00 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000001c, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7a5b0c | 5 |
| expr_11 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7a5b10 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (unique, 0x10000004, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7a5b10 | 7 |
| expr_15 | ExprNode | (unique, 0x10000004, 4) (unique, 0x24300, 1) | — | — |
| stmt_16 | StmtNode | load | 0x7a5b14 | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7a5b14 | 9 |
| expr_19 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4000, 8), (const, 0x704, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7a5b14 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000002c, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7a5b18 | 11 |
| expr_23 | ExprNode | (unique, 0x10000000, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7a5b1c | 12 |
| expr_25 | ExprNode | (register, 0x5020, 4) (register, 0x4040, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7a5b1c | 13 |
| expr_27 | ExprNode | (register, 0x4040, 4) (unique, 0x10000000, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x7a5b20 | 14 |
| expr_29 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x7a5b24 | 15 |
| expr_31 | ExprNode | (register, 0x5040, 4) (unique, 0x10000008, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7a5b24 | 16 |
| expr_33 | ExprNode | (unique, 0x10000008, 4) (unique, 0x24300, 1) | — | — |
| stmt_34 | StmtNode | load | 0x7a5b28 | 17 |
| expr_35 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7a5b28 | 18 |
| expr_37 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4000, 8), (const, 0x704, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7a5b28 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000003c, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7a5b2c | 20 |
| expr_41 | ExprNode | (unique, 0x10000001, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7a5b30 | 21 |
| expr_43 | ExprNode | (register, 0x5060, 4) (register, 0x4048, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7a5b30 | 22 |
| expr_45 | ExprNode | (register, 0x4048, 4) (unique, 0x10000001, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x7a5b34 | 23 |
| expr_47 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x7a5b38 | 24 |
| expr_49 | ExprNode | (register, 0x5080, 4) (unique, 0x1000000c, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7a5b38 | 25 |
| expr_51 | ExprNode | (unique, 0x1000000c, 4) (unique, 0x24300, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x7a5b3c | 26 |
| expr_53 | ExprNode | (unique, 0x10000002, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7a5b40 | 27 |
| expr_55 | ExprNode | (register, 0x50a0, 4) (register, 0x4048, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7a5b40 | 28 |
| expr_57 | ExprNode | (register, 0x4048, 4) (unique, 0x10000002, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x7a5b44 | 29 |
| expr_59 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x7a5b48 | 30 |
| expr_61 | ExprNode | (register, 0x50c0, 4) (unique, 0x10000010, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7a5b48 | 31 |
| expr_63 | ExprNode | (unique, 0x10000010, 4) (unique, 0x24300, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x7a5b54 | 32 |
| expr_65 | ExprNode | (unique, 0x10000003, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7a5b58 | 33 |
| expr_67 | ExprNode | (register, 0x5220, 4) (register, 0x4040, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7a5b58 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 4) (unique, 0x10000003, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x7a5b5c | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7a5b60 | 36 |
| expr_73 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7a5b64 | 37 |
| expr_75 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x3f000000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7a5b68 | 38 |
| expr_77 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x3f000000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7a5b6c | 39 |
| expr_79 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0x3f000000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7a5b70 | 40 |
| expr_81 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (const, 0x3f000000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7a5b74 | 41 |
| expr_83 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (const, 0x3f000000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7a5b78 | 42 |
| expr_85 | ExprNode | (register, 0x50e0, 4) (register, 0x5220, 4), (const, 0x3f000000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7a5b80 | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x41700000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7a5b84 | 44 |
| expr_89 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x41700000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7a5b88 | 45 |
| expr_91 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x41700000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7a5b8c | 46 |
| expr_93 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x41700000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7a5b90 | 47 |
| expr_95 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0x41700000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7a5b94 | 48 |
| expr_97 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (const, 0x41700000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7a5b98 | 49 |
| expr_99 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (const, 0x41700000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7a5b9c | 50 |
| expr_101 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (const, 0x41700000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7a5ba4 | 51 |
| expr_103 | ExprNode | (register, 0x5200, 4) (const, 0x3f800000, 4), (ram, 0x95ebbc, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7a5ba8 | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (register, 0x5200, 4), (register, 0x5000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7a5bac | 53 |
| expr_107 | ExprNode | (register, 0x5040, 4) (register, 0x5200, 4), (register, 0x5040, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7a5bb0 | 54 |
| expr_109 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (ram, 0x95ebbc, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7a5bb0 | 55 |
| expr_111 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7a5bb4 | 56 |
| expr_113 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (ram, 0x95ebbc, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7a5bb4 | 57 |
| expr_115 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7a5bbc | 58 |
| expr_117 | ExprNode | (register, 0x5080, 4) (register, 0x5200, 4), (register, 0x5080, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7a5bc0 | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7a5bc4 | 60 |
| expr_121 | ExprNode | (register, 0x50c0, 4) (register, 0x5200, 4), (register, 0x50c0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7a5bc8 | 61 |
| expr_123 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (ram, 0x95ebbc, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7a5bc8 | 62 |
| expr_125 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7a5bcc | 63 |
| expr_127 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7a5bd0 | 64 |
| expr_129 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (ram, 0x95ebbc, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7a5bd0 | 65 |
| expr_131 | ExprNode | (register, 0x5080, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7a5bd4 | 66 |
| expr_133 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7a5bd8 | 67 |
| expr_135 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7a5be0 | 68 |
| expr_137 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3e800000, 4) | — | — |
| stmt_138 | StmtNode | store | 0x7a5be4 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7a5be4 | 70 |
| expr_141 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (const, 0xf2, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7a5be4 | 71 |
| expr_143 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7a5be4 | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000004c, 8), (const, 0x188, 8) | — | — |
| stmt_146 | StmtNode | return | 0x7a5be8 | 73 |
| expr_147 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7a5be8 | 74 |
| expr_149 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a5afc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x7a5afc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x704, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x704, 8) | inferred |
| 2 | 0x7a5b00 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x7a5b00 | (unique, 0x1000001c, 8) = ptrsub((register, 0x4000, 8), (const, 0x704, 8)) | (unique, 0x1000001c, 8) | (register, 0x4000, 8), (const, 0x704, 8) | inferred |
| 4 | 0x7a5b00 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000001c, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000001c, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 5 | 0x7a5b0c | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf, 1) | inferred |
| 6 | 0x7a5b10 | (register, 0x5000, 4) = int2float((unique, 0x10000004, 4)) | (register, 0x5000, 4) | (unique, 0x10000004, 4) | inferred |
| 7 | 0x7a5b10 | (unique, 0x10000004, 4) = int_zext((unique, 0x24300, 1)) | (unique, 0x10000004, 4) | (unique, 0x24300, 1) | inferred |
| 8 | 0x7a5b14 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 9 | 0x7a5b14 | (unique, 0x1000002c, 8) = ptrsub((register, 0x4000, 8), (const, 0x704, 8)) | (unique, 0x1000002c, 8) | (register, 0x4000, 8), (const, 0x704, 8) | inferred |
| 10 | 0x7a5b14 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000002c, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000002c, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 11 | 0x7a5b18 | (unique, 0x10000000, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x10000000, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 12 | 0x7a5b1c | (register, 0x5020, 4) = int2float((register, 0x4040, 4)) | (register, 0x5020, 4) | (register, 0x4040, 4) | inferred |
| 13 | 0x7a5b1c | (register, 0x4040, 4) = int_zext((unique, 0x10000000, 1)) | (register, 0x4040, 4) | (unique, 0x10000000, 1) | inferred |
| 14 | 0x7a5b20 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf, 1) | inferred |
| 15 | 0x7a5b24 | (register, 0x5040, 4) = int2float((unique, 0x10000008, 4)) | (register, 0x5040, 4) | (unique, 0x10000008, 4) | inferred |
| 16 | 0x7a5b24 | (unique, 0x10000008, 4) = int_zext((unique, 0x24300, 1)) | (unique, 0x10000008, 4) | (unique, 0x24300, 1) | inferred |
| 17 | 0x7a5b28 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 18 | 0x7a5b28 | (unique, 0x1000003c, 8) = ptrsub((register, 0x4000, 8), (const, 0x704, 8)) | (unique, 0x1000003c, 8) | (register, 0x4000, 8), (const, 0x704, 8) | inferred |
| 19 | 0x7a5b28 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000003c, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000003c, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 20 | 0x7a5b2c | (unique, 0x10000001, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x10000001, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 21 | 0x7a5b30 | (register, 0x5060, 4) = int2float((register, 0x4048, 4)) | (register, 0x5060, 4) | (register, 0x4048, 4) | inferred |
| 22 | 0x7a5b30 | (register, 0x4048, 4) = int_zext((unique, 0x10000001, 1)) | (register, 0x4048, 4) | (unique, 0x10000001, 1) | inferred |
| 23 | 0x7a5b34 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf, 1) | inferred |
| 24 | 0x7a5b38 | (register, 0x5080, 4) = int2float((unique, 0x1000000c, 4)) | (register, 0x5080, 4) | (unique, 0x1000000c, 4) | inferred |
| 25 | 0x7a5b38 | (unique, 0x1000000c, 4) = int_zext((unique, 0x24300, 1)) | (unique, 0x1000000c, 4) | (unique, 0x24300, 1) | inferred |
| 26 | 0x7a5b3c | (unique, 0x10000002, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x10000002, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 27 | 0x7a5b40 | (register, 0x50a0, 4) = int2float((register, 0x4048, 4)) | (register, 0x50a0, 4) | (register, 0x4048, 4) | inferred |
| 28 | 0x7a5b40 | (register, 0x4048, 4) = int_zext((unique, 0x10000002, 1)) | (register, 0x4048, 4) | (unique, 0x10000002, 1) | inferred |
| 29 | 0x7a5b44 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf, 1) | inferred |
| 30 | 0x7a5b48 | (register, 0x50c0, 4) = int2float((unique, 0x10000010, 4)) | (register, 0x50c0, 4) | (unique, 0x10000010, 4) | inferred |
| 31 | 0x7a5b48 | (unique, 0x10000010, 4) = int_zext((unique, 0x24300, 1)) | (unique, 0x10000010, 4) | (unique, 0x24300, 1) | inferred |
| 32 | 0x7a5b54 | (unique, 0x10000003, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x10000003, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 33 | 0x7a5b58 | (register, 0x5220, 4) = int2float((register, 0x4040, 4)) | (register, 0x5220, 4) | (register, 0x4040, 4) | inferred |
| 34 | 0x7a5b58 | (register, 0x4040, 4) = int_zext((unique, 0x10000003, 1)) | (register, 0x4040, 4) | (unique, 0x10000003, 1) | inferred |
| 35 | 0x7a5b5c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 36 | 0x7a5b60 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 37 | 0x7a5b64 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 38 | 0x7a5b68 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (const, 0x3f000000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x3f000000, 4) | inferred |
| 39 | 0x7a5b6c | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (const, 0x3f000000, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x3f000000, 4) | inferred |
| 40 | 0x7a5b70 | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (const, 0x3f000000, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (const, 0x3f000000, 4) | inferred |
| 41 | 0x7a5b74 | (register, 0x50c0, 4) = float_mult((register, 0x50c0, 4), (const, 0x3f000000, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (const, 0x3f000000, 4) | inferred |
| 42 | 0x7a5b78 | (register, 0x50e0, 4) = float_mult((register, 0x5220, 4), (const, 0x3f000000, 4)) | (register, 0x50e0, 4) | (register, 0x5220, 4), (const, 0x3f000000, 4) | inferred |
| 43 | 0x7a5b80 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x41700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41700000, 4) | inferred |
| 44 | 0x7a5b84 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x41700000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x41700000, 4) | inferred |
| 45 | 0x7a5b88 | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (const, 0x41700000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x41700000, 4) | inferred |
| 46 | 0x7a5b8c | (register, 0x5060, 4) = float_div((register, 0x5060, 4), (const, 0x41700000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x41700000, 4) | inferred |
| 47 | 0x7a5b90 | (register, 0x5080, 4) = float_div((register, 0x5080, 4), (const, 0x41700000, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x41700000, 4) | inferred |
| 48 | 0x7a5b94 | (register, 0x50a0, 4) = float_div((register, 0x50a0, 4), (const, 0x41700000, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (const, 0x41700000, 4) | inferred |
| 49 | 0x7a5b98 | (register, 0x50c0, 4) = float_div((register, 0x50c0, 4), (const, 0x41700000, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (const, 0x41700000, 4) | inferred |
| 50 | 0x7a5b9c | (register, 0x50e0, 4) = float_div((register, 0x50e0, 4), (const, 0x41700000, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (const, 0x41700000, 4) | inferred |
| 51 | 0x7a5ba4 | (register, 0x5200, 4) = float_sub((const, 0x3f800000, 4), (ram, 0x95ebbc, 4)) | (register, 0x5200, 4) | (const, 0x3f800000, 4), (ram, 0x95ebbc, 4) | inferred |
| 52 | 0x7a5ba8 | (register, 0x5000, 4) = float_mult((register, 0x5200, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5200, 4), (register, 0x5000, 4) | inferred |
| 53 | 0x7a5bac | (register, 0x5040, 4) = float_mult((register, 0x5200, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5200, 4), (register, 0x5040, 4) | inferred |
| 54 | 0x7a5bb0 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (ram, 0x95ebbc, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (ram, 0x95ebbc, 4) | inferred |
| 55 | 0x7a5bb0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 56 | 0x7a5bb4 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (ram, 0x95ebbc, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (ram, 0x95ebbc, 4) | inferred |
| 57 | 0x7a5bb4 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 58 | 0x7a5bbc | (register, 0x5080, 4) = float_mult((register, 0x5200, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5200, 4), (register, 0x5080, 4) | inferred |
| 59 | 0x7a5bc0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 60 | 0x7a5bc4 | (register, 0x50c0, 4) = float_mult((register, 0x5200, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x5200, 4), (register, 0x50c0, 4) | inferred |
| 61 | 0x7a5bc8 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (ram, 0x95ebbc, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (ram, 0x95ebbc, 4) | inferred |
| 62 | 0x7a5bc8 | (register, 0x5040, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 63 | 0x7a5bcc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 64 | 0x7a5bd0 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (ram, 0x95ebbc, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (ram, 0x95ebbc, 4) | inferred |
| 65 | 0x7a5bd0 | (register, 0x5080, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 66 | 0x7a5bd4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 67 | 0x7a5bd8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 68 | 0x7a5be0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3e800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3e800000, 4) | inferred |
| 69 | 0x7a5be4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 70 | 0x7a5be4 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0xf2, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0xf2, 4) | inferred |
| 71 | 0x7a5be4 | (unique, 0x1000004c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x7a5be4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x188, 8)) | (unique, 0xc000, 8) | (unique, 0x1000004c, 8), (const, 0x188, 8) | inferred |
| 73 | 0x7a5be8 | return  |  | (const, 0x0, 8) | inferred |
| 74 | 0x7a5be8 | (ram, 0x95ebbc, 4) = copy((ram, 0x95ebbc, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7a5afc\n0x7a5be8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a5afc | 0x7a5be8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7a5afc\n0x7a5beb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a5afc | 0x7a5beb | 60 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8857d8` | — | — | INDIRECTION | No | Yes |
| `0x9067d8` | — | — | DATA | No | Yes |

## Class Context: `CVehicle`

```mermaid
classDiagram
    class CVehicle {
        CPhysical super_CPhysical
        CAEVehicleAudioEntity m_VehicleAudioEntity
        undefined ?
        undefined ?
        undefined ?
        RemovePassenger()
        UsesSiren()
        IsSphereTouchingVehicle()
        SetComponentVisibility()
        GetRemapIndex()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d270`
