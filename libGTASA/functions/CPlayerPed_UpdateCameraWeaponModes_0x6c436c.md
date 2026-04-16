# Function: `UpdateCameraWeaponModes`

> **Qualified Name:** `CPlayerPed::UpdateCameraWeaponModes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c436c` |
| **Signature** | `void UpdateCameraWeaponModes(CPlayerPed * this, CPad * pPad)` |
| **Return Type** | `void` |
| **Namespace** | `CPlayerPed` |
| **Class** | `CPlayerPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x6c436c` .. `0x6c43fb` |

## Function Metadata

**Comment:**

PlayerPed.cpp:2015
DWARF DIE: e18fa3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void UpdateCameraWeaponModes(CPlayerPed * this, CPad * pPad)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6c436c
 * Qualified namespace: CPlayerPed
 * Class / struct (namespace): CPlayerPed
 * Signature: void UpdateCameraWeaponModes(CPlayerPed * this, CPad * pPad)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearPlayerWeaponMode @ 0x326160 | CCamera
 * CALLEE: SetNewPlayerWeaponMode @ 0x32a090 | CCamera
 * TYPE: CPad * | CPad
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PlayerPed.cpp:2015
   DWARF DIE: e18fa3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void UpdateCameraWeaponModes(CPlayerPed * this, CPad * pPad) */

void __thiscall CPlayerPed::UpdateCameraWeaponModes(CPlayerPed *this,CPad *pPad)

{
  Int16 Mode;
  
                    /* Unresolved local var: uint CurrentPlayerWeapon@[???] */
  switch((this->super_CPed).m_WeaponSlots[(this->super_CPed).m_nCurrentWeapon].m_eWeaponType) {
  case WEAPONTYPE_M4:
    Mode = 0x22;
    break;
  default:
    CCamera::ClearPlayerWeaponMode(&TheCamera);
    return;
  case WEAPONTYPE_SNIPERRIFLE:
    Mode = 7;
    break;
  case WEAPONTYPE_ROCKETLAUNCHER:
    Mode = 8;
    break;
  case WEAPONTYPE_ROCKETLAUNCHER_HS:
    Mode = 0x33;
    break;
  case WEAPONTYPE_CAMERA:
    Mode = 0x2e;
  }
  CCamera::SetNewPlayerWeaponMode(&TheCamera,Mode,0,0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c436c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x6c436c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 2 | `0x6c436c` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6c436c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000002b, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6c4374` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000007b, 8)` | Load value from memory address |
| 5 | `0x6c4374` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6c4374` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(unique, 0x10000043, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6c4374` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000063, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x6c4374` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6c4394` | **BRANCHIND** | `` | `(unique, 0x48f00, 4)` | Indirect (computed) branch; target from register/memory |
| 10 | `0x6c43a0` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x22, 2)` | Direct copy/assignment of a value |
| 11 | `0x6c43a4` | **BRANCH** | `` | `(ram, 0x6c43f0, 1)` | Unconditional jump to target address |
| 12 | `0x6c43b0` | **CALL** | `` | `(ram, 0x326160, 8), (unique, 0x1000001b, 8)` | Direct function call |
| 13 | `0x6c43b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 14 | `0x6c43b0` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6c43bc` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x7, 2)` | Direct copy/assignment of a value |
| 16 | `0x6c43c0` | **BRANCH** | `` | `(ram, 0x6c43f0, 1)` | Unconditional jump to target address |
| 17 | `0x6c43cc` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x8, 2)` | Direct copy/assignment of a value |
| 18 | `0x6c43d0` | **BRANCH** | `` | `(ram, 0x6c43f0, 1)` | Unconditional jump to target address |
| 19 | `0x6c43dc` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x33, 2)` | Direct copy/assignment of a value |
| 20 | `0x6c43e0` | **BRANCH** | `` | `(ram, 0x6c43f0, 1)` | Unconditional jump to target address |
| 21 | `0x6c43ec` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x2e, 2)` | Direct copy/assignment of a value |
| 22 | `0x6c43f0` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(register, 0x4008, 2), (register, 0x4008, 2), (register, 0x4008, 2), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x6c43f8` | **CALL** | `` | `(ram, 0x32a090, 8), (unique, 0x10000023, 8), (register, 0x4008, 2), (...` | Direct function call |
| 24 | `0x6c43f8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 25 | `0x6c43f8` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPad | (register, 0x4008, 8) | ? | — | — | — | — |
| Mode | (register, 0x4008, 2) | ? | — | 65 | 167 | 102 |
| Mode | (register, 0x4008, 2) | ? | — | 162 | 167 | 5 |
| Mode | (register, 0x4008, 2) | ? | — | 163 | 167 | 4 |
| Mode | (register, 0x4008, 2) | ? | — | 164 | 167 | 3 |
| Mode | (register, 0x4008, 2) | ? | — | 165 | 167 | 2 |
| Mode | (register, 0x4008, 2) | ? | — | 166 | 167 | 1 |
| this | (register, 0x4000, 8) | ? | — | 170 | 173 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPad | CPad * | 1 |
| this | CPlayerPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| Mode | (register, 0x4008, 2) | 0x6c43f0 | CALL@0x6c43f8 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 14

## Decompiler AST

Nodes: 61 | Edges: 60

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6c436c | — |
| block_1 | BlockNode | B1 | 0x6c43e4 | — |
| block_2 | BlockNode | B2 | 0x6c43d4 | — |
| block_3 | BlockNode | B3 | 0x6c43c4 | — |
| block_4 | BlockNode | B4 | 0x6c43b4 | — |
| block_5 | BlockNode | B5 | 0x6c43a8 | — |
| block_6 | BlockNode | B6 | 0x6c4398 | — |
| block_7 | BlockNode | B7 | 0x6c43f0 | — |
| stmt_0 | StmtNode | load | 0x6c436c | 0 |
| expr_1 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6c436c | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x6c436c | 2 |
| expr_5 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6c436c | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000002b, 8), (const, 0x8dc, 8) | — | — |
| stmt_8 | StmtNode | load | 0x6c4374 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000007b, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6c4374 | 5 |
| expr_11 | ExprNode | (unique, 0x10000043, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6c4374 | 6 |
| expr_13 | ExprNode | (unique, 0x10000063, 8) (unique, 0x10000043, 8), (const, 0x730, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6c4374 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000063, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_16 | StmtNode | assignment | 0x6c4374 | 8 |
| expr_17 | ExprNode | (unique, 0x1000007b, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x6c4394 | 9 |
| expr_19 | ExprNode | None (unique, 0x48f00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6c43a0 | 10 |
| expr_21 | ExprNode | (register, 0x4008, 2) (const, 0x22, 2) | — | — |
| stmt_22 | StmtNode | branch | 0x6c43a4 | 11 |
| expr_23 | ExprNode | None (ram, 0x6c43f0, 1) | — | — |
| stmt_24 | StmtNode | call | 0x6c43b0 | 12 |
| expr_25 | ExprNode | None (ram, 0x326160, 8), (unique, 0x1000001b, 8) | — | — |
| stmt_26 | StmtNode | return | 0x6c43b0 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6c43b0 | 14 |
| expr_29 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6c43bc | 15 |
| expr_31 | ExprNode | (register, 0x4008, 2) (const, 0x7, 2) | — | — |
| stmt_32 | StmtNode | branch | 0x6c43c0 | 16 |
| expr_33 | ExprNode | None (ram, 0x6c43f0, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x6c43cc | 17 |
| expr_35 | ExprNode | (register, 0x4008, 2) (const, 0x8, 2) | — | — |
| stmt_36 | StmtNode | branch | 0x6c43d0 | 18 |
| expr_37 | ExprNode | None (ram, 0x6c43f0, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x6c43dc | 19 |
| expr_39 | ExprNode | (register, 0x4008, 2) (const, 0x33, 2) | — | — |
| stmt_40 | StmtNode | branch | 0x6c43e0 | 20 |
| expr_41 | ExprNode | None (ram, 0x6c43f0, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x6c43ec | 21 |
| expr_43 | ExprNode | (register, 0x4008, 2) (const, 0x2e, 2) | — | — |
| stmt_44 | StmtNode | assignment | 0x6c43f0 | 22 |
| expr_45 | ExprNode | (register, 0x4008, 2) (register, 0x4008, 2), (register, 0x4008, 2), (register... | — | — |
| stmt_46 | StmtNode | call | 0x6c43f8 | 23 |
| expr_47 | ExprNode | None (ram, 0x32a090, 8), (unique, 0x10000023, 8), (register, 0x4008, 2), (con... | — | — |
| stmt_48 | StmtNode | return | 0x6c43f8 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6c43f8 | 25 |
| expr_51 | ExprNode | (unique, 0x10000023, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6c436c | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x6c436c | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 2 | 0x6c436c | (unique, 0x1000002b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6c436c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000002b, 8), (const, 0x8dc, 8) | inferred |
| 4 | 0x6c4374 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000007b, 8) | exact |
| 5 | 0x6c4374 | (unique, 0x10000043, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000043, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6c4374 | (unique, 0x10000063, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x730, 8)) | (unique, 0x10000063, 8) | (unique, 0x10000043, 8), (const, 0x730, 8) | inferred |
| 7 | 0x6c4374 | (unique, 0xc000, 8) = ptradd((unique, 0x10000063, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000063, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 8 | 0x6c4374 | (unique, 0x1000007b, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6c4394 | goto *((unique, 0x48f00, 4)) |  | (unique, 0x48f00, 4) | inferred |
| 10 | 0x6c43a0 | (register, 0x4008, 2) = copy((const, 0x22, 2)) | (register, 0x4008, 2) | (const, 0x22, 2) | inferred |
| 11 | 0x6c43a4 | branch((ram, 0x6c43f0, 1)) |  | (ram, 0x6c43f0, 1) | inferred |
| 12 | 0x6c43b0 | (ram, 0x326160, 8)((unique, 0x1000001b, 8)) |  | (ram, 0x326160, 8), (unique, 0x1000001b, 8) | inferred |
| 13 | 0x6c43b0 | return  |  | (const, 0x0, 8) | inferred |
| 14 | 0x6c43b0 | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 15 | 0x6c43bc | (register, 0x4008, 2) = copy((const, 0x7, 2)) | (register, 0x4008, 2) | (const, 0x7, 2) | inferred |
| 16 | 0x6c43c0 | branch((ram, 0x6c43f0, 1)) |  | (ram, 0x6c43f0, 1) | inferred |
| 17 | 0x6c43cc | (register, 0x4008, 2) = copy((const, 0x8, 2)) | (register, 0x4008, 2) | (const, 0x8, 2) | inferred |
| 18 | 0x6c43d0 | branch((ram, 0x6c43f0, 1)) |  | (ram, 0x6c43f0, 1) | inferred |
| 19 | 0x6c43dc | (register, 0x4008, 2) = copy((const, 0x33, 2)) | (register, 0x4008, 2) | (const, 0x33, 2) | inferred |
| 20 | 0x6c43e0 | branch((ram, 0x6c43f0, 1)) |  | (ram, 0x6c43f0, 1) | inferred |
| 21 | 0x6c43ec | (register, 0x4008, 2) = copy((const, 0x2e, 2)) | (register, 0x4008, 2) | (const, 0x2e, 2) | inferred |
| 22 | 0x6c43f0 | (register, 0x4008, 2) = phi((register, 0x4008, 2), (register, 0x4008, 2), (register, 0x4008, 2), (register, 0x4008, 2), (register, 0x4008, 2)) | (register, 0x4008, 2) | (register, 0x4008, 2), (register, 0x4008, 2), (register, 0x4008, 2)... | inferred |
| 23 | 0x6c43f8 | (ram, 0x32a090, 8)((unique, 0x10000023, 8), (register, 0x4008, 2), (const, 0x0, 2), (const, 0x0, 2)) |  | (ram, 0x32a090, 8), (unique, 0x10000023, 8), (register, 0x4008, 2),... | inferred |
| 24 | 0x6c43f8 | return  |  | (const, 0x0, 8) | inferred |
| 25 | 0x6c43f8 | (unique, 0x10000023, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000023, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x6c436c\n0x6c4394"]
    BB1["Block 1\n0x6c43e4\n0x6c43ec"]
    BB2["Block 2\n0x6c43d4\n0x6c43e0"]
    BB3["Block 3\n0x6c43c4\n0x6c43d0"]
    BB4["Block 4\n0x6c43b4\n0x6c43c0"]
    BB5["Block 5\n0x6c43a8\n0x6c43b0"]
    BB6["Block 6\n0x6c4398\n0x6c43a4"]
    BB7["Block 7\n0x6c43f0\n0x6c43f8"]
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB1 -->|"fallthrough"| BB7
    BB2 -->|"fallthrough"| BB7
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c436c | 0x6c4394 | 0 | 6 |
| 1 | 0x6c43e4 | 0x6c43ec | 1 | 1 |
| 2 | 0x6c43d4 | 0x6c43e0 | 1 | 1 |
| 3 | 0x6c43c4 | 0x6c43d0 | 1 | 1 |
| 4 | 0x6c43b4 | 0x6c43c0 | 1 | 1 |
| 5 | 0x6c43a8 | 0x6c43b0 | 1 | 0 |
| 6 | 0x6c4398 | 0x6c43a4 | 1 | 1 |
| 7 | 0x6c43f0 | 0x6c43f8 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x6c436c\n0x6c4383"]
    BB1["Block 1\n0x6c4384\n0x6c4393"]
    BB2["Block 2\n0x6c4394\n0x6c4397"]
    BB3["Block 3\n0x6c4398\n0x6c43a7"]
    BB4["Block 4\n0x6c43a8\n0x6c43b3"]
    BB5["Block 5\n0x6c43b4\n0x6c43c3"]
    BB6["Block 6\n0x6c43c4\n0x6c43d3"]
    BB7["Block 7\n0x6c43d4\n0x6c43e3"]
    BB8["Block 8\n0x6c43e4\n0x6c43ef"]
    BB9["Block 9\n0x6c43f0\n0x6c43fb"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB4
    BB2 -->|"COMPUTED JUMP"| BB5
    BB2 -->|"COMPUTED JUMP"| BB6
    BB2 -->|"COMPUTED JUMP"| BB7
    BB2 -->|"COMPUTED JUMP"| BB8
    BB3 -->|"UNCONDITIONAL JUMP"| BB9
    BB5 -->|"UNCONDITIONAL JUMP"| BB9
    BB6 -->|"UNCONDITIONAL JUMP"| BB9
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6c436c | 0x6c4383 | 6 |
| 1 | 0x6c4384 | 0x6c4393 | 4 |
| 2 | 0x6c4394 | 0x6c4397 | 1 |
| 3 | 0x6c4398 | 0x6c43a7 | 4 |
| 4 | 0x6c43a8 | 0x6c43b3 | 3 |
| 5 | 0x6c43b4 | 0x6c43c3 | 4 |
| 6 | 0x6c43c4 | 0x6c43d3 | 4 |
| 7 | 0x6c43d4 | 0x6c43e3 | 4 |
| 8 | 0x6c43e4 | 0x6c43ef | 3 |
| 9 | 0x6c43f0 | 0x6c43fb | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 0 | 4 |
| 0 | 5 |
| 0 | 6 |
| 0 | 7 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 6 | 0..5 | 6, 5, 4, 3, 2, 1 | out_edges=6 |
| jump_table_candidate | 0 | 0x6c4394 | None | unknown |  | LOAD, PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPad | CPad * |
| parameter | this | CPlayerPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326160, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32a090, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateCameraWeaponModes["UpdateCameraWeaponModes"]
    ClearPlayerWeaponMode_callee["ClearPlayerWeaponMode"]
    UpdateCameraWeaponModes -->|"call"| ClearPlayerWeaponMode_callee
    SetNewPlayerWeaponMode_callee["SetNewPlayerWeaponMode"]
    UpdateCameraWeaponModes -->|"call"| SetNewPlayerWeaponMode_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearPlayerWeaponMode` | `CCamera` | `0x326160` | `0x6c43b0` | No | Yes | ClearPlayerWeaponMode |
| `SetNewPlayerWeaponMode` | `CCamera` | `0x32a090` | `0x6c43f8` | No | Yes | SetNewPlayerWeaponMode |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e0a8` | — | — | INDIRECTION | No | Yes |
| `0x8e79a8` | — | — | DATA | No | Yes |

## Class Context: `CPlayerPed`

```mermaid
classDiagram
    class CPlayerPed {
        CPed super_CPed
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        IsHidden()
        HandleMeleeTargeting()
        SetupPlayerPed()
        GetButtonSprintResults()
        GetWeaponRadiusOnScreen()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9330e8`
