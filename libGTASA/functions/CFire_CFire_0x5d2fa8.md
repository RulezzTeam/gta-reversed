# Function: `CFire`

> **Qualified Name:** `CFire::CFire`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d2fa8` |
| **Signature** | `void CFire(CFire * this)` |
| **Return Type** | `void` |
| **Namespace** | `CFire` |
| **Class** | `CFire` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x5d2fa8` .. `0x5d2fe7` |

## Function Metadata

**Comment:**

Fire.cpp:76
DWARF DIE: 9cc9c9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CFire(CFire * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d2fa8
 * Qualified namespace: CFire
 * Class / struct (namespace): CFire
 * Signature: void CFire(CFire * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: byte | byte
 * TYPE: CFire * | CFire
 */

/* Fire.cpp:76
   DWARF DIE: 9cc9c9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CFire(CFire * this) */

void __thiscall CFire::CFire(CFire *this)

{
  byte bVar1;
  
                    /* Begin: inline void Initialise(CFire * this) */
  bVar1 = *(byte *)this;
  this->ScriptReferenceIndex = 1;
  this->m_Strength = 1.0;
  this->m_fxSysPtr = (FxSystem_c *)0x0;
  *(undefined8 *)((long)&this->m_pEntityStartedFire + 4) = 0;
  *(undefined8 *)((long)&this->m_pEntityOnFire + 4) = 0;
  *(undefined8 *)&(this->m_vLocation).super_RwV3d.z = 0;
  (this->m_vLocation).super_RwV3d.x = 0.0;
  (this->m_vLocation).super_RwV3d.y = 0.0;
  *(byte *)this = bVar1 & 0xe0 | 0x14;
  this->m_nNumGenerationsAllowed = 'd';
  this->m_RemovalDist = '<';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d2fa8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100000c8, 8)` | Load value from memory address |
| 1 | `0x5d2fa8` | **CAST** | `(unique, 0x100000c8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2 | `0x5d2fb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2)` | Store value to memory address |
| 3 | `0x5d2fb0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5d2fb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 5 | `0x5d2fb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5d2fc0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xe0, 1)` | Bitwise AND |
| 7 | `0x5d2fc8` | **INT_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x24300, 1), (const, 0x14, 1)` | Bitwise OR |
| 8 | `0x5d2fd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 9 | `0x5d2fd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5d2fd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000000, 8), (const, 0x0, 8)` | Store value to memory address |
| 11 | `0x5d2fd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 12 | `0x5d2fd4` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5d2fd4` | **INT_ADD** | `(unique, 0x100000d8, 8)` | `(unique, 0x100000d0, 8), (const, 0x4, 8)` | Integer addition |
| 14 | `0x5d2fd4` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5d2fd4` | **INT_ADD** | `(unique, 0x100000e8, 8)` | `(unique, 0x100000e0, 8), (const, 0x4, 8)` | Integer addition |
| 16 | `0x5d2fd4` | **CAST** | `(unique, 0x100000d0, 8)` | `(unique, 0x10000028, 8)` | Type cast without changing bit representation |
| 17 | `0x5d2fd4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100000d8, 8)` | Type cast without changing bit representation |
| 18 | `0x5d2fd4` | **CAST** | `(unique, 0x100000e0, 8)` | `(unique, 0x10000038, 8)` | Type cast without changing bit representation |
| 19 | `0x5d2fd4` | **CAST** | `(unique, 0x10000000, 8)` | `(unique, 0x100000e8, 8)` | Type cast without changing bit representation |
| 20 | `0x5d2fd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f0, 8), (const, 0x0, 8)` | Store value to memory address |
| 21 | `0x5d2fd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000098, 8), (const, 0x0, 4)` | Store value to memory address |
| 22 | `0x5d2fd8` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5d2fd8` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(unique, 0x10000058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5d2fd8` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(unique, 0x10000070, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5d2fd8` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5d2fd8` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(unique, 0x10000088, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5d2fd8` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(unique, 0x10000090, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5d2fd8` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5d2fd8` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(unique, 0x100000a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5d2fd8` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(unique, 0x100000a8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5d2fd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b0, 8), (const, 0x0, 4)` | Store value to memory address |
| 32 | `0x5d2fd8` | **CAST** | `(unique, 0x100000f0, 8)` | `(unique, 0x10000008, 8)` | Type cast without changing bit representation |
| 33 | `0x5d2fdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f8, 8), (unique, 0x5a100, 1)` | Store value to memory address |
| 34 | `0x5d2fdc` | **CAST** | `(unique, 0x100000f8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 35 | `0x5d2fe0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b8, 8), (const, 0x64, 1)` | Store value to memory address |
| 36 | `0x5d2fe0` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5d2fe0` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(register, 0x4000, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5d2fe0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c0, 8), (const, 0x3c, 1)` | Store value to memory address |
| 39 | `0x5d2fe4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 1 | 56 | 55 |
| this | (register, 0x4000, 8) | ? | — | 74 | 105 | 31 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CFire * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 14

## Decompiler AST

Nodes: 82 | Edges: 81

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d2fa8 | — |
| stmt_0 | StmtNode | load | 0x5d2fa8 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100000c8, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5d2fa8 | 1 |
| expr_3 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | store | 0x5d2fb0 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x5d2fb0 | 3 |
| expr_7 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2, 8) | — | — |
| stmt_8 | StmtNode | store | 0x5d2fb8 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5d2fb8 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5d2fc0 | 6 |
| expr_13 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xe0, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5d2fc8 | 7 |
| expr_15 | ExprNode | (unique, 0x5a100, 1) (unique, 0x24300, 1), (const, 0x14, 1) | — | — |
| stmt_16 | StmtNode | store | 0x5d2fd0 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5d2fd0 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_20 | StmtNode | store | 0x5d2fd4 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | store | 0x5d2fd4 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5d2fd4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000028, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5d2fd4 | 13 |
| expr_27 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x100000d0, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5d2fd4 | 14 |
| expr_29 | ExprNode | (unique, 0x10000038, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5d2fd4 | 15 |
| expr_31 | ExprNode | (unique, 0x100000e8, 8) (unique, 0x100000e0, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5d2fd4 | 16 |
| expr_33 | ExprNode | (unique, 0x100000d0, 8) (unique, 0x10000028, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5d2fd4 | 17 |
| expr_35 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000d8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5d2fd4 | 18 |
| expr_37 | ExprNode | (unique, 0x100000e0, 8) (unique, 0x10000038, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5d2fd4 | 19 |
| expr_39 | ExprNode | (unique, 0x10000000, 8) (unique, 0x100000e8, 8) | — | — |
| stmt_40 | StmtNode | store | 0x5d2fd8 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f0, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | store | 0x5d2fd8 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000098, 8), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5d2fd8 | 22 |
| expr_45 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5d2fd8 | 23 |
| expr_47 | ExprNode | (unique, 0x10000070, 8) (unique, 0x10000058, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5d2fd8 | 24 |
| expr_49 | ExprNode | (unique, 0x10000008, 8) (unique, 0x10000070, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5d2fd8 | 25 |
| expr_51 | ExprNode | (unique, 0x10000088, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5d2fd8 | 26 |
| expr_53 | ExprNode | (unique, 0x10000090, 8) (unique, 0x10000088, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5d2fd8 | 27 |
| expr_55 | ExprNode | (unique, 0x10000098, 8) (unique, 0x10000090, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5d2fd8 | 28 |
| expr_57 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5d2fd8 | 29 |
| expr_59 | ExprNode | (unique, 0x100000a8, 8) (unique, 0x100000a0, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5d2fd8 | 30 |
| expr_61 | ExprNode | (unique, 0x100000b0, 8) (unique, 0x100000a8, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | store | 0x5d2fd8 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b0, 8), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5d2fd8 | 32 |
| expr_65 | ExprNode | (unique, 0x100000f0, 8) (unique, 0x10000008, 8) | — | — |
| stmt_66 | StmtNode | store | 0x5d2fdc | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f8, 8), (unique, 0x5a100, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x5d2fdc | 34 |
| expr_69 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | store | 0x5d2fe0 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b8, 8), (const, 0x64, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x5d2fe0 | 36 |
| expr_73 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5d2fe0 | 37 |
| expr_75 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4000, 8), (const, 0x29, 8) | — | — |
| stmt_76 | StmtNode | store | 0x5d2fe0 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c0, 8), (const, 0x3c, 1) | — | — |
| stmt_78 | StmtNode | return | 0x5d2fe4 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d2fa8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100000c8, 8) | exact |
| 1 | 0x5d2fa8 | (unique, 0x100000c8, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000c8, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x5d2fb0 | *((unique, 0xbe00, 8)) = (const, 0x1, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2) | exact |
| 3 | 0x5d2fb0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 4 | 0x5d2fb8 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 5 | 0x5d2fb8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 6 | 0x5d2fc0 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xe0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xe0, 1) | inferred |
| 7 | 0x5d2fc8 | (unique, 0x5a100, 1) = int_or((unique, 0x24300, 1), (const, 0x14, 1)) | (unique, 0x5a100, 1) | (unique, 0x24300, 1), (const, 0x14, 1) | inferred |
| 8 | 0x5d2fd0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 9 | 0x5d2fd0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 10 | 0x5d2fd4 | *((unique, 0x10000000, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000000, 8), (const, 0x0, 8) | exact |
| 11 | 0x5d2fd4 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 12 | 0x5d2fd4 | (unique, 0x10000028, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000028, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 13 | 0x5d2fd4 | (unique, 0x100000d8, 8) = (unique, 0x100000d0, 8) + (const, 0x4, 8) | (unique, 0x100000d8, 8) | (unique, 0x100000d0, 8), (const, 0x4, 8) | exact |
| 14 | 0x5d2fd4 | (unique, 0x10000038, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000038, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 15 | 0x5d2fd4 | (unique, 0x100000e8, 8) = (unique, 0x100000e0, 8) + (const, 0x4, 8) | (unique, 0x100000e8, 8) | (unique, 0x100000e0, 8), (const, 0x4, 8) | exact |
| 16 | 0x5d2fd4 | (unique, 0x100000d0, 8) = cast((unique, 0x10000028, 8)) | (unique, 0x100000d0, 8) | (unique, 0x10000028, 8) | inferred |
| 17 | 0x5d2fd4 | (unique, 0xcb00, 8) = cast((unique, 0x100000d8, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000d8, 8) | inferred |
| 18 | 0x5d2fd4 | (unique, 0x100000e0, 8) = cast((unique, 0x10000038, 8)) | (unique, 0x100000e0, 8) | (unique, 0x10000038, 8) | inferred |
| 19 | 0x5d2fd4 | (unique, 0x10000000, 8) = cast((unique, 0x100000e8, 8)) | (unique, 0x10000000, 8) | (unique, 0x100000e8, 8) | inferred |
| 20 | 0x5d2fd8 | *((unique, 0x100000f0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000f0, 8), (const, 0x0, 8) | exact |
| 21 | 0x5d2fd8 | *((unique, 0x10000098, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000098, 8), (const, 0x0, 4) | exact |
| 22 | 0x5d2fd8 | (unique, 0x10000058, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000058, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 23 | 0x5d2fd8 | (unique, 0x10000070, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (unique, 0x10000058, 8), (const, 0x0, 8) | inferred |
| 24 | 0x5d2fd8 | (unique, 0x10000008, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x8, 8)) | (unique, 0x10000008, 8) | (unique, 0x10000070, 8), (const, 0x8, 8) | inferred |
| 25 | 0x5d2fd8 | (unique, 0x10000088, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000088, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 26 | 0x5d2fd8 | (unique, 0x10000090, 8) = ptrsub((unique, 0x10000088, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (unique, 0x10000088, 8), (const, 0x0, 8) | inferred |
| 27 | 0x5d2fd8 | (unique, 0x10000098, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (unique, 0x10000090, 8), (const, 0x0, 8) | inferred |
| 28 | 0x5d2fd8 | (unique, 0x100000a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100000a0, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 29 | 0x5d2fd8 | (unique, 0x100000a8, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (unique, 0x100000a0, 8), (const, 0x0, 8) | inferred |
| 30 | 0x5d2fd8 | (unique, 0x100000b0, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0x4, 8)) | (unique, 0x100000b0, 8) | (unique, 0x100000a8, 8), (const, 0x4, 8) | inferred |
| 31 | 0x5d2fd8 | *((unique, 0x100000b0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000b0, 8), (const, 0x0, 4) | exact |
| 32 | 0x5d2fd8 | (unique, 0x100000f0, 8) = cast((unique, 0x10000008, 8)) | (unique, 0x100000f0, 8) | (unique, 0x10000008, 8) | inferred |
| 33 | 0x5d2fdc | *((unique, 0x100000f8, 8)) = (unique, 0x5a100, 1) |  | (const, 0x1b1, 4), (unique, 0x100000f8, 8), (unique, 0x5a100, 1) | exact |
| 34 | 0x5d2fdc | (unique, 0x100000f8, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000f8, 8) | (register, 0x4000, 8) | inferred |
| 35 | 0x5d2fe0 | *((unique, 0x100000b8, 8)) = (const, 0x64, 1) |  | (const, 0x1b1, 4), (unique, 0x100000b8, 8), (const, 0x64, 1) | exact |
| 36 | 0x5d2fe0 | (unique, 0x100000b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100000b8, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 37 | 0x5d2fe0 | (unique, 0x100000c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x29, 8)) | (unique, 0x100000c0, 8) | (register, 0x4000, 8), (const, 0x29, 8) | inferred |
| 38 | 0x5d2fe0 | *((unique, 0x100000c0, 8)) = (const, 0x3c, 1) |  | (const, 0x1b1, 4), (unique, 0x100000c0, 8), (const, 0x3c, 1) | exact |
| 39 | 0x5d2fe4 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5d2fa8\n0x5d2fe4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d2fa8 | 0x5d2fe4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5d2fa8\n0x5d2fe7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d2fa8 | 0x5d2fe7 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CFire * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000000, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x100000f0, 8) |
| global_write | addr: (unique, 0x10000098, 8) |
| global_write | addr: (unique, 0x100000b0, 8) |
| global_write | addr: (unique, 0x100000f8, 8) |
| global_write | addr: (unique, 0x100000b8, 8) |
| global_write | addr: (unique, 0x100000c0, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8785b0` | — | — | INDIRECTION | No | Yes |
| `0x8cf7b0` | — | — | DATA | No | Yes |

## Class Context: `CFire`

```mermaid
classDiagram
    class CFire {
        UInt8:1 m_bActive
        UInt8:1 m_bCreatedByScript
        UInt8:1 m_bMakesNoise
        UInt8:1 m_bBeingExtinguished
        UInt8:1 m_bFirstGeneration
        Extinguish()
        CFire()
        Initialise()
        ~CFire()
        Extinguish()
    }
    note "No inheritance relations found"
```

