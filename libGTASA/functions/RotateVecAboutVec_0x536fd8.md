# Function: `RotateVecAboutVec`

| Property | Value |
| -------- | ----- |
| **Address** | `0x536fd8` |
| **Signature** | `void RotateVecAboutVec(RwV3d * vecRes, RwV3d * vec, RwV3d * axis, float angle)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 58 |
| **Body Range** | `0x536fd8` .. `0x5370bf` |

## Function Metadata

**Comment:**

fxEmitter.cpp:301
DWARF DIE: 76f1ed
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x536fd8
 * Signature: void RotateVecAboutVec(RwV3d * vecRes, RwV3d * vec, RwV3d * axis, float angle)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: RwV3d * | RwV3d
 */

/* fxEmitter.cpp:301
   DWARF DIE: 76f1ed
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void RotateVecAboutVec(RwV3d *vecRes,RwV3d *vec,RwV3d *axis,float angle)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
                    /* Unresolved local var: float s@[???]
                       Unresolved local var: float c@[???]
                       Unresolved local var: float t@[???]
                       Unresolved local var: float sx@[???]
                       Unresolved local var: float sy@[???]
                       Unresolved local var: float sz@[???]
                       Unresolved local var: float txy@[???]
                       Unresolved local var: float Ay@[???]
                       Unresolved local var: float Ax@[???]
                       Unresolved local var: float txz@[???]
                       Unresolved local var: float Az@[???]
                       Unresolved local var: float Bx@[???]
                       Unresolved local var: float By@[???]
                       Unresolved local var: float tyz@[???]
                       Unresolved local var: float Bz@[???]
                       Unresolved local var: float Cy@[???]
                       Unresolved local var: float Cx@[???]
                       Unresolved local var: float Cz@[???]
                       Unresolved local var: float txx@[???]
                       Unresolved local var: float tyy@[???]
                       Unresolved local var: float tzz@[???] */
                    /* Begin: inline float CosTabel(float Arg) */
  fVar3 = axis->x;
  fVar4 = axis->y;
  fVar5 = axis->z;
  fVar1 = (angle * 256.0) / 6.2831855;
                    /* Begin: inline float SinTabel(float Arg) */
  fVar2 = CMaths::ms_SinTable[(int)fVar1 & 0xff];
  fVar1 = CMaths::ms_SinTable[(int)(fVar1 + 64.0) & 0xff];
  fVar6 = 1.0 - fVar1;
  fVar7 = fVar6 * fVar3;
  vecRes->x = vec->y * (fVar7 * fVar4 - fVar2 * fVar5) + (fVar1 + fVar7 * fVar3) * vec->x +
              vec->z * (fVar2 * fVar4 + fVar7 * fVar5);
  fVar8 = fVar6 * fVar4 * fVar5;
  vecRes->y = (fVar1 + fVar6 * fVar4 * fVar4) * vec->y + vec->x * (fVar7 * fVar4 + fVar2 * fVar5) +
              vec->z * (fVar8 - fVar2 * fVar3);
  vecRes->z = (fVar2 * fVar3 + fVar8) * vec->y + vec->x * (fVar7 * fVar5 - fVar2 * fVar4) +
              vec->z * (fVar1 + fVar6 * fVar5 * fVar5);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x536ff4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000010, 8)` | Load value from memory address |
| 1 | `0x536ff4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x536ff4` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x536ff4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x536ff8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x536ff8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x537000` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43800000, 4)` | Floating-point multiplication |
| 7 | `0x537004` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40c90fdb, 4)` | Floating-point division |
| 8 | `0x537008` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 9 | `0x53700c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (const, 0x42800000, 4)` | Floating-point addition |
| 10 | `0x537010` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4048, 4), (const, 0xff, 4)` | Bitwise AND |
| 11 | `0x537014` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 12 | `0x537014` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 13 | `0x537014` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(const, 0x0, 8), (const, 0xd318cc, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x537014` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000000, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x537018` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5080, 4)` | P-code operation |
| 16 | `0x53701c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4048, 4), (const, 0xff, 4)` | Bitwise AND |
| 17 | `0x537020` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 18 | `0x537020` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 19 | `0x537020` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(const, 0x0, 8), (const, 0xd318cc, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x537020` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000008, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x537028` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000038, 8)` | Load value from memory address |
| 22 | `0x537028` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 23 | `0x537028` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x537028` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x53702c` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x53702c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x537030` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(const, 0x3f800000, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 28 | `0x537034` | **FLOAT_MULT** | `(register, 0x5260, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 29 | `0x537038` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 30 | `0x53703c` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 31 | `0x537040` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 32 | `0x537044` | **FLOAT_MULT** | `(register, 0x5280, 4)` | `(register, 0x5260, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 33 | `0x537048` | **FLOAT_SUB** | `(register, 0x52a0, 4)` | `(register, 0x5280, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 34 | `0x53704c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5260, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 35 | `0x53704c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 36 | `0x537050` | **FLOAT_MULT** | `(register, 0x5260, 4)` | `(register, 0x5260, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 37 | `0x537054` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x52a0, 4)` | Floating-point multiplication |
| 38 | `0x537058` | **FLOAT_ADD** | `(register, 0x52a0, 4)` | `(register, 0x5220, 4), (register, 0x5260, 4)` | Floating-point addition |
| 39 | `0x53705c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 40 | `0x53705c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 41 | `0x537060` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5240, 4), (register, 0x52a0, 4)` | Floating-point multiplication |
| 42 | `0x537060` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 43 | `0x537064` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000050, 8), (register, 0x5020, 4)` | Store value to memory address |
| 44 | `0x537064` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x537068` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000058, 8)` | Load value from memory address |
| 46 | `0x537068` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 47 | `0x537068` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x537068` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x53706c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5280, 4), (register, 0x5000, 4)` | Floating-point addition |
| 50 | `0x537070` | **FLOAT_MULT** | `(register, 0x5280, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 51 | `0x537074` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 52 | `0x537074` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x537078` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5280, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 54 | `0x537078` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 55 | `0x53707c` | **FLOAT_MULT** | `(register, 0x5280, 4)` | `(register, 0x5280, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 56 | `0x537080` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 57 | `0x537084` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x5280, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 58 | `0x537088` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 59 | `0x537088` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 60 | `0x53708c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5240, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 61 | `0x53708c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 62 | `0x537090` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 63 | `0x537090` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x537094` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000078, 8)` | Load value from memory address |
| 65 | `0x537094` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 66 | `0x537094` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x537094` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x537098` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 69 | `0x537098` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x53709c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5200, 4), (register, 0x5280, 4)` | Floating-point addition |
| 71 | `0x5370a0` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 72 | `0x5370a4` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(register, 0x5260, 4), (register, 0x5220, 4)` | Floating-point subtraction |
| 73 | `0x5370a8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 74 | `0x5370ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 75 | `0x5370ac` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 76 | `0x5370b0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 77 | `0x5370b0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 78 | `0x5370b4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 79 | `0x5370b4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 80 | `0x5370b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 81 | `0x5370b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x5370bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_DIV | Floating-point division |
| TRUNC | P-code operation |
| FLOAT_ADD | Floating-point addition |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_SUB | Floating-point subtraction |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar6 | (register, 0x50a0, 4) | ? | — | 104 | 236 | 132 |
| fVar5 | (register, 0x5060, 4) | ? | — | 35 | 251 | 216 |
| fVar8 | (register, 0x5280, 4) | ? | — | 192 | 231 | 39 |
| fVar7 | (register, 0x5260, 4) | ? | — | 109 | 141 | 32 |
| fVar2 | (register, 0x5000, 4) | ? | — | 64 | 124 | 60 |
| fVar1 | (register, 0x5000, 4) | ? | — | 47 | 54 | 7 |
| fVar1 | (register, 0x5080, 4) | ? | — | 76 | 252 | 176 |
| fVar4 | (register, 0x5040, 4) | ? | — | 29 | 190 | 161 |
| vec | (register, 0x4008, 8) | ? | — | 286 | 296 | 10 |
| fVar3 | (register, 0x5020, 4) | ? | — | 23 | 139 | 116 |
| vecRes | (register, 0x4000, 8) | ? | — | 289 | 297 | 8 |
| angle | (register, 0x5000, 4) | ? | — | 42 | 42 | 0 |
| axis | (register, 0x4010, 8) | ? | — | 281 | 283 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vec | RwV3d * | 1 |
| vecRes | RwV3d * | 1 |
| angle | float | 1 |
| axis | RwV3d * | 1 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 54

## Decompiler AST

Nodes: 168 | Edges: 167

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x536fd8 | — |
| stmt_0 | StmtNode | load | 0x536ff4 | 0 |
| expr_1 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000010, 8) | — | — |
| stmt_2 | StmtNode | load | 0x536ff4 | 1 |
| expr_3 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x536ff4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000010, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x536ff4 | 3 |
| expr_7 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | load | 0x536ff8 | 4 |
| expr_9 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x536ff8 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x537000 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43800000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x537004 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40c90fdb, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x537008 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x53700c | 9 |
| expr_19 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4), (const, 0x42800000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x537010 | 10 |
| expr_21 | ExprNode | (unique, 0x24300, 4) (register, 0x4048, 4), (const, 0xff, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x537014 | 11 |
| expr_23 | ExprNode | (unique, 0x1a3700, 8) (unique, 0x24300, 4) | — | — |
| stmt_24 | StmtNode | load | 0x537014 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a5600, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x537014 | 13 |
| expr_27 | ExprNode | (unique, 0x10000000, 8) (const, 0x0, 8), (const, 0xd318cc, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x537014 | 14 |
| expr_29 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x10000000, 8), (unique, 0x1a3700, 8), (const,... | — | — |
| stmt_30 | StmtNode | assignment | 0x537018 | 15 |
| expr_31 | ExprNode | (register, 0x4048, 4) (register, 0x5080, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x53701c | 16 |
| expr_33 | ExprNode | (unique, 0x24300, 4) (register, 0x4048, 4), (const, 0xff, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x537020 | 17 |
| expr_35 | ExprNode | (unique, 0x1a3700, 8) (unique, 0x24300, 4) | — | — |
| stmt_36 | StmtNode | load | 0x537020 | 18 |
| expr_37 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a5600, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x537020 | 19 |
| expr_39 | ExprNode | (unique, 0x10000008, 8) (const, 0x0, 8), (const, 0xd318cc, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x537020 | 20 |
| expr_41 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x10000008, 8), (unique, 0x1a3700, 8), (const,... | — | — |
| stmt_42 | StmtNode | load | 0x537028 | 21 |
| expr_43 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x10000038, 8) | — | — |
| stmt_44 | StmtNode | load | 0x537028 | 22 |
| expr_45 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x537028 | 23 |
| expr_47 | ExprNode | (unique, 0x10000038, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x537028 | 24 |
| expr_49 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | load | 0x53702c | 25 |
| expr_51 | ExprNode | (register, 0x5240, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x53702c | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x537030 | 27 |
| expr_55 | ExprNode | (register, 0x50a0, 4) (const, 0x3f800000, 4), (register, 0x5080, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x537034 | 28 |
| expr_57 | ExprNode | (register, 0x5260, 4) (register, 0x50a0, 4), (register, 0x5020, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x537038 | 29 |
| expr_59 | ExprNode | (register, 0x5200, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x53703c | 30 |
| expr_61 | ExprNode | (register, 0x5220, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x537040 | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x537044 | 32 |
| expr_65 | ExprNode | (register, 0x5280, 4) (register, 0x5260, 4), (register, 0x5040, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x537048 | 33 |
| expr_67 | ExprNode | (register, 0x52a0, 4) (register, 0x5280, 4), (register, 0x5000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x53704c | 34 |
| expr_69 | ExprNode | (unique, 0x176400, 4) (register, 0x5260, 4), (register, 0x5020, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x53704c | 35 |
| expr_71 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x537050 | 36 |
| expr_73 | ExprNode | (register, 0x5260, 4) (register, 0x5260, 4), (register, 0x5060, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x537054 | 37 |
| expr_75 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (register, 0x52a0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x537058 | 38 |
| expr_77 | ExprNode | (register, 0x52a0, 4) (register, 0x5220, 4), (register, 0x5260, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x53705c | 39 |
| expr_79 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x50c0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x53705c | 40 |
| expr_81 | ExprNode | (register, 0x5020, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x537060 | 41 |
| expr_83 | ExprNode | (unique, 0x176400, 4) (register, 0x5240, 4), (register, 0x52a0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x537060 | 42 |
| expr_85 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_86 | StmtNode | store | 0x537064 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000050, 8), (register, 0x5020, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x537064 | 44 |
| expr_89 | ExprNode | (unique, 0x10000050, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | load | 0x537068 | 45 |
| expr_91 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000058, 8) | — | — |
| stmt_92 | StmtNode | load | 0x537068 | 46 |
| expr_93 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x537068 | 47 |
| expr_95 | ExprNode | (unique, 0x10000058, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x537068 | 48 |
| expr_97 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x53706c | 49 |
| expr_99 | ExprNode | (register, 0x5000, 4) (register, 0x5280, 4), (register, 0x5000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x537070 | 50 |
| expr_101 | ExprNode | (register, 0x5280, 4) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_102 | StmtNode | load | 0x537074 | 51 |
| expr_103 | ExprNode | (register, 0x5240, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x537074 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x537078 | 53 |
| expr_107 | ExprNode | (unique, 0x176400, 4) (register, 0x5280, 4), (register, 0x5040, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x537078 | 54 |
| expr_109 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x53707c | 55 |
| expr_111 | ExprNode | (register, 0x5280, 4) (register, 0x5280, 4), (register, 0x5060, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x537080 | 56 |
| expr_113 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x50c0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x537084 | 57 |
| expr_115 | ExprNode | (register, 0x50e0, 4) (register, 0x5280, 4), (register, 0x5200, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x537088 | 58 |
| expr_117 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x537088 | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x53708c | 60 |
| expr_121 | ExprNode | (unique, 0x176400, 4) (register, 0x5240, 4), (register, 0x50e0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x53708c | 61 |
| expr_123 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_124 | StmtNode | store | 0x537090 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x537090 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_128 | StmtNode | load | 0x537094 | 64 |
| expr_129 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000078, 8) | — | — |
| stmt_130 | StmtNode | load | 0x537094 | 65 |
| expr_131 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x537094 | 66 |
| expr_133 | ExprNode | (unique, 0x10000078, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x537094 | 67 |
| expr_135 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_136 | StmtNode | load | 0x537098 | 68 |
| expr_137 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x537098 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x53709c | 70 |
| expr_141 | ExprNode | (register, 0x5040, 4) (register, 0x5200, 4), (register, 0x5280, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5370a0 | 71 |
| expr_143 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x5060, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5370a4 | 72 |
| expr_145 | ExprNode | (register, 0x5220, 4) (register, 0x5260, 4), (register, 0x5220, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5370a8 | 73 |
| expr_147 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5370ac | 74 |
| expr_149 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5060, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5370ac | 75 |
| expr_151 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5370b0 | 76 |
| expr_153 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5220, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5370b0 | 77 |
| expr_155 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5370b4 | 78 |
| expr_157 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x5060, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5370b4 | 79 |
| expr_159 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_160 | StmtNode | store | 0x5370b8 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5370b8 | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_164 | StmtNode | return | 0x5370bc | 82 |
| expr_165 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x536ff4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000010, 8) | exact |
| 1 | 0x536ff4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x536ff4 | (unique, 0x10000010, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000010, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 3 | 0x536ff4 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 4 | 0x536ff8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x536ff8 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 6 | 0x537000 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x43800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43800000, 4) | inferred |
| 7 | 0x537004 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x40c90fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40c90fdb, 4) | inferred |
| 8 | 0x537008 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 9 | 0x53700c | (register, 0x5080, 4) = float_add((register, 0x5000, 4), (const, 0x42800000, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (const, 0x42800000, 4) | inferred |
| 10 | 0x537010 | (unique, 0x24300, 4) = int_and((register, 0x4048, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4048, 4), (const, 0xff, 4) | inferred |
| 11 | 0x537014 | (unique, 0x1a3700, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x1a3700, 8) | (unique, 0x24300, 4) | inferred |
| 12 | 0x537014 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 13 | 0x537014 | (unique, 0x10000000, 8) = ptrsub((const, 0x0, 8), (const, 0xd318cc, 8)) | (unique, 0x10000000, 8) | (const, 0x0, 8), (const, 0xd318cc, 8) | inferred |
| 14 | 0x537014 | (unique, 0x1a5600, 8) = ptradd((unique, 0x10000000, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (unique, 0x10000000, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 15 | 0x537018 | (register, 0x4048, 4) = trunc((register, 0x5080, 4)) | (register, 0x4048, 4) | (register, 0x5080, 4) | inferred |
| 16 | 0x53701c | (unique, 0x24300, 4) = int_and((register, 0x4048, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4048, 4), (const, 0xff, 4) | inferred |
| 17 | 0x537020 | (unique, 0x1a3700, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x1a3700, 8) | (unique, 0x24300, 4) | inferred |
| 18 | 0x537020 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 19 | 0x537020 | (unique, 0x10000008, 8) = ptrsub((const, 0x0, 8), (const, 0xd318cc, 8)) | (unique, 0x10000008, 8) | (const, 0x0, 8), (const, 0xd318cc, 8) | inferred |
| 20 | 0x537020 | (unique, 0x1a5600, 8) = ptradd((unique, 0x10000008, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (unique, 0x10000008, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 21 | 0x537028 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x10000038, 8) | exact |
| 22 | 0x537028 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 23 | 0x537028 | (unique, 0x10000038, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 24 | 0x537028 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 25 | 0x53702c | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x53702c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 27 | 0x537030 | (register, 0x50a0, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5080, 4)) | (register, 0x50a0, 4) | (const, 0x3f800000, 4), (register, 0x5080, 4) | inferred |
| 28 | 0x537034 | (register, 0x5260, 4) = float_mult((register, 0x50a0, 4), (register, 0x5020, 4)) | (register, 0x5260, 4) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 29 | 0x537038 | (register, 0x5200, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5200, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 30 | 0x53703c | (register, 0x5220, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5220, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 31 | 0x537040 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 32 | 0x537044 | (register, 0x5280, 4) = float_mult((register, 0x5260, 4), (register, 0x5040, 4)) | (register, 0x5280, 4) | (register, 0x5260, 4), (register, 0x5040, 4) | inferred |
| 33 | 0x537048 | (register, 0x52a0, 4) = float_sub((register, 0x5280, 4), (register, 0x5000, 4)) | (register, 0x52a0, 4) | (register, 0x5280, 4), (register, 0x5000, 4) | inferred |
| 34 | 0x53704c | (unique, 0x176400, 4) = float_mult((register, 0x5260, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5260, 4), (register, 0x5020, 4) | inferred |
| 35 | 0x53704c | (register, 0x5020, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 36 | 0x537050 | (register, 0x5260, 4) = float_mult((register, 0x5260, 4), (register, 0x5060, 4)) | (register, 0x5260, 4) | (register, 0x5260, 4), (register, 0x5060, 4) | inferred |
| 37 | 0x537054 | (register, 0x50e0, 4) = float_mult((register, 0x50e0, 4), (register, 0x52a0, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x52a0, 4) | inferred |
| 38 | 0x537058 | (register, 0x52a0, 4) = float_add((register, 0x5220, 4), (register, 0x5260, 4)) | (register, 0x52a0, 4) | (register, 0x5220, 4), (register, 0x5260, 4) | inferred |
| 39 | 0x53705c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x50c0, 4) | inferred |
| 40 | 0x53705c | (register, 0x5020, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 41 | 0x537060 | (unique, 0x176400, 4) = float_mult((register, 0x5240, 4), (register, 0x52a0, 4)) | (unique, 0x176400, 4) | (register, 0x5240, 4), (register, 0x52a0, 4) | inferred |
| 42 | 0x537060 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 43 | 0x537064 | *((unique, 0x10000050, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x10000050, 8), (register, 0x5020, 4) | exact |
| 44 | 0x537064 | (unique, 0x10000050, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x537068 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000058, 8) | exact |
| 46 | 0x537068 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 47 | 0x537068 | (unique, 0x10000058, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 48 | 0x537068 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 49 | 0x53706c | (register, 0x5000, 4) = float_add((register, 0x5280, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5280, 4), (register, 0x5000, 4) | inferred |
| 50 | 0x537070 | (register, 0x5280, 4) = float_mult((register, 0x50a0, 4), (register, 0x5040, 4)) | (register, 0x5280, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 51 | 0x537074 | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 52 | 0x537074 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 53 | 0x537078 | (unique, 0x176400, 4) = float_mult((register, 0x5280, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5280, 4), (register, 0x5040, 4) | inferred |
| 54 | 0x537078 | (register, 0x5040, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 55 | 0x53707c | (register, 0x5280, 4) = float_mult((register, 0x5280, 4), (register, 0x5060, 4)) | (register, 0x5280, 4) | (register, 0x5280, 4), (register, 0x5060, 4) | inferred |
| 56 | 0x537080 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x50c0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50c0, 4) | inferred |
| 57 | 0x537084 | (register, 0x50e0, 4) = float_sub((register, 0x5280, 4), (register, 0x5200, 4)) | (register, 0x50e0, 4) | (register, 0x5280, 4), (register, 0x5200, 4) | inferred |
| 58 | 0x537088 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 59 | 0x537088 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 60 | 0x53708c | (unique, 0x176400, 4) = float_mult((register, 0x5240, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x5240, 4), (register, 0x50e0, 4) | inferred |
| 61 | 0x53708c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 62 | 0x537090 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 63 | 0x537090 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 64 | 0x537094 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000078, 8) | exact |
| 65 | 0x537094 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 66 | 0x537094 | (unique, 0x10000078, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 67 | 0x537094 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 68 | 0x537098 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 69 | 0x537098 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 70 | 0x53709c | (register, 0x5040, 4) = float_add((register, 0x5200, 4), (register, 0x5280, 4)) | (register, 0x5040, 4) | (register, 0x5200, 4), (register, 0x5280, 4) | inferred |
| 71 | 0x5370a0 | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x5060, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 72 | 0x5370a4 | (register, 0x5220, 4) = float_sub((register, 0x5260, 4), (register, 0x5220, 4)) | (register, 0x5220, 4) | (register, 0x5260, 4), (register, 0x5220, 4) | inferred |
| 73 | 0x5370a8 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 74 | 0x5370ac | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 75 | 0x5370ac | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 76 | 0x5370b0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5220, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5220, 4) | inferred |
| 77 | 0x5370b0 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 78 | 0x5370b4 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5060, 4) | inferred |
| 79 | 0x5370b4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 80 | 0x5370b8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 81 | 0x5370b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 82 | 0x5370bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x536fd8\n0x5370bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x536fd8 | 0x5370bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x536fd8\n0x5370bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x536fd8 | 0x5370bf | 58 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vec | RwV3d * |
| parameter | vecRes | RwV3d * |
| parameter | angle | float |
| parameter | axis | RwV3d * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000050, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x873570` | — | — | INDIRECTION | No | Yes |
| `0x8bbe50` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x83d000` | — | RotateVecAboutVec | — | DATA | Yes | Yes |
