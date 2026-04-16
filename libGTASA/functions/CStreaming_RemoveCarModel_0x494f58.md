# Function: `RemoveCarModel`

> **Qualified Name:** `CStreaming::RemoveCarModel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x494f58` |
| **Signature** | `void RemoveCarModel(Int32 modelId)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 59 |
| **Body Range** | `0x494f58` .. `0x495043` |

## Function Metadata

**Comment:**

streaming.cpp:7004
DWARF DIE: 487e70
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x494f58
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void RemoveCarModel(Int32 modelId)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveMember @ 0x319580 | CLoadedCarGroup
 * CALLEE: RemoveSpecificDriverModelsForCar @ 0x32d6d0 | CPopulation
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* streaming.cpp:7004
   DWARF DIE: 487e70
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CStreaming::RemoveCarModel(Int32 modelId)

{
  CLoadedCarGroup::RemoveMember(&CPopulation::m_AppropriateLoadedCars,modelId);
  CLoadedCarGroup::RemoveMember(&CPopulation::m_InAppropriateLoadedCars,modelId);
  CLoadedCarGroup::RemoveMember(&CPopulation::m_LoadedBoats,modelId);
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 C@[???] */
  CLoadedCarGroup::RemoveMember(CPopulation::m_LoadedGangCars,modelId);
  CLoadedCarGroup::RemoveMember(CPopulation::m_LoadedGangCars + 1,modelId);
  CLoadedCarGroup::RemoveMember(CPopulation::m_LoadedGangCars + 2,modelId);
  CLoadedCarGroup::RemoveMember(CPopulation::m_LoadedGangCars + 3,modelId);
  CLoadedCarGroup::RemoveMember(CPopulation::m_LoadedGangCars + 4,modelId);
  CLoadedCarGroup::RemoveMember(CPopulation::m_LoadedGangCars + 5,modelId);
  CLoadedCarGroup::RemoveMember(CPopulation::m_LoadedGangCars + 6,modelId);
  CLoadedCarGroup::RemoveMember(CPopulation::m_LoadedGangCars + 7,modelId);
  CLoadedCarGroup::RemoveMember(CPopulation::m_LoadedGangCars + 8,modelId);
  CLoadedCarGroup::RemoveMember(CPopulation::m_LoadedGangCars + 9,modelId);
  CLoadedCarGroup::RemoveMember(CPopulation::m_LoadedGangCars + 10,modelId);
  CLoadedCarGroup::RemoveMember(&ms_vehiclesLoaded,modelId);
  CPopulation::RemoveSpecificDriverModelsForCar(modelId);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x494f74` | **CALL** | `` | `(ram, 0x319580, 8), (unique, 0x10000140, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x494f74` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(const, 0x0, 8), (const, 0xd91d0e, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x494f84` | **CALL** | `` | `(ram, 0x319580, 8), (unique, 0x10000148, 8), (register, 0x4000, 4)` | Direct function call |
| 3 | `0x494f84` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(const, 0x0, 8), (const, 0xd91d3c, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x494f94` | **CALL** | `` | `(ram, 0x319580, 8), (unique, 0x10000150, 8), (register, 0x4000, 4)` | Direct function call |
| 5 | `0x494f94` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(const, 0x0, 8), (const, 0xd91d6a, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x494fa8` | **CALL** | `` | `(ram, 0x319580, 8), (unique, 0x10000098, 8), (register, 0x4000, 4)` | Direct function call |
| 7 | `0x494fa8` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(const, 0x0, 8), (const, 0xd91b14, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x494fb4` | **CALL** | `` | `(ram, 0x319580, 8), (unique, 0x100000a8, 8), (register, 0x4000, 4)` | Direct function call |
| 9 | `0x494fb4` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(const, 0x0, 8), (const, 0xd91b14, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x494fb4` | **PTRADD** | `(unique, 0x100000a8, 8)` | `(unique, 0x100000a0, 8), (const, 0x1, 8), (const, 0x2e, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x494fc0` | **CALL** | `` | `(ram, 0x319580, 8), (unique, 0x100000b8, 8), (register, 0x4000, 4)` | Direct function call |
| 12 | `0x494fc0` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(const, 0x0, 8), (const, 0xd91b14, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x494fc0` | **PTRADD** | `(unique, 0x100000b8, 8)` | `(unique, 0x100000b0, 8), (const, 0x2, 8), (const, 0x2e, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x494fcc` | **CALL** | `` | `(ram, 0x319580, 8), (unique, 0x100000c8, 8), (register, 0x4000, 4)` | Direct function call |
| 15 | `0x494fcc` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(const, 0x0, 8), (const, 0xd91b14, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x494fcc` | **PTRADD** | `(unique, 0x100000c8, 8)` | `(unique, 0x100000c0, 8), (const, 0x3, 8), (const, 0x2e, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x494fd8` | **CALL** | `` | `(ram, 0x319580, 8), (unique, 0x100000d8, 8), (register, 0x4000, 4)` | Direct function call |
| 18 | `0x494fd8` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(const, 0x0, 8), (const, 0xd91b14, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x494fd8` | **PTRADD** | `(unique, 0x100000d8, 8)` | `(unique, 0x100000d0, 8), (const, 0x4, 8), (const, 0x2e, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x494fe4` | **CALL** | `` | `(ram, 0x319580, 8), (unique, 0x100000e8, 8), (register, 0x4000, 4)` | Direct function call |
| 21 | `0x494fe4` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(const, 0x0, 8), (const, 0xd91b14, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x494fe4` | **PTRADD** | `(unique, 0x100000e8, 8)` | `(unique, 0x100000e0, 8), (const, 0x5, 8), (const, 0x2e, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x494ff0` | **CALL** | `` | `(ram, 0x319580, 8), (unique, 0x100000f8, 8), (register, 0x4000, 4)` | Direct function call |
| 24 | `0x494ff0` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(const, 0x0, 8), (const, 0xd91b14, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x494ff0` | **PTRADD** | `(unique, 0x100000f8, 8)` | `(unique, 0x100000f0, 8), (const, 0x6, 8), (const, 0x2e, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x494ffc` | **CALL** | `` | `(ram, 0x319580, 8), (unique, 0x10000108, 8), (register, 0x4000, 4)` | Direct function call |
| 27 | `0x494ffc` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(const, 0x0, 8), (const, 0xd91b14, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x494ffc` | **PTRADD** | `(unique, 0x10000108, 8)` | `(unique, 0x10000100, 8), (const, 0x7, 8), (const, 0x2e, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x495008` | **CALL** | `` | `(ram, 0x319580, 8), (unique, 0x10000118, 8), (register, 0x4000, 4)` | Direct function call |
| 30 | `0x495008` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(const, 0x0, 8), (const, 0xd91b14, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x495008` | **PTRADD** | `(unique, 0x10000118, 8)` | `(unique, 0x10000110, 8), (const, 0x8, 8), (const, 0x2e, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x495014` | **CALL** | `` | `(ram, 0x319580, 8), (unique, 0x10000128, 8), (register, 0x4000, 4)` | Direct function call |
| 33 | `0x495014` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(const, 0x0, 8), (const, 0xd91b14, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x495014` | **PTRADD** | `(unique, 0x10000128, 8)` | `(unique, 0x10000120, 8), (const, 0x9, 8), (const, 0x2e, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x495020` | **CALL** | `` | `(ram, 0x319580, 8), (unique, 0x10000138, 8), (register, 0x4000, 4)` | Direct function call |
| 36 | `0x495020` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(const, 0x0, 8), (const, 0xd91b14, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x495020` | **PTRADD** | `(unique, 0x10000138, 8)` | `(unique, 0x10000130, 8), (const, 0xa, 8), (const, 0x2e, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x495030` | **CALL** | `` | `(ram, 0x319580, 8), (unique, 0x10000090, 8), (register, 0x4000, 4)` | Direct function call |
| 39 | `0x495030` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(const, 0x0, 8), (const, 0xa729e2, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x495040` | **CALL** | `` | `(ram, 0x32d6d0, 8), (register, 0x4000, 4)` | Direct function call |
| 41 | `0x495040` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| modelId | (register, 0x4000, 4) | ? | — | 25 | 165 | 140 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| modelId | typedef Int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 16

## Decompiler AST

Nodes: 86 | Edges: 85

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x494f58 | — |
| stmt_0 | StmtNode | call | 0x494f74 | 0 |
| expr_1 | ExprNode | None (ram, 0x319580, 8), (unique, 0x10000140, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x494f74 | 1 |
| expr_3 | ExprNode | (unique, 0x10000140, 8) (const, 0x0, 8), (const, 0xd91d0e, 8) | — | — |
| stmt_4 | StmtNode | call | 0x494f84 | 2 |
| expr_5 | ExprNode | None (ram, 0x319580, 8), (unique, 0x10000148, 8), (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x494f84 | 3 |
| expr_7 | ExprNode | (unique, 0x10000148, 8) (const, 0x0, 8), (const, 0xd91d3c, 8) | — | — |
| stmt_8 | StmtNode | call | 0x494f94 | 4 |
| expr_9 | ExprNode | None (ram, 0x319580, 8), (unique, 0x10000150, 8), (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x494f94 | 5 |
| expr_11 | ExprNode | (unique, 0x10000150, 8) (const, 0x0, 8), (const, 0xd91d6a, 8) | — | — |
| stmt_12 | StmtNode | call | 0x494fa8 | 6 |
| expr_13 | ExprNode | None (ram, 0x319580, 8), (unique, 0x10000098, 8), (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x494fa8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000098, 8) (const, 0x0, 8), (const, 0xd91b14, 8) | — | — |
| stmt_16 | StmtNode | call | 0x494fb4 | 8 |
| expr_17 | ExprNode | None (ram, 0x319580, 8), (unique, 0x100000a8, 8), (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x494fb4 | 9 |
| expr_19 | ExprNode | (unique, 0x100000a0, 8) (const, 0x0, 8), (const, 0xd91b14, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x494fb4 | 10 |
| expr_21 | ExprNode | (unique, 0x100000a8, 8) (unique, 0x100000a0, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_22 | StmtNode | call | 0x494fc0 | 11 |
| expr_23 | ExprNode | None (ram, 0x319580, 8), (unique, 0x100000b8, 8), (register, 0x4000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x494fc0 | 12 |
| expr_25 | ExprNode | (unique, 0x100000b0, 8) (const, 0x0, 8), (const, 0xd91b14, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x494fc0 | 13 |
| expr_27 | ExprNode | (unique, 0x100000b8, 8) (unique, 0x100000b0, 8), (const, 0x2, 8), (const, 0x2... | — | — |
| stmt_28 | StmtNode | call | 0x494fcc | 14 |
| expr_29 | ExprNode | None (ram, 0x319580, 8), (unique, 0x100000c8, 8), (register, 0x4000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x494fcc | 15 |
| expr_31 | ExprNode | (unique, 0x100000c0, 8) (const, 0x0, 8), (const, 0xd91b14, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x494fcc | 16 |
| expr_33 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x100000c0, 8), (const, 0x3, 8), (const, 0x2... | — | — |
| stmt_34 | StmtNode | call | 0x494fd8 | 17 |
| expr_35 | ExprNode | None (ram, 0x319580, 8), (unique, 0x100000d8, 8), (register, 0x4000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x494fd8 | 18 |
| expr_37 | ExprNode | (unique, 0x100000d0, 8) (const, 0x0, 8), (const, 0xd91b14, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x494fd8 | 19 |
| expr_39 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x100000d0, 8), (const, 0x4, 8), (const, 0x2... | — | — |
| stmt_40 | StmtNode | call | 0x494fe4 | 20 |
| expr_41 | ExprNode | None (ram, 0x319580, 8), (unique, 0x100000e8, 8), (register, 0x4000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x494fe4 | 21 |
| expr_43 | ExprNode | (unique, 0x100000e0, 8) (const, 0x0, 8), (const, 0xd91b14, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x494fe4 | 22 |
| expr_45 | ExprNode | (unique, 0x100000e8, 8) (unique, 0x100000e0, 8), (const, 0x5, 8), (const, 0x2... | — | — |
| stmt_46 | StmtNode | call | 0x494ff0 | 23 |
| expr_47 | ExprNode | None (ram, 0x319580, 8), (unique, 0x100000f8, 8), (register, 0x4000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x494ff0 | 24 |
| expr_49 | ExprNode | (unique, 0x100000f0, 8) (const, 0x0, 8), (const, 0xd91b14, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x494ff0 | 25 |
| expr_51 | ExprNode | (unique, 0x100000f8, 8) (unique, 0x100000f0, 8), (const, 0x6, 8), (const, 0x2... | — | — |
| stmt_52 | StmtNode | call | 0x494ffc | 26 |
| expr_53 | ExprNode | None (ram, 0x319580, 8), (unique, 0x10000108, 8), (register, 0x4000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x494ffc | 27 |
| expr_55 | ExprNode | (unique, 0x10000100, 8) (const, 0x0, 8), (const, 0xd91b14, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x494ffc | 28 |
| expr_57 | ExprNode | (unique, 0x10000108, 8) (unique, 0x10000100, 8), (const, 0x7, 8), (const, 0x2... | — | — |
| stmt_58 | StmtNode | call | 0x495008 | 29 |
| expr_59 | ExprNode | None (ram, 0x319580, 8), (unique, 0x10000118, 8), (register, 0x4000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x495008 | 30 |
| expr_61 | ExprNode | (unique, 0x10000110, 8) (const, 0x0, 8), (const, 0xd91b14, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x495008 | 31 |
| expr_63 | ExprNode | (unique, 0x10000118, 8) (unique, 0x10000110, 8), (const, 0x8, 8), (const, 0x2... | — | — |
| stmt_64 | StmtNode | call | 0x495014 | 32 |
| expr_65 | ExprNode | None (ram, 0x319580, 8), (unique, 0x10000128, 8), (register, 0x4000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x495014 | 33 |
| expr_67 | ExprNode | (unique, 0x10000120, 8) (const, 0x0, 8), (const, 0xd91b14, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x495014 | 34 |
| expr_69 | ExprNode | (unique, 0x10000128, 8) (unique, 0x10000120, 8), (const, 0x9, 8), (const, 0x2... | — | — |
| stmt_70 | StmtNode | call | 0x495020 | 35 |
| expr_71 | ExprNode | None (ram, 0x319580, 8), (unique, 0x10000138, 8), (register, 0x4000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x495020 | 36 |
| expr_73 | ExprNode | (unique, 0x10000130, 8) (const, 0x0, 8), (const, 0xd91b14, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x495020 | 37 |
| expr_75 | ExprNode | (unique, 0x10000138, 8) (unique, 0x10000130, 8), (const, 0xa, 8), (const, 0x2... | — | — |
| stmt_76 | StmtNode | call | 0x495030 | 38 |
| expr_77 | ExprNode | None (ram, 0x319580, 8), (unique, 0x10000090, 8), (register, 0x4000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x495030 | 39 |
| expr_79 | ExprNode | (unique, 0x10000090, 8) (const, 0x0, 8), (const, 0xa729e2, 8) | — | — |
| stmt_80 | StmtNode | call | 0x495040 | 40 |
| expr_81 | ExprNode | None (ram, 0x32d6d0, 8), (register, 0x4000, 4) | — | — |
| stmt_82 | StmtNode | return | 0x495040 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x494f74 | (ram, 0x319580, 8)((unique, 0x10000140, 8), (register, 0x4000, 4)) |  | (ram, 0x319580, 8), (unique, 0x10000140, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x494f74 | (unique, 0x10000140, 8) = ptrsub((const, 0x0, 8), (const, 0xd91d0e, 8)) | (unique, 0x10000140, 8) | (const, 0x0, 8), (const, 0xd91d0e, 8) | inferred |
| 2 | 0x494f84 | (ram, 0x319580, 8)((unique, 0x10000148, 8), (register, 0x4000, 4)) |  | (ram, 0x319580, 8), (unique, 0x10000148, 8), (register, 0x4000, 4) | inferred |
| 3 | 0x494f84 | (unique, 0x10000148, 8) = ptrsub((const, 0x0, 8), (const, 0xd91d3c, 8)) | (unique, 0x10000148, 8) | (const, 0x0, 8), (const, 0xd91d3c, 8) | inferred |
| 4 | 0x494f94 | (ram, 0x319580, 8)((unique, 0x10000150, 8), (register, 0x4000, 4)) |  | (ram, 0x319580, 8), (unique, 0x10000150, 8), (register, 0x4000, 4) | inferred |
| 5 | 0x494f94 | (unique, 0x10000150, 8) = ptrsub((const, 0x0, 8), (const, 0xd91d6a, 8)) | (unique, 0x10000150, 8) | (const, 0x0, 8), (const, 0xd91d6a, 8) | inferred |
| 6 | 0x494fa8 | (ram, 0x319580, 8)((unique, 0x10000098, 8), (register, 0x4000, 4)) |  | (ram, 0x319580, 8), (unique, 0x10000098, 8), (register, 0x4000, 4) | inferred |
| 7 | 0x494fa8 | (unique, 0x10000098, 8) = ptrsub((const, 0x0, 8), (const, 0xd91b14, 8)) | (unique, 0x10000098, 8) | (const, 0x0, 8), (const, 0xd91b14, 8) | inferred |
| 8 | 0x494fb4 | (ram, 0x319580, 8)((unique, 0x100000a8, 8), (register, 0x4000, 4)) |  | (ram, 0x319580, 8), (unique, 0x100000a8, 8), (register, 0x4000, 4) | inferred |
| 9 | 0x494fb4 | (unique, 0x100000a0, 8) = ptrsub((const, 0x0, 8), (const, 0xd91b14, 8)) | (unique, 0x100000a0, 8) | (const, 0x0, 8), (const, 0xd91b14, 8) | inferred |
| 10 | 0x494fb4 | (unique, 0x100000a8, 8) = ptradd((unique, 0x100000a0, 8), (const, 0x1, 8), (const, 0x2e, 8)) | (unique, 0x100000a8, 8) | (unique, 0x100000a0, 8), (const, 0x1, 8), (const, 0x2e, 8) | inferred |
| 11 | 0x494fc0 | (ram, 0x319580, 8)((unique, 0x100000b8, 8), (register, 0x4000, 4)) |  | (ram, 0x319580, 8), (unique, 0x100000b8, 8), (register, 0x4000, 4) | inferred |
| 12 | 0x494fc0 | (unique, 0x100000b0, 8) = ptrsub((const, 0x0, 8), (const, 0xd91b14, 8)) | (unique, 0x100000b0, 8) | (const, 0x0, 8), (const, 0xd91b14, 8) | inferred |
| 13 | 0x494fc0 | (unique, 0x100000b8, 8) = ptradd((unique, 0x100000b0, 8), (const, 0x2, 8), (const, 0x2e, 8)) | (unique, 0x100000b8, 8) | (unique, 0x100000b0, 8), (const, 0x2, 8), (const, 0x2e, 8) | inferred |
| 14 | 0x494fcc | (ram, 0x319580, 8)((unique, 0x100000c8, 8), (register, 0x4000, 4)) |  | (ram, 0x319580, 8), (unique, 0x100000c8, 8), (register, 0x4000, 4) | inferred |
| 15 | 0x494fcc | (unique, 0x100000c0, 8) = ptrsub((const, 0x0, 8), (const, 0xd91b14, 8)) | (unique, 0x100000c0, 8) | (const, 0x0, 8), (const, 0xd91b14, 8) | inferred |
| 16 | 0x494fcc | (unique, 0x100000c8, 8) = ptradd((unique, 0x100000c0, 8), (const, 0x3, 8), (const, 0x2e, 8)) | (unique, 0x100000c8, 8) | (unique, 0x100000c0, 8), (const, 0x3, 8), (const, 0x2e, 8) | inferred |
| 17 | 0x494fd8 | (ram, 0x319580, 8)((unique, 0x100000d8, 8), (register, 0x4000, 4)) |  | (ram, 0x319580, 8), (unique, 0x100000d8, 8), (register, 0x4000, 4) | inferred |
| 18 | 0x494fd8 | (unique, 0x100000d0, 8) = ptrsub((const, 0x0, 8), (const, 0xd91b14, 8)) | (unique, 0x100000d0, 8) | (const, 0x0, 8), (const, 0xd91b14, 8) | inferred |
| 19 | 0x494fd8 | (unique, 0x100000d8, 8) = ptradd((unique, 0x100000d0, 8), (const, 0x4, 8), (const, 0x2e, 8)) | (unique, 0x100000d8, 8) | (unique, 0x100000d0, 8), (const, 0x4, 8), (const, 0x2e, 8) | inferred |
| 20 | 0x494fe4 | (ram, 0x319580, 8)((unique, 0x100000e8, 8), (register, 0x4000, 4)) |  | (ram, 0x319580, 8), (unique, 0x100000e8, 8), (register, 0x4000, 4) | inferred |
| 21 | 0x494fe4 | (unique, 0x100000e0, 8) = ptrsub((const, 0x0, 8), (const, 0xd91b14, 8)) | (unique, 0x100000e0, 8) | (const, 0x0, 8), (const, 0xd91b14, 8) | inferred |
| 22 | 0x494fe4 | (unique, 0x100000e8, 8) = ptradd((unique, 0x100000e0, 8), (const, 0x5, 8), (const, 0x2e, 8)) | (unique, 0x100000e8, 8) | (unique, 0x100000e0, 8), (const, 0x5, 8), (const, 0x2e, 8) | inferred |
| 23 | 0x494ff0 | (ram, 0x319580, 8)((unique, 0x100000f8, 8), (register, 0x4000, 4)) |  | (ram, 0x319580, 8), (unique, 0x100000f8, 8), (register, 0x4000, 4) | inferred |
| 24 | 0x494ff0 | (unique, 0x100000f0, 8) = ptrsub((const, 0x0, 8), (const, 0xd91b14, 8)) | (unique, 0x100000f0, 8) | (const, 0x0, 8), (const, 0xd91b14, 8) | inferred |
| 25 | 0x494ff0 | (unique, 0x100000f8, 8) = ptradd((unique, 0x100000f0, 8), (const, 0x6, 8), (const, 0x2e, 8)) | (unique, 0x100000f8, 8) | (unique, 0x100000f0, 8), (const, 0x6, 8), (const, 0x2e, 8) | inferred |
| 26 | 0x494ffc | (ram, 0x319580, 8)((unique, 0x10000108, 8), (register, 0x4000, 4)) |  | (ram, 0x319580, 8), (unique, 0x10000108, 8), (register, 0x4000, 4) | inferred |
| 27 | 0x494ffc | (unique, 0x10000100, 8) = ptrsub((const, 0x0, 8), (const, 0xd91b14, 8)) | (unique, 0x10000100, 8) | (const, 0x0, 8), (const, 0xd91b14, 8) | inferred |
| 28 | 0x494ffc | (unique, 0x10000108, 8) = ptradd((unique, 0x10000100, 8), (const, 0x7, 8), (const, 0x2e, 8)) | (unique, 0x10000108, 8) | (unique, 0x10000100, 8), (const, 0x7, 8), (const, 0x2e, 8) | inferred |
| 29 | 0x495008 | (ram, 0x319580, 8)((unique, 0x10000118, 8), (register, 0x4000, 4)) |  | (ram, 0x319580, 8), (unique, 0x10000118, 8), (register, 0x4000, 4) | inferred |
| 30 | 0x495008 | (unique, 0x10000110, 8) = ptrsub((const, 0x0, 8), (const, 0xd91b14, 8)) | (unique, 0x10000110, 8) | (const, 0x0, 8), (const, 0xd91b14, 8) | inferred |
| 31 | 0x495008 | (unique, 0x10000118, 8) = ptradd((unique, 0x10000110, 8), (const, 0x8, 8), (const, 0x2e, 8)) | (unique, 0x10000118, 8) | (unique, 0x10000110, 8), (const, 0x8, 8), (const, 0x2e, 8) | inferred |
| 32 | 0x495014 | (ram, 0x319580, 8)((unique, 0x10000128, 8), (register, 0x4000, 4)) |  | (ram, 0x319580, 8), (unique, 0x10000128, 8), (register, 0x4000, 4) | inferred |
| 33 | 0x495014 | (unique, 0x10000120, 8) = ptrsub((const, 0x0, 8), (const, 0xd91b14, 8)) | (unique, 0x10000120, 8) | (const, 0x0, 8), (const, 0xd91b14, 8) | inferred |
| 34 | 0x495014 | (unique, 0x10000128, 8) = ptradd((unique, 0x10000120, 8), (const, 0x9, 8), (const, 0x2e, 8)) | (unique, 0x10000128, 8) | (unique, 0x10000120, 8), (const, 0x9, 8), (const, 0x2e, 8) | inferred |
| 35 | 0x495020 | (ram, 0x319580, 8)((unique, 0x10000138, 8), (register, 0x4000, 4)) |  | (ram, 0x319580, 8), (unique, 0x10000138, 8), (register, 0x4000, 4) | inferred |
| 36 | 0x495020 | (unique, 0x10000130, 8) = ptrsub((const, 0x0, 8), (const, 0xd91b14, 8)) | (unique, 0x10000130, 8) | (const, 0x0, 8), (const, 0xd91b14, 8) | inferred |
| 37 | 0x495020 | (unique, 0x10000138, 8) = ptradd((unique, 0x10000130, 8), (const, 0xa, 8), (const, 0x2e, 8)) | (unique, 0x10000138, 8) | (unique, 0x10000130, 8), (const, 0xa, 8), (const, 0x2e, 8) | inferred |
| 38 | 0x495030 | (ram, 0x319580, 8)((unique, 0x10000090, 8), (register, 0x4000, 4)) |  | (ram, 0x319580, 8), (unique, 0x10000090, 8), (register, 0x4000, 4) | inferred |
| 39 | 0x495030 | (unique, 0x10000090, 8) = ptrsub((const, 0x0, 8), (const, 0xa729e2, 8)) | (unique, 0x10000090, 8) | (const, 0x0, 8), (const, 0xa729e2, 8) | inferred |
| 40 | 0x495040 | (ram, 0x32d6d0, 8)((register, 0x4000, 4)) |  | (ram, 0x32d6d0, 8), (register, 0x4000, 4) | inferred |
| 41 | 0x495040 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x494f58\n0x495040"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x494f58 | 0x495040 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x494f58\n0x495043"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x494f58 | 0x495043 | 59 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | modelId | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x319580, 8) |
| call_arg | callee: (ram, 0x319580, 8) |
| call_arg | callee: (ram, 0x319580, 8) |
| call_arg | callee: (ram, 0x319580, 8) |
| call_arg | callee: (ram, 0x319580, 8) |
| call_arg | callee: (ram, 0x319580, 8) |
| call_arg | callee: (ram, 0x319580, 8) |
| call_arg | callee: (ram, 0x319580, 8) |
| call_arg | callee: (ram, 0x319580, 8) |
| call_arg | callee: (ram, 0x319580, 8) |
| call_arg | callee: (ram, 0x319580, 8) |
| call_arg | callee: (ram, 0x319580, 8) |
| call_arg | callee: (ram, 0x319580, 8) |
| call_arg | callee: (ram, 0x319580, 8) |
| call_arg | callee: (ram, 0x319580, 8) |
| call_arg | callee: (ram, 0x32d6d0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveCarModel["RemoveCarModel"]
    RemoveModel_caller["RemoveModel"]
    RemoveModel_caller --> RemoveCarModel
    RemoveMember_callee["RemoveMember"]
    RemoveCarModel -->|"call"| RemoveMember_callee
    RemoveMember_callee["RemoveMember"]
    RemoveCarModel -->|"call"| RemoveMember_callee
    RemoveMember_callee["RemoveMember"]
    RemoveCarModel -->|"call"| RemoveMember_callee
    RemoveMember_callee["RemoveMember"]
    RemoveCarModel -->|"call"| RemoveMember_callee
    RemoveMember_callee["RemoveMember"]
    RemoveCarModel -->|"call"| RemoveMember_callee
    RemoveMember_callee["RemoveMember"]
    RemoveCarModel -->|"call"| RemoveMember_callee
    RemoveMember_callee["RemoveMember"]
    RemoveCarModel -->|"call"| RemoveMember_callee
    RemoveMember_callee["RemoveMember"]
    RemoveCarModel -->|"call"| RemoveMember_callee
    RemoveMember_callee["RemoveMember"]
    RemoveCarModel -->|"call"| RemoveMember_callee
    RemoveMember_callee["RemoveMember"]
    RemoveCarModel -->|"call"| RemoveMember_callee
    RemoveMember_callee["RemoveMember"]
    RemoveCarModel -->|"call"| RemoveMember_callee
    RemoveMember_callee["RemoveMember"]
    RemoveCarModel -->|"call"| RemoveMember_callee
    RemoveMember_callee["RemoveMember"]
    RemoveCarModel -->|"call"| RemoveMember_callee
    RemoveMember_callee["RemoveMember"]
    RemoveCarModel -->|"call"| RemoveMember_callee
    RemoveMember_callee["RemoveMember"]
    RemoveCarModel -->|"call"| RemoveMember_callee
    RemoveSpecificDriverModelsForCar_callee["RemoveSpecificDriverModelsForCar"]
    RemoveCarModel -->|"call"| RemoveSpecificDriverModelsForCar_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveModel` | `CStreaming` | `0x491ff0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveMember` | `CLoadedCarGroup` | `0x319580` | `0x494f74` | No | Yes | RemoveMember |
| `RemoveMember` | `CLoadedCarGroup` | `0x319580` | `0x494f84` | No | Yes | RemoveMember |
| `RemoveMember` | `CLoadedCarGroup` | `0x319580` | `0x494f94` | No | Yes | RemoveMember |
| `RemoveMember` | `CLoadedCarGroup` | `0x319580` | `0x494fa8` | No | Yes | RemoveMember |
| `RemoveMember` | `CLoadedCarGroup` | `0x319580` | `0x494fb4` | No | Yes | RemoveMember |
| `RemoveMember` | `CLoadedCarGroup` | `0x319580` | `0x494fc0` | No | Yes | RemoveMember |
| `RemoveMember` | `CLoadedCarGroup` | `0x319580` | `0x494fcc` | No | Yes | RemoveMember |
| `RemoveMember` | `CLoadedCarGroup` | `0x319580` | `0x494fd8` | No | Yes | RemoveMember |
| `RemoveMember` | `CLoadedCarGroup` | `0x319580` | `0x494fe4` | No | Yes | RemoveMember |
| `RemoveMember` | `CLoadedCarGroup` | `0x319580` | `0x494ff0` | No | Yes | RemoveMember |
| `RemoveMember` | `CLoadedCarGroup` | `0x319580` | `0x494ffc` | No | Yes | RemoveMember |
| `RemoveMember` | `CLoadedCarGroup` | `0x319580` | `0x495008` | No | Yes | RemoveMember |
| `RemoveMember` | `CLoadedCarGroup` | `0x319580` | `0x495014` | No | Yes | RemoveMember |
| `RemoveMember` | `CLoadedCarGroup` | `0x319580` | `0x495020` | No | Yes | RemoveMember |
| `RemoveMember` | `CLoadedCarGroup` | `0x319580` | `0x495030` | No | Yes | RemoveMember |
| `RemoveSpecificDriverModelsForCar` | `CPopulation` | `0x32d6d0` | `0x495040` | No | Yes | RemoveSpecificDriverModelsForCar |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870a78` | — | — | INDIRECTION | No | Yes |
| `0x8b0148` | — | — | DATA | No | Yes |
| `0x4921d8` | CStreaming::RemoveModel | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CStreaming::RemoveCarModel | CStreaming | WRITE | Yes | Yes |

## Class Context: `CStreaming`

```mermaid
classDiagram
    class CStreaming {
        undefined ?
        RemoveBuildingsNotInArea()
        RemoveUnusedModelsInLoadedList()
        HasSpecialCharLoaded()
        GetDefaultCopCarModel()
        StreamPedsIntoRandomSlots()
    }
    note "No inheritance relations found"
```

