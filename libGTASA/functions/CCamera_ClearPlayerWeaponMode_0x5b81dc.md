# Function: `ClearPlayerWeaponMode`

> **Qualified Name:** `CCamera::ClearPlayerWeaponMode`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b81dc` |
| **Signature** | `void ClearPlayerWeaponMode(CCamera * this)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x5b81dc` .. `0x5b822b` |

## Function Metadata

**Comment:**

Camera.cpp:11057
DWARF DIE: 97fe63
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ClearPlayerWeaponMode(CCamera * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5b81dc
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void ClearPlayerWeaponMode(CCamera * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: SetPedState @ 0x31cd70 | CPed
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CCamera * | CCamera
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:11057
   DWARF DIE: 97fe63
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ClearPlayerWeaponMode(CCamera * this) */

void __thiscall CCamera::ClearPlayerWeaponMode(CCamera *this)

{
  CPlayerPed *pCVar1;
  
  (this->PlayerWeaponMode).Mode = 0;
  (this->PlayerWeaponMode).Duration = 0.0;
  (this->PlayerWeaponMode).MinZoom = -1;
  (this->PlayerWeaponMode).MaxZoom = 1;
  pCVar1 = FindPlayerPed(-1);
  if ((pCVar1 != (CPlayerPed *)0x0) &&
     (pCVar1 = FindPlayerPed(-1), (pCVar1->super_CPed).m_nPedState == PED_SNIPER_MODE)) {
    pCVar1 = FindPlayerPed(-1);
    CPed::SetPedState(&pCVar1->super_CPed,PED_IDLE);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b81e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000032, 8), (const, 0x0, 2)` | Store value to memory address |
| 1 | `0x5b81e8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x80c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5b81e8` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5b81ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000072, 8), (const, 0x0, 4)` | Store value to memory address |
| 4 | `0x5b81ec` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(register, 0x4000, 8), (const, 0x80c, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5b81ec` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(unique, 0x1000006a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5b81ec` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(register, 0x4000, 8), (const, 0x80c, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5b81ec` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(unique, 0x1000007a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5b81ec` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(register, 0x4000, 8), (const, 0x80c, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5b81ec` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(unique, 0x1000008a, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5b81ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000082, 8), (const, 0xffff, 2)` | Store value to memory address |
| 11 | `0x5b81ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000092, 8), (const, 0x1, 2)` | Store value to memory address |
| 12 | `0x5b81f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 13 | `0x5b81f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x5b81f8` | **CBRANCH** | `` | `(ram, 0x5b8224, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x5b8200` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 16 | `0x5b8204` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x5b8204` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5b8204` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000004a, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5b8208` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xc, 4)` | Integer equality comparison (==) |
| 20 | `0x5b820c` | **CBRANCH** | `` | `(ram, 0x5b8224, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x5b8214` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 22 | `0x5b8220` | **CALL** | `` | `(ram, 0x31cd70, 8), (unique, 0x1000009a, 8), (const, 0x1, 4)` | Direct function call |
| 23 | `0x5b8220` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 24 | `0x5b8220` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x5b8228` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 17 | 18 | 1 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 22 | 157 | 135 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 40 | 169 | 129 |
| this | (register, 0x4000, 8) | ? | — | 153 | 165 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCamera * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 10

## Decompiler AST

Nodes: 57 | Edges: 56

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5b81dc | — |
| block_1 | BlockNode | B1 | 0x5b81fc | — |
| block_2 | BlockNode | B2 | 0x5b8224 | — |
| block_3 | BlockNode | B3 | 0x5b8210 | — |
| stmt_0 | StmtNode | store | 0x5b81e8 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000032, 8), (const, 0x0, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x5b81e8 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x80c, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5b81e8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000032, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | store | 0x5b81ec | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000072, 8), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5b81ec | 4 |
| expr_9 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4000, 8), (const, 0x80c, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5b81ec | 5 |
| expr_11 | ExprNode | (unique, 0x10000072, 8) (unique, 0x1000006a, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5b81ec | 6 |
| expr_13 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4000, 8), (const, 0x80c, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5b81ec | 7 |
| expr_15 | ExprNode | (unique, 0x10000082, 8) (unique, 0x1000007a, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5b81ec | 8 |
| expr_17 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4000, 8), (const, 0x80c, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5b81ec | 9 |
| expr_19 | ExprNode | (unique, 0x10000092, 8) (unique, 0x1000008a, 8), (const, 0xa, 8) | — | — |
| stmt_20 | StmtNode | store | 0x5b81ec | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000082, 8), (const, 0xffff, 2) | — | — |
| stmt_22 | StmtNode | store | 0x5b81ec | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000092, 8), (const, 0x1, 2) | — | — |
| stmt_24 | StmtNode | call | 0x5b81f4 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5b81f8 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x5b81f8 | 14 |
| expr_29 | ExprNode | None (ram, 0x5b8224, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | call | 0x5b8200 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_32 | StmtNode | load | 0x5b8204 | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5b8204 | 17 |
| expr_35 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5b8204 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000004a, 8), (const, 0x54c, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5b8208 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xc, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x5b820c | 20 |
| expr_41 | ExprNode | None (ram, 0x5b8224, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | call | 0x5b8214 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_44 | StmtNode | call | 0x5b8220 | 22 |
| expr_45 | ExprNode | None (ram, 0x31cd70, 8), (unique, 0x1000009a, 8), (const, 0x1, 4) | — | — |
| stmt_46 | StmtNode | return | 0x5b8220 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5b8220 | 24 |
| expr_49 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | return | 0x5b8228 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5b81e8 | *((unique, 0x10000032, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000032, 8), (const, 0x0, 2) | exact |
| 1 | 0x5b81e8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x80c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x80c, 8) | inferred |
| 2 | 0x5b81e8 | (unique, 0x10000032, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5b81ec | *((unique, 0x10000072, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000072, 8), (const, 0x0, 4) | exact |
| 4 | 0x5b81ec | (unique, 0x1000006a, 8) = ptrsub((register, 0x4000, 8), (const, 0x80c, 8)) | (unique, 0x1000006a, 8) | (register, 0x4000, 8), (const, 0x80c, 8) | inferred |
| 5 | 0x5b81ec | (unique, 0x10000072, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x4, 8)) | (unique, 0x10000072, 8) | (unique, 0x1000006a, 8), (const, 0x4, 8) | inferred |
| 6 | 0x5b81ec | (unique, 0x1000007a, 8) = ptrsub((register, 0x4000, 8), (const, 0x80c, 8)) | (unique, 0x1000007a, 8) | (register, 0x4000, 8), (const, 0x80c, 8) | inferred |
| 7 | 0x5b81ec | (unique, 0x10000082, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x8, 8)) | (unique, 0x10000082, 8) | (unique, 0x1000007a, 8), (const, 0x8, 8) | inferred |
| 8 | 0x5b81ec | (unique, 0x1000008a, 8) = ptrsub((register, 0x4000, 8), (const, 0x80c, 8)) | (unique, 0x1000008a, 8) | (register, 0x4000, 8), (const, 0x80c, 8) | inferred |
| 9 | 0x5b81ec | (unique, 0x10000092, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0xa, 8)) | (unique, 0x10000092, 8) | (unique, 0x1000008a, 8), (const, 0xa, 8) | inferred |
| 10 | 0x5b81ec | *((unique, 0x10000082, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000082, 8), (const, 0xffff, 2) | exact |
| 11 | 0x5b81ec | *((unique, 0x10000092, 8)) = (const, 0x1, 2) |  | (const, 0x1b1, 4), (unique, 0x10000092, 8), (const, 0x1, 2) | exact |
| 12 | 0x5b81f4 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 13 | 0x5b81f8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x5b81f8 | if ((unique, 0x31600, 1)) goto (ram, 0x5b8224, 1) |  | (ram, 0x5b8224, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x5b8200 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 16 | 0x5b8204 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x5b8204 | (unique, 0x1000004a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x5b8204 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000004a, 8), (const, 0x54c, 8) | inferred |
| 19 | 0x5b8208 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xc, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xc, 4) | inferred |
| 20 | 0x5b820c | if ((register, 0x108, 1)) goto (ram, 0x5b8224, 1) |  | (ram, 0x5b8224, 1), (register, 0x108, 1) | inferred |
| 21 | 0x5b8214 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 22 | 0x5b8220 | (ram, 0x31cd70, 8)((unique, 0x1000009a, 8), (const, 0x1, 4)) |  | (ram, 0x31cd70, 8), (unique, 0x1000009a, 8), (const, 0x1, 4) | inferred |
| 23 | 0x5b8220 | return  |  | (const, 0x0, 8) | inferred |
| 24 | 0x5b8220 | (unique, 0x1000009a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000009a, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 25 | 0x5b8228 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5b81dc\n0x5b81f8"]
    BB1["Block 1\n0x5b81fc\n0x5b820c"]
    BB2["Block 2\n0x5b8224\n0x5b8228"]
    BB3["Block 3\n0x5b8210\n0x5b8220"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b81dc | 0x5b81f8 | 0 | 2 |
| 1 | 0x5b81fc | 0x5b820c | 1 | 2 |
| 2 | 0x5b8224 | 0x5b8228 | 2 | 0 |
| 3 | 0x5b8210 | 0x5b8220 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5b81dc\n0x5b81fb"]
    BB1["Block 1\n0x5b81fc\n0x5b820f"]
    BB2["Block 2\n0x5b8210\n0x5b8223"]
    BB3["Block 3\n0x5b8224\n0x5b822b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5b81dc | 0x5b81fb | 8 |
| 1 | 0x5b81fc | 0x5b820f | 5 |
| 2 | 0x5b8210 | 0x5b8223 | 5 |
| 3 | 0x5b8224 | 0x5b822b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000032, 8) |
| global_write | addr: (unique, 0x10000072, 8) |
| global_write | addr: (unique, 0x10000082, 8) |
| global_write | addr: (unique, 0x10000092, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31cd70, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearPlayerWeaponMode["ClearPlayerWeaponMode"]
    ClearPlayerWeaponMode_caller["ClearPlayerWeaponMode"]
    ClearPlayerWeaponMode_caller --> ClearPlayerWeaponMode
    FindPlayerPed_callee["FindPlayerPed"]
    ClearPlayerWeaponMode -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ClearPlayerWeaponMode -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ClearPlayerWeaponMode -->|"call"| FindPlayerPed_callee
    SetPedState_callee["SetPedState"]
    ClearPlayerWeaponMode -->|"call"| SetPedState_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClearPlayerWeaponMode` | `CCamera` | `0x326160` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5b81f4` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5b8200` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5b8214` | No | Yes | FindPlayerPed |
| `SetPedState` | `CPed` | `0x31cd70` | `0x5b8220` | No | Yes | SetPedState |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944160` | — | — | DATA | No | Yes |
| `0x32616c` | CCamera::ClearPlayerWeaponMode | CCamera | COMPUTED_CALL | Yes | Yes |
| `0x877c18` | — | — | INDIRECTION | No | Yes |
| `0x8cd170` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CCamera::ClearPlayerWeaponMode | CCamera | WRITE | Yes | Yes |

## Class Context: `CCamera`

```mermaid
classDiagram
    class CCamera {
        CPlaceable super_CPlaceable
        bool m_bAboveGroundTrainNodesLoaded
        bool m_bBelowGroundTrainNodesLoaded
        bool m_bCamDirectlyBehind
        bool m_bCamDirectlyInFront
        DealWithMirrorBeforeConstructRenderList()
        DrawBordersForWideScreen()
        GetFading()
        TakeControlWithSpline()
        TakeControlAttachToEntity()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f990`
