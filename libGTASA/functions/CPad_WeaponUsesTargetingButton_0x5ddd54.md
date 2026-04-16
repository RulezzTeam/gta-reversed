# Function: `WeaponUsesTargetingButton`

> **Qualified Name:** `CPad::WeaponUsesTargetingButton`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ddd54` |
| **Signature** | `bool WeaponUsesTargetingButton(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x5ddd54` .. `0x5dddab` |

## Function Metadata

**Comment:**

Pad.cpp:3263
DWARF DIE: a13a36
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5ddd54
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: bool WeaponUsesTargetingButton(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * TYPE: uint | uint
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Pad.cpp:3263
   DWARF DIE: a13a36
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CPad::WeaponUsesTargetingButton(void)

{
  uint uVar1;
  CPlayerPed *pCVar2;
  
  pCVar2 = FindPlayerPed(-1);
  if (pCVar2 != (CPlayerPed *)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: eWeaponType WeaponType@[???] */
    pCVar2 = FindPlayerPed(-1);
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
    uVar1 = (pCVar2->super_CPed).m_WeaponSlots[(pCVar2->super_CPed).m_nCurrentWeapon].m_eWeaponType
            - WEAPONTYPE_COUNTRYRIFLE;
    if (uVar1 < 0xd) {
      return (bool)((byte)(0x1c0f >> (ulong)(uVar1 & 0x1f)) & 1);
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ddd60` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1 | `0x5ddd64` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x5ddd64` | **CBRANCH** | `` | `(ram, 0x5ddda0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x5ddd6c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 4 | `0x5ddd70` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x5ddd70` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 6 | `0x5ddd70` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5ddd70` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000001e, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5ddd78` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000006e, 8)` | Load value from memory address |
| 9 | `0x5ddd78` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5ddd78` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(unique, 0x10000036, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5ddd78` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000056, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x5ddd78` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5ddd7c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x21, 4)` | Integer subtraction |
| 14 | `0x5ddd84` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0xd, 4)` | Unsigned integer less-than (<) |
| 15 | `0x5ddd84` | **CBRANCH** | `` | `(ram, 0x5ddda0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 16 | `0x5ddd90` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x78c00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 17 | `0x5ddd90` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 18 | `0x5ddd90` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(const, 0x1c0f, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 19 | `0x5ddd94` | **INT_AND** | `(unique, 0x10000076, 1)` | `(unique, 0x1000001a, 1), (const, 0x1, 1)` | Bitwise AND |
| 20 | `0x5ddd94` | **CAST** | `(register, 0x4000, 1)` | `(unique, 0x10000076, 1)` | Type cast without changing bit representation |
| 21 | `0x5ddd9c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 22 | `0x5ddd9c` | **SUBPIECE** | `(unique, 0x1000001a, 1)` | `(unique, 0x50400, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 23 | `0x5ddda8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 24 | `0x5ddda8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x78c00, 4) | ? | — | 29 | 47 | 18 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 9 | 10 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 14 | 157 | 143 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 8

## Decompiler AST

Nodes: 55 | Edges: 54

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5ddd54 | — |
| block_1 | BlockNode | B1 | 0x5ddd68 | — |
| block_2 | BlockNode | B2 | 0x5ddda0 | — |
| block_3 | BlockNode | B3 | 0x5ddd88 | — |
| stmt_0 | StmtNode | call | 0x5ddd60 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5ddd64 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x5ddd64 | 2 |
| expr_5 | ExprNode | None (ram, 0x5ddda0, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | call | 0x5ddd6c | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_8 | StmtNode | load | 0x5ddd70 | 4 |
| expr_9 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5ddd70 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5ddd70 | 6 |
| expr_13 | ExprNode | (unique, 0x1000001e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5ddd70 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000001e, 8), (const, 0x8dc, 8) | — | — |
| stmt_16 | StmtNode | load | 0x5ddd78 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000006e, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5ddd78 | 9 |
| expr_19 | ExprNode | (unique, 0x10000036, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5ddd78 | 10 |
| expr_21 | ExprNode | (unique, 0x10000056, 8) (unique, 0x10000036, 8), (const, 0x730, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5ddd78 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000056, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_24 | StmtNode | assignment | 0x5ddd78 | 12 |
| expr_25 | ExprNode | (unique, 0x1000006e, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5ddd7c | 13 |
| expr_27 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x21, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5ddd84 | 14 |
| expr_29 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0xd, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x5ddd84 | 15 |
| expr_31 | ExprNode | None (ram, 0x5ddda0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x5ddd90 | 16 |
| expr_33 | ExprNode | (unique, 0x50000, 4) (unique, 0x78c00, 4), (const, 0x1f, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5ddd90 | 17 |
| expr_35 | ExprNode | (unique, 0x50200, 8) (unique, 0x50000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5ddd90 | 18 |
| expr_37 | ExprNode | (unique, 0x50400, 4) (const, 0x1c0f, 4), (unique, 0x50200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5ddd94 | 19 |
| expr_39 | ExprNode | (unique, 0x10000076, 1) (unique, 0x1000001a, 1), (const, 0x1, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x5ddd94 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 1) (unique, 0x10000076, 1) | — | — |
| stmt_42 | StmtNode | return | 0x5ddd9c | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x5ddd9c | 22 |
| expr_45 | ExprNode | (unique, 0x1000001a, 1) (unique, 0x50400, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | return | 0x5ddda8 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x5ddda8 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5ddd60 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 1 | 0x5ddd64 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x5ddd64 | if ((unique, 0x31600, 1)) goto (ram, 0x5ddda0, 1) |  | (ram, 0x5ddda0, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x5ddd6c | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 4 | 0x5ddd70 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x5ddd70 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 6 | 0x5ddd70 | (unique, 0x1000001e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x5ddd70 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000001e, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000001e, 8), (const, 0x8dc, 8) | inferred |
| 8 | 0x5ddd78 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000006e, 8) | exact |
| 9 | 0x5ddd78 | (unique, 0x10000036, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000036, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x5ddd78 | (unique, 0x10000056, 8) = ptrsub((unique, 0x10000036, 8), (const, 0x730, 8)) | (unique, 0x10000056, 8) | (unique, 0x10000036, 8), (const, 0x730, 8) | inferred |
| 11 | 0x5ddd78 | (unique, 0xc000, 8) = ptradd((unique, 0x10000056, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000056, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 12 | 0x5ddd78 | (unique, 0x1000006e, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000006e, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x5ddd7c | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x21, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x21, 4) | exact |
| 14 | 0x5ddd84 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0xd, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0xd, 4) | inferred |
| 15 | 0x5ddd84 | if ((unique, 0x1d00, 1)) goto (ram, 0x5ddda0, 1) |  | (ram, 0x5ddda0, 1), (unique, 0x1d00, 1) | inferred |
| 16 | 0x5ddd90 | (unique, 0x50000, 4) = int_and((unique, 0x78c00, 4), (const, 0x1f, 4)) | (unique, 0x50000, 4) | (unique, 0x78c00, 4), (const, 0x1f, 4) | inferred |
| 17 | 0x5ddd90 | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 18 | 0x5ddd90 | (unique, 0x50400, 4) = int_right((const, 0x1c0f, 4), (unique, 0x50200, 8)) | (unique, 0x50400, 4) | (const, 0x1c0f, 4), (unique, 0x50200, 8) | inferred |
| 19 | 0x5ddd94 | (unique, 0x10000076, 1) = int_and((unique, 0x1000001a, 1), (const, 0x1, 1)) | (unique, 0x10000076, 1) | (unique, 0x1000001a, 1), (const, 0x1, 1) | inferred |
| 20 | 0x5ddd94 | (register, 0x4000, 1) = cast((unique, 0x10000076, 1)) | (register, 0x4000, 1) | (unique, 0x10000076, 1) | inferred |
| 21 | 0x5ddd9c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 22 | 0x5ddd9c | (unique, 0x1000001a, 1) = subpiece((unique, 0x50400, 4), (const, 0x0, 4)) | (unique, 0x1000001a, 1) | (unique, 0x50400, 4), (const, 0x0, 4) | inferred |
| 23 | 0x5ddda8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 24 | 0x5ddda8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5ddd54\n0x5ddd64"]
    BB1["Block 1\n0x5ddd68\n0x5ddd84"]
    BB2["Block 2\n0x5ddda0\n0x5ddda8"]
    BB3["Block 3\n0x5ddd88\n0x5ddd9c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ddd54 | 0x5ddd64 | 0 | 2 |
| 1 | 0x5ddd68 | 0x5ddd84 | 1 | 2 |
| 2 | 0x5ddda0 | 0x5ddda8 | 2 | 0 |
| 3 | 0x5ddd88 | 0x5ddd9c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5ddd54\n0x5ddd67"]
    BB1["Block 1\n0x5ddd68\n0x5ddd87"]
    BB2["Block 2\n0x5ddd88\n0x5ddd9f"]
    BB3["Block 3\n0x5ddda0\n0x5dddab"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5ddd54 | 0x5ddd67 | 5 |
| 1 | 0x5ddd68 | 0x5ddd87 | 8 |
| 2 | 0x5ddd88 | 0x5ddd9f | 6 |
| 3 | 0x5ddda0 | 0x5dddab | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    WeaponUsesTargetingButton["WeaponUsesTargetingButton"]
    WeaponUsesTargetingButton_caller["WeaponUsesTargetingButton"]
    WeaponUsesTargetingButton_caller --> WeaponUsesTargetingButton
    FindPlayerPed_callee["FindPlayerPed"]
    WeaponUsesTargetingButton -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    WeaponUsesTargetingButton -->|"call"| FindPlayerPed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `WeaponUsesTargetingButton` | `CPad` | `0x32eae0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5ddd60` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5ddd6c` | No | Yes | FindPlayerPed |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948620` | — | — | DATA | No | Yes |
| `0x32eaec` | CPad::WeaponUsesTargetingButton | CPad | COMPUTED_CALL | Yes | Yes |
| `0x878ba0` | — | — | INDIRECTION | No | Yes |
| `0x8d0f08` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CPad::WeaponUsesTargetingButton | CPad | WRITE | Yes | Yes |

## Class Context: `CPad`

```mermaid
classDiagram
    class CPad {
        CControllerState NewState
        CControllerState OldState
        int currentPadId
        int16[10] SteeringLeftRightBuffer
        Int32 DrunkDrivingBufferUsed
        UseRocket()
        Initialise()
        GetTarget()
        GetExitTargeting()
        LastStationJustUp()
    }
    note "No inheritance relations found"
```

