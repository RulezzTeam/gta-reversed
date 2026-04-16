# Function: `InitHelis`

> **Qualified Name:** `CHeli::InitHelis`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7955c4` |
| **Signature** | `void InitHelis(void)` |
| **Return Type** | `void` |
| **Namespace** | `CHeli` |
| **Class** | `CHeli` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x7955c4` .. `0x795607` |

## Function Metadata

**Comment:**

Heli.cpp:1098
DWARF DIE: 114f31b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7955c4
 * Qualified namespace: CHeli
 * Class / struct (namespace): CHeli
 * Signature: void InitHelis(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Heli.cpp:1098
   DWARF DIE: 114f31b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CHeli::InitHelis(void)

{
                    /* Unresolved local var: int32 C@[???] */
                    /* Begin: inline void Set(CVector * this, float xx, float yy, float zz) */
  pHelis[1] = (CHeli *)0x0;
  pHelis[0] = (CHeli *)0x0;
  HeliSearchLights[0].vecSourcePosition.super_RwV3d.z = 0.0;
  HeliSearchLights[0].vecTargetPosition.super_RwV3d.x = 0.0;
  HeliSearchLights[0].vecSourcePosition.super_RwV3d.x = 0.0;
  HeliSearchLights[0].vecSourcePosition.super_RwV3d.y = 0.0;
  HeliSearchLights[0].radius = 0.0;
  HeliSearchLights[0].brightness = 0.0;
  HeliSearchLights[0].vecTargetPosition.super_RwV3d.y = 0.0;
  HeliSearchLights[0].vecTargetPosition.super_RwV3d.z = 0.0;
  HeliSearchLights[1].radius = 0.0;
  HeliSearchLights[1].brightness = 0.0;
  HeliSearchLights[1].vecTargetPosition.super_RwV3d.y = 0.0;
  HeliSearchLights[1].vecTargetPosition.super_RwV3d.z = 0.0;
  HeliSearchLights[1].vecSourcePosition.super_RwV3d.z = 0.0;
  HeliSearchLights[1].vecTargetPosition.super_RwV3d.x = 0.0;
  HeliSearchLights[1].vecSourcePosition.super_RwV3d.x = 0.0;
  HeliSearchLights[1].vecSourcePosition.super_RwV3d.y = 0.0;
  NumberOfSearchLights = 0;
  bPoliceHelisAllowed = true;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7955ec` | **COPY** | `(ram, 0xdb2e70, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x7955ec` | **COPY** | `(ram, 0xdb2e68, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2 | `0x7955f0` | **PIECE** | `(ram, 0xdb2e80, 8)` | `(ram, 0xdb2e84, 4), (ram, 0xdb2e80, 4)` | Concatenate two values into a larger one |
| 3 | `0x7955f0` | **COPY** | `(ram, 0xdb2e80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4 | `0x7955f0` | **COPY** | `(ram, 0xdb2e84, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x7955f0` | **PIECE** | `(ram, 0xdb2e78, 8)` | `(ram, 0xdb2e7c, 4), (ram, 0xdb2e78, 4)` | Concatenate two values into a larger one |
| 6 | `0x7955f0` | **COPY** | `(ram, 0xdb2e78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x7955f0` | **COPY** | `(ram, 0xdb2e7c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 8 | `0x7955f0` | **PIECE** | `(ram, 0xdb2e90, 8)` | `(ram, 0xdb2e94, 4), (ram, 0xdb2e90, 4)` | Concatenate two values into a larger one |
| 9 | `0x7955f0` | **COPY** | `(ram, 0xdb2e90, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 10 | `0x7955f0` | **COPY** | `(ram, 0xdb2e94, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x7955f0` | **PIECE** | `(ram, 0xdb2e88, 8)` | `(ram, 0xdb2e8c, 4), (ram, 0xdb2e88, 4)` | Concatenate two values into a larger one |
| 12 | `0x7955f0` | **COPY** | `(ram, 0xdb2e88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13 | `0x7955f0` | **COPY** | `(ram, 0xdb2e8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14 | `0x7955f4` | **PIECE** | `(ram, 0xdb2edc, 8)` | `(ram, 0xdb2ee0, 4), (ram, 0xdb2edc, 4)` | Concatenate two values into a larger one |
| 15 | `0x7955f4` | **COPY** | `(ram, 0xdb2edc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16 | `0x7955f4` | **COPY** | `(ram, 0xdb2ee0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17 | `0x7955f4` | **PIECE** | `(ram, 0xdb2ed4, 8)` | `(ram, 0xdb2ed8, 4), (ram, 0xdb2ed4, 4)` | Concatenate two values into a larger one |
| 18 | `0x7955f4` | **COPY** | `(ram, 0xdb2ed4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19 | `0x7955f4` | **COPY** | `(ram, 0xdb2ed8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x7955f8` | **PIECE** | `(ram, 0xdb2ecc, 8)` | `(ram, 0xdb2ed0, 4), (ram, 0xdb2ecc, 4)` | Concatenate two values into a larger one |
| 21 | `0x7955f8` | **COPY** | `(ram, 0xdb2ecc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 22 | `0x7955f8` | **COPY** | `(ram, 0xdb2ed0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 23 | `0x7955f8` | **PIECE** | `(ram, 0xdb2ec4, 8)` | `(ram, 0xdb2ec8, 4), (ram, 0xdb2ec4, 4)` | Concatenate two values into a larger one |
| 24 | `0x7955f8` | **COPY** | `(ram, 0xdb2ec4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 25 | `0x7955f8` | **COPY** | `(ram, 0xdb2ec8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 26 | `0x7955fc` | **COPY** | `(ram, 0xdb2fa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 27 | `0x795600` | **COPY** | `(ram, 0x98dc0c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 28 | `0x795604` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 29 | `0x795604` | **COPY** | `(ram, 0x98dc0c, 1)` | `(ram, 0x98dc0c, 1)` | Direct copy/assignment of a value |
| 30 | `0x795604` | **COPY** | `(ram, 0xdb2e68, 8)` | `(ram, 0xdb2e68, 8)` | Direct copy/assignment of a value |
| 31 | `0x795604` | **COPY** | `(ram, 0xdb2e70, 8)` | `(ram, 0xdb2e70, 8)` | Direct copy/assignment of a value |
| 32 | `0x795604` | **COPY** | `(ram, 0xdb2e78, 8)` | `(ram, 0xdb2e78, 8)` | Direct copy/assignment of a value |
| 33 | `0x795604` | **COPY** | `(ram, 0xdb2e80, 8)` | `(ram, 0xdb2e80, 8)` | Direct copy/assignment of a value |
| 34 | `0x795604` | **COPY** | `(ram, 0xdb2e88, 8)` | `(ram, 0xdb2e88, 8)` | Direct copy/assignment of a value |
| 35 | `0x795604` | **COPY** | `(ram, 0xdb2e90, 8)` | `(ram, 0xdb2e90, 8)` | Direct copy/assignment of a value |
| 36 | `0x795604` | **COPY** | `(ram, 0xdb2ec4, 8)` | `(ram, 0xdb2ec4, 8)` | Direct copy/assignment of a value |
| 37 | `0x795604` | **COPY** | `(ram, 0xdb2ecc, 8)` | `(ram, 0xdb2ecc, 8)` | Direct copy/assignment of a value |
| 38 | `0x795604` | **COPY** | `(ram, 0xdb2ed4, 8)` | `(ram, 0xdb2ed4, 8)` | Direct copy/assignment of a value |
| 39 | `0x795604` | **COPY** | `(ram, 0xdb2edc, 8)` | `(ram, 0xdb2edc, 8)` | Direct copy/assignment of a value |
| 40 | `0x795604` | **COPY** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 84 | Edges: 83

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7955c4 | — |
| stmt_0 | StmtNode | assignment | 0x7955ec | 0 |
| expr_1 | ExprNode | (ram, 0xdb2e70, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7955ec | 1 |
| expr_3 | ExprNode | (ram, 0xdb2e68, 8) (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7955f0 | 2 |
| expr_5 | ExprNode | (ram, 0xdb2e80, 8) (ram, 0xdb2e84, 4), (ram, 0xdb2e80, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7955f0 | 3 |
| expr_7 | ExprNode | (ram, 0xdb2e80, 4) (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7955f0 | 4 |
| expr_9 | ExprNode | (ram, 0xdb2e84, 4) (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7955f0 | 5 |
| expr_11 | ExprNode | (ram, 0xdb2e78, 8) (ram, 0xdb2e7c, 4), (ram, 0xdb2e78, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7955f0 | 6 |
| expr_13 | ExprNode | (ram, 0xdb2e78, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7955f0 | 7 |
| expr_15 | ExprNode | (ram, 0xdb2e7c, 4) (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7955f0 | 8 |
| expr_17 | ExprNode | (ram, 0xdb2e90, 8) (ram, 0xdb2e94, 4), (ram, 0xdb2e90, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7955f0 | 9 |
| expr_19 | ExprNode | (ram, 0xdb2e90, 4) (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7955f0 | 10 |
| expr_21 | ExprNode | (ram, 0xdb2e94, 4) (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7955f0 | 11 |
| expr_23 | ExprNode | (ram, 0xdb2e88, 8) (ram, 0xdb2e8c, 4), (ram, 0xdb2e88, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7955f0 | 12 |
| expr_25 | ExprNode | (ram, 0xdb2e88, 4) (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7955f0 | 13 |
| expr_27 | ExprNode | (ram, 0xdb2e8c, 4) (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7955f4 | 14 |
| expr_29 | ExprNode | (ram, 0xdb2edc, 8) (ram, 0xdb2ee0, 4), (ram, 0xdb2edc, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7955f4 | 15 |
| expr_31 | ExprNode | (ram, 0xdb2edc, 4) (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7955f4 | 16 |
| expr_33 | ExprNode | (ram, 0xdb2ee0, 4) (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7955f4 | 17 |
| expr_35 | ExprNode | (ram, 0xdb2ed4, 8) (ram, 0xdb2ed8, 4), (ram, 0xdb2ed4, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7955f4 | 18 |
| expr_37 | ExprNode | (ram, 0xdb2ed4, 4) (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7955f4 | 19 |
| expr_39 | ExprNode | (ram, 0xdb2ed8, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7955f8 | 20 |
| expr_41 | ExprNode | (ram, 0xdb2ecc, 8) (ram, 0xdb2ed0, 4), (ram, 0xdb2ecc, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7955f8 | 21 |
| expr_43 | ExprNode | (ram, 0xdb2ecc, 4) (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7955f8 | 22 |
| expr_45 | ExprNode | (ram, 0xdb2ed0, 4) (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7955f8 | 23 |
| expr_47 | ExprNode | (ram, 0xdb2ec4, 8) (ram, 0xdb2ec8, 4), (ram, 0xdb2ec4, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7955f8 | 24 |
| expr_49 | ExprNode | (ram, 0xdb2ec4, 4) (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7955f8 | 25 |
| expr_51 | ExprNode | (ram, 0xdb2ec8, 4) (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7955fc | 26 |
| expr_53 | ExprNode | (ram, 0xdb2fa8, 4) (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x795600 | 27 |
| expr_55 | ExprNode | (ram, 0x98dc0c, 1) (const, 0x1, 1) | — | — |
| stmt_56 | StmtNode | return | 0x795604 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x795604 | 29 |
| expr_59 | ExprNode | (ram, 0x98dc0c, 1) (ram, 0x98dc0c, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x795604 | 30 |
| expr_61 | ExprNode | (ram, 0xdb2e68, 8) (ram, 0xdb2e68, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x795604 | 31 |
| expr_63 | ExprNode | (ram, 0xdb2e70, 8) (ram, 0xdb2e70, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x795604 | 32 |
| expr_65 | ExprNode | (ram, 0xdb2e78, 8) (ram, 0xdb2e78, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x795604 | 33 |
| expr_67 | ExprNode | (ram, 0xdb2e80, 8) (ram, 0xdb2e80, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x795604 | 34 |
| expr_69 | ExprNode | (ram, 0xdb2e88, 8) (ram, 0xdb2e88, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x795604 | 35 |
| expr_71 | ExprNode | (ram, 0xdb2e90, 8) (ram, 0xdb2e90, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x795604 | 36 |
| expr_73 | ExprNode | (ram, 0xdb2ec4, 8) (ram, 0xdb2ec4, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x795604 | 37 |
| expr_75 | ExprNode | (ram, 0xdb2ecc, 8) (ram, 0xdb2ecc, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x795604 | 38 |
| expr_77 | ExprNode | (ram, 0xdb2ed4, 8) (ram, 0xdb2ed4, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x795604 | 39 |
| expr_79 | ExprNode | (ram, 0xdb2edc, 8) (ram, 0xdb2edc, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x795604 | 40 |
| expr_81 | ExprNode | (ram, 0xdb2fa8, 4) (ram, 0xdb2fa8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7955ec | (ram, 0xdb2e70, 8) = copy((const, 0x0, 8)) | (ram, 0xdb2e70, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x7955ec | (ram, 0xdb2e68, 8) = copy((const, 0x0, 8)) | (ram, 0xdb2e68, 8) | (const, 0x0, 8) | inferred |
| 2 | 0x7955f0 | (ram, 0xdb2e80, 8) = piece((ram, 0xdb2e84, 4), (ram, 0xdb2e80, 4)) | (ram, 0xdb2e80, 8) | (ram, 0xdb2e84, 4), (ram, 0xdb2e80, 4) | inferred |
| 3 | 0x7955f0 | (ram, 0xdb2e80, 4) = copy((const, 0x0, 4)) | (ram, 0xdb2e80, 4) | (const, 0x0, 4) | inferred |
| 4 | 0x7955f0 | (ram, 0xdb2e84, 4) = copy((const, 0x0, 4)) | (ram, 0xdb2e84, 4) | (const, 0x0, 4) | inferred |
| 5 | 0x7955f0 | (ram, 0xdb2e78, 8) = piece((ram, 0xdb2e7c, 4), (ram, 0xdb2e78, 4)) | (ram, 0xdb2e78, 8) | (ram, 0xdb2e7c, 4), (ram, 0xdb2e78, 4) | inferred |
| 6 | 0x7955f0 | (ram, 0xdb2e78, 4) = copy((const, 0x0, 4)) | (ram, 0xdb2e78, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x7955f0 | (ram, 0xdb2e7c, 4) = copy((const, 0x0, 4)) | (ram, 0xdb2e7c, 4) | (const, 0x0, 4) | inferred |
| 8 | 0x7955f0 | (ram, 0xdb2e90, 8) = piece((ram, 0xdb2e94, 4), (ram, 0xdb2e90, 4)) | (ram, 0xdb2e90, 8) | (ram, 0xdb2e94, 4), (ram, 0xdb2e90, 4) | inferred |
| 9 | 0x7955f0 | (ram, 0xdb2e90, 4) = copy((const, 0x0, 4)) | (ram, 0xdb2e90, 4) | (const, 0x0, 4) | inferred |
| 10 | 0x7955f0 | (ram, 0xdb2e94, 4) = copy((const, 0x0, 4)) | (ram, 0xdb2e94, 4) | (const, 0x0, 4) | inferred |
| 11 | 0x7955f0 | (ram, 0xdb2e88, 8) = piece((ram, 0xdb2e8c, 4), (ram, 0xdb2e88, 4)) | (ram, 0xdb2e88, 8) | (ram, 0xdb2e8c, 4), (ram, 0xdb2e88, 4) | inferred |
| 12 | 0x7955f0 | (ram, 0xdb2e88, 4) = copy((const, 0x0, 4)) | (ram, 0xdb2e88, 4) | (const, 0x0, 4) | inferred |
| 13 | 0x7955f0 | (ram, 0xdb2e8c, 4) = copy((const, 0x0, 4)) | (ram, 0xdb2e8c, 4) | (const, 0x0, 4) | inferred |
| 14 | 0x7955f4 | (ram, 0xdb2edc, 8) = piece((ram, 0xdb2ee0, 4), (ram, 0xdb2edc, 4)) | (ram, 0xdb2edc, 8) | (ram, 0xdb2ee0, 4), (ram, 0xdb2edc, 4) | inferred |
| 15 | 0x7955f4 | (ram, 0xdb2edc, 4) = copy((const, 0x0, 4)) | (ram, 0xdb2edc, 4) | (const, 0x0, 4) | inferred |
| 16 | 0x7955f4 | (ram, 0xdb2ee0, 4) = copy((const, 0x0, 4)) | (ram, 0xdb2ee0, 4) | (const, 0x0, 4) | inferred |
| 17 | 0x7955f4 | (ram, 0xdb2ed4, 8) = piece((ram, 0xdb2ed8, 4), (ram, 0xdb2ed4, 4)) | (ram, 0xdb2ed4, 8) | (ram, 0xdb2ed8, 4), (ram, 0xdb2ed4, 4) | inferred |
| 18 | 0x7955f4 | (ram, 0xdb2ed4, 4) = copy((const, 0x0, 4)) | (ram, 0xdb2ed4, 4) | (const, 0x0, 4) | inferred |
| 19 | 0x7955f4 | (ram, 0xdb2ed8, 4) = copy((const, 0x0, 4)) | (ram, 0xdb2ed8, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x7955f8 | (ram, 0xdb2ecc, 8) = piece((ram, 0xdb2ed0, 4), (ram, 0xdb2ecc, 4)) | (ram, 0xdb2ecc, 8) | (ram, 0xdb2ed0, 4), (ram, 0xdb2ecc, 4) | inferred |
| 21 | 0x7955f8 | (ram, 0xdb2ecc, 4) = copy((const, 0x0, 4)) | (ram, 0xdb2ecc, 4) | (const, 0x0, 4) | inferred |
| 22 | 0x7955f8 | (ram, 0xdb2ed0, 4) = copy((const, 0x0, 4)) | (ram, 0xdb2ed0, 4) | (const, 0x0, 4) | inferred |
| 23 | 0x7955f8 | (ram, 0xdb2ec4, 8) = piece((ram, 0xdb2ec8, 4), (ram, 0xdb2ec4, 4)) | (ram, 0xdb2ec4, 8) | (ram, 0xdb2ec8, 4), (ram, 0xdb2ec4, 4) | inferred |
| 24 | 0x7955f8 | (ram, 0xdb2ec4, 4) = copy((const, 0x0, 4)) | (ram, 0xdb2ec4, 4) | (const, 0x0, 4) | inferred |
| 25 | 0x7955f8 | (ram, 0xdb2ec8, 4) = copy((const, 0x0, 4)) | (ram, 0xdb2ec8, 4) | (const, 0x0, 4) | inferred |
| 26 | 0x7955fc | (ram, 0xdb2fa8, 4) = copy((const, 0x0, 4)) | (ram, 0xdb2fa8, 4) | (const, 0x0, 4) | inferred |
| 27 | 0x795600 | (ram, 0x98dc0c, 1) = copy((const, 0x1, 1)) | (ram, 0x98dc0c, 1) | (const, 0x1, 1) | inferred |
| 28 | 0x795604 | return  |  | (const, 0x0, 8) | inferred |
| 29 | 0x795604 | (ram, 0x98dc0c, 1) = copy((ram, 0x98dc0c, 1)) | (ram, 0x98dc0c, 1) | (ram, 0x98dc0c, 1) | inferred |
| 30 | 0x795604 | (ram, 0xdb2e68, 8) = copy((ram, 0xdb2e68, 8)) | (ram, 0xdb2e68, 8) | (ram, 0xdb2e68, 8) | inferred |
| 31 | 0x795604 | (ram, 0xdb2e70, 8) = copy((ram, 0xdb2e70, 8)) | (ram, 0xdb2e70, 8) | (ram, 0xdb2e70, 8) | inferred |
| 32 | 0x795604 | (ram, 0xdb2e78, 8) = copy((ram, 0xdb2e78, 8)) | (ram, 0xdb2e78, 8) | (ram, 0xdb2e78, 8) | inferred |
| 33 | 0x795604 | (ram, 0xdb2e80, 8) = copy((ram, 0xdb2e80, 8)) | (ram, 0xdb2e80, 8) | (ram, 0xdb2e80, 8) | inferred |
| 34 | 0x795604 | (ram, 0xdb2e88, 8) = copy((ram, 0xdb2e88, 8)) | (ram, 0xdb2e88, 8) | (ram, 0xdb2e88, 8) | inferred |
| 35 | 0x795604 | (ram, 0xdb2e90, 8) = copy((ram, 0xdb2e90, 8)) | (ram, 0xdb2e90, 8) | (ram, 0xdb2e90, 8) | inferred |
| 36 | 0x795604 | (ram, 0xdb2ec4, 8) = copy((ram, 0xdb2ec4, 8)) | (ram, 0xdb2ec4, 8) | (ram, 0xdb2ec4, 8) | inferred |
| 37 | 0x795604 | (ram, 0xdb2ecc, 8) = copy((ram, 0xdb2ecc, 8)) | (ram, 0xdb2ecc, 8) | (ram, 0xdb2ecc, 8) | inferred |
| 38 | 0x795604 | (ram, 0xdb2ed4, 8) = copy((ram, 0xdb2ed4, 8)) | (ram, 0xdb2ed4, 8) | (ram, 0xdb2ed4, 8) | inferred |
| 39 | 0x795604 | (ram, 0xdb2edc, 8) = copy((ram, 0xdb2edc, 8)) | (ram, 0xdb2edc, 8) | (ram, 0xdb2edc, 8) | inferred |
| 40 | 0x795604 | (ram, 0xdb2fa8, 4) = copy((ram, 0xdb2fa8, 4)) | (ram, 0xdb2fa8, 4) | (ram, 0xdb2fa8, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7955c4\n0x795604"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7955c4 | 0x795604 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7955c4\n0x795607"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7955c4 | 0x795607 | 17 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    InitHelis["InitHelis"]
    InitHelis_caller["InitHelis"]
    InitHelis_caller --> InitHelis
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InitHelis` | `CHeli` | `0x31f200` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9409b0` | — | — | DATA | No | Yes |
| `0x31f20c` | CHeli::InitHelis | CHeli | COMPUTED_CALL | Yes | Yes |
| `0x8852f0` | — | — | INDIRECTION | No | Yes |
| `0x9052f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | CHeli::InitHelis | CHeli | DATA | Yes | Yes |

## Class Context: `CHeli`

```mermaid
classDiagram
    class CHeli {
        CAutomobile super_CAutomobile
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        UpdateHelis()
        CHeli()
        TestSniperCollision()
        SwitchPoliceHelis()
        InitHelis()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93c4b8`
