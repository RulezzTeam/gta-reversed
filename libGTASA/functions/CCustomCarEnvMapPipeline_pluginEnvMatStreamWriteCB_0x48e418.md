# Function: `pluginEnvMatStreamWriteCB`

> **Qualified Name:** `CCustomCarEnvMapPipeline::pluginEnvMatStreamWriteCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48e418` |
| **Signature** | `RwStream * pluginEnvMatStreamWriteCB(RwStream * stream, RwInt32 binaryLength, void * object, RwInt32 offsetInObject, RwInt32 sizeInObject)` |
| **Return Type** | `RwStream *` |
| **Namespace** | `CCustomCarEnvMapPipeline` |
| **Class** | `CCustomCarEnvMapPipeline` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 40 |
| **Body Range** | `0x48e418` .. `0x48e4b7` |

## Function Metadata

**Comment:**

CustomCarEnvMapPipeline.cpp:1208
DWARF DIE: 45ca2b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48e418
 * Qualified namespace: CCustomCarEnvMapPipeline
 * Class / struct (namespace): CCustomCarEnvMapPipeline
 * Signature: RwStream * pluginEnvMatStreamWriteCB(RwStream * stream, RwInt32 binaryLength, void * object, RwInt32 offsetInObject, RwInt32 sizeInObject)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: RwStreamWrite @ 0x320450 | (global)
 * TYPE: float | float
 * TYPE: RwStream * | RwStream
 * TYPE: undefined8 | undefined8
 * TYPE: void * | void
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: char * | char
 */

/* CustomCarEnvMapPipeline.cpp:1208
   DWARF DIE: 45ca2b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwStream *
CCustomCarEnvMapPipeline::pluginEnvMatStreamWriteCB
          (RwStream *stream,RwInt32 binaryLength,void *object,RwInt32 offsetInObject,
          RwInt32 sizeInObject)

{
  char *pcVar1;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  ulonglong local_28;
  
                    /* Unresolved local var: CustomEnvMapPipeMaterialData * pData@[???]
                       Unresolved local var: CustomEnvMapPipeMaterialData * * ppData@[???]
                       Unresolved local var: CustomEnvMapPipeMaterialDiskData diskData@[???] */
  pcVar1 = *(char **)((long)object + (long)offsetInObject);
                    /* Begin: lexical_block_0
                       Unresolved local var: CustomEnvMapPipeMaterialData tempData@[???]
                       Begin: inline void
                       CopyCustomEnvMapPipeMaterialDataMemToDisk(CustomEnvMapPipeMaterialData *
                       pMemData, CustomEnvMapPipeMaterialDiskData * pDiskData)
                       Begin: inline float GetfEnvScaleX(CustomEnvMapPipeMaterialData * this)
                       Begin: inline float DecompressTranslationFloat8(CompressedFloat8 i) */
  local_40 = (float)(int)*pcVar1 * 0.125;
                    /* Begin: inline float GetfEnvScaleY(CustomEnvMapPipeMaterialData * this) */
                    /* Begin: inline float DecompressTranslationFloat8(CompressedFloat8 i) */
  local_3c = (float)(int)pcVar1[1] * 0.125;
                    /* Begin: inline float GetfEnvTransSclX(CustomEnvMapPipeMaterialData * this) */
                    /* Begin: inline float DecompressTranslationFloat8(CompressedFloat8 i) */
  local_38 = (float)(int)pcVar1[2] * 0.125;
                    /* Begin: inline float GetfEnvTransSclY(CustomEnvMapPipeMaterialData * this) */
                    /* Begin: inline float DecompressTranslationFloat8(CompressedFloat8 i) */
  local_34 = (float)(int)pcVar1[3] * 0.125;
                    /* Begin: inline float GetfShininess(CustomEnvMapPipeMaterialData * this) */
  local_30 = (float)NEON_ucvtf((uint)(byte)pcVar1[4]);
  local_30 = local_30 * 0.003921569;
  local_28 = *(undefined8 *)(pcVar1 + 8);
  RwStreamWrite(stream,&local_40,binaryLength);
  return stream;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48e418` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x48e428` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4018, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x48e428` | **INT_ADD** | `(unique, 0x10000028, 8)` | `(unique, 0x10000020, 8), (unique, 0xb700, 8)` | Integer addition |
| 3 | `0x48e428` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4 | `0x48e428` | **CAST** | `(unique, 0x10000020, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 5 | `0x48e428` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000028, 8)` | Type cast without changing bit representation |
| 6 | `0x48e438` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 7 | `0x48e444` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4050, 4)` | P-code operation |
| 8 | `0x48e444` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 9 | `0x48e448` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 10 | `0x48e450` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x48e450` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 12 | `0x48e454` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4050, 4)` | P-code operation |
| 13 | `0x48e454` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 14 | `0x48e458` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 15 | `0x48e460` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x48e460` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 17 | `0x48e464` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4050, 4)` | P-code operation |
| 18 | `0x48e464` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 19 | `0x48e468` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 20 | `0x48e470` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x48e470` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 22 | `0x48e474` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4050, 4)` | P-code operation |
| 23 | `0x48e474` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 24 | `0x48e478` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 25 | `0x48e480` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x48e480` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 27 | `0x48e480` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(unique, 0x10000030, 1)` | Zero-extend integer to a larger bit-width |
| 28 | `0x48e480` | **CAST** | `(unique, 0x10000030, 1)` | `(register, 0x5000, 1)` | Type cast without changing bit representation |
| 29 | `0x48e48c` | **CALLOTHER** | `(unique, 0x10000031, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 30 | `0x48e48c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000031, 4)` | Type cast without changing bit representation |
| 31 | `0x48e490` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| 32 | `0x48e498` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x48e498` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000035, 8)` | Load value from memory address |
| 34 | `0x48e498` | **CAST** | `(unique, 0x10000035, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 35 | `0x48e4a0` | **CALL** | `` | `(ram, 0x320450, 8), (register, 0x4000, 8), (register, 0x8, 8), (regis...` | Direct function call |
| 36 | `0x48e4a0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x5020, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x48e4a0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x5020, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x48e4a0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x5020, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x48e4a0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x5000, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x48e4a0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x5000, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x48e4a0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(register, 0x4048, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x48e4a4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 43 | `0x48e4b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_30 | (register, 0x5000, 4) | ? | — | 104 | 187 | 83 |
| local_30 | (register, 0x5000, 4) | ? | — | 104 | 196 | 92 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 187 | 187 | 0 |
| stream | (register, 0x4000, 8) | ? | — | 116 | 117 | 1 |
| local_28 | (register, 0x4048, 8) | ? | — | 112 | 188 | 76 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 188 | 188 | 0 |
| object | (register, 0x4010, 8) | ? | — | 193 | 193 | 0 |
| binaryLength | (register, 0x4008, 4) | ? | — | 116 | 116 | 0 |
| pcVar1 | (register, 0x4048, 8) | ? | — | 20 | 111 | 91 |
| sizeInObject | (register, 0x4020, 4) | ? | — | — | — | — |
| offsetInObject | (register, 0x4018, 4) | ? | — | 16 | 16 | 0 |
| local_38 | (register, 0x5020, 4) | ? | — | 68 | 185 | 117 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 185 | 185 | 0 |
| local_34 | (register, 0x5000, 4) | ? | — | 83 | 186 | 103 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 186 | 186 | 0 |
| local_40 | (register, 0x5020, 4) | ? | — | 38 | 183 | 145 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 183 | 183 | 0 |
| local_3c | (register, 0x5020, 4) | ? | — | 53 | 184 | 131 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 184 | 184 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stream | RwStream * | 1 |
| object | void * | 1 |
| binaryLength | typedef RwInt32 sdword | 1 |
| sizeInObject | typedef RwInt32 sdword | 1 |
| offsetInObject | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| stream | RwStream * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 19 | Edges: 32

## Decompiler AST

Nodes: 90 | Edges: 89

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48e418 | — |
| stmt_0 | StmtNode | assignment | 0x48e418 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x48e428 | 1 |
| expr_3 | ExprNode | (unique, 0xb700, 8) (register, 0x4018, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x48e428 | 2 |
| expr_5 | ExprNode | (unique, 0x10000028, 8) (unique, 0x10000020, 8), (unique, 0xb700, 8) | — | — |
| stmt_6 | StmtNode | load | 0x48e428 | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x48e428 | 4 |
| expr_9 | ExprNode | (unique, 0x10000020, 8) (register, 0x4010, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x48e428 | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000028, 8) | — | — |
| stmt_12 | StmtNode | load | 0x48e438 | 6 |
| expr_13 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x48e444 | 7 |
| expr_15 | ExprNode | (register, 0x5020, 4) (register, 0x4050, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x48e444 | 8 |
| expr_17 | ExprNode | (register, 0x4050, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x48e448 | 9 |
| expr_19 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3e000000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x48e450 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_22 | StmtNode | load | 0x48e450 | 11 |
| expr_23 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x48e454 | 12 |
| expr_25 | ExprNode | (register, 0x5020, 4) (register, 0x4050, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x48e454 | 13 |
| expr_27 | ExprNode | (register, 0x4050, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x48e458 | 14 |
| expr_29 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3e000000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x48e460 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_32 | StmtNode | load | 0x48e460 | 16 |
| expr_33 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x48e464 | 17 |
| expr_35 | ExprNode | (register, 0x5020, 4) (register, 0x4050, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x48e464 | 18 |
| expr_37 | ExprNode | (register, 0x4050, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x48e468 | 19 |
| expr_39 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3e000000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x48e470 | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_42 | StmtNode | load | 0x48e470 | 21 |
| expr_43 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x48e474 | 22 |
| expr_45 | ExprNode | (register, 0x5020, 4) (register, 0x4050, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x48e474 | 23 |
| expr_47 | ExprNode | (register, 0x4050, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x48e478 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x3e000000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x48e480 | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_52 | StmtNode | load | 0x48e480 | 26 |
| expr_53 | ExprNode | (register, 0x5000, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x48e480 | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (unique, 0x10000030, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x48e480 | 28 |
| expr_57 | ExprNode | (unique, 0x10000030, 1) (register, 0x5000, 1) | — | — |
| stmt_58 | StmtNode | call | 0x48e48c | 29 |
| expr_59 | ExprNode | (unique, 0x10000031, 4) (const, 0x10a, 4), (register, 0x5000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x48e48c | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (unique, 0x10000031, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x48e490 | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3b808081, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x48e498 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_66 | StmtNode | load | 0x48e498 | 33 |
| expr_67 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000035, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x48e498 | 34 |
| expr_69 | ExprNode | (unique, 0x10000035, 8) (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | call | 0x48e4a0 | 35 |
| expr_71 | ExprNode | None (ram, 0x320450, 8), (register, 0x4000, 8), (register, 0x8, 8), (register... | — | — |
| stmt_72 | StmtNode | assignment | 0x48e4a0 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffc0, 4) (register, 0x5020, 4), (const, 0x74, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x48e4a0 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffc4, 4) (register, 0x5020, 4), (const, 0x74, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x48e4a0 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffc8, 4) (register, 0x5020, 4), (const, 0x74, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x48e4a0 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffcc, 4) (register, 0x5000, 4), (const, 0x74, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x48e4a0 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffd0, 4) (register, 0x5000, 4), (const, 0x74, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x48e4a0 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffd8, 8) (register, 0x4048, 8), (const, 0x74, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x48e4a4 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | return | 0x48e4b4 | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48e418 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x48e428 | (unique, 0xb700, 8) = int_sext((register, 0x4018, 4)) | (unique, 0xb700, 8) | (register, 0x4018, 4) | inferred |
| 2 | 0x48e428 | (unique, 0x10000028, 8) = (unique, 0x10000020, 8) + (unique, 0xb700, 8) | (unique, 0x10000028, 8) | (unique, 0x10000020, 8), (unique, 0xb700, 8) | exact |
| 3 | 0x48e428 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 4 | 0x48e428 | (unique, 0x10000020, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000020, 8) | (register, 0x4010, 8) | inferred |
| 5 | 0x48e428 | (unique, 0xe300, 8) = cast((unique, 0x10000028, 8)) | (unique, 0xe300, 8) | (unique, 0x10000028, 8) | inferred |
| 6 | 0x48e438 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 7 | 0x48e444 | (register, 0x5020, 4) = int2float((register, 0x4050, 4)) | (register, 0x5020, 4) | (register, 0x4050, 4) | inferred |
| 8 | 0x48e444 | (register, 0x4050, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4050, 4) | (unique, 0x4ab00, 1) | inferred |
| 9 | 0x48e448 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3e000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3e000000, 4) | inferred |
| 10 | 0x48e450 | (unique, 0xbc00, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 11 | 0x48e450 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 12 | 0x48e454 | (register, 0x5020, 4) = int2float((register, 0x4050, 4)) | (register, 0x5020, 4) | (register, 0x4050, 4) | inferred |
| 13 | 0x48e454 | (register, 0x4050, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4050, 4) | (unique, 0x4ab00, 1) | inferred |
| 14 | 0x48e458 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3e000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3e000000, 4) | inferred |
| 15 | 0x48e460 | (unique, 0xbc00, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 16 | 0x48e460 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 17 | 0x48e464 | (register, 0x5020, 4) = int2float((register, 0x4050, 4)) | (register, 0x5020, 4) | (register, 0x4050, 4) | inferred |
| 18 | 0x48e464 | (register, 0x4050, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4050, 4) | (unique, 0x4ab00, 1) | inferred |
| 19 | 0x48e468 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3e000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3e000000, 4) | inferred |
| 20 | 0x48e470 | (unique, 0xbc00, 8) = ptradd((register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 21 | 0x48e470 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 22 | 0x48e474 | (register, 0x5020, 4) = int2float((register, 0x4050, 4)) | (register, 0x5020, 4) | (register, 0x4050, 4) | inferred |
| 23 | 0x48e474 | (register, 0x4050, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4050, 4) | (unique, 0x4ab00, 1) | inferred |
| 24 | 0x48e478 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x3e000000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x3e000000, 4) | inferred |
| 25 | 0x48e480 | (unique, 0xbc00, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 26 | 0x48e480 | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 27 | 0x48e480 | (register, 0x5000, 4) = int_zext((unique, 0x10000030, 1)) | (register, 0x5000, 4) | (unique, 0x10000030, 1) | inferred |
| 28 | 0x48e480 | (unique, 0x10000030, 1) = cast((register, 0x5000, 1)) | (unique, 0x10000030, 1) | (register, 0x5000, 1) | inferred |
| 29 | 0x48e48c | (unique, 0x10000031, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x10000031, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 30 | 0x48e48c | (register, 0x5000, 4) = cast((unique, 0x10000031, 4)) | (register, 0x5000, 4) | (unique, 0x10000031, 4) | inferred |
| 31 | 0x48e490 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3b808081, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3b808081, 4) | inferred |
| 32 | 0x48e498 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 33 | 0x48e498 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000035, 8) | exact |
| 34 | 0x48e498 | (unique, 0x10000035, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000035, 8) | (unique, 0xc200, 8) | inferred |
| 35 | 0x48e4a0 | (ram, 0x320450, 8)((register, 0x4000, 8), (register, 0x8, 8), (register, 0x4008, 4)) |  | (ram, 0x320450, 8), (register, 0x4000, 8), (register, 0x8, 8), (reg... | inferred |
| 36 | 0x48e4a0 | (stack, 0xffffffffffffffc0, 4) = indirect((register, 0x5020, 4), (const, 0x74, 4)) | (stack, 0xffffffffffffffc0, 4) | (register, 0x5020, 4), (const, 0x74, 4) | inferred |
| 37 | 0x48e4a0 | (stack, 0xffffffffffffffc4, 4) = indirect((register, 0x5020, 4), (const, 0x74, 4)) | (stack, 0xffffffffffffffc4, 4) | (register, 0x5020, 4), (const, 0x74, 4) | inferred |
| 38 | 0x48e4a0 | (stack, 0xffffffffffffffc8, 4) = indirect((register, 0x5020, 4), (const, 0x74, 4)) | (stack, 0xffffffffffffffc8, 4) | (register, 0x5020, 4), (const, 0x74, 4) | inferred |
| 39 | 0x48e4a0 | (stack, 0xffffffffffffffcc, 4) = indirect((register, 0x5000, 4), (const, 0x74, 4)) | (stack, 0xffffffffffffffcc, 4) | (register, 0x5000, 4), (const, 0x74, 4) | inferred |
| 40 | 0x48e4a0 | (stack, 0xffffffffffffffd0, 4) = indirect((register, 0x5000, 4), (const, 0x74, 4)) | (stack, 0xffffffffffffffd0, 4) | (register, 0x5000, 4), (const, 0x74, 4) | inferred |
| 41 | 0x48e4a0 | (stack, 0xffffffffffffffd8, 8) = indirect((register, 0x4048, 8), (const, 0x74, 4)) | (stack, 0xffffffffffffffd8, 8) | (register, 0x4048, 8), (const, 0x74, 4) | inferred |
| 42 | 0x48e4a4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 43 | 0x48e4b4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -60 | local_3c | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined4 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x48e418\n0x48e4b4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48e418 | 0x48e4b4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x48e418\n0x48e4b7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48e418 | 0x48e4b7 | 40 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stream | RwStream * |
| parameter | object | void * |
| parameter | binaryLength | typedef RwInt32 sdword |
| parameter | sizeInObject | typedef RwInt32 sdword |
| parameter | offsetInObject | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x320450, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    pluginEnvMatStreamWriteCB["pluginEnvMatStreamWriteCB"]
    None_callee[""]
    pluginEnvMatStreamWriteCB -->|"call"| None_callee
    RwStreamWrite_callee["RwStreamWrite"]
    pluginEnvMatStreamWriteCB -->|"call"| RwStreamWrite_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x48e48c` | No | No |  |
| `RwStreamWrite` | `—` | `0x320450` | `0x48e4a0` | No | Yes | RwStreamWrite |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94d538` | — | — | DATA | No | Yes |
| `0x8706a0` | — | — | INDIRECTION | No | Yes |
| `0x8af120` | — | — | DATA | No | Yes |
| `0x48e07c` | CCustomCarEnvMapPipeline::RegisterPlugin | CCustomCarEnvMapPipeline | PARAM | No | Yes |

## Class Context: `CCustomCarEnvMapPipeline`

```mermaid
classDiagram
    class CCustomCarEnvMapPipeline {
        undefined ?
        DuplicateCustomEnvMapPipeMaterialData()
        PreRenderUpdate()
        CustomPipeAtomicSetup()
        DestroyPipe()
        CreatePipe()
    }
    note "No inheritance relations found"
```

