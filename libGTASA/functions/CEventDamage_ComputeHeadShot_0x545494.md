# Function: `ComputeHeadShot`

> **Qualified Name:** `CEventDamage::ComputeHeadShot`

| Property | Value |
| -------- | ----- |
| **Address** | `0x545494` |
| **Signature** | `void ComputeHeadShot(CEventDamage * this, bool * bHeadShot)` |
| **Return Type** | `void` |
| **Namespace** | `CEventDamage` |
| **Class** | `CEventDamage` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x545494` .. `0x545503` |

## Function Metadata

**Comment:**

Events.cpp:2732
DWARF DIE: 7b3eaa
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ComputeHeadShot(CEventDamage * this, bool * bHeadShot)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x545494
 * Qualified namespace: CEventDamage
 * Class / struct (namespace): CEventDamage
 * Signature: void ComputeHeadShot(CEventDamage * this, bool * bHeadShot)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEventDamage * | CEventDamage
 * TYPE: eWeaponType | eWeaponType
 * TYPE: bool * | bool
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* Events.cpp:2732
   DWARF DIE: 7b3eaa
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ComputeHeadShot(CEventDamage * this, bool * bHeadShot) */

void __thiscall CEventDamage::ComputeHeadShot(CEventDamage *this,bool *bHeadShot)

{
  eWeaponType eVar1;
  
  *bHeadShot = false;
  eVar1 = this->m_eWeaponUsed;
  if (eVar1 < WEAPONTYPE_DROWNING) {
    if ((1L << ((ulong)eVar1 & 0x3f) & 0x40000000ffffU) == 0) {
      if ((1L << ((ulong)eVar1 & 0x3f) & 0x100047ffc00000U) == 0) {
        return;
      }
      if ((this->m_pedDamageResponse).m_bInstantKill == false) {
        return;
      }
      if (this->m_eHitZone != PED_SPHERE_HEAD) {
        return;
      }
    }
    else if ((this->m_pedDamageResponse).m_bInstantKill == false) {
      return;
    }
    *bHeadShot = true;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x545494` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 1)` | Store value to memory address |
| 1 | `0x545498` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x545498` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x545498` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5454a0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x48f00, 4), (const, 0x35, 4)` | Unsigned integer less-than (<) |
| 5 | `0x5454a0` | **CBRANCH** | `` | `(ram, 0x545500, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5454ac` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 7 | `0x5454ac` | **INT_LEFT** | `(register, 0x4048, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 8 | `0x5454b4` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x40000000ffff, 8)` | Bitwise AND |
| 9 | `0x5454b8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 10 | `0x5454b8` | **CBRANCH** | `` | `(ram, 0x5454c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x5454bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 12 | `0x5454bc` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5454bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000012, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5454c0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 15 | `0x5454c0` | **CBRANCH** | `` | `(ram, 0x5454f8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 16 | `0x5454cc` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 17 | `0x5454cc` | **INT_LEFT** | `(register, 0x4040, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 18 | `0x5454dc` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x100047ffc00000, 8)` | Bitwise AND |
| 19 | `0x5454e0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 20 | `0x5454e0` | **CBRANCH** | `` | `(ram, 0x545500, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x5454e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 22 | `0x5454e4` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5454e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000022, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5454e8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 25 | `0x5454e8` | **CBRANCH** | `` | `(ram, 0x545500, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 26 | `0x5454ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x5454ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5454f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| 29 | `0x5454f4` | **CBRANCH** | `` | `(ram, 0x545500, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x5454fc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x1, 1)` | Store value to memory address |
| 31 | `0x545500` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 32 | `0x545500` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 33 | `0x545500` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 34 | `0x545500` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 35 | `0x545500` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 136 | 141 | 5 |
| eVar1 | (unique, 0x48f00, 4) | ? | — | 5 | 18 | 13 |
| bHeadShot | (register, 0x4008, 8) | ? | — | 3 | 40 | 37 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventDamage * | 1 |
| bHeadShot | bool * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 9

## Decompiler AST

Nodes: 85 | Edges: 84

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x545494 | — |
| block_1 | BlockNode | B1 | 0x5454a4 | — |
| block_2 | BlockNode | B2 | 0x5454c8 | — |
| block_3 | BlockNode | B3 | 0x545500 | — |
| block_4 | BlockNode | B4 | 0x5454e4 | — |
| block_5 | BlockNode | B5 | 0x545500 | — |
| block_6 | BlockNode | B6 | 0x5454ec | — |
| block_7 | BlockNode | B7 | 0x545500 | — |
| block_8 | BlockNode | B8 | 0x5454bc | — |
| block_9 | BlockNode | B9 | 0x545500 | — |
| block_10 | BlockNode | B10 | 0x5454f8 | — |
| block_11 | BlockNode | B11 | 0x545500 | — |
| stmt_0 | StmtNode | store | 0x545494 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | load | 0x545498 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x545498 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x545498 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5454a0 | 4 |
| expr_9 | ExprNode | (unique, 0x1d00, 1) (unique, 0x48f00, 4), (const, 0x35, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x5454a0 | 5 |
| expr_11 | ExprNode | None (ram, 0x545500, 1), (unique, 0x1d00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5454ac | 6 |
| expr_13 | ExprNode | (unique, 0x4f500, 8) (register, 0x4040, 8), (const, 0x3f, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5454ac | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5454b4 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x40000000ffff, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5454b8 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x5454b8 | 10 |
| expr_21 | ExprNode | None (ram, 0x5454c8, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | load | 0x5454bc | 11 |
| expr_23 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5454bc | 12 |
| expr_25 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5454bc | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000012, 8), (const, 0x9, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5454c0 | 14 |
| expr_29 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x5454c0 | 15 |
| expr_31 | ExprNode | None (ram, 0x5454f8, 1), (unique, 0x31300, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x5454cc | 16 |
| expr_33 | ExprNode | (unique, 0x4f500, 8) (register, 0x4040, 8), (const, 0x3f, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5454cc | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5454dc | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x100047ffc00000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5454e0 | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x5454e0 | 20 |
| expr_41 | ExprNode | None (ram, 0x545500, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | load | 0x5454e4 | 21 |
| expr_43 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5454e4 | 22 |
| expr_45 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5454e4 | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000022, 8), (const, 0x9, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5454e8 | 24 |
| expr_49 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x5454e8 | 25 |
| expr_51 | ExprNode | None (ram, 0x545500, 1), (unique, 0x31500, 1) | — | — |
| stmt_52 | StmtNode | load | 0x5454ec | 26 |
| expr_53 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5454ec | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5454f0 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x5454f4 | 29 |
| expr_59 | ExprNode | None (ram, 0x545500, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | store | 0x5454fc | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x1, 1) | — | — |
| stmt_62 | StmtNode | return | 0x545500 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | return | 0x545500 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | return | 0x545500 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | return | 0x545500 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | return | 0x545500 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x545494 | *((register, 0x4008, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 1) | exact |
| 1 | 0x545498 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x545498 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 3 | 0x545498 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 4 | 0x5454a0 | (unique, 0x1d00, 1) = int_less((unique, 0x48f00, 4), (const, 0x35, 4)) | (unique, 0x1d00, 1) | (unique, 0x48f00, 4), (const, 0x35, 4) | inferred |
| 5 | 0x5454a0 | if ((unique, 0x1d00, 1)) goto (ram, 0x545500, 1) |  | (ram, 0x545500, 1), (unique, 0x1d00, 1) | inferred |
| 6 | 0x5454ac | (unique, 0x4f500, 8) = int_and((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 7 | 0x5454ac | (register, 0x4048, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4048, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 8 | 0x5454b4 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0x40000000ffff, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x40000000ffff, 8) | inferred |
| 9 | 0x5454b8 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 10 | 0x5454b8 | if ((unique, 0x31600, 1)) goto (ram, 0x5454c8, 1) |  | (ram, 0x5454c8, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x5454bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 12 | 0x5454bc | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 13 | 0x5454bc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000012, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000012, 8), (const, 0x9, 8) | inferred |
| 14 | 0x5454c0 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 15 | 0x5454c0 | if ((unique, 0x31300, 1)) goto (ram, 0x5454f8, 1) |  | (ram, 0x5454f8, 1), (unique, 0x31300, 1) | inferred |
| 16 | 0x5454cc | (unique, 0x4f500, 8) = int_and((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 17 | 0x5454cc | (register, 0x4040, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4040, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 18 | 0x5454dc | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x100047ffc00000, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x100047ffc00000, 8) | inferred |
| 19 | 0x5454e0 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 20 | 0x5454e0 | if ((unique, 0x31600, 1)) goto (ram, 0x545500, 1) |  | (ram, 0x545500, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x5454e4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 22 | 0x5454e4 | (unique, 0x10000022, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 23 | 0x5454e4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000022, 8), (const, 0x9, 8) | inferred |
| 24 | 0x5454e8 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 25 | 0x5454e8 | if ((unique, 0x31500, 1)) goto (ram, 0x545500, 1) |  | (ram, 0x545500, 1), (unique, 0x31500, 1) | inferred |
| 26 | 0x5454ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x5454ec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 28 | 0x5454f0 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 29 | 0x5454f4 | if ((register, 0x108, 1)) goto (ram, 0x545500, 1) |  | (ram, 0x545500, 1), (register, 0x108, 1) | inferred |
| 30 | 0x5454fc | *((register, 0x4008, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x1, 1) | exact |
| 31 | 0x545500 | return  |  | (const, 0x0, 8) | inferred |
| 32 | 0x545500 | return  |  | (const, 0x0, 8) | inferred |
| 33 | 0x545500 | return  |  | (const, 0x0, 8) | inferred |
| 34 | 0x545500 | return  |  | (const, 0x0, 8) | inferred |
| 35 | 0x545500 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x545494\n0x5454a0"]
    BB1["Block 1\n0x5454a4\n0x5454b8"]
    BB2["Block 2\n0x5454c8\n0x5454e0"]
    BB3["Block 3\n0x545500\n0x545500"]
    BB4["Block 4\n0x5454e4\n0x5454e8"]
    BB5["Block 5\n0x545500\n0x545500"]
    BB6["Block 6\n0x5454ec\n0x5454f4"]
    BB7["Block 7\n0x545500\n0x545500"]
    BB8["Block 8\n0x5454bc\n0x5454c0"]
    BB9["Block 9\n0x545500\n0x545500"]
    BB10["Block 10\n0x5454f8\n0x5454fc"]
    BB11["Block 11\n0x545500\n0x545500"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB11
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB11
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB11
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x545494 | 0x5454a0 | 0 | 2 |
| 1 | 0x5454a4 | 0x5454b8 | 1 | 2 |
| 2 | 0x5454c8 | 0x5454e0 | 1 | 2 |
| 3 | 0x545500 | 0x545500 | 1 | 0 |
| 4 | 0x5454e4 | 0x5454e8 | 1 | 2 |
| 5 | 0x545500 | 0x545500 | 1 | 0 |
| 6 | 0x5454ec | 0x5454f4 | 1 | 2 |
| 7 | 0x545500 | 0x545500 | 1 | 0 |
| 8 | 0x5454bc | 0x5454c0 | 1 | 2 |
| 9 | 0x545500 | 0x545500 | 1 | 0 |
| 10 | 0x5454f8 | 0x5454fc | 2 | 1 |
| 11 | 0x545500 | 0x545500 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x545494\n0x5454a3"]
    BB1["Block 1\n0x5454a4\n0x5454bb"]
    BB2["Block 2\n0x5454bc\n0x5454c3"]
    BB3["Block 3\n0x5454c4\n0x5454c7"]
    BB4["Block 4\n0x5454c8\n0x5454e3"]
    BB5["Block 5\n0x5454e4\n0x5454eb"]
    BB6["Block 6\n0x5454ec\n0x5454f7"]
    BB7["Block 7\n0x5454f8\n0x5454ff"]
    BB8["Block 8\n0x545500\n0x545503"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB8
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x545494 | 0x5454a3 | 4 |
| 1 | 0x5454a4 | 0x5454bb | 6 |
| 2 | 0x5454bc | 0x5454c3 | 2 |
| 3 | 0x5454c4 | 0x5454c7 | 1 |
| 4 | 0x5454c8 | 0x5454e3 | 7 |
| 5 | 0x5454e4 | 0x5454eb | 2 |
| 6 | 0x5454ec | 0x5454f7 | 3 |
| 7 | 0x5454f8 | 0x5454ff | 2 |
| 8 | 0x545500 | 0x545503 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 4 |
| 4 | 6 |
| 1 | 8 |
| 1 | 10 |
| 0 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventDamage * |
| parameter | bHeadShot | bool * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4008, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ComputeHeadShot["ComputeHeadShot"]
    ComputeHeadShot_caller["ComputeHeadShot"]
    ComputeHeadShot_caller --> ComputeHeadShot
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeHeadShot` | `CEventDamage` | `0x32cc80` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9476f0` | — | — | DATA | No | Yes |
| `0x32cc8c` | CEventDamage::ComputeHeadShot | CEventDamage | COMPUTED_CALL | Yes | Yes |
| `0x874318` | — | — | INDIRECTION | No | Yes |
| `0x8bf2e0` | — | — | DATA | No | Yes |

## Class Context: `CEventDamage`

```mermaid
classDiagram
    class CEventDamage {
        CEventEditableResponse super_CEventEditableResponse
        CEntity * m_pInflictor
        uint32 m_nDamageTime
        eWeaponType m_eWeaponUsed
        ePedPieceTypes m_eHitZone
        ComputeDeathAnim()
        ~CEventDamage()
        ProcessDamage()
        CEventDamage()
        AffectsPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92d070`
