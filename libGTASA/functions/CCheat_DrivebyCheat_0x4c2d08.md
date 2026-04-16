# Function: `DrivebyCheat`

> **Qualified Name:** `CCheat::DrivebyCheat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c2d08` |
| **Signature** | `void DrivebyCheat(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCheat` |
| **Class** | `CCheat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x4c2d08` .. `0x4c2d6b` |

## Function Metadata

**Comment:**

cheat.cpp:2381
DWARF DIE: 518ede
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c2d08
 * Qualified namespace: CCheat
 * Class / struct (namespace): CCheat
 * Signature: void DrivebyCheat(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: GiveDelayedWeapon @ 0x324140 | CPed
 * CALLEE: SetCurrentWeapon @ 0x320d90 | CPed
 * TYPE: bool | bool
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* cheat.cpp:2381
   DWARF DIE: 518ede
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCheat::DrivebyCheat(void)

{
  bool bVar1;
  bool bVar2;
  CPlayerPed *pCVar3;
  
  bVar2 = m_aCheatsActive[0x51] == '\0';
  bVar1 = m_aCheatsActive[0x51] == '\0';
  m_aCheatsActive[0x51] = bVar2;
  if ((bVar1) &&
     (pCVar3 = FindPlayerPed(-1),
     (pCVar3->super_CPed).m_WeaponSlots[4].m_eWeaponType == WEAPONTYPE_UNARMED)) {
    pCVar3 = FindPlayerPed(-1);
    CPed::GiveDelayedWeapon(&pCVar3->super_CPed,WEAPONTYPE_MICRO_UZI,0x96);
    pCVar3 = FindPlayerPed(-1);
    CPed::SetCurrentWeapon(&pCVar3->super_CPed,WEAPONTYPE_MICRO_UZI);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c2d1c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa76931, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1 | `0x4c2d28` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xa76931, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2 | `0x4c2d28` | **CBRANCH** | `` | `(ram, 0x4c2d3c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3 | `0x4c2d28` | **COPY** | `(unique, 0x10000063, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 4 | `0x4c2d30` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 5 | `0x4c2d30` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(unique, 0x10000063, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x4c2d34` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000042, 8)` | Load value from memory address |
| 7 | `0x4c2d34` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4c2d34` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4c2d34` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(unique, 0x10000032, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4c2d34` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000004a, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x4c2d38` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 12 | `0x4c2d38` | **CBRANCH** | `` | `(ram, 0x4c2d44, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x4c2d3c` | **MULTIEQUAL** | `(ram, 0xa76931, 1)` | `(unique, 0x10000063, 1), (ram, 0xa76931, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x4c2d40` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 15 | `0x4c2d40` | **COPY** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1)` | Direct copy/assignment of a value |
| 16 | `0x4c2d48` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 17 | `0x4c2d48` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x4c2d54` | **CALL** | `` | `(ram, 0x324140, 8), (unique, 0x10000064, 8), (const, 0x1c, 4), (const...` | Direct function call |
| 19 | `0x4c2d54` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4c2d54` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 21 | `0x4c2d5c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 22 | `0x4c2d5c` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4c2d68` | **CALL** | `` | `(ram, 0x320d90, 8), (unique, 0x1000006c, 8), (const, 0x1c, 4)` | Direct function call |
| 24 | `0x4c2d68` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 25 | `0x4c2d68` | **INDIRECT** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4c2d68` | **COPY** | `(ram, 0xa76931, 1)` | `(ram, 0xa76931, 1)` | Direct copy/assignment of a value |
| 27 | `0x4c2d68` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar2 | (register, 0x108, 1) | ? | — | 18 | 220 | 202 |
| bVar1 | (unique, 0x31300, 1) | ? | — | 27 | 28 | 1 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 31 | 213 | 182 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 48 | 221 | 173 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 57 | 222 | 165 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 10

## Decompiler AST

Nodes: 61 | Edges: 60

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c2d08 | — |
| block_1 | BlockNode | B1 | 0x4c2d2c | — |
| block_2 | BlockNode | B2 | 0x4c2d44 | — |
| block_3 | BlockNode | B3 | 0x4c2d3c | — |
| stmt_0 | StmtNode | assignment | 0x4c2d1c | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0xa76931, 1), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x4c2d28 | 1 |
| expr_3 | ExprNode | (unique, 0x31300, 1) (ram, 0xa76931, 1), (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | branch | 0x4c2d28 | 2 |
| expr_5 | ExprNode | None (ram, 0x4c2d3c, 1), (unique, 0x31300, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x4c2d28 | 3 |
| expr_7 | ExprNode | (unique, 0x10000063, 1) (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | call | 0x4c2d30 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4c2d30 | 5 |
| expr_11 | ExprNode | (ram, 0xa76931, 1) (unique, 0x10000063, 1), (const, 0x1f, 4) | — | — |
| stmt_12 | StmtNode | load | 0x4c2d34 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000042, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4c2d34 | 7 |
| expr_15 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4c2d34 | 8 |
| expr_17 | ExprNode | (unique, 0x10000042, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4c2d34 | 9 |
| expr_19 | ExprNode | (unique, 0x1000004a, 8) (unique, 0x10000032, 8), (const, 0x730, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4c2d34 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000004a, 8), (const, 0x4, 8), (const, 0x20, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4c2d38 | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x4c2d38 | 12 |
| expr_25 | ExprNode | None (ram, 0x4c2d44, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x4c2d3c | 13 |
| expr_27 | ExprNode | (ram, 0xa76931, 1) (unique, 0x10000063, 1), (ram, 0xa76931, 1) | — | — |
| stmt_28 | StmtNode | return | 0x4c2d40 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4c2d40 | 15 |
| expr_31 | ExprNode | (ram, 0xa76931, 1) (ram, 0xa76931, 1) | — | — |
| stmt_32 | StmtNode | call | 0x4c2d48 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4c2d48 | 17 |
| expr_35 | ExprNode | (ram, 0xa76931, 1) (ram, 0xa76931, 1), (const, 0x30, 4) | — | — |
| stmt_36 | StmtNode | call | 0x4c2d54 | 18 |
| expr_37 | ExprNode | None (ram, 0x324140, 8), (unique, 0x10000064, 8), (const, 0x1c, 4), (const, 0... | — | — |
| stmt_38 | StmtNode | assignment | 0x4c2d54 | 19 |
| expr_39 | ExprNode | (ram, 0xa76931, 1) (ram, 0xa76931, 1), (const, 0x36, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4c2d54 | 20 |
| expr_41 | ExprNode | (unique, 0x10000064, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | call | 0x4c2d5c | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4c2d5c | 22 |
| expr_45 | ExprNode | (ram, 0xa76931, 1) (ram, 0xa76931, 1), (const, 0x39, 4) | — | — |
| stmt_46 | StmtNode | call | 0x4c2d68 | 23 |
| expr_47 | ExprNode | None (ram, 0x320d90, 8), (unique, 0x1000006c, 8), (const, 0x1c, 4) | — | — |
| stmt_48 | StmtNode | return | 0x4c2d68 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4c2d68 | 25 |
| expr_51 | ExprNode | (ram, 0xa76931, 1) (ram, 0xa76931, 1), (const, 0x44, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4c2d68 | 26 |
| expr_53 | ExprNode | (ram, 0xa76931, 1) (ram, 0xa76931, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x4c2d68 | 27 |
| expr_55 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c2d1c | (register, 0x108, 1) = int_equal((ram, 0xa76931, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (ram, 0xa76931, 1), (const, 0x0, 1) | inferred |
| 1 | 0x4c2d28 | (unique, 0x31300, 1) = int_equal((ram, 0xa76931, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xa76931, 1), (const, 0x0, 1) | inferred |
| 2 | 0x4c2d28 | if ((unique, 0x31300, 1)) goto (ram, 0x4c2d3c, 1) |  | (ram, 0x4c2d3c, 1), (unique, 0x31300, 1) | inferred |
| 3 | 0x4c2d28 | (unique, 0x10000063, 1) = copy((register, 0x108, 1)) | (unique, 0x10000063, 1) | (register, 0x108, 1) | inferred |
| 4 | 0x4c2d30 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 5 | 0x4c2d30 | (ram, 0xa76931, 1) = indirect((unique, 0x10000063, 1), (const, 0x1f, 4)) | (ram, 0xa76931, 1) | (unique, 0x10000063, 1), (const, 0x1f, 4) | inferred |
| 6 | 0x4c2d34 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000042, 8) | exact |
| 7 | 0x4c2d34 | (unique, 0x10000032, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4c2d34 | (unique, 0x10000042, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4c2d34 | (unique, 0x1000004a, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x730, 8)) | (unique, 0x1000004a, 8) | (unique, 0x10000032, 8), (const, 0x730, 8) | inferred |
| 10 | 0x4c2d34 | (unique, 0xc000, 8) = ptradd((unique, 0x1000004a, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x1000004a, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 11 | 0x4c2d38 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 12 | 0x4c2d38 | if ((unique, 0x31500, 1)) goto (ram, 0x4c2d44, 1) |  | (ram, 0x4c2d44, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x4c2d3c | (ram, 0xa76931, 1) = phi((unique, 0x10000063, 1), (ram, 0xa76931, 1)) | (ram, 0xa76931, 1) | (unique, 0x10000063, 1), (ram, 0xa76931, 1) | inferred |
| 14 | 0x4c2d40 | return  |  | (const, 0x0, 8) | inferred |
| 15 | 0x4c2d40 | (ram, 0xa76931, 1) = copy((ram, 0xa76931, 1)) | (ram, 0xa76931, 1) | (ram, 0xa76931, 1) | inferred |
| 16 | 0x4c2d48 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 17 | 0x4c2d48 | (ram, 0xa76931, 1) = indirect((ram, 0xa76931, 1), (const, 0x30, 4)) | (ram, 0xa76931, 1) | (ram, 0xa76931, 1), (const, 0x30, 4) | inferred |
| 18 | 0x4c2d54 | (ram, 0x324140, 8)((unique, 0x10000064, 8), (const, 0x1c, 4), (const, 0x96, 4)) |  | (ram, 0x324140, 8), (unique, 0x10000064, 8), (const, 0x1c, 4), (con... | inferred |
| 19 | 0x4c2d54 | (ram, 0xa76931, 1) = indirect((ram, 0xa76931, 1), (const, 0x36, 4)) | (ram, 0xa76931, 1) | (ram, 0xa76931, 1), (const, 0x36, 4) | inferred |
| 20 | 0x4c2d54 | (unique, 0x10000064, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000064, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 21 | 0x4c2d5c | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 22 | 0x4c2d5c | (ram, 0xa76931, 1) = indirect((ram, 0xa76931, 1), (const, 0x39, 4)) | (ram, 0xa76931, 1) | (ram, 0xa76931, 1), (const, 0x39, 4) | inferred |
| 23 | 0x4c2d68 | (ram, 0x320d90, 8)((unique, 0x1000006c, 8), (const, 0x1c, 4)) |  | (ram, 0x320d90, 8), (unique, 0x1000006c, 8), (const, 0x1c, 4) | inferred |
| 24 | 0x4c2d68 | return  |  | (const, 0x0, 8) | inferred |
| 25 | 0x4c2d68 | (ram, 0xa76931, 1) = indirect((ram, 0xa76931, 1), (const, 0x44, 4)) | (ram, 0xa76931, 1) | (ram, 0xa76931, 1), (const, 0x44, 4) | inferred |
| 26 | 0x4c2d68 | (ram, 0xa76931, 1) = copy((ram, 0xa76931, 1)) | (ram, 0xa76931, 1) | (ram, 0xa76931, 1) | inferred |
| 27 | 0x4c2d68 | (unique, 0x1000006c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000006c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4c2d08\n0x4c2d28"]
    BB1["Block 1\n0x4c2d2c\n0x4c2d38"]
    BB2["Block 2\n0x4c2d44\n0x4c2d68"]
    BB3["Block 3\n0x4c2d3c\n0x4c2d40"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c2d08 | 0x4c2d28 | 0 | 2 |
| 1 | 0x4c2d2c | 0x4c2d38 | 1 | 2 |
| 2 | 0x4c2d44 | 0x4c2d68 | 1 | 0 |
| 3 | 0x4c2d3c | 0x4c2d40 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4c2d08\n0x4c2d2b"]
    BB1["Block 1\n0x4c2d2c\n0x4c2d3b"]
    BB2["Block 2\n0x4c2d3c\n0x4c2d43"]
    BB3["Block 3\n0x4c2d44\n0x4c2d6b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c2d08 | 0x4c2d2b | 9 |
| 1 | 0x4c2d2c | 0x4c2d3b | 4 |
| 2 | 0x4c2d3c | 0x4c2d43 | 2 |
| 3 | 0x4c2d44 | 0x4c2d6b | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327fc0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x324140, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x320d90, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrivebyCheat["DrivebyCheat"]
    FindPlayerPed_callee["FindPlayerPed"]
    DrivebyCheat -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    DrivebyCheat -->|"call"| FindPlayerPed_callee
    GiveDelayedWeapon_callee["GiveDelayedWeapon"]
    DrivebyCheat -->|"call"| GiveDelayedWeapon_callee
    FindPlayerPed_callee["FindPlayerPed"]
    DrivebyCheat -->|"call"| FindPlayerPed_callee
    SetCurrentWeapon_callee["SetCurrentWeapon"]
    DrivebyCheat -->|"call"| SetCurrentWeapon_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c2d30` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c2d48` | No | Yes | FindPlayerPed |
| `GiveDelayedWeapon` | `CPed` | `0x324140` | `0x4c2d54` | No | Yes | GiveDelayedWeapon |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c2d5c` | No | Yes | FindPlayerPed |
| `SetCurrentWeapon` | `CPed` | `0x320d90` | `0x4c2d68` | No | Yes | SetCurrentWeapon |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x95f200` | — | — | DATA | No | Yes |
| `0x871890` | — | — | INDIRECTION | No | Yes |
| `0x8b4038` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CCheat::DrivebyCheat | CCheat | WRITE | Yes | Yes |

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

