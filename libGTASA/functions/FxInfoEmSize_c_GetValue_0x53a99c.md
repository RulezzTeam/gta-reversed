# Function: `GetValue`

> **Qualified Name:** `FxInfoEmSize_c::GetValue`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53a99c` |
| **Signature** | `void GetValue(FxInfoEmSize_c * this, float st, float pt, float dt, float len, bool8 useConst, void * settings)` |
| **Return Type** | `void` |
| **Namespace** | `FxInfoEmSize_c` |
| **Class** | `FxInfoEmSize_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x53a99c` .. `0x53aa03` |

## Function Metadata

**Comment:**

fxInfo.cpp:594
DWARF DIE: 775ad6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void GetValue(FxInfoEmSize_c * this, float st, float pt, float dt, float len, bool8 useConst, void * settings)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53a99c
 * Qualified namespace: FxInfoEmSize_c
 * Class / struct (namespace): FxInfoEmSize_c
 * Signature: void GetValue(FxInfoEmSize_c * this, float st, float pt, float dt, float len, bool8 useConst, void * settings)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetVal @ 0x324c30 | FxInterpInfo32_c
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: FxInfoEmSize_c * | FxInfoEmSize_c
 * TYPE: void * | void
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

/* fxInfo.cpp:594
   DWARF DIE: 775ad6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void GetValue(FxInfoEmSize_c * this, float st, float pt, float dt,
   float len, bool8 useConst, void * settings) */

void __thiscall
FxInfoEmSize_c::GetValue
          (FxInfoEmSize_c *this,float st,float pt,float dt,float len,bool8 useConst,void *settings)

{
  float local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  
                    /* Unresolved local var: float[16] values@[DW_OP_breg31(sp): 0] */
  FxInterpInfo32_c::GetVal(&this->m_interpInfo,&local_60,st);
  *(float *)((long)settings + 4) = local_60;
  *(undefined4 *)((long)settings + 8) = local_5c;
  *(undefined4 *)((long)settings + 0x14) = local_58;
  *(undefined4 *)((long)settings + 0xc) = local_54;
  *(undefined4 *)((long)settings + 0x18) = local_50;
  *(undefined4 *)((long)settings + 0x10) = local_4c;
  *(undefined4 *)((long)settings + 0x1c) = local_48;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53a99c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x53a9ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x53a9b8` | **CALL** | `` | `(ram, 0x324c30, 8), (unique, 0x23700, 8), (register, 0x8, 8), (regist...` | Direct function call |
| 3 | `0x53a9b8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x53a9b8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x53a9b8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x53a9b8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x53a9b8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x53a9b8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x53a9b8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x53a9c0` | **INT_ADD** | `(unique, 0x10000029, 8)` | `(unique, 0x10000021, 8), (const, 0x4, 8)` | Integer addition |
| 11 | `0x53a9c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa0, 4)` | Store value to memory address |
| 12 | `0x53a9c0` | **CAST** | `(unique, 0x10000021, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 13 | `0x53a9c0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000029, 8)` | Type cast without changing bit representation |
| 14 | `0x53a9c8` | **INT_ADD** | `(unique, 0x10000039, 8)` | `(unique, 0x10000031, 8), (const, 0x8, 8)` | Integer addition |
| 15 | `0x53a9c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa4, 4)` | Store value to memory address |
| 16 | `0x53a9c8` | **CAST** | `(unique, 0x10000031, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 17 | `0x53a9c8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000039, 8)` | Type cast without changing bit representation |
| 18 | `0x53a9d0` | **INT_ADD** | `(unique, 0x10000049, 8)` | `(unique, 0x10000041, 8), (const, 0x14, 8)` | Integer addition |
| 19 | `0x53a9d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa8, 4)` | Store value to memory address |
| 20 | `0x53a9d0` | **CAST** | `(unique, 0x10000041, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 21 | `0x53a9d0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000049, 8)` | Type cast without changing bit representation |
| 22 | `0x53a9d8` | **INT_ADD** | `(unique, 0x10000059, 8)` | `(unique, 0x10000051, 8), (const, 0xc, 8)` | Integer addition |
| 23 | `0x53a9d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffac, 4)` | Store value to memory address |
| 24 | `0x53a9d8` | **CAST** | `(unique, 0x10000051, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 25 | `0x53a9d8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000059, 8)` | Type cast without changing bit representation |
| 26 | `0x53a9e0` | **INT_ADD** | `(unique, 0x10000069, 8)` | `(unique, 0x10000061, 8), (const, 0x18, 8)` | Integer addition |
| 27 | `0x53a9e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffb0, 4)` | Store value to memory address |
| 28 | `0x53a9e0` | **CAST** | `(unique, 0x10000061, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 29 | `0x53a9e0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000069, 8)` | Type cast without changing bit representation |
| 30 | `0x53a9e8` | **INT_ADD** | `(unique, 0x10000079, 8)` | `(unique, 0x10000071, 8), (const, 0x10, 8)` | Integer addition |
| 31 | `0x53a9e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffb4, 4)` | Store value to memory address |
| 32 | `0x53a9e8` | **CAST** | `(unique, 0x10000071, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 33 | `0x53a9e8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000079, 8)` | Type cast without changing bit representation |
| 34 | `0x53a9f0` | **INT_ADD** | `(unique, 0x10000089, 8)` | `(unique, 0x10000081, 8), (const, 0x1c, 8)` | Integer addition |
| 35 | `0x53a9f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffb8, 4)` | Store value to memory address |
| 36 | `0x53a9f0` | **CAST** | `(unique, 0x10000081, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 37 | `0x53a9f0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000089, 8)` | Type cast without changing bit representation |
| 38 | `0x53aa00` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 115 | 115 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 51 | 115 | 64 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 116 | 116 | 0 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 56 | 116 | 60 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 113 | 113 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 41 | 113 | 72 |
| pt | (register, 0x5020, 4) | ? | — | — | — | — |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 114 | 114 | 0 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 46 | 114 | 68 |
| st | (register, 0x5000, 4) | ? | — | 26 | 26 | 0 |
| len | (register, 0x5060, 4) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | 122 | 122 | 0 |
| dt | (register, 0x5040, 4) | ? | — | — | — | — |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 117 | 117 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 61 | 117 | 56 |
| settings | (register, 0x4010, 8) | ? | — | 123 | 135 | 12 |
| useConst | (register, 0x4008, 1) | ? | — | — | — | — |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 111 | 111 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 31 | 111 | 80 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 112 | 112 | 0 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 36 | 112 | 76 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pt | float | 1 |
| st | float | 1 |
| len | float | 1 |
| this | FxInfoEmSize_c * | 1 |
| dt | float | 1 |
| settings | void * | 1 |
| useConst | typedef bool8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 21 | Edges: 30

## Decompiler AST

Nodes: 80 | Edges: 79

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53a99c | — |
| stmt_0 | StmtNode | assignment | 0x53a99c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x53a9ac | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | call | 0x53a9b8 | 2 |
| expr_5 | ExprNode | None (ram, 0x324c30, 8), (unique, 0x23700, 8), (register, 0x8, 8), (register,... | — | — |
| stmt_6 | StmtNode | assignment | 0x53a9b8 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x1a, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x53a9b8 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x1a, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x53a9b8 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x1a, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x53a9b8 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x1a, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x53a9b8 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x1a, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x53a9b8 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x1a, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x53a9b8 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x1a, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x53a9c0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000029, 8) (unique, 0x10000021, 8), (const, 0x4, 8) | — | — |
| stmt_22 | StmtNode | store | 0x53a9c0 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x53a9c0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000021, 8) (register, 0x4010, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x53a9c0 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000029, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x53a9c8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000039, 8) (unique, 0x10000031, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | store | 0x53a9c8 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa4, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x53a9c8 | 16 |
| expr_33 | ExprNode | (unique, 0x10000031, 8) (register, 0x4010, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x53a9c8 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000039, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x53a9d0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000049, 8) (unique, 0x10000041, 8), (const, 0x14, 8) | — | — |
| stmt_38 | StmtNode | store | 0x53a9d0 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa8, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x53a9d0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000041, 8) (register, 0x4010, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x53a9d0 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000049, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x53a9d8 | 22 |
| expr_45 | ExprNode | (unique, 0x10000059, 8) (unique, 0x10000051, 8), (const, 0xc, 8) | — | — |
| stmt_46 | StmtNode | store | 0x53a9d8 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffac, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x53a9d8 | 24 |
| expr_49 | ExprNode | (unique, 0x10000051, 8) (register, 0x4010, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x53a9d8 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000059, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x53a9e0 | 26 |
| expr_53 | ExprNode | (unique, 0x10000069, 8) (unique, 0x10000061, 8), (const, 0x18, 8) | — | — |
| stmt_54 | StmtNode | store | 0x53a9e0 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffb0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x53a9e0 | 28 |
| expr_57 | ExprNode | (unique, 0x10000061, 8) (register, 0x4010, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x53a9e0 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000069, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x53a9e8 | 30 |
| expr_61 | ExprNode | (unique, 0x10000079, 8) (unique, 0x10000071, 8), (const, 0x10, 8) | — | — |
| stmt_62 | StmtNode | store | 0x53a9e8 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffb4, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x53a9e8 | 32 |
| expr_65 | ExprNode | (unique, 0x10000071, 8) (register, 0x4010, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x53a9e8 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000079, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x53a9f0 | 34 |
| expr_69 | ExprNode | (unique, 0x10000089, 8) (unique, 0x10000081, 8), (const, 0x1c, 8) | — | — |
| stmt_70 | StmtNode | store | 0x53a9f0 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffb8, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x53a9f0 | 36 |
| expr_73 | ExprNode | (unique, 0x10000081, 8) (register, 0x4010, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x53a9f0 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000089, 8) | — | — |
| stmt_76 | StmtNode | return | 0x53aa00 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53a99c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 1 | 0x53a9ac | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x53a9b8 | (ram, 0x324c30, 8)((unique, 0x23700, 8), (register, 0x8, 8), (register, 0x5000, 4)) |  | (ram, 0x324c30, 8), (unique, 0x23700, 8), (register, 0x8, 8), (regi... | inferred |
| 3 | 0x53a9b8 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x1a, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x1a, 4) | inferred |
| 4 | 0x53a9b8 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x1a, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x1a, 4) | inferred |
| 5 | 0x53a9b8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1a, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1a, 4) | inferred |
| 6 | 0x53a9b8 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x1a, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x1a, 4) | inferred |
| 7 | 0x53a9b8 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x1a, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x1a, 4) | inferred |
| 8 | 0x53a9b8 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x1a, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x1a, 4) | inferred |
| 9 | 0x53a9b8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1a, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1a, 4) | inferred |
| 10 | 0x53a9c0 | (unique, 0x10000029, 8) = (unique, 0x10000021, 8) + (const, 0x4, 8) | (unique, 0x10000029, 8) | (unique, 0x10000021, 8), (const, 0x4, 8) | exact |
| 11 | 0x53a9c0 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffa0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa0, 4) | exact |
| 12 | 0x53a9c0 | (unique, 0x10000021, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000021, 8) | (register, 0x4010, 8) | inferred |
| 13 | 0x53a9c0 | (unique, 0xc000, 8) = cast((unique, 0x10000029, 8)) | (unique, 0xc000, 8) | (unique, 0x10000029, 8) | inferred |
| 14 | 0x53a9c8 | (unique, 0x10000039, 8) = (unique, 0x10000031, 8) + (const, 0x8, 8) | (unique, 0x10000039, 8) | (unique, 0x10000031, 8), (const, 0x8, 8) | exact |
| 15 | 0x53a9c8 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffa4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa4, 4) | exact |
| 16 | 0x53a9c8 | (unique, 0x10000031, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000031, 8) | (register, 0x4010, 8) | inferred |
| 17 | 0x53a9c8 | (unique, 0xc000, 8) = cast((unique, 0x10000039, 8)) | (unique, 0xc000, 8) | (unique, 0x10000039, 8) | inferred |
| 18 | 0x53a9d0 | (unique, 0x10000049, 8) = (unique, 0x10000041, 8) + (const, 0x14, 8) | (unique, 0x10000049, 8) | (unique, 0x10000041, 8), (const, 0x14, 8) | exact |
| 19 | 0x53a9d0 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffa8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa8, 4) | exact |
| 20 | 0x53a9d0 | (unique, 0x10000041, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000041, 8) | (register, 0x4010, 8) | inferred |
| 21 | 0x53a9d0 | (unique, 0xc000, 8) = cast((unique, 0x10000049, 8)) | (unique, 0xc000, 8) | (unique, 0x10000049, 8) | inferred |
| 22 | 0x53a9d8 | (unique, 0x10000059, 8) = (unique, 0x10000051, 8) + (const, 0xc, 8) | (unique, 0x10000059, 8) | (unique, 0x10000051, 8), (const, 0xc, 8) | exact |
| 23 | 0x53a9d8 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffac, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffac, 4) | exact |
| 24 | 0x53a9d8 | (unique, 0x10000051, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000051, 8) | (register, 0x4010, 8) | inferred |
| 25 | 0x53a9d8 | (unique, 0xc000, 8) = cast((unique, 0x10000059, 8)) | (unique, 0xc000, 8) | (unique, 0x10000059, 8) | inferred |
| 26 | 0x53a9e0 | (unique, 0x10000069, 8) = (unique, 0x10000061, 8) + (const, 0x18, 8) | (unique, 0x10000069, 8) | (unique, 0x10000061, 8), (const, 0x18, 8) | exact |
| 27 | 0x53a9e0 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffb0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffb0, 4) | exact |
| 28 | 0x53a9e0 | (unique, 0x10000061, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000061, 8) | (register, 0x4010, 8) | inferred |
| 29 | 0x53a9e0 | (unique, 0xc000, 8) = cast((unique, 0x10000069, 8)) | (unique, 0xc000, 8) | (unique, 0x10000069, 8) | inferred |
| 30 | 0x53a9e8 | (unique, 0x10000079, 8) = (unique, 0x10000071, 8) + (const, 0x10, 8) | (unique, 0x10000079, 8) | (unique, 0x10000071, 8), (const, 0x10, 8) | exact |
| 31 | 0x53a9e8 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffb4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffb4, 4) | exact |
| 32 | 0x53a9e8 | (unique, 0x10000071, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000071, 8) | (register, 0x4010, 8) | inferred |
| 33 | 0x53a9e8 | (unique, 0xc000, 8) = cast((unique, 0x10000079, 8)) | (unique, 0xc000, 8) | (unique, 0x10000079, 8) | inferred |
| 34 | 0x53a9f0 | (unique, 0x10000089, 8) = (unique, 0x10000081, 8) + (const, 0x1c, 8) | (unique, 0x10000089, 8) | (unique, 0x10000081, 8), (const, 0x1c, 8) | exact |
| 35 | 0x53a9f0 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffb8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffb8, 4) | exact |
| 36 | 0x53a9f0 | (unique, 0x10000081, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000081, 8) | (register, 0x4010, 8) | inferred |
| 37 | 0x53a9f0 | (unique, 0xc000, 8) = cast((unique, 0x10000089, 8)) | (unique, 0xc000, 8) | (unique, 0x10000089, 8) | inferred |
| 38 | 0x53aa00 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -92 | local_5c | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -84 | local_54 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -76 | local_4c | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53a99c\n0x53aa00"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53a99c | 0x53aa00 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53a99c\n0x53aa03"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53a99c | 0x53aa03 | 26 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pt | float |
| parameter | st | float |
| parameter | len | float |
| parameter | this | FxInfoEmSize_c * |
| parameter | dt | float |
| parameter | settings | void * |
| parameter | useConst | typedef bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324c30, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetValue["GetValue"]
    GetVal_callee["GetVal"]
    GetValue -->|"call"| GetVal_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetVal` | `FxInterpInfo32_c` | `0x324c30` | `0x53a9b8` | No | Yes | GetVal |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x873680` | — | — | INDIRECTION | No | Yes |
| `0x8bc330` | — | — | DATA | No | Yes |
| `0x92c450` | — | — | DATA | No | Yes |

## Class Context: `FxInfoEmSize_c`

```mermaid
classDiagram
    class FxInfoEmSize_c {
        FxInfo_c super_FxInfo_c
        FxInterpInfo32_c m_interpInfo
        FxInfoEmSize_c()
        virtual Load()
        virtual GetValue()
        virtual ~FxInfoEmSize_c()
        virtual ~FxInfoEmSize_c()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92c428`
