# Function: `MoneyArmourHealthCheat`

> **Qualified Name:** `CCheat::MoneyArmourHealthCheat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c1b64` |
| **Signature** | `void MoneyArmourHealthCheat(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCheat` |
| **Class** | `CCheat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x4c1b64` .. `0x4c1bbf` |

## Function Metadata

**Comment:**

cheat.cpp:1714
DWARF DIE: 513b47
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c1b64
 * Qualified namespace: CCheat
 * Class / struct (namespace): CCheat
 * Signature: void MoneyArmourHealthCheat(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: HealthCheat @ 0x4c3984 | CCheat
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: uint | uint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* cheat.cpp:1714
   DWARF DIE: 513b47
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCheat::MoneyArmourHealthCheat(void)

{
  uint uVar1;
  CPlayerPed *pCVar2;
  
  CWorld::Players[CWorld::PlayerInFocus].Score =
       CWorld::Players[CWorld::PlayerInFocus].Score + 250000;
  uVar1 = (uint)CWorld::Players[0].MaxArmour;
  pCVar2 = FindPlayerPed(-1);
  (pCVar2->super_CPed).m_nArmour = (float)uVar1;
  HealthCheat();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c1b84` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 1 | `0x4c1b98` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x4c1b98` | **PTRSUB** | `(unique, 0x10000016, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4c1b98` | **PTRADD** | `(unique, 0x10000056, 8)` | `(unique, 0x10000016, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x4c1b98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000056, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4c1b9c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (const, 0x3d090, 4)` | Integer addition |
| 6 | `0x4c1ba0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 7 | `0x4c1ba0` | **INDIRECT** | `(ram, 0xcdc8c4, 1)` | `(ram, 0xcdc8c4, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4c1ba0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x4c1ba0` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4c1ba0` | **PTRADD** | `(unique, 0x10000066, 8)` | `(unique, 0x10000026, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x4c1ba0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000066, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4c1ba8` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(unique, 0x10000012, 4)` | P-code operation |
| 13 | `0x4c1ba8` | **INT_ZEXT** | `(unique, 0x10000012, 4)` | `(ram, 0xcdc8c4, 1)` | Zero-extend integer to a larger bit-width |
| 14 | `0x4c1bac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 15 | `0x4c1bac` | **INDIRECT** | `(ram, 0xcdc8c4, 1)` | `(ram, 0xcdc8c4, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4c1bac` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x4c1bb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4)` | Store value to memory address |
| 18 | `0x4c1bb0` | **INDIRECT** | `(ram, 0xcdc8c4, 1)` | `(ram, 0xcdc8c4, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x4c1bb0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4c1bb0` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4c1bb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000046, 8), (const, 0x6b4, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4c1bbc` | **CALL** | `` | `(ram, 0x4c3984, 8)` | Direct function call |
| 23 | `0x4c1bbc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 24 | `0x4c1bbc` | **INDIRECT** | `(ram, 0xcdc8c4, 1)` | `(ram, 0xcdc8c4, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4c1bbc` | **COPY** | `(ram, 0xcdc8c4, 1)` | `(ram, 0xcdc8c4, 1)` | Direct copy/assignment of a value |
| 26 | `0x4c1bbc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4c1bbc` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT2FLOAT | P-code operation |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar2 | (register, 0x4000, 8) | ? | — | 54 | 140 | 86 |
| uVar1 | (unique, 0x10000012, 4) | ? | — | 48 | 123 | 75 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 58 | Edges: 57

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c1b64 | — |
| stmt_0 | StmtNode | assignment | 0x4c1b84 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0xcdcae8, 1) | — | — |
| stmt_2 | StmtNode | load | 0x4c1b98 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4c1b98 | 2 |
| expr_5 | ExprNode | (unique, 0x10000016, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4c1b98 | 3 |
| expr_7 | ExprNode | (unique, 0x10000056, 8) (unique, 0x10000016, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_8 | StmtNode | assignment | 0x4c1b98 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000056, 8), (const, 0xf0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4c1b9c | 5 |
| expr_11 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (const, 0x3d090, 4) | — | — |
| stmt_12 | StmtNode | store | 0x4c1ba0 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4c1ba0 | 7 |
| expr_15 | ExprNode | (ram, 0xcdc8c4, 1) (ram, 0xcdc8c4, 1), (const, 0x2b, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4c1ba0 | 8 |
| expr_17 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x2b, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4c1ba0 | 9 |
| expr_19 | ExprNode | (unique, 0x10000026, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4c1ba0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000066, 8) (unique, 0x10000026, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_22 | StmtNode | assignment | 0x4c1ba0 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000066, 8), (const, 0xf0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4c1ba8 | 12 |
| expr_25 | ExprNode | (register, 0x5100, 4) (unique, 0x10000012, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4c1ba8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000012, 4) (ram, 0xcdc8c4, 1) | — | — |
| stmt_28 | StmtNode | call | 0x4c1bac | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4c1bac | 15 |
| expr_31 | ExprNode | (ram, 0xcdc8c4, 1) (ram, 0xcdc8c4, 1), (const, 0x36, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4c1bac | 16 |
| expr_33 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x36, 4) | — | — |
| stmt_34 | StmtNode | store | 0x4c1bb0 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4c1bb0 | 18 |
| expr_37 | ExprNode | (ram, 0xcdc8c4, 1) (ram, 0xcdc8c4, 1), (const, 0x38, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4c1bb0 | 19 |
| expr_39 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x38, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4c1bb0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000046, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4c1bb0 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000046, 8), (const, 0x6b4, 8) | — | — |
| stmt_44 | StmtNode | call | 0x4c1bbc | 22 |
| expr_45 | ExprNode | None (ram, 0x4c3984, 8) | — | — |
| stmt_46 | StmtNode | return | 0x4c1bbc | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4c1bbc | 24 |
| expr_49 | ExprNode | (ram, 0xcdc8c4, 1) (ram, 0xcdc8c4, 1), (const, 0x45, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4c1bbc | 25 |
| expr_51 | ExprNode | (ram, 0xcdc8c4, 1) (ram, 0xcdc8c4, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x4c1bbc | 26 |
| expr_53 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x45, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4c1bbc | 27 |
| expr_55 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c1b84 | (register, 0x4040, 8) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4040, 8) | (ram, 0xcdcae8, 1) | inferred |
| 1 | 0x4c1b98 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x4c1b98 | (unique, 0x10000016, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000016, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 3 | 0x4c1b98 | (unique, 0x10000056, 8) = ptradd((unique, 0x10000016, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (unique, 0x10000056, 8) | (unique, 0x10000016, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 4 | 0x4c1b98 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000056, 8), (const, 0xf0, 8)) | (unique, 0xc000, 8) | (unique, 0x10000056, 8), (const, 0xf0, 8) | inferred |
| 5 | 0x4c1b9c | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (const, 0x3d090, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (const, 0x3d090, 4) | exact |
| 6 | 0x4c1ba0 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 7 | 0x4c1ba0 | (ram, 0xcdc8c4, 1) = indirect((ram, 0xcdc8c4, 1), (const, 0x2b, 4)) | (ram, 0xcdc8c4, 1) | (ram, 0xcdc8c4, 1), (const, 0x2b, 4) | inferred |
| 8 | 0x4c1ba0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x2b, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x2b, 4) | inferred |
| 9 | 0x4c1ba0 | (unique, 0x10000026, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000026, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 10 | 0x4c1ba0 | (unique, 0x10000066, 8) = ptradd((unique, 0x10000026, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (unique, 0x10000066, 8) | (unique, 0x10000026, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 11 | 0x4c1ba0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000066, 8), (const, 0xf0, 8)) | (unique, 0xc000, 8) | (unique, 0x10000066, 8), (const, 0xf0, 8) | inferred |
| 12 | 0x4c1ba8 | (register, 0x5100, 4) = int2float((unique, 0x10000012, 4)) | (register, 0x5100, 4) | (unique, 0x10000012, 4) | inferred |
| 13 | 0x4c1ba8 | (unique, 0x10000012, 4) = int_zext((ram, 0xcdc8c4, 1)) | (unique, 0x10000012, 4) | (ram, 0xcdc8c4, 1) | inferred |
| 14 | 0x4c1bac | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 15 | 0x4c1bac | (ram, 0xcdc8c4, 1) = indirect((ram, 0xcdc8c4, 1), (const, 0x36, 4)) | (ram, 0xcdc8c4, 1) | (ram, 0xcdc8c4, 1), (const, 0x36, 4) | inferred |
| 16 | 0x4c1bac | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x36, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x36, 4) | inferred |
| 17 | 0x4c1bb0 | *((unique, 0xc000, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4) | exact |
| 18 | 0x4c1bb0 | (ram, 0xcdc8c4, 1) = indirect((ram, 0xcdc8c4, 1), (const, 0x38, 4)) | (ram, 0xcdc8c4, 1) | (ram, 0xcdc8c4, 1), (const, 0x38, 4) | inferred |
| 19 | 0x4c1bb0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x38, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x38, 4) | inferred |
| 20 | 0x4c1bb0 | (unique, 0x10000046, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000046, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x4c1bb0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000046, 8), (const, 0x6b4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000046, 8), (const, 0x6b4, 8) | inferred |
| 22 | 0x4c1bbc | (ram, 0x4c3984, 8)() |  | (ram, 0x4c3984, 8) | inferred |
| 23 | 0x4c1bbc | return  |  | (const, 0x0, 8) | inferred |
| 24 | 0x4c1bbc | (ram, 0xcdc8c4, 1) = indirect((ram, 0xcdc8c4, 1), (const, 0x45, 4)) | (ram, 0xcdc8c4, 1) | (ram, 0xcdc8c4, 1), (const, 0x45, 4) | inferred |
| 25 | 0x4c1bbc | (ram, 0xcdc8c4, 1) = copy((ram, 0xcdc8c4, 1)) | (ram, 0xcdc8c4, 1) | (ram, 0xcdc8c4, 1) | inferred |
| 26 | 0x4c1bbc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x45, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x45, 4) | inferred |
| 27 | 0x4c1bbc | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4c1b64\n0x4c1bbc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c1b64 | 0x4c1bbc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4c1b64\n0x4c1bbf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c1b64 | 0x4c1bbf | 23 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x4c3984, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    MoneyArmourHealthCheat["MoneyArmourHealthCheat"]
    FindPlayerPed_callee["FindPlayerPed"]
    MoneyArmourHealthCheat -->|"call"| FindPlayerPed_callee
    HealthCheat_callee["HealthCheat"]
    MoneyArmourHealthCheat -->|"call"| HealthCheat_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c1bac` | No | Yes | FindPlayerPed |
| `HealthCheat` | `CCheat` | `0x4c3984` | `0x4c1bbc` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x95efc8` | — | — | DATA | No | Yes |
| `0x8716f0` | — | — | INDIRECTION | No | Yes |
| `0x8b3a68` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCheat::MoneyArmourHealthCheat | CCheat | WRITE | Yes | Yes |

## Class Context: `CCheat`

```mermaid
classDiagram
    class CCheat {
        undefined ?
        BeachPartyCheat()
        CountrysideInvasionCheat()
        ClearVehiclePopulationCheats()
        ResetCheats()
        ProcessAllCheats()
    }
    note "No inheritance relations found"
```

