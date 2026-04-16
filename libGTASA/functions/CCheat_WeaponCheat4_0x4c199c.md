# Function: `WeaponCheat4`

> **Qualified Name:** `CCheat::WeaponCheat4`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c199c` |
| **Signature** | `void WeaponCheat4(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCheat` |
| **Class** | `CCheat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 45 |
| **Body Range** | `0x4c199c` .. `0x4c1a4f` |

## Function Metadata

**Comment:**

cheat.cpp:1659
DWARF DIE: 50568d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c199c
 * Qualified namespace: CCheat
 * Class / struct (namespace): CCheat
 * Signature: void WeaponCheat4(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RequestModel @ 0x322000 | CStreaming
 * CALLEE: LoadAllRequestedModels @ 0x32f810 | CStreaming
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: GiveWeapon @ 0x324800 | CPed
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: eWeaponType | eWeaponType
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* cheat.cpp:1659
   DWARF DIE: 50568d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCheat::WeaponCheat4(void)

{
  CPlayerPed *pCVar1;
  int32 index;
  eWeaponType weaponType;
  
  index = 0x170;
  if (!WeaponCheat4::bNVGoggles) {
    index = 0x171;
  }
  CStreaming::RequestModel(index,2);
  CStreaming::RequestModel(0x16a,2);
  CStreaming::RequestModel(0x142,2);
  CStreaming::LoadAllRequestedModels(false);
  pCVar1 = FindPlayerPed(-1);
  weaponType = WEAPONTYPE_NIGHTVISION;
  if (WeaponCheat4::bNVGoggles == false) {
    weaponType = WEAPONTYPE_INFRARED;
  }
  CPed::GiveWeapon(&pCVar1->super_CPed,weaponType,1,true);
  pCVar1 = FindPlayerPed(-1);
  CPed::GiveWeapon(&pCVar1->super_CPed,WEAPONTYPE_MINIGUN,500,true);
  pCVar1 = FindPlayerPed(-1);
  CPed::GiveWeapon(&pCVar1->super_CPed,WEAPONTYPE_DILDO2,0,true);
  WeaponCheat4::bNVGoggles = (bool)(WeaponCheat4::bNVGoggles ^ 1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c19bc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000062, 1)` | Conditional branch based on boolean condition |
| 1 | `0x4c19bc` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x171, 4)` | Direct copy/assignment of a value |
| 2 | `0x4c19bc` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4040, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x4c19bc` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x170, 4)` | Direct copy/assignment of a value |
| 4 | `0x4c19bc` | **BOOL_NEGATE** | `(unique, 0x10000062, 1)` | `(ram, 0xa76984, 1)` | Boolean NOT (logical negation) |
| 5 | `0x4c19c0` | **CALL** | `` | `(ram, 0x322000, 8), (unique, 0x34700, 4), (const, 0x2, 4)` | Direct function call |
| 6 | `0x4c19c0` | **INDIRECT** | `(ram, 0xa76984, 1)` | `(ram, 0xa76984, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4c19cc` | **CALL** | `` | `(ram, 0x322000, 8), (const, 0x16a, 4), (const, 0x2, 4)` | Direct function call |
| 8 | `0x4c19cc` | **INDIRECT** | `(ram, 0xa76984, 1)` | `(ram, 0xa76984, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x4c19d8` | **CALL** | `` | `(ram, 0x322000, 8), (const, 0x142, 4), (const, 0x2, 4)` | Direct function call |
| 10 | `0x4c19d8` | **INDIRECT** | `(ram, 0xa76984, 1)` | `(ram, 0xa76984, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4c19e0` | **CALL** | `` | `(ram, 0x32f810, 8), (const, 0x0, 1)` | Direct function call |
| 12 | `0x4c19e0` | **INDIRECT** | `(ram, 0xa76984, 1)` | `(ram, 0xa76984, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4c19e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 14 | `0x4c19e8` | **INDIRECT** | `(ram, 0xa76984, 1)` | `(ram, 0xa76984, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4c19f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa76984, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 16 | `0x4c1a00` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x4c1a00` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2d, 4)` | Direct copy/assignment of a value |
| 18 | `0x4c1a00` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4040, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x4c1a00` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2c, 4)` | Direct copy/assignment of a value |
| 20 | `0x4c1a04` | **CALL** | `` | `(ram, 0x324800, 8), (unique, 0x10000064, 8), (unique, 0x34700, 4), (c...` | Direct function call |
| 21 | `0x4c1a04` | **INDIRECT** | `(ram, 0xa76984, 1)` | `(ram, 0xa76984, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4c1a04` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 23 | `0x4c1a0c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 24 | `0x4c1a0c` | **INDIRECT** | `(ram, 0xa76984, 1)` | `(ram, 0xa76984, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4c1a1c` | **CALL** | `` | `(ram, 0x324800, 8), (unique, 0x1000006c, 8), (const, 0x26, 4), (const...` | Direct function call |
| 26 | `0x4c1a1c` | **INDIRECT** | `(ram, 0xa76984, 1)` | `(ram, 0xa76984, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4c1a1c` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 28 | `0x4c1a24` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 29 | `0x4c1a24` | **INDIRECT** | `(ram, 0xa76984, 1)` | `(ram, 0xa76984, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x4c1a34` | **CALL** | `` | `(ram, 0x324800, 8), (unique, 0x10000074, 8), (const, 0xb, 4), (const,...` | Direct function call |
| 31 | `0x4c1a34` | **INDIRECT** | `(ram, 0xa76984, 1)` | `(ram, 0xa76984, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4c1a34` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 33 | `0x4c1a40` | **INT_XOR** | `(unique, 0x3f800, 1)` | `(ram, 0xa76984, 1), (const, 0x1, 1)` | Bitwise exclusive OR |
| 34 | `0x4c1a44` | **COPY** | `(ram, 0xa76984, 1)` | `(unique, 0x1000007c, 1)` | Direct copy/assignment of a value |
| 35 | `0x4c1a44` | **CAST** | `(unique, 0x1000007c, 1)` | `(unique, 0x3f800, 1)` | Type cast without changing bit representation |
| 36 | `0x4c1a4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 37 | `0x4c1a4c` | **COPY** | `(ram, 0xa76984, 1)` | `(ram, 0xa76984, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_XOR | Bitwise exclusive OR |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 53 | 372 | 319 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 79 | 373 | 294 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 87 | 374 | 287 |
| index | (unique, 0x34700, 4) | ? | — | 38 | 137 | 99 |
| index | (unique, 0x34700, 4) | ? | — | 35 | 137 | 102 |
| index | (register, 0x4040, 4) | ? | — | 137 | 297 | 160 |
| weaponType | (unique, 0x34700, 4) | ? | — | 76 | 136 | 60 |
| weaponType | (unique, 0x34700, 4) | ? | — | 73 | 136 | 63 |
| weaponType | (register, 0x4040, 4) | ? | — | 136 | 302 | 166 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| index | (unique, 0x34700, 4) | 0x4c19bc | CALL@0x4c19c0 |
| weaponType | (unique, 0x34700, 4) | 0x4c1a00 | CALL@0x4c1a04 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 18

## Decompiler AST

Nodes: 82 | Edges: 81

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c199c | — |
| block_1 | BlockNode | B1 | 0x4c19bc | — |
| block_2 | BlockNode | B2 | 0x4c19bc | — |
| block_3 | BlockNode | B3 | 0x4c1a00 | — |
| block_4 | BlockNode | B4 | 0x4c1a00 | — |
| stmt_0 | StmtNode | branch | 0x4c19bc | 0 |
| expr_1 | ExprNode | None (const, 0x2, 1), (unique, 0x10000062, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x4c19bc | 1 |
| expr_3 | ExprNode | (unique, 0x34700, 4) (const, 0x171, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4c19bc | 2 |
| expr_5 | ExprNode | (unique, 0x34700, 4) (register, 0x4040, 4), (unique, 0x34700, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4c19bc | 3 |
| expr_7 | ExprNode | (register, 0x4040, 4) (const, 0x170, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4c19bc | 4 |
| expr_9 | ExprNode | (unique, 0x10000062, 1) (ram, 0xa76984, 1) | — | — |
| stmt_10 | StmtNode | call | 0x4c19c0 | 5 |
| expr_11 | ExprNode | None (ram, 0x322000, 8), (unique, 0x34700, 4), (const, 0x2, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4c19c0 | 6 |
| expr_13 | ExprNode | (ram, 0xa76984, 1) (ram, 0xa76984, 1), (const, 0x26, 4) | — | — |
| stmt_14 | StmtNode | call | 0x4c19cc | 7 |
| expr_15 | ExprNode | None (ram, 0x322000, 8), (const, 0x16a, 4), (const, 0x2, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4c19cc | 8 |
| expr_17 | ExprNode | (ram, 0xa76984, 1) (ram, 0xa76984, 1), (const, 0x2a, 4) | — | — |
| stmt_18 | StmtNode | call | 0x4c19d8 | 9 |
| expr_19 | ExprNode | None (ram, 0x322000, 8), (const, 0x142, 4), (const, 0x2, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4c19d8 | 10 |
| expr_21 | ExprNode | (ram, 0xa76984, 1) (ram, 0xa76984, 1), (const, 0x2e, 4) | — | — |
| stmt_22 | StmtNode | call | 0x4c19e0 | 11 |
| expr_23 | ExprNode | None (ram, 0x32f810, 8), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4c19e0 | 12 |
| expr_25 | ExprNode | (ram, 0xa76984, 1) (ram, 0xa76984, 1), (const, 0x32, 4) | — | — |
| stmt_26 | StmtNode | call | 0x4c19e8 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4c19e8 | 14 |
| expr_29 | ExprNode | (ram, 0xa76984, 1) (ram, 0xa76984, 1), (const, 0x35, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4c19f8 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (ram, 0xa76984, 1), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x4c1a00 | 16 |
| expr_33 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x4c1a00 | 17 |
| expr_35 | ExprNode | (unique, 0x34700, 4) (const, 0x2d, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4c1a00 | 18 |
| expr_37 | ExprNode | (unique, 0x34700, 4) (register, 0x4040, 4), (unique, 0x34700, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4c1a00 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 4) (const, 0x2c, 4) | — | — |
| stmt_40 | StmtNode | call | 0x4c1a04 | 20 |
| expr_41 | ExprNode | None (ram, 0x324800, 8), (unique, 0x10000064, 8), (unique, 0x34700, 4), (cons... | — | — |
| stmt_42 | StmtNode | assignment | 0x4c1a04 | 21 |
| expr_43 | ExprNode | (ram, 0xa76984, 1) (ram, 0xa76984, 1), (const, 0x4c, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4c1a04 | 22 |
| expr_45 | ExprNode | (unique, 0x10000064, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | call | 0x4c1a0c | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4c1a0c | 24 |
| expr_49 | ExprNode | (ram, 0xa76984, 1) (ram, 0xa76984, 1), (const, 0x4f, 4) | — | — |
| stmt_50 | StmtNode | call | 0x4c1a1c | 25 |
| expr_51 | ExprNode | None (ram, 0x324800, 8), (unique, 0x1000006c, 8), (const, 0x26, 4), (const, 0... | — | — |
| stmt_52 | StmtNode | assignment | 0x4c1a1c | 26 |
| expr_53 | ExprNode | (ram, 0xa76984, 1) (ram, 0xa76984, 1), (const, 0x54, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4c1a1c | 27 |
| expr_55 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | call | 0x4c1a24 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4c1a24 | 29 |
| expr_59 | ExprNode | (ram, 0xa76984, 1) (ram, 0xa76984, 1), (const, 0x57, 4) | — | — |
| stmt_60 | StmtNode | call | 0x4c1a34 | 30 |
| expr_61 | ExprNode | None (ram, 0x324800, 8), (unique, 0x10000074, 8), (const, 0xb, 4), (const, 0x... | — | — |
| stmt_62 | StmtNode | assignment | 0x4c1a34 | 31 |
| expr_63 | ExprNode | (ram, 0xa76984, 1) (ram, 0xa76984, 1), (const, 0x5d, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4c1a34 | 32 |
| expr_65 | ExprNode | (unique, 0x10000074, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4c1a40 | 33 |
| expr_67 | ExprNode | (unique, 0x3f800, 1) (ram, 0xa76984, 1), (const, 0x1, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x4c1a44 | 34 |
| expr_69 | ExprNode | (ram, 0xa76984, 1) (unique, 0x1000007c, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x4c1a44 | 35 |
| expr_71 | ExprNode | (unique, 0x1000007c, 1) (unique, 0x3f800, 1) | — | — |
| stmt_72 | StmtNode | return | 0x4c1a4c | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4c1a4c | 37 |
| expr_75 | ExprNode | (ram, 0xa76984, 1) (ram, 0xa76984, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c19bc | if ((unique, 0x10000062, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000062, 1) | inferred |
| 1 | 0x4c19bc | (unique, 0x34700, 4) = copy((const, 0x171, 4)) | (unique, 0x34700, 4) | (const, 0x171, 4) | inferred |
| 2 | 0x4c19bc | (unique, 0x34700, 4) = phi((register, 0x4040, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x4040, 4), (unique, 0x34700, 4) | inferred |
| 3 | 0x4c19bc | (register, 0x4040, 4) = copy((const, 0x170, 4)) | (register, 0x4040, 4) | (const, 0x170, 4) | inferred |
| 4 | 0x4c19bc | (unique, 0x10000062, 1) = bool_negate((ram, 0xa76984, 1)) | (unique, 0x10000062, 1) | (ram, 0xa76984, 1) | inferred |
| 5 | 0x4c19c0 | (ram, 0x322000, 8)((unique, 0x34700, 4), (const, 0x2, 4)) |  | (ram, 0x322000, 8), (unique, 0x34700, 4), (const, 0x2, 4) | inferred |
| 6 | 0x4c19c0 | (ram, 0xa76984, 1) = indirect((ram, 0xa76984, 1), (const, 0x26, 4)) | (ram, 0xa76984, 1) | (ram, 0xa76984, 1), (const, 0x26, 4) | inferred |
| 7 | 0x4c19cc | (ram, 0x322000, 8)((const, 0x16a, 4), (const, 0x2, 4)) |  | (ram, 0x322000, 8), (const, 0x16a, 4), (const, 0x2, 4) | inferred |
| 8 | 0x4c19cc | (ram, 0xa76984, 1) = indirect((ram, 0xa76984, 1), (const, 0x2a, 4)) | (ram, 0xa76984, 1) | (ram, 0xa76984, 1), (const, 0x2a, 4) | inferred |
| 9 | 0x4c19d8 | (ram, 0x322000, 8)((const, 0x142, 4), (const, 0x2, 4)) |  | (ram, 0x322000, 8), (const, 0x142, 4), (const, 0x2, 4) | inferred |
| 10 | 0x4c19d8 | (ram, 0xa76984, 1) = indirect((ram, 0xa76984, 1), (const, 0x2e, 4)) | (ram, 0xa76984, 1) | (ram, 0xa76984, 1), (const, 0x2e, 4) | inferred |
| 11 | 0x4c19e0 | (ram, 0x32f810, 8)((const, 0x0, 1)) |  | (ram, 0x32f810, 8), (const, 0x0, 1) | inferred |
| 12 | 0x4c19e0 | (ram, 0xa76984, 1) = indirect((ram, 0xa76984, 1), (const, 0x32, 4)) | (ram, 0xa76984, 1) | (ram, 0xa76984, 1), (const, 0x32, 4) | inferred |
| 13 | 0x4c19e8 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 14 | 0x4c19e8 | (ram, 0xa76984, 1) = indirect((ram, 0xa76984, 1), (const, 0x35, 4)) | (ram, 0xa76984, 1) | (ram, 0xa76984, 1), (const, 0x35, 4) | inferred |
| 15 | 0x4c19f8 | (register, 0x108, 1) = int_equal((ram, 0xa76984, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (ram, 0xa76984, 1), (const, 0x0, 1) | inferred |
| 16 | 0x4c1a00 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 17 | 0x4c1a00 | (unique, 0x34700, 4) = copy((const, 0x2d, 4)) | (unique, 0x34700, 4) | (const, 0x2d, 4) | inferred |
| 18 | 0x4c1a00 | (unique, 0x34700, 4) = phi((register, 0x4040, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x4040, 4), (unique, 0x34700, 4) | inferred |
| 19 | 0x4c1a00 | (register, 0x4040, 4) = copy((const, 0x2c, 4)) | (register, 0x4040, 4) | (const, 0x2c, 4) | inferred |
| 20 | 0x4c1a04 | (ram, 0x324800, 8)((unique, 0x10000064, 8), (unique, 0x34700, 4), (const, 0x1, 4), (const, 0x1, 1)) |  | (ram, 0x324800, 8), (unique, 0x10000064, 8), (unique, 0x34700, 4), ... | inferred |
| 21 | 0x4c1a04 | (ram, 0xa76984, 1) = indirect((ram, 0xa76984, 1), (const, 0x4c, 4)) | (ram, 0xa76984, 1) | (ram, 0xa76984, 1), (const, 0x4c, 4) | inferred |
| 22 | 0x4c1a04 | (unique, 0x10000064, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000064, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 23 | 0x4c1a0c | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 24 | 0x4c1a0c | (ram, 0xa76984, 1) = indirect((ram, 0xa76984, 1), (const, 0x4f, 4)) | (ram, 0xa76984, 1) | (ram, 0xa76984, 1), (const, 0x4f, 4) | inferred |
| 25 | 0x4c1a1c | (ram, 0x324800, 8)((unique, 0x1000006c, 8), (const, 0x26, 4), (const, 0x1f4, 4), (const, 0x1, 1)) |  | (ram, 0x324800, 8), (unique, 0x1000006c, 8), (const, 0x26, 4), (con... | inferred |
| 26 | 0x4c1a1c | (ram, 0xa76984, 1) = indirect((ram, 0xa76984, 1), (const, 0x54, 4)) | (ram, 0xa76984, 1) | (ram, 0xa76984, 1), (const, 0x54, 4) | inferred |
| 27 | 0x4c1a1c | (unique, 0x1000006c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000006c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 28 | 0x4c1a24 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 29 | 0x4c1a24 | (ram, 0xa76984, 1) = indirect((ram, 0xa76984, 1), (const, 0x57, 4)) | (ram, 0xa76984, 1) | (ram, 0xa76984, 1), (const, 0x57, 4) | inferred |
| 30 | 0x4c1a34 | (ram, 0x324800, 8)((unique, 0x10000074, 8), (const, 0xb, 4), (const, 0x0, 4), (const, 0x1, 1)) |  | (ram, 0x324800, 8), (unique, 0x10000074, 8), (const, 0xb, 4), (cons... | inferred |
| 31 | 0x4c1a34 | (ram, 0xa76984, 1) = indirect((ram, 0xa76984, 1), (const, 0x5d, 4)) | (ram, 0xa76984, 1) | (ram, 0xa76984, 1), (const, 0x5d, 4) | inferred |
| 32 | 0x4c1a34 | (unique, 0x10000074, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000074, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 33 | 0x4c1a40 | (unique, 0x3f800, 1) = int_xor((ram, 0xa76984, 1), (const, 0x1, 1)) | (unique, 0x3f800, 1) | (ram, 0xa76984, 1), (const, 0x1, 1) | inferred |
| 34 | 0x4c1a44 | (ram, 0xa76984, 1) = copy((unique, 0x1000007c, 1)) | (ram, 0xa76984, 1) | (unique, 0x1000007c, 1) | inferred |
| 35 | 0x4c1a44 | (unique, 0x1000007c, 1) = cast((unique, 0x3f800, 1)) | (unique, 0x1000007c, 1) | (unique, 0x3f800, 1) | inferred |
| 36 | 0x4c1a4c | return  |  | (const, 0x0, 8) | inferred |
| 37 | 0x4c1a4c | (ram, 0xa76984, 1) = copy((ram, 0xa76984, 1)) | (ram, 0xa76984, 1) | (ram, 0xa76984, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4c199c\n0x4c19bc"]
    BB1["Block 1\n0x4c19bc\n0x4c19bc"]
    BB2["Block 2\n0x4c19bc\n0x4c1a00"]
    BB3["Block 3\n0x4c1a00\n0x4c1a00"]
    BB4["Block 4\n0x4c1a00\n0x4c1a4c"]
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
| 0 | 0x4c199c | 0x4c19bc | 0 | 2 |
| 1 | 0x4c19bc | 0x4c19bc | 1 | 1 |
| 2 | 0x4c19bc | 0x4c1a00 | 2 | 2 |
| 3 | 0x4c1a00 | 0x4c1a00 | 1 | 1 |
| 4 | 0x4c1a00 | 0x4c1a4c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4c199c\n0x4c1a4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c199c | 0x4c1a4f | 45 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322000, 8) |
| call_arg | callee: (ram, 0x322000, 8) |
| call_arg | callee: (ram, 0x322000, 8) |
| call_arg | callee: (ram, 0x32f810, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x324800, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x324800, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x324800, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    WeaponCheat4["WeaponCheat4"]
    RequestModel_callee["RequestModel"]
    WeaponCheat4 -->|"call"| RequestModel_callee
    RequestModel_callee["RequestModel"]
    WeaponCheat4 -->|"call"| RequestModel_callee
    RequestModel_callee["RequestModel"]
    WeaponCheat4 -->|"call"| RequestModel_callee
    LoadAllRequestedModels_callee["LoadAllRequestedModels"]
    WeaponCheat4 -->|"call"| LoadAllRequestedModels_callee
    FindPlayerPed_callee["FindPlayerPed"]
    WeaponCheat4 -->|"call"| FindPlayerPed_callee
    GiveWeapon_callee["GiveWeapon"]
    WeaponCheat4 -->|"call"| GiveWeapon_callee
    FindPlayerPed_callee["FindPlayerPed"]
    WeaponCheat4 -->|"call"| FindPlayerPed_callee
    GiveWeapon_callee["GiveWeapon"]
    WeaponCheat4 -->|"call"| GiveWeapon_callee
    FindPlayerPed_callee["FindPlayerPed"]
    WeaponCheat4 -->|"call"| FindPlayerPed_callee
    GiveWeapon_callee["GiveWeapon"]
    WeaponCheat4 -->|"call"| GiveWeapon_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RequestModel` | `CStreaming` | `0x322000` | `0x4c19c0` | No | Yes | RequestModel |
| `RequestModel` | `CStreaming` | `0x322000` | `0x4c19cc` | No | Yes | RequestModel |
| `RequestModel` | `CStreaming` | `0x322000` | `0x4c19d8` | No | Yes | RequestModel |
| `LoadAllRequestedModels` | `CStreaming` | `0x32f810` | `0x4c19e0` | No | Yes | LoadAllRequestedModels |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c19e8` | No | Yes | FindPlayerPed |
| `GiveWeapon` | `CPed` | `0x324800` | `0x4c1a04` | No | Yes | GiveWeapon |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c1a0c` | No | Yes | FindPlayerPed |
| `GiveWeapon` | `CPed` | `0x324800` | `0x4c1a1c` | No | Yes | GiveWeapon |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c1a24` | No | Yes | FindPlayerPed |
| `GiveWeapon` | `CPed` | `0x324800` | `0x4c1a34` | No | Yes | GiveWeapon |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x95ef90` | — | — | DATA | No | Yes |
| `0x8716b8` | — | — | INDIRECTION | No | Yes |
| `0x8b39a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCheat::WeaponCheat4 | CCheat | WRITE | Yes | Yes |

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

