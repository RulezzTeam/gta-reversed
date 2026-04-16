# Function: `LoadDefaultConfigFile`

> **Qualified Name:** `CTouchInterface::LoadDefaultConfigFile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x46c1b8` |
| **Signature** | `void LoadDefaultConfigFile(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTouchInterface` |
| **Class** | `CTouchInterface` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 47 |
| **Body Range** | `0x46c1b8` .. `0x46c273` |

## Function Metadata

**Comment:**

TouchInterface.cpp:273
DWARF DIE: 2fc742
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x46c1b8
 * Qualified namespace: CTouchInterface
 * Class / struct (namespace): CTouchInterface
 * Signature: void LoadDefaultConfigFile(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_SystemForm @ 0x325670 | (global)
 * CALLEE: LoadFromFile @ 0x46c274 | CTouchInterface
 * TYPE: OSDeviceForm | OSDeviceForm
 * TYPE: bool | bool
 * TYPE: char * | char
 * TYPE: float | float
 * TYPE: undefined * | undefined
 * TYPE: char *[4] | char *[4
 * TYPE: ulong | ulong
 */

/* TouchInterface.cpp:273
   DWARF DIE: 2fc742
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTouchInterface::LoadDefaultConfigFile(void)

{
  bool bVar1;
  OSDeviceForm OVar2;
  ulong uVar3;
  float fVar4;
  float fVar5;
  char *local_50 [4];
  undefined *local_30;
  char *pcStack_28;
  
                    /* Unresolved local var: char *[6] pszDefaultFiles@[DW_OP_breg31(sp): 0]
                       Unresolved local var: int nConfig@[???]
                       Unresolved local var: float fAspectRatio@[???]
                       Unresolved local var: OSDeviceForm DeviceForm@[???] */
  local_50[1] = "TouchDefaultTabletWidescreen.cfg";
  local_50[0] = "TouchDefaultTablet4x3.cfg";
  local_50[3] = "TouchDefaultPhoneWidescreen.cfg";
  local_50[2] = "TouchDefaultPhone3x2.cfg";
  fVar4 = (float)RsGlobal.screenWidth;
  fVar5 = (float)RsGlobal.screenHeight;
  pcStack_28 = "360Default960x720.cfg";
  local_30 = &UNK_0083cced;
  OVar2 = OS_SystemForm();
  uVar3 = 3;
  bVar1 = 1.5 <= fVar4 / fVar5;
  if (!bVar1) {
    uVar3 = 2;
  }
  if (OVar2 != OSDF_Phone) {
    uVar3 = (ulong)bVar1;
  }
  LoadFromFile(local_50[uVar3],true);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x46c200` | **COPY** | `(stack, 0xffffffffffffffb8, 8)` | `(const, 0x83cc93, 8)` | Direct copy/assignment of a value |
| 1 | `0x46c200` | **COPY** | `(stack, 0xffffffffffffffb0, 8)` | `(const, 0x83cc79, 8)` | Direct copy/assignment of a value |
| 2 | `0x46c200` | **COPY** | `(stack, 0xffffffffffffffc8, 8)` | `(const, 0x83cccd, 8)` | Direct copy/assignment of a value |
| 3 | `0x46c200` | **COPY** | `(stack, 0xffffffffffffffc0, 8)` | `(const, 0x83ccb4, 8)` | Direct copy/assignment of a value |
| 4 | `0x46c220` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 5 | `0x46c224` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 6 | `0x46c228` | **COPY** | `(stack, 0xffffffffffffffd8, 8)` | `(const, 0x83cd04, 8)` | Direct copy/assignment of a value |
| 7 | `0x46c228` | **PTRSUB** | `(stack, 0xffffffffffffffd0, 8)` | `(const, 0x0, 8), (const, 0x83cced, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x46c22c` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 9 | `0x46c230` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x325670, 8)` | Direct function call |
| 10 | `0x46c230` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x46c230` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x46c230` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x46c230` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x46c230` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x46c230` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x46c230` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x46c230` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x46c23c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 19 | `0x46c240` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3fc00000, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 20 | `0x46c244` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x100, 1)` | Zero-extend integer to a larger bit-width |
| 21 | `0x46c248` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x1000003a, 1)` | Conditional branch based on boolean condition |
| 22 | `0x46c248` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 23 | `0x46c248` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(register, 0x4048, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x46c248` | **BOOL_NEGATE** | `(unique, 0x1000003a, 1)` | `(register, 0x100, 1)` | Boolean NOT (logical negation) |
| 25 | `0x46c24c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 26 | `0x46c250` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x46c250` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000064, 8), (unique, 0x1000006c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x46c250` | **COPY** | `(unique, 0x10000064, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 29 | `0x46c250` | **COPY** | `(unique, 0x1000006c, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 30 | `0x46c258` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 31 | `0x46c258` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x46c258` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000004c, 8), (unique, 0x3b500, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x46c260` | **CALL** | `` | `(ram, 0x46c274, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 34 | `0x46c260` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x46c260` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x46c260` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x46c260` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x46c260` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x46c260` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x46c260` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x46c260` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x46c270` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 43 | `0x46c270` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 44 | `0x46c270` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT2FLOAT | P-code operation |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_DIV | Floating-point division |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| OVar2 | (register, 0x4000, 4) | ? | — | 122 | 156 | 34 |
| bVar1 | (register, 0x100, 1) | ? | — | 145 | 363 | 218 |
| pcStack_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 205 | 350 | 145 |
| pcStack_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 350 | 351 | 1 |
| pcStack_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 351 | 351 | 0 |
| fVar5 | (register, 0x5020, 4) | ? | — | 109 | 116 | 7 |
| fVar4 | (register, 0x5000, 4) | ? | — | 104 | 116 | 12 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 206 | 347 | 141 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 347 | 348 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 348 | 348 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 200 | 335 | 135 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 335 | 336 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 336 | 336 | 0 |
| uVar3 | (unique, 0x3b500, 8) | ? | — | 208 | 375 | 167 |
| uVar3 | (unique, 0x3b500, 8) | ? | — | 209 | 376 | 167 |
| uVar3 | (unique, 0x3b500, 8) | ? | — | 149 | 209 | 60 |
| uVar3 | (unique, 0x10000064, 8) | ? | — | 208 | 376 | 168 |
| uVar3 | (unique, 0x1000006c, 8) | ? | — | 208 | 377 | 169 |
| uVar3 | (register, 0x4048, 8) | ? | — | 131 | 209 | 78 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (unique, 0x3b500, 8) | 0x46c250 | PTRADD@0x46c258 |
| uVar3 | (unique, 0x3b500, 8) | 0x46c248 | COPY@0x46c250 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 36

## Decompiler AST

Nodes: 96 | Edges: 95

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x46c1b8 | — |
| block_1 | BlockNode | B1 | 0x46c248 | — |
| block_2 | BlockNode | B2 | 0x46c248 | — |
| block_3 | BlockNode | B3 | 0x46c250 | — |
| block_4 | BlockNode | B4 | 0x46c250 | — |
| stmt_0 | StmtNode | assignment | 0x46c200 | 0 |
| expr_1 | ExprNode | (stack, 0xffffffffffffffb8, 8) (const, 0x83cc93, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x46c200 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffffb0, 8) (const, 0x83cc79, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x46c200 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffc8, 8) (const, 0x83cccd, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x46c200 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffc0, 8) (const, 0x83ccb4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x46c220 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x46c224 | 5 |
| expr_11 | ExprNode | (register, 0x5020, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x46c228 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffd8, 8) (const, 0x83cd04, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x46c228 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffd0, 8) (const, 0x0, 8), (const, 0x83cced, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x46c22c | 8 |
| expr_17 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_18 | StmtNode | call | 0x46c230 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (ram, 0x325670, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x46c230 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x7a, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x46c230 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x7a, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x46c230 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x7a, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x46c230 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x7a, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x46c230 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x7a, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x46c230 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x7a, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x46c230 | 16 |
| expr_33 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x7a, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x46c230 | 17 |
| expr_35 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x7a, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x46c23c | 18 |
| expr_37 | ExprNode | (register, 0x4048, 8) (const, 0x3, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x46c240 | 19 |
| expr_39 | ExprNode | (register, 0x100, 1) (const, 0x3fc00000, 4), (register, 0x5100, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x46c244 | 20 |
| expr_41 | ExprNode | (register, 0x4050, 8) (register, 0x100, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x46c248 | 21 |
| expr_43 | ExprNode | None (const, 0x2, 1), (unique, 0x1000003a, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x46c248 | 22 |
| expr_45 | ExprNode | (unique, 0x3b500, 8) (const, 0x2, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x46c248 | 23 |
| expr_47 | ExprNode | (unique, 0x3b500, 8) (register, 0x4048, 8), (unique, 0x3b500, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x46c248 | 24 |
| expr_49 | ExprNode | (unique, 0x1000003a, 1) (register, 0x100, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x46c24c | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x46c250 | 26 |
| expr_53 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x46c250 | 27 |
| expr_55 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000064, 8), (unique, 0x1000006c, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x46c250 | 28 |
| expr_57 | ExprNode | (unique, 0x10000064, 8) (unique, 0x3b500, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x46c250 | 29 |
| expr_59 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4050, 8) | — | — |
| stmt_60 | StmtNode | load | 0x46c258 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x46c258 | 31 |
| expr_63 | ExprNode | (unique, 0x1000004c, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x46c258 | 32 |
| expr_65 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000004c, 8), (unique, 0x3b500, 8), (const, 0x... | — | — |
| stmt_66 | StmtNode | call | 0x46c260 | 33 |
| expr_67 | ExprNode | None (ram, 0x46c274, 8), (register, 0x4000, 8), (const, 0x1, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x46c260 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xad, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x46c260 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xad, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x46c260 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xad, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x46c260 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xad, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x46c260 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0xad, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x46c260 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0xad, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x46c260 | 40 |
| expr_81 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xad, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x46c260 | 41 |
| expr_83 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xad, 4) | — | — |
| stmt_84 | StmtNode | return | 0x46c270 | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x46c270 | 43 |
| expr_87 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x46c270 | 44 |
| expr_89 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x46c200 | (stack, 0xffffffffffffffb8, 8) = copy((const, 0x83cc93, 8)) | (stack, 0xffffffffffffffb8, 8) | (const, 0x83cc93, 8) | inferred |
| 1 | 0x46c200 | (stack, 0xffffffffffffffb0, 8) = copy((const, 0x83cc79, 8)) | (stack, 0xffffffffffffffb0, 8) | (const, 0x83cc79, 8) | inferred |
| 2 | 0x46c200 | (stack, 0xffffffffffffffc8, 8) = copy((const, 0x83cccd, 8)) | (stack, 0xffffffffffffffc8, 8) | (const, 0x83cccd, 8) | inferred |
| 3 | 0x46c200 | (stack, 0xffffffffffffffc0, 8) = copy((const, 0x83ccb4, 8)) | (stack, 0xffffffffffffffc0, 8) | (const, 0x83ccb4, 8) | inferred |
| 4 | 0x46c220 | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 5 | 0x46c224 | (register, 0x5020, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5020, 4) | (ram, 0xd9b32c, 4) | inferred |
| 6 | 0x46c228 | (stack, 0xffffffffffffffd8, 8) = copy((const, 0x83cd04, 8)) | (stack, 0xffffffffffffffd8, 8) | (const, 0x83cd04, 8) | inferred |
| 7 | 0x46c228 | (stack, 0xffffffffffffffd0, 8) = ptrsub((const, 0x0, 8), (const, 0x83cced, 8)) | (stack, 0xffffffffffffffd0, 8) | (const, 0x0, 8), (const, 0x83cced, 8) | inferred |
| 8 | 0x46c22c | (register, 0x5100, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 9 | 0x46c230 | (register, 0x4000, 4) = (ram, 0x325670, 8)() | (register, 0x4000, 4) | (ram, 0x325670, 8) | inferred |
| 10 | 0x46c230 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x7a, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x7a, 4) | inferred |
| 11 | 0x46c230 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x7a, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x7a, 4) | inferred |
| 12 | 0x46c230 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x7a, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x7a, 4) | inferred |
| 13 | 0x46c230 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x7a, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x7a, 4) | inferred |
| 14 | 0x46c230 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x7a, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x7a, 4) | inferred |
| 15 | 0x46c230 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x7a, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x7a, 4) | inferred |
| 16 | 0x46c230 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x7a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x7a, 4) | inferred |
| 17 | 0x46c230 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x7a, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x7a, 4) | inferred |
| 18 | 0x46c23c | (register, 0x4048, 8) = copy((const, 0x3, 8)) | (register, 0x4048, 8) | (const, 0x3, 8) | inferred |
| 19 | 0x46c240 | (register, 0x100, 1) = float_lessequal((const, 0x3fc00000, 4), (register, 0x5100, 4)) | (register, 0x100, 1) | (const, 0x3fc00000, 4), (register, 0x5100, 4) | inferred |
| 20 | 0x46c244 | (register, 0x4050, 8) = int_zext((register, 0x100, 1)) | (register, 0x4050, 8) | (register, 0x100, 1) | inferred |
| 21 | 0x46c248 | if ((unique, 0x1000003a, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x1000003a, 1) | inferred |
| 22 | 0x46c248 | (unique, 0x3b500, 8) = copy((const, 0x2, 8)) | (unique, 0x3b500, 8) | (const, 0x2, 8) | inferred |
| 23 | 0x46c248 | (unique, 0x3b500, 8) = phi((register, 0x4048, 8), (unique, 0x3b500, 8)) | (unique, 0x3b500, 8) | (register, 0x4048, 8), (unique, 0x3b500, 8) | inferred |
| 24 | 0x46c248 | (unique, 0x1000003a, 1) = bool_negate((register, 0x100, 1)) | (unique, 0x1000003a, 1) | (register, 0x100, 1) | inferred |
| 25 | 0x46c24c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 26 | 0x46c250 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 27 | 0x46c250 | (unique, 0x3b500, 8) = phi((unique, 0x10000064, 8), (unique, 0x1000006c, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000064, 8), (unique, 0x1000006c, 8) | inferred |
| 28 | 0x46c250 | (unique, 0x10000064, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000064, 8) | (unique, 0x3b500, 8) | inferred |
| 29 | 0x46c250 | (unique, 0x1000006c, 8) = copy((register, 0x4050, 8)) | (unique, 0x1000006c, 8) | (register, 0x4050, 8) | inferred |
| 30 | 0x46c258 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 31 | 0x46c258 | (unique, 0x1000004c, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x1000004c, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 32 | 0x46c258 | (unique, 0xe300, 8) = ptradd((unique, 0x1000004c, 8), (unique, 0x3b500, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000004c, 8), (unique, 0x3b500, 8), (const, 0x8, 8) | inferred |
| 33 | 0x46c260 | (ram, 0x46c274, 8)((register, 0x4000, 8), (const, 0x1, 1)) |  | (ram, 0x46c274, 8), (register, 0x4000, 8), (const, 0x1, 1) | inferred |
| 34 | 0x46c260 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xad, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xad, 4) | inferred |
| 35 | 0x46c260 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xad, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xad, 4) | inferred |
| 36 | 0x46c260 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xad, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xad, 4) | inferred |
| 37 | 0x46c260 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xad, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xad, 4) | inferred |
| 38 | 0x46c260 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0xad, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0xad, 4) | inferred |
| 39 | 0x46c260 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0xad, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0xad, 4) | inferred |
| 40 | 0x46c260 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xad, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xad, 4) | inferred |
| 41 | 0x46c260 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xad, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xad, 4) | inferred |
| 42 | 0x46c270 | return  |  | (const, 0x0, 8) | inferred |
| 43 | 0x46c270 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 44 | 0x46c270 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined1[16] | local | 0 | 0 | 0 |
| -48 | local_30 | undefined1[16] | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x46c1b8\n0x46c248"]
    BB1["Block 1\n0x46c248\n0x46c248"]
    BB2["Block 2\n0x46c248\n0x46c250"]
    BB3["Block 3\n0x46c250\n0x46c250"]
    BB4["Block 4\n0x46c250\n0x46c270"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x46c1b8 | 0x46c248 | 0 | 2 |
| 1 | 0x46c248 | 0x46c248 | 1 | 1 |
| 2 | 0x46c248 | 0x46c250 | 2 | 2 |
| 3 | 0x46c250 | 0x46c250 | 1 | 1 |
| 4 | 0x46c250 | 0x46c270 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x46c1b8\n0x46c273"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x46c1b8 | 0x46c273 | 47 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x325670, 8) |
| call_arg | callee: (ram, 0x46c274, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LoadDefaultConfigFile["LoadDefaultConfigFile"]
    LoadDefaultConfigFile_caller["LoadDefaultConfigFile"]
    LoadDefaultConfigFile_caller --> LoadDefaultConfigFile
    OS_SystemForm_callee["OS_SystemForm"]
    LoadDefaultConfigFile -->|"call"| OS_SystemForm_callee
    LoadFromFile_callee["LoadFromFile"]
    LoadDefaultConfigFile -->|"call"| LoadFromFile_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadDefaultConfigFile` | `CTouchInterface` | `0x328ac0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_SystemForm` | `—` | `0x325670` | `0x46c230` | No | Yes | OS_SystemForm |
| `LoadFromFile` | `CTouchInterface` | `0x46c274` | `0x46c260` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945610` | — | — | DATA | No | Yes |
| `0x328acc` | CTouchInterface::LoadDefaultConfigFile | CTouchInterface | COMPUTED_CALL | Yes | Yes |
| `0x86f150` | — | — | INDIRECTION | No | Yes |
| `0x8a9a10` | — | — | DATA | No | Yes |

## Class Context: `CTouchInterface`

```mermaid
classDiagram
    class CTouchInterface {
        undefined ?
        DrawAll()
        IsSwipedLeft()
        GetWidgetPosition()
        SetWidgetTexture()
        IsTouchDown()
    }
    note "No inheritance relations found"
```

