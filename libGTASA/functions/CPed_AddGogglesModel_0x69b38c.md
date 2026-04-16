# Function: `AddGogglesModel`

> **Qualified Name:** `CPed::AddGogglesModel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69b38c` |
| **Signature** | `void AddGogglesModel(CPed * this, int32 weaponId, bool * pbEffectFlag)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x69b38c` .. `0x69b3ff` |

## Function Metadata

**Comment:**

Ped.cpp:6347
DWARF DIE: d5612b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AddGogglesModel(CPed * this, int32 weaponId, bool * pbEffectFlag)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x69b38c
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void AddGogglesModel(CPed * this, int32 weaponId, bool * pbEffectFlag)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveGogglesModel @ 0x69b400 | CPed
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: AddRef @ 0x3314b0 | CBaseModelInfo
 * TYPE: CPed * | CPed
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: bool * | bool
 * TYPE: uint | uint
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Ped.cpp:6347
   DWARF DIE: d5612b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AddGogglesModel(CPed * this, int32 weaponId, bool * pbEffectFlag)
    */

void __thiscall CPed::AddGogglesModel(CPed *this,int32 weaponId,bool *pbEffectFlag)

{
  uint uVar1;
  CBaseModelInfo *this_00;
  
                    /* Unresolved local var: CBaseModelInfo * pModelInfo@[???] */
  if (weaponId != -1) {
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    this_00 = CModelInfo::ms_modelInfoPtrs[weaponId];
    if (this->m_pGogglesClump != (RpClump *)0x0) {
      RemoveGogglesModel(this);
    }
    uVar1 = (*this_00->_vptr_CBaseModelInfo[0xb])(this_00);
    this->m_pGogglesClump = (RpClump *)(ulong)uVar1;
    CBaseModelInfo::AddRef(this_00);
    this->m_pbGogglesEffect = pbEffectFlag;
    *pbEffectFlag = true;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69b3a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 1 | `0x69b3a8` | **CBRANCH** | `` | `(ram, 0x69b3f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x69b3b4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x69b3b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x660, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x69b3b8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x69b3b8` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 6 | `0x69b3b8` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x69b3b8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000001d, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x69b3bc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x69b3bc` | **CBRANCH** | `` | `(ram, 0x69b3c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x69b3c4` | **CALL** | `` | `(ram, 0x69b400, 8), (register, 0x4000, 8)` | Direct function call |
| 11 | `0x69b3c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000035, 8)` | Load value from memory address |
| 12 | `0x69b3c8` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x69b3d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x69b3d0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x69b3d4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | Indirect (virtual/computed) function call |
| 16 | `0x69b3d4` | **INT_ZEXT** | `(unique, 0x10000055, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 17 | `0x69b3d4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000055, 8)` | Type cast without changing bit representation |
| 18 | `0x69b3d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 19 | `0x69b3d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x660, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x69b3e0` | **CALL** | `` | `(ram, 0x3314b0, 8), (register, 0x40a8, 8)` | Direct function call |
| 21 | `0x69b3e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8)` | Store value to memory address |
| 22 | `0x69b3e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x668, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x69b3ec` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x1, 1)` | Store value to memory address |
| 24 | `0x69b3fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 49 | 220 | 171 |
| weaponId | (register, 0x4008, 4) | ? | — | 28 | 40 | 12 |
| pbEffectFlag | (register, 0x4010, 8) | ? | — | 65 | 68 | 3 |
| uVar1 | (register, 0x4000, 4) | ? | — | 57 | 150 | 93 |
| this_00 | (register, 0x40a8, 8) | ? | — | 44 | 218 | 174 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |
| weaponId | typedef int32 sdword | 1 |
| pbEffectFlag | bool * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 14

## Decompiler AST

Nodes: 56 | Edges: 55

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x69b38c | — |
| block_1 | BlockNode | B1 | 0x69b3ac | — |
| block_2 | BlockNode | B2 | 0x69b3c0 | — |
| block_3 | BlockNode | B3 | 0x69b3c8 | — |
| block_4 | BlockNode | B4 | 0x69b3f0 | — |
| stmt_0 | StmtNode | assignment | 0x69b3a0 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x69b3a8 | 1 |
| expr_3 | ExprNode | None (ram, 0x69b3f0, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | load | 0x69b3b4 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x69b3b4 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x660, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x69b3b8 | 4 |
| expr_9 | ExprNode | (unique, 0xb700, 8) (register, 0x4008, 4) | — | — |
| stmt_10 | StmtNode | load | 0x69b3b8 | 5 |
| expr_11 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x69b3b8 | 6 |
| expr_13 | ExprNode | (unique, 0x1000001d, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x69b3b8 | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000001d, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_16 | StmtNode | assignment | 0x69b3bc | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x69b3bc | 9 |
| expr_19 | ExprNode | None (ram, 0x69b3c8, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x69b3c4 | 10 |
| expr_21 | ExprNode | None (ram, 0x69b400, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | load | 0x69b3c8 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000035, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x69b3c8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000035, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | load | 0x69b3d0 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x69b3d0 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | call | 0x69b3d4 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x40a8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x69b3d4 | 16 |
| expr_33 | ExprNode | (unique, 0x10000055, 8) (register, 0x4000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x69b3d4 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (unique, 0x10000055, 8) | — | — |
| stmt_36 | StmtNode | store | 0x69b3d8 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x69b3d8 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x660, 8) | — | — |
| stmt_40 | StmtNode | call | 0x69b3e0 | 20 |
| expr_41 | ExprNode | None (ram, 0x3314b0, 8), (register, 0x40a8, 8) | — | — |
| stmt_42 | StmtNode | store | 0x69b3e8 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x69b3e8 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x668, 8) | — | — |
| stmt_46 | StmtNode | store | 0x69b3ec | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x1, 1) | — | — |
| stmt_48 | StmtNode | return | 0x69b3fc | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x69b3a0 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xffffffff, 4) | inferred |
| 1 | 0x69b3a8 | if ((register, 0x108, 1)) goto (ram, 0x69b3f0, 1) |  | (ram, 0x69b3f0, 1), (register, 0x108, 1) | inferred |
| 2 | 0x69b3b4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x69b3b4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x660, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x660, 8) | inferred |
| 4 | 0x69b3b8 | (unique, 0xb700, 8) = int_sext((register, 0x4008, 4)) | (unique, 0xb700, 8) | (register, 0x4008, 4) | inferred |
| 5 | 0x69b3b8 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 6 | 0x69b3b8 | (unique, 0x1000001d, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000001d, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 7 | 0x69b3b8 | (unique, 0xe300, 8) = ptradd((unique, 0x1000001d, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000001d, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 8 | 0x69b3bc | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 9 | 0x69b3bc | if ((unique, 0x31600, 1)) goto (ram, 0x69b3c8, 1) |  | (ram, 0x69b3c8, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x69b3c4 | (ram, 0x69b400, 8)((register, 0x4000, 8)) |  | (ram, 0x69b400, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x69b3c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000035, 8) | exact |
| 12 | 0x69b3c8 | (unique, 0x10000035, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000035, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 13 | 0x69b3d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x69b3d0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 15 | 0x69b3d4 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x40a8, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x40a8, 8) | inferred |
| 16 | 0x69b3d4 | (unique, 0x10000055, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000055, 8) | (register, 0x4000, 4) | inferred |
| 17 | 0x69b3d4 | (register, 0x4000, 8) = cast((unique, 0x10000055, 8)) | (register, 0x4000, 8) | (unique, 0x10000055, 8) | inferred |
| 18 | 0x69b3d8 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 19 | 0x69b3d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x660, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x660, 8) | inferred |
| 20 | 0x69b3e0 | (ram, 0x3314b0, 8)((register, 0x40a8, 8)) |  | (ram, 0x3314b0, 8), (register, 0x40a8, 8) | inferred |
| 21 | 0x69b3e8 | *((unique, 0xc200, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8) | exact |
| 22 | 0x69b3e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x668, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x668, 8) | inferred |
| 23 | 0x69b3ec | *((register, 0x4010, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x1, 1) | exact |
| 24 | 0x69b3fc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x69b38c\n0x69b3a8"]
    BB1["Block 1\n0x69b3ac\n0x69b3bc"]
    BB2["Block 2\n0x69b3c0\n0x69b3c4"]
    BB3["Block 3\n0x69b3c8\n0x69b3ec"]
    BB4["Block 4\n0x69b3f0\n0x69b3fc"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69b38c | 0x69b3a8 | 0 | 2 |
| 1 | 0x69b3ac | 0x69b3bc | 1 | 2 |
| 2 | 0x69b3c0 | 0x69b3c4 | 1 | 1 |
| 3 | 0x69b3c8 | 0x69b3ec | 2 | 1 |
| 4 | 0x69b3f0 | 0x69b3fc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x69b38c\n0x69b3ab"]
    BB1["Block 1\n0x69b3ac\n0x69b3bf"]
    BB2["Block 2\n0x69b3c0\n0x69b3c7"]
    BB3["Block 3\n0x69b3c8\n0x69b3ef"]
    BB4["Block 4\n0x69b3f0\n0x69b3ff"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x69b38c | 0x69b3ab | 8 |
| 1 | 0x69b3ac | 0x69b3bf | 5 |
| 2 | 0x69b3c0 | 0x69b3c7 | 2 |
| 3 | 0x69b3c8 | 0x69b3ef | 10 |
| 4 | 0x69b3f0 | 0x69b3ff | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |
| parameter | weaponId | typedef int32 sdword |
| parameter | pbEffectFlag | bool * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x69b400, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x3314b0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (register, 0x4010, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddGogglesModel["AddGogglesModel"]
    RemoveGogglesModel_callee["RemoveGogglesModel"]
    AddGogglesModel -->|"call"| RemoveGogglesModel_callee
    None_callee[""]
    AddGogglesModel --->|"indirect"| None_callee
    AddRef_callee["AddRef"]
    AddGogglesModel -->|"call"| AddRef_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveGogglesModel` | `CPed` | `0x69b400` | `0x69b3c4` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x69b3d4` | Yes | No |  |
| `AddRef` | `CBaseModelInfo` | `0x3314b0` | `0x69b3e0` | No | Yes | AddRef |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87cc90` | — | — | INDIRECTION | No | Yes |
| `0x8e27a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPed::AddGogglesModel | CPed | WRITE | Yes | Yes |

## Class Context: `CPed`

```mermaid
classDiagram
    class CPed {
        CPhysical super_CPhysical
        CAEPedAudioEntity m_PedAudioEntity
        undefined ?
        undefined ?
        undefined ?
        UseFreeAimMagnetize()
        ReplaceWeaponForScriptedCutscene()
        DisablePedSpeechForScriptSpeech()
        GetWeaponSkill()
        AttachPedToBike()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931f20`
