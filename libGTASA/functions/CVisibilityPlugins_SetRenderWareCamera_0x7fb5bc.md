# Function: `SetRenderWareCamera`

> **Qualified Name:** `CVisibilityPlugins::SetRenderWareCamera`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7fb5bc` |
| **Signature** | `void SetRenderWareCamera(RwCamera * pCamera)` |
| **Return Type** | `void` |
| **Namespace** | `CVisibilityPlugins` |
| **Class** | `CVisibilityPlugins` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 76 |
| **Body Range** | `0x7fb5bc` .. `0x7fb6eb` |

## Function Metadata

**Comment:**

VisibilityPlugins.cpp:1504
DWARF DIE: 12ef502
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7fb5bc
 * Qualified namespace: CVisibilityPlugins
 * Class / struct (namespace): CVisibilityPlugins
 * Signature: void SetRenderWareCamera(RwCamera * pCamera)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RwCamera * | RwCamera
 * TYPE: long | long
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* VisibilityPlugins.cpp:1504
   DWARF DIE: 12ef502
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CVisibilityPlugins::SetRenderWareCamera(RwCamera *pCamera)

{
  long lVar1;
  float fVar2;
  float fVar3;
  
  ms_pCamera = pCamera;
  ms_cullCompsDist = TheCamera.LODDistMultiplier * 20.0 * TheCamera.LODDistMultiplier * 20.0;
  ms_cullBigCompsDist = TheCamera.LODDistMultiplier * 50.0 * TheCamera.LODDistMultiplier * 50.0;
  fVar2 = TheCamera.GenerationDistMultiplier * 45.0 * TheCamera.GenerationDistMultiplier * 45.0;
  ms_vehicleLod0RenderMultiPassDist = fVar2 + fVar2;
  fVar2 = TheCamera.GenerationDistMultiplier * 70.0 * TheCamera.GenerationDistMultiplier * 70.0;
  ms_pCameraPosn = (RwV3d *)((long)(pCamera->object).object.parent + 0x50);
                    /* Begin: inline float GetPedDistMult(void)
                       Begin: inline int32 Get(MobileSetting setting) */
  ms_vehicleLod0Dist = fVar2 + fVar2;
  fVar2 = TheCamera.GenerationDistMultiplier * 150.0 * TheCamera.GenerationDistMultiplier * 150.0;
  ms_vehicleLod1Dist = fVar2 + fVar2;
  ms_bigVehicleLod0Dist = ms_vehicleLod1Dist;
  lVar1 = (ulong)(MobileSettings::settings[0].value == 0) * 4;
  fVar2 = TheCamera.LODDistMultiplier * *(float *)(&DAT_00864f90 + lVar1) *
          TheCamera.LODDistMultiplier * *(float *)(&DAT_00864f90 + lVar1);
  fVar3 = TheCamera.LODDistMultiplier * *(float *)(&DAT_00864f98 + lVar1) *
          TheCamera.LODDistMultiplier * *(float *)(&DAT_00864f98 + lVar1);
  ms_pedLodDist = fVar2 + fVar2;
  ms_pedFadeDist = fVar3 + fVar3;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7fb5c8` | **COPY** | `(ram, 0xe28618, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1 | `0x7fb5e8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x7fb5e8` | **PTRSUB** | `(unique, 0x10000014, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7fb5e8` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(unique, 0x10000014, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7fb5e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000024, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7fb5ec` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0xcba9c4, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 6 | `0x7fb5f0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 7 | `0x7fb5f4` | **COPY** | `(ram, 0xe28988, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 8 | `0x7fb608` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xcba9c4, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| 9 | `0x7fb60c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 10 | `0x7fb610` | **INT_ADD** | `(unique, 0x10000044, 8)` | `(unique, 0x1000003c, 8), (const, 0x50, 8)` | Integer addition |
| 11 | `0x7fb610` | **CAST** | `(unique, 0x1000003c, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 12 | `0x7fb610` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000044, 8)` | Type cast without changing bit representation |
| 13 | `0x7fb614` | **COPY** | `(ram, 0xe2898c, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 14 | `0x7fb620` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xcba9c8, 4), (const, 0x42340000, 4)` | Floating-point multiplication |
| 15 | `0x7fb624` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 16 | `0x7fb628` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 17 | `0x7fb62c` | **COPY** | `(ram, 0xe28970, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 18 | `0x7fb640` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xcba9c8, 4), (const, 0x428c0000, 4)` | Floating-point multiplication |
| 19 | `0x7fb644` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 20 | `0x7fb648` | **COPY** | `(ram, 0xe28620, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 21 | `0x7fb65c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 22 | `0x7fb660` | **COPY** | `(ram, 0xe28974, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 23 | `0x7fb674` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9beb48, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 24 | `0x7fb684` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xcba9c8, 4), (const, 0x43160000, 4)` | Floating-point multiplication |
| 25 | `0x7fb688` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 26 | `0x7fb68c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 27 | `0x7fb690` | **COPY** | `(ram, 0xe28978, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 28 | `0x7fb698` | **COPY** | `(ram, 0xe2897c, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 29 | `0x7fb69c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 30 | `0x7fb6a4` | **INT_MULT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 31 | `0x7fb6a8` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000004, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x7fb6a8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000004c, 8)` | Load value from memory address |
| 33 | `0x7fb6a8` | **PTRSUB** | `(unique, 0x10000004, 8)` | `(const, 0x0, 8), (const, 0x864f90, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7fb6a8` | **CAST** | `(unique, 0x1000004c, 8)` | `(unique, 0x1a5b00, 8)` | Type cast without changing bit representation |
| 35 | `0x7fb6b4` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x1000000c, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x7fb6b4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000054, 8)` | Load value from memory address |
| 37 | `0x7fb6b4` | **PTRSUB** | `(unique, 0x1000000c, 8)` | `(const, 0x0, 8), (const, 0x864f98, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7fb6b4` | **CAST** | `(unique, 0x10000054, 8)` | `(unique, 0x1a5b00, 8)` | Type cast without changing bit representation |
| 39 | `0x7fb6c8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xcba9c4, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 40 | `0x7fb6cc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0xcba9c4, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 41 | `0x7fb6d0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 42 | `0x7fb6d4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 43 | `0x7fb6d8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 44 | `0x7fb6dc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point addition |
| 45 | `0x7fb6e0` | **COPY** | `(ram, 0xe28980, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 46 | `0x7fb6e4` | **COPY** | `(ram, 0xe28984, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 47 | `0x7fb6e8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 48 | `0x7fb6e8` | **COPY** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4)` | Direct copy/assignment of a value |
| 49 | `0x7fb6e8` | **COPY** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4)` | Direct copy/assignment of a value |
| 50 | `0x7fb6e8` | **COPY** | `(ram, 0xcba9c8, 4)` | `(ram, 0xcba9c8, 4)` | Direct copy/assignment of a value |
| 51 | `0x7fb6e8` | **COPY** | `(ram, 0xe28618, 8)` | `(ram, 0xe28618, 8)` | Direct copy/assignment of a value |
| 52 | `0x7fb6e8` | **COPY** | `(ram, 0xe28620, 8)` | `(ram, 0xe28620, 8)` | Direct copy/assignment of a value |
| 53 | `0x7fb6e8` | **COPY** | `(ram, 0xe28970, 4)` | `(ram, 0xe28970, 4)` | Direct copy/assignment of a value |
| 54 | `0x7fb6e8` | **COPY** | `(ram, 0xe28974, 4)` | `(ram, 0xe28974, 4)` | Direct copy/assignment of a value |
| 55 | `0x7fb6e8` | **COPY** | `(ram, 0xe28978, 4)` | `(ram, 0xe28978, 4)` | Direct copy/assignment of a value |
| 56 | `0x7fb6e8` | **COPY** | `(ram, 0xe2897c, 4)` | `(ram, 0xe2897c, 4)` | Direct copy/assignment of a value |
| 57 | `0x7fb6e8` | **COPY** | `(ram, 0xe28980, 4)` | `(ram, 0xe28980, 4)` | Direct copy/assignment of a value |
| 58 | `0x7fb6e8` | **COPY** | `(ram, 0xe28984, 4)` | `(ram, 0xe28984, 4)` | Direct copy/assignment of a value |
| 59 | `0x7fb6e8` | **COPY** | `(ram, 0xe28988, 4)` | `(ram, 0xe28988, 4)` | Direct copy/assignment of a value |
| 60 | `0x7fb6e8` | **COPY** | `(ram, 0xe2898c, 4)` | `(ram, 0xe2898c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_MULT | Floating-point multiplication |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| FLOAT_ADD | Floating-point addition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCamera | (register, 0x4000, 8) | ? | — | 9 | 272 | 263 |
| lVar1 | (register, 0x4048, 8) | ? | — | 187 | 204 | 17 |
| fVar2 | (register, 0x5000, 4) | ? | — | 86 | 91 | 5 |
| fVar2 | (register, 0x5000, 4) | ? | — | 113 | 126 | 13 |
| fVar2 | (register, 0x5000, 4) | ? | — | 164 | 169 | 5 |
| fVar2 | (register, 0x5000, 4) | ? | — | 226 | 236 | 10 |
| fVar3 | (register, 0x5020, 4) | ? | — | 231 | 241 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pCamera | RwCamera * | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 20

## Decompiler AST

Nodes: 124 | Edges: 123

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7fb5bc | — |
| stmt_0 | StmtNode | assignment | 0x7fb5c8 | 0 |
| expr_1 | ExprNode | (ram, 0xe28618, 8) (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | load | 0x7fb5e8 | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7fb5e8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000014, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7fb5e8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000024, 8) (unique, 0x10000014, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7fb5e8 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000024, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7fb5ec | 5 |
| expr_11 | ExprNode | (register, 0x5020, 4) (ram, 0xcba9c4, 4), (const, 0x41a00000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7fb5f0 | 6 |
| expr_13 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7fb5f4 | 7 |
| expr_15 | ExprNode | (ram, 0xe28988, 4) (register, 0x5020, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7fb608 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (ram, 0xcba9c4, 4), (const, 0x42480000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7fb60c | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7fb610 | 10 |
| expr_21 | ExprNode | (unique, 0x10000044, 8) (unique, 0x1000003c, 8), (const, 0x50, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7fb610 | 11 |
| expr_23 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4048, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7fb610 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000044, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7fb614 | 13 |
| expr_27 | ExprNode | (ram, 0xe2898c, 4) (register, 0x5000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7fb620 | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (ram, 0xcba9c8, 4), (const, 0x42340000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7fb624 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7fb628 | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7fb62c | 17 |
| expr_35 | ExprNode | (ram, 0xe28970, 4) (register, 0x5000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7fb640 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (ram, 0xcba9c8, 4), (const, 0x428c0000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7fb644 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7fb648 | 20 |
| expr_41 | ExprNode | (ram, 0xe28620, 8) (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7fb65c | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7fb660 | 22 |
| expr_45 | ExprNode | (ram, 0xe28974, 4) (register, 0x5000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7fb674 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (ram, 0x9beb48, 4), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7fb684 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (ram, 0xcba9c8, 4), (const, 0x43160000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7fb688 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7fb68c | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7fb690 | 27 |
| expr_55 | ExprNode | (ram, 0xe28978, 4) (register, 0x5000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7fb698 | 28 |
| expr_57 | ExprNode | (ram, 0xe2897c, 4) (register, 0x5000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7fb69c | 29 |
| expr_59 | ExprNode | (register, 0x4048, 8) (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x7fb6a4 | 30 |
| expr_61 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7fb6a8 | 31 |
| expr_63 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x10000004, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_64 | StmtNode | load | 0x7fb6a8 | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000004c, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7fb6a8 | 33 |
| expr_67 | ExprNode | (unique, 0x10000004, 8) (const, 0x0, 8), (const, 0x864f90, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7fb6a8 | 34 |
| expr_69 | ExprNode | (unique, 0x1000004c, 8) (unique, 0x1a5b00, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7fb6b4 | 35 |
| expr_71 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x1000000c, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_72 | StmtNode | load | 0x7fb6b4 | 36 |
| expr_73 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000054, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7fb6b4 | 37 |
| expr_75 | ExprNode | (unique, 0x1000000c, 8) (const, 0x0, 8), (const, 0x864f98, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7fb6b4 | 38 |
| expr_77 | ExprNode | (unique, 0x10000054, 8) (unique, 0x1a5b00, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7fb6c8 | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (ram, 0xcba9c4, 4), (register, 0x5000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7fb6cc | 40 |
| expr_81 | ExprNode | (register, 0x5020, 4) (ram, 0xcba9c4, 4), (register, 0x5020, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7fb6d0 | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7fb6d4 | 42 |
| expr_85 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7fb6d8 | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7fb6dc | 44 |
| expr_89 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7fb6e0 | 45 |
| expr_91 | ExprNode | (ram, 0xe28980, 4) (register, 0x5000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7fb6e4 | 46 |
| expr_93 | ExprNode | (ram, 0xe28984, 4) (register, 0x5020, 4) | — | — |
| stmt_94 | StmtNode | return | 0x7fb6e8 | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7fb6e8 | 48 |
| expr_97 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7fb6e8 | 49 |
| expr_99 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7fb6e8 | 50 |
| expr_101 | ExprNode | (ram, 0xcba9c8, 4) (ram, 0xcba9c8, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7fb6e8 | 51 |
| expr_103 | ExprNode | (ram, 0xe28618, 8) (ram, 0xe28618, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7fb6e8 | 52 |
| expr_105 | ExprNode | (ram, 0xe28620, 8) (ram, 0xe28620, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7fb6e8 | 53 |
| expr_107 | ExprNode | (ram, 0xe28970, 4) (ram, 0xe28970, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7fb6e8 | 54 |
| expr_109 | ExprNode | (ram, 0xe28974, 4) (ram, 0xe28974, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7fb6e8 | 55 |
| expr_111 | ExprNode | (ram, 0xe28978, 4) (ram, 0xe28978, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7fb6e8 | 56 |
| expr_113 | ExprNode | (ram, 0xe2897c, 4) (ram, 0xe2897c, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7fb6e8 | 57 |
| expr_115 | ExprNode | (ram, 0xe28980, 4) (ram, 0xe28980, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7fb6e8 | 58 |
| expr_117 | ExprNode | (ram, 0xe28984, 4) (ram, 0xe28984, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7fb6e8 | 59 |
| expr_119 | ExprNode | (ram, 0xe28988, 4) (ram, 0xe28988, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7fb6e8 | 60 |
| expr_121 | ExprNode | (ram, 0xe2898c, 4) (ram, 0xe2898c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7fb5c8 | (ram, 0xe28618, 8) = copy((register, 0x4000, 8)) | (ram, 0xe28618, 8) | (register, 0x4000, 8) | inferred |
| 1 | 0x7fb5e8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x7fb5e8 | (unique, 0x10000014, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000014, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7fb5e8 | (unique, 0x10000024, 8) = ptrsub((unique, 0x10000014, 8), (const, 0x0, 8)) | (unique, 0x10000024, 8) | (unique, 0x10000014, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7fb5e8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000024, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000024, 8), (const, 0x8, 8) | inferred |
| 5 | 0x7fb5ec | (register, 0x5020, 4) = float_mult((ram, 0xcba9c4, 4), (const, 0x41a00000, 4)) | (register, 0x5020, 4) | (ram, 0xcba9c4, 4), (const, 0x41a00000, 4) | inferred |
| 6 | 0x7fb5f0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 7 | 0x7fb5f4 | (ram, 0xe28988, 4) = copy((register, 0x5020, 4)) | (ram, 0xe28988, 4) | (register, 0x5020, 4) | inferred |
| 8 | 0x7fb608 | (register, 0x5000, 4) = float_mult((ram, 0xcba9c4, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (ram, 0xcba9c4, 4), (const, 0x42480000, 4) | inferred |
| 9 | 0x7fb60c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 10 | 0x7fb610 | (unique, 0x10000044, 8) = (unique, 0x1000003c, 8) + (const, 0x50, 8) | (unique, 0x10000044, 8) | (unique, 0x1000003c, 8), (const, 0x50, 8) | exact |
| 11 | 0x7fb610 | (unique, 0x1000003c, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000003c, 8) | (register, 0x4048, 8) | inferred |
| 12 | 0x7fb610 | (unique, 0x23700, 8) = cast((unique, 0x10000044, 8)) | (unique, 0x23700, 8) | (unique, 0x10000044, 8) | inferred |
| 13 | 0x7fb614 | (ram, 0xe2898c, 4) = copy((register, 0x5000, 4)) | (ram, 0xe2898c, 4) | (register, 0x5000, 4) | inferred |
| 14 | 0x7fb620 | (register, 0x5000, 4) = float_mult((ram, 0xcba9c8, 4), (const, 0x42340000, 4)) | (register, 0x5000, 4) | (ram, 0xcba9c8, 4), (const, 0x42340000, 4) | inferred |
| 15 | 0x7fb624 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 16 | 0x7fb628 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 17 | 0x7fb62c | (ram, 0xe28970, 4) = copy((register, 0x5000, 4)) | (ram, 0xe28970, 4) | (register, 0x5000, 4) | inferred |
| 18 | 0x7fb640 | (register, 0x5000, 4) = float_mult((ram, 0xcba9c8, 4), (const, 0x428c0000, 4)) | (register, 0x5000, 4) | (ram, 0xcba9c8, 4), (const, 0x428c0000, 4) | inferred |
| 19 | 0x7fb644 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 20 | 0x7fb648 | (ram, 0xe28620, 8) = copy((unique, 0x23700, 8)) | (ram, 0xe28620, 8) | (unique, 0x23700, 8) | inferred |
| 21 | 0x7fb65c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 22 | 0x7fb660 | (ram, 0xe28974, 4) = copy((register, 0x5000, 4)) | (ram, 0xe28974, 4) | (register, 0x5000, 4) | inferred |
| 23 | 0x7fb674 | (register, 0x108, 1) = int_equal((ram, 0x9beb48, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (ram, 0x9beb48, 4), (const, 0x0, 4) | inferred |
| 24 | 0x7fb684 | (register, 0x5000, 4) = float_mult((ram, 0xcba9c8, 4), (const, 0x43160000, 4)) | (register, 0x5000, 4) | (ram, 0xcba9c8, 4), (const, 0x43160000, 4) | inferred |
| 25 | 0x7fb688 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 26 | 0x7fb68c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 27 | 0x7fb690 | (ram, 0xe28978, 4) = copy((register, 0x5000, 4)) | (ram, 0xe28978, 4) | (register, 0x5000, 4) | inferred |
| 28 | 0x7fb698 | (ram, 0xe2897c, 4) = copy((register, 0x5000, 4)) | (ram, 0xe2897c, 4) | (register, 0x5000, 4) | inferred |
| 29 | 0x7fb69c | (register, 0x4048, 8) = int_zext((register, 0x108, 1)) | (register, 0x4048, 8) | (register, 0x108, 1) | inferred |
| 30 | 0x7fb6a4 | (register, 0x4048, 8) = int_mult((register, 0x4048, 8), (const, 0x4, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 31 | 0x7fb6a8 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x10000004, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x10000004, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 32 | 0x7fb6a8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000004c, 8) | exact |
| 33 | 0x7fb6a8 | (unique, 0x10000004, 8) = ptrsub((const, 0x0, 8), (const, 0x864f90, 8)) | (unique, 0x10000004, 8) | (const, 0x0, 8), (const, 0x864f90, 8) | inferred |
| 34 | 0x7fb6a8 | (unique, 0x1000004c, 8) = cast((unique, 0x1a5b00, 8)) | (unique, 0x1000004c, 8) | (unique, 0x1a5b00, 8) | inferred |
| 35 | 0x7fb6b4 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x1000000c, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x1000000c, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 36 | 0x7fb6b4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000054, 8) | exact |
| 37 | 0x7fb6b4 | (unique, 0x1000000c, 8) = ptrsub((const, 0x0, 8), (const, 0x864f98, 8)) | (unique, 0x1000000c, 8) | (const, 0x0, 8), (const, 0x864f98, 8) | inferred |
| 38 | 0x7fb6b4 | (unique, 0x10000054, 8) = cast((unique, 0x1a5b00, 8)) | (unique, 0x10000054, 8) | (unique, 0x1a5b00, 8) | inferred |
| 39 | 0x7fb6c8 | (register, 0x5000, 4) = float_mult((ram, 0xcba9c4, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0xcba9c4, 4), (register, 0x5000, 4) | inferred |
| 40 | 0x7fb6cc | (register, 0x5020, 4) = float_mult((ram, 0xcba9c4, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (ram, 0xcba9c4, 4), (register, 0x5020, 4) | inferred |
| 41 | 0x7fb6d0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 42 | 0x7fb6d4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 43 | 0x7fb6d8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 44 | 0x7fb6dc | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 45 | 0x7fb6e0 | (ram, 0xe28980, 4) = copy((register, 0x5000, 4)) | (ram, 0xe28980, 4) | (register, 0x5000, 4) | inferred |
| 46 | 0x7fb6e4 | (ram, 0xe28984, 4) = copy((register, 0x5020, 4)) | (ram, 0xe28984, 4) | (register, 0x5020, 4) | inferred |
| 47 | 0x7fb6e8 | return  |  | (const, 0x0, 8) | inferred |
| 48 | 0x7fb6e8 | (ram, 0x9beb48, 4) = copy((ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4) | inferred |
| 49 | 0x7fb6e8 | (ram, 0xcba9c4, 4) = copy((ram, 0xcba9c4, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4) | inferred |
| 50 | 0x7fb6e8 | (ram, 0xcba9c8, 4) = copy((ram, 0xcba9c8, 4)) | (ram, 0xcba9c8, 4) | (ram, 0xcba9c8, 4) | inferred |
| 51 | 0x7fb6e8 | (ram, 0xe28618, 8) = copy((ram, 0xe28618, 8)) | (ram, 0xe28618, 8) | (ram, 0xe28618, 8) | inferred |
| 52 | 0x7fb6e8 | (ram, 0xe28620, 8) = copy((ram, 0xe28620, 8)) | (ram, 0xe28620, 8) | (ram, 0xe28620, 8) | inferred |
| 53 | 0x7fb6e8 | (ram, 0xe28970, 4) = copy((ram, 0xe28970, 4)) | (ram, 0xe28970, 4) | (ram, 0xe28970, 4) | inferred |
| 54 | 0x7fb6e8 | (ram, 0xe28974, 4) = copy((ram, 0xe28974, 4)) | (ram, 0xe28974, 4) | (ram, 0xe28974, 4) | inferred |
| 55 | 0x7fb6e8 | (ram, 0xe28978, 4) = copy((ram, 0xe28978, 4)) | (ram, 0xe28978, 4) | (ram, 0xe28978, 4) | inferred |
| 56 | 0x7fb6e8 | (ram, 0xe2897c, 4) = copy((ram, 0xe2897c, 4)) | (ram, 0xe2897c, 4) | (ram, 0xe2897c, 4) | inferred |
| 57 | 0x7fb6e8 | (ram, 0xe28980, 4) = copy((ram, 0xe28980, 4)) | (ram, 0xe28980, 4) | (ram, 0xe28980, 4) | inferred |
| 58 | 0x7fb6e8 | (ram, 0xe28984, 4) = copy((ram, 0xe28984, 4)) | (ram, 0xe28984, 4) | (ram, 0xe28984, 4) | inferred |
| 59 | 0x7fb6e8 | (ram, 0xe28988, 4) = copy((ram, 0xe28988, 4)) | (ram, 0xe28988, 4) | (ram, 0xe28988, 4) | inferred |
| 60 | 0x7fb6e8 | (ram, 0xe2898c, 4) = copy((ram, 0xe2898c, 4)) | (ram, 0xe2898c, 4) | (ram, 0xe2898c, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7fb5bc\n0x7fb6e8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7fb5bc | 0x7fb6e8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7fb5bc\n0x7fb6eb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7fb5bc | 0x7fb6eb | 76 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pCamera | RwCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetRenderWareCamera["SetRenderWareCamera"]
    SetRenderWareCamera_caller["SetRenderWareCamera"]
    SetRenderWareCamera_caller --> SetRenderWareCamera
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetRenderWareCamera` | `CVisibilityPlugins` | `0x321c90` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941ef8` | — | — | DATA | No | Yes |
| `0x321c9c` | CVisibilityPlugins::SetRenderWareCamera | CVisibilityPlugins | COMPUTED_CALL | Yes | Yes |
| `0x8878c0` | — | — | INDIRECTION | No | Yes |
| `0x90f6d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | CVisibilityPlugins::SetRenderWareCamera | CVisibilityPlugins | DATA | Yes | Yes |

## Class Context: `CVisibilityPlugins`

```mermaid
classDiagram
    class CVisibilityPlugins {
        undefined ?
        RenderFadingEntities()
        InitAlphaEntityList()
        GetModelInfoIndex()
        SetAtomicFlag()
        InsertEntityIntoSortedList()
    }
    note "No inheritance relations found"
```

