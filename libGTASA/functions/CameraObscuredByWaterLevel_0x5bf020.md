# Function: `CameraObscuredByWaterLevel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5bf020` |
| **Signature** | `bool CameraObscuredByWaterLevel(void)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x5bf020` .. `0x5bf087` |

## Function Metadata

**Comment:**

Camera.cpp:13736
DWARF DIE: 983b19
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5bf020
 * Signature: bool CameraObscuredByWaterLevel(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetWaterLevel @ 0x31ba60 | CWaterLevel
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: ulong | ulong
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:13736
   DWARF DIE: 983b19
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CameraObscuredByWaterLevel(void)

{
  bool bVar1;
  ulong uVar2;
  float local_14;
  
                    /* Unresolved local var: float LocalWaterHeight@[???]
                       Unresolved local var: CVector * pCamPos@[???]
                       Unresolved local var: bool bWaterFound@[???] */
  uVar2 = (ulong)TheCamera.ActiveCam;
  bVar1 = CWaterLevel::GetWaterLevel
                    (TheCamera.Cams[uVar2].Source.super_RwV3d.x,
                     TheCamera.Cams[uVar2].Source.super_RwV3d.y,
                     TheCamera.Cams[uVar2].Source.super_RwV3d.z,&local_14,true,(CVector *)0x0);
  if (bVar1) {
    bVar1 = TheCamera.Cams[uVar2].Source.super_RwV3d.z <= local_14;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5bf038` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffec, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5bf040` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 2 | `0x5bf04c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000016f, 8)` | Load value from memory address |
| 3 | `0x5bf04c` | **PTRSUB** | `(unique, 0x10000017, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5bf04c` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(unique, 0x10000017, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5bf04c` | **PTRADD** | `(unique, 0x100000df, 8)` | `(unique, 0x10000087, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x5bf04c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000df, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5bf04c` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5bf04c` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(unique, 0x10000137, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5bf050` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x5bf050` | **PTRSUB** | `(unique, 0x10000027, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5bf050` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(unique, 0x10000027, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5bf050` | **PTRADD** | `(unique, 0x100000ef, 8)` | `(unique, 0x1000009f, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x5bf050` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(unique, 0x100000ef, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5bf050` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(unique, 0x100000f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5bf050` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000013f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5bf054` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x5bf054` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5bf054` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(unique, 0x10000037, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5bf054` | **PTRADD** | `(unique, 0x10000107, 8)` | `(unique, 0x100000b7, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x5bf054` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(unique, 0x10000107, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5bf054` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(unique, 0x1000010f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5bf054` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000014f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5bf058` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ba60, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 24 | `0x5bf058` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5bf058` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5bf05c` | **CBRANCH** | `` | `(ram, 0x5bf078, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 27 | `0x5bf060` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5bf060` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(unique, 0x10000047, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5bf060` | **PTRADD** | `(unique, 0x1000011f, 8)` | `(unique, 0x100000cf, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x5bf060` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(unique, 0x1000011f, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5bf060` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(unique, 0x10000127, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5bf060` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000015f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5bf068` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 34 | `0x5bf06c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (stack, 0xffffffffffffffec, 4)` | Floating-point less-than-or-equal |
| 35 | `0x5bf074` | **BRANCH** | `` | `(ram, 0x5bf07c, 1)` | Unconditional jump to target address |
| 36 | `0x5bf078` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 37 | `0x5bf07c` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x100, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x5bf084` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 39 | `0x5bf084` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 40 | `0x5bf084` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x100, 1) | ? | — | 174 | 178 | 4 |
| bVar1 | (register, 0x4000, 1) | ? | — | 47 | 52 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 133 | 174 | 41 |
| bVar1 | (register, 0x4000, 1) | ? | — | 174 | 175 | 1 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 182 | 182 | 0 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 178 | 182 | 4 |
| uVar2 | (register, 0x4048, 8) | ? | — | 24 | 223 | 199 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x5bf07c | COPY@0x5bf084 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 16

## Decompiler AST

Nodes: 87 | Edges: 86

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5bf020 | — |
| block_1 | BlockNode | B1 | 0x5bf078 | — |
| block_2 | BlockNode | B2 | 0x5bf060 | — |
| block_3 | BlockNode | B3 | 0x5bf07c | — |
| stmt_0 | StmtNode | assignment | 0x5bf038 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5bf040 | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (ram, 0xcba92f, 1) | — | — |
| stmt_4 | StmtNode | load | 0x5bf04c | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000016f, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5bf04c | 3 |
| expr_7 | ExprNode | (unique, 0x10000017, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5bf04c | 4 |
| expr_9 | ExprNode | (unique, 0x10000087, 8) (unique, 0x10000017, 8), (const, 0x178, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5bf04c | 5 |
| expr_11 | ExprNode | (unique, 0x100000df, 8) (unique, 0x10000087, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_12 | StmtNode | assignment | 0x5bf04c | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000df, 8), (const, 0x174, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5bf04c | 7 |
| expr_15 | ExprNode | (unique, 0x10000137, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5bf04c | 8 |
| expr_17 | ExprNode | (unique, 0x1000016f, 8) (unique, 0x10000137, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x5bf050 | 9 |
| expr_19 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5bf050 | 10 |
| expr_21 | ExprNode | (unique, 0x10000027, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5bf050 | 11 |
| expr_23 | ExprNode | (unique, 0x1000009f, 8) (unique, 0x10000027, 8), (const, 0x178, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5bf050 | 12 |
| expr_25 | ExprNode | (unique, 0x100000ef, 8) (unique, 0x1000009f, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_26 | StmtNode | assignment | 0x5bf050 | 13 |
| expr_27 | ExprNode | (unique, 0x100000f7, 8) (unique, 0x100000ef, 8), (const, 0x174, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5bf050 | 14 |
| expr_29 | ExprNode | (unique, 0x1000013f, 8) (unique, 0x100000f7, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5bf050 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000013f, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | load | 0x5bf054 | 16 |
| expr_33 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5bf054 | 17 |
| expr_35 | ExprNode | (unique, 0x10000037, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5bf054 | 18 |
| expr_37 | ExprNode | (unique, 0x100000b7, 8) (unique, 0x10000037, 8), (const, 0x178, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5bf054 | 19 |
| expr_39 | ExprNode | (unique, 0x10000107, 8) (unique, 0x100000b7, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_40 | StmtNode | assignment | 0x5bf054 | 20 |
| expr_41 | ExprNode | (unique, 0x1000010f, 8) (unique, 0x10000107, 8), (const, 0x174, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5bf054 | 21 |
| expr_43 | ExprNode | (unique, 0x1000014f, 8) (unique, 0x1000010f, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5bf054 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000014f, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | call | 0x5bf058 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 1) (ram, 0x31ba60, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_48 | StmtNode | assignment | 0x5bf058 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (const, 0x2f, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5bf058 | 25 |
| expr_51 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x2f, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x5bf05c | 26 |
| expr_53 | ExprNode | None (ram, 0x5bf078, 1), (register, 0x4000, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x5bf060 | 27 |
| expr_55 | ExprNode | (unique, 0x10000047, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5bf060 | 28 |
| expr_57 | ExprNode | (unique, 0x100000cf, 8) (unique, 0x10000047, 8), (const, 0x178, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5bf060 | 29 |
| expr_59 | ExprNode | (unique, 0x1000011f, 8) (unique, 0x100000cf, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_60 | StmtNode | assignment | 0x5bf060 | 30 |
| expr_61 | ExprNode | (unique, 0x10000127, 8) (unique, 0x1000011f, 8), (const, 0x174, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5bf060 | 31 |
| expr_63 | ExprNode | (unique, 0x1000015f, 8) (unique, 0x10000127, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5bf060 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000015f, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | load | 0x5bf068 | 33 |
| expr_67 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5bf06c | 34 |
| expr_69 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (stack, 0xffffffffffffffec, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x5bf074 | 35 |
| expr_71 | ExprNode | None (ram, 0x5bf07c, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x5bf078 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x5bf07c | 37 |
| expr_75 | ExprNode | (register, 0x4000, 1) (register, 0x100, 1), (register, 0x4000, 1) | — | — |
| stmt_76 | StmtNode | return | 0x5bf084 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x5bf084 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x5bf084 | 40 |
| expr_81 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5bf038 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffec, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | inferred |
| 1 | 0x5bf040 | (register, 0x4048, 8) = int_zext((ram, 0xcba92f, 1)) | (register, 0x4048, 8) | (ram, 0xcba92f, 1) | inferred |
| 2 | 0x5bf04c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000016f, 8) | exact |
| 3 | 0x5bf04c | (unique, 0x10000017, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000017, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 4 | 0x5bf04c | (unique, 0x10000087, 8) = ptrsub((unique, 0x10000017, 8), (const, 0x178, 8)) | (unique, 0x10000087, 8) | (unique, 0x10000017, 8), (const, 0x178, 8) | inferred |
| 5 | 0x5bf04c | (unique, 0x100000df, 8) = ptradd((unique, 0x10000087, 8), (register, 0x4048, 8), (const, 0x228, 8)) | (unique, 0x100000df, 8) | (unique, 0x10000087, 8), (register, 0x4048, 8), (const, 0x228, 8) | inferred |
| 6 | 0x5bf04c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000df, 8), (const, 0x174, 8)) | (unique, 0xc000, 8) | (unique, 0x100000df, 8), (const, 0x174, 8) | inferred |
| 7 | 0x5bf04c | (unique, 0x10000137, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000137, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x5bf04c | (unique, 0x1000016f, 8) = ptrsub((unique, 0x10000137, 8), (const, 0x0, 8)) | (unique, 0x1000016f, 8) | (unique, 0x10000137, 8), (const, 0x0, 8) | inferred |
| 9 | 0x5bf050 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x5bf050 | (unique, 0x10000027, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000027, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 11 | 0x5bf050 | (unique, 0x1000009f, 8) = ptrsub((unique, 0x10000027, 8), (const, 0x178, 8)) | (unique, 0x1000009f, 8) | (unique, 0x10000027, 8), (const, 0x178, 8) | inferred |
| 12 | 0x5bf050 | (unique, 0x100000ef, 8) = ptradd((unique, 0x1000009f, 8), (register, 0x4048, 8), (const, 0x228, 8)) | (unique, 0x100000ef, 8) | (unique, 0x1000009f, 8), (register, 0x4048, 8), (const, 0x228, 8) | inferred |
| 13 | 0x5bf050 | (unique, 0x100000f7, 8) = ptrsub((unique, 0x100000ef, 8), (const, 0x174, 8)) | (unique, 0x100000f7, 8) | (unique, 0x100000ef, 8), (const, 0x174, 8) | inferred |
| 14 | 0x5bf050 | (unique, 0x1000013f, 8) = ptrsub((unique, 0x100000f7, 8), (const, 0x0, 8)) | (unique, 0x1000013f, 8) | (unique, 0x100000f7, 8), (const, 0x0, 8) | inferred |
| 15 | 0x5bf050 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000013f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000013f, 8), (const, 0x4, 8) | inferred |
| 16 | 0x5bf054 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x5bf054 | (unique, 0x10000037, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000037, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 18 | 0x5bf054 | (unique, 0x100000b7, 8) = ptrsub((unique, 0x10000037, 8), (const, 0x178, 8)) | (unique, 0x100000b7, 8) | (unique, 0x10000037, 8), (const, 0x178, 8) | inferred |
| 19 | 0x5bf054 | (unique, 0x10000107, 8) = ptradd((unique, 0x100000b7, 8), (register, 0x4048, 8), (const, 0x228, 8)) | (unique, 0x10000107, 8) | (unique, 0x100000b7, 8), (register, 0x4048, 8), (const, 0x228, 8) | inferred |
| 20 | 0x5bf054 | (unique, 0x1000010f, 8) = ptrsub((unique, 0x10000107, 8), (const, 0x174, 8)) | (unique, 0x1000010f, 8) | (unique, 0x10000107, 8), (const, 0x174, 8) | inferred |
| 21 | 0x5bf054 | (unique, 0x1000014f, 8) = ptrsub((unique, 0x1000010f, 8), (const, 0x0, 8)) | (unique, 0x1000014f, 8) | (unique, 0x1000010f, 8), (const, 0x0, 8) | inferred |
| 22 | 0x5bf054 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000014f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000014f, 8), (const, 0x8, 8) | inferred |
| 23 | 0x5bf058 | (register, 0x4000, 1) = (ram, 0x31ba60, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x4000, 8), (const, 0x1, 1), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x31ba60, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 24 | 0x5bf058 | (stack, 0xffffffffffffffec, 4) = indirect((stack, 0xffffffffffffffec, 4), (const, 0x2f, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (const, 0x2f, 4) | inferred |
| 25 | 0x5bf058 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x2f, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x2f, 4) | inferred |
| 26 | 0x5bf05c | if ((register, 0x4000, 1)) goto (ram, 0x5bf078, 1) |  | (ram, 0x5bf078, 1), (register, 0x4000, 1) | inferred |
| 27 | 0x5bf060 | (unique, 0x10000047, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000047, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 28 | 0x5bf060 | (unique, 0x100000cf, 8) = ptrsub((unique, 0x10000047, 8), (const, 0x178, 8)) | (unique, 0x100000cf, 8) | (unique, 0x10000047, 8), (const, 0x178, 8) | inferred |
| 29 | 0x5bf060 | (unique, 0x1000011f, 8) = ptradd((unique, 0x100000cf, 8), (register, 0x4048, 8), (const, 0x228, 8)) | (unique, 0x1000011f, 8) | (unique, 0x100000cf, 8), (register, 0x4048, 8), (const, 0x228, 8) | inferred |
| 30 | 0x5bf060 | (unique, 0x10000127, 8) = ptrsub((unique, 0x1000011f, 8), (const, 0x174, 8)) | (unique, 0x10000127, 8) | (unique, 0x1000011f, 8), (const, 0x174, 8) | inferred |
| 31 | 0x5bf060 | (unique, 0x1000015f, 8) = ptrsub((unique, 0x10000127, 8), (const, 0x0, 8)) | (unique, 0x1000015f, 8) | (unique, 0x10000127, 8), (const, 0x0, 8) | inferred |
| 32 | 0x5bf060 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000015f, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000015f, 8), (const, 0x8, 8) | inferred |
| 33 | 0x5bf068 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 34 | 0x5bf06c | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (stack, 0xffffffffffffffec, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (stack, 0xffffffffffffffec, 4) | inferred |
| 35 | 0x5bf074 | branch((ram, 0x5bf07c, 1)) |  | (ram, 0x5bf07c, 1) | inferred |
| 36 | 0x5bf078 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 37 | 0x5bf07c | (register, 0x4000, 1) = phi((register, 0x100, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x100, 1), (register, 0x4000, 1) | inferred |
| 38 | 0x5bf084 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 39 | 0x5bf084 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 40 | 0x5bf084 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -20 | local_14 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5bf020\n0x5bf05c"]
    BB1["Block 1\n0x5bf078\n0x5bf078"]
    BB2["Block 2\n0x5bf060\n0x5bf074"]
    BB3["Block 3\n0x5bf07c\n0x5bf084"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5bf020 | 0x5bf05c | 0 | 2 |
| 1 | 0x5bf078 | 0x5bf078 | 1 | 1 |
| 2 | 0x5bf060 | 0x5bf074 | 1 | 1 |
| 3 | 0x5bf07c | 0x5bf084 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5bf020\n0x5bf05f"]
    BB1["Block 1\n0x5bf060\n0x5bf077"]
    BB2["Block 2\n0x5bf078\n0x5bf07b"]
    BB3["Block 3\n0x5bf07c\n0x5bf087"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5bf020 | 0x5bf05f | 16 |
| 1 | 0x5bf060 | 0x5bf077 | 6 |
| 2 | 0x5bf078 | 0x5bf07b | 1 |
| 3 | 0x5bf07c | 0x5bf087 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ba60, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CameraObscuredByWaterLevel["CameraObscuredByWaterLevel"]
    GetWaterLevel_callee["GetWaterLevel"]
    CameraObscuredByWaterLevel -->|"call"| GetWaterLevel_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetWaterLevel` | `CWaterLevel` | `0x31ba60` | `0x5bf058` | No | Yes | GetWaterLevel |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877dc0` | — | — | INDIRECTION | No | Yes |
| `0x8cd840` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CameraObscuredByWaterLevel | — | WRITE | Yes | Yes |
