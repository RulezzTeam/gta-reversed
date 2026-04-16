# Function: `Office_PlaceDeskQuad`

> **Qualified Name:** `Interior_c::Office_PlaceDeskQuad`

| Property | Value |
| -------- | ----- |
| **Address** | `0x635b20` |
| **Signature** | `int32 Office_PlaceDeskQuad(Interior_c * this, int32 formation, int32 tileX, int32 tileY, int32 type)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `Interior_c` |
| **Class** | `Interior_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 73 |
| **Body Range** | `0x635b20` .. `0x635c43` |

## Function Metadata

**Comment:**

InteriorOffice.cpp:425
DWARF DIE: b69aa2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: int32 Office_PlaceDeskQuad(Interior_c * this, int32 formation, int32 tileX, int32 tileY, int32 type)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x635b20
 * Qualified namespace: Interior_c
 * Class / struct (namespace): Interior_c
 * Signature: int32 Office_PlaceDeskQuad(Interior_c * this, int32 formation, int32 tileX, int32 tileY, int32 type)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Office_PlaceDesk @ 0x6356c4 | Interior_c
 * CALLEE: SetTilesStatus @ 0x330b90 | Interior_c
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: int | int
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: Interior_c * | Interior_c
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* InteriorOffice.cpp:425
   DWARF DIE: b69aa2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: int32 Office_PlaceDeskQuad(Interior_c * this, int32 formation, int32
   tileX, int32 tileY, int32 type) */

int32 __thiscall
Interior_c::Office_PlaceDeskQuad
          (Interior_c *this,int32 formation,int32 tileX,int32 tileY,int32 type)

{
  int tileY_00;
  int x;
  int32 pedChance;
  bool8 in_w5;
  
                    /* Unresolved local var: int32 pedChance@[???] */
  tileY_00 = tileY + -2;
  pedChance = type;
  Office_PlaceDesk(this,tileX,tileY_00,2,type,in_w5,type);
  Office_PlaceDesk(this,tileX,tileY,0,pedChance,in_w5,type);
  Office_PlaceDesk(this,tileX + -2,tileY,0,pedChance,in_w5,type);
  Office_PlaceDesk(this,tileX + -2,tileY_00,2,pedChance,in_w5,type);
  x = tileX + -3;
  SetTilesStatus(this,x,tileY + -3,6,1,3,'\0');
  SetTilesStatus(this,x,tileY + 2,6,1,3,'\0');
  SetTilesStatus(this,x,tileY_00,1,4,3,'\0');
  SetTilesStatus(this,tileX + 2,tileY_00,1,4,3,'\0');
  return 6;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x635b40` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4018, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 1 | `0x635b58` | **CALL** | `` | `(ram, 0x6356c4, 8), (register, 0x4000, 8), (register, 0x4010, 4), (un...` | Direct function call |
| 2 | `0x635b58` | **INDIRECT** | `(register, 0x4020, 4)` | `(unique, 0x10000060, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x635b58` | **INDIRECT** | `(register, 0x4028, 1)` | `(register, 0x4028, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x635b58` | **COPY** | `(unique, 0x10000060, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 5 | `0x635b70` | **CALL** | `` | `(ram, 0x6356c4, 8), (register, 0x4000, 8), (register, 0x4010, 4), (re...` | Direct function call |
| 6 | `0x635b70` | **INDIRECT** | `(register, 0x4020, 4)` | `(register, 0x4020, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x635b70` | **INDIRECT** | `(register, 0x4028, 1)` | `(register, 0x4028, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x635b74` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4010, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 9 | `0x635b8c` | **CALL** | `` | `(ram, 0x6356c4, 8), (register, 0x4000, 8), (unique, 0x78c00, 4), (reg...` | Direct function call |
| 10 | `0x635b8c` | **INDIRECT** | `(register, 0x4020, 4)` | `(register, 0x4020, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x635b8c` | **INDIRECT** | `(register, 0x4028, 1)` | `(register, 0x4028, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x635ba4` | **CALL** | `` | `(ram, 0x6356c4, 8), (register, 0x4000, 8), (unique, 0x78c00, 4), (uni...` | Direct function call |
| 13 | `0x635ba8` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4010, 4), (const, 0xfffffffd, 4)` | Integer addition |
| 14 | `0x635bac` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4018, 4), (const, 0xfffffffd, 4)` | Integer addition |
| 15 | `0x635bc8` | **CALL** | `` | `(ram, 0x330b90, 8), (register, 0x4000, 8), (unique, 0x78c00, 4), (uni...` | Direct function call |
| 16 | `0x635bcc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4018, 4), (const, 0x2, 4)` | Integer addition |
| 17 | `0x635be8` | **CALL** | `` | `(ram, 0x330b90, 8), (register, 0x4000, 8), (unique, 0x78c00, 4), (uni...` | Direct function call |
| 18 | `0x635c08` | **CALL** | `` | `(ram, 0x330b90, 8), (register, 0x4000, 8), (unique, 0x78c00, 4), (uni...` | Direct function call |
| 19 | `0x635c0c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer addition |
| 20 | `0x635c28` | **CALL** | `` | `(ram, 0x330b90, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (uni...` | Direct function call |
| 21 | `0x635c40` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 22 | `0x635c40` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pedChance | (unique, 0x10000060, 4) | ? | — | 411 | 478 | 67 |
| pedChance | (register, 0x4020, 4) | ? | — | 67 | 389 | 322 |
| pedChance | (register, 0x4020, 4) | ? | — | 60 | 408 | 348 |
| pedChance | (register, 0x4020, 4) | ? | — | 50 | 411 | 361 |
| tileX | (register, 0x4010, 4) | ? | — | 42 | 120 | 78 |
| formation | (register, 0x4008, 4) | ? | — | — | — | — |
| x | (unique, 0x78c00, 4) | ? | — | 68 | 116 | 48 |
| tileY_00 | (unique, 0x78c00, 4) | ? | — | 34 | 134 | 100 |
| type | (register, 0x4020, 4) | ? | — | 42 | 478 | 436 |
| tileY | (register, 0x4018, 4) | ? | — | 34 | 88 | 54 |
| in_w5 | (register, 0x4028, 1) | ? | — | 67 | 390 | 323 |
| in_w5 | (register, 0x4028, 1) | ? | — | 60 | 409 | 349 |
| in_w5 | (register, 0x4028, 1) | ? | — | 50 | 413 | 363 |
| in_w5 | (register, 0x4028, 1) | ? | — | 42 | 413 | 371 |
| this | (register, 0x4000, 8) | ? | — | 42 | 134 | 92 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| tileX | typedef int32 sdword | 1 |
| formation | typedef int32 sdword | 1 |
| type | typedef int32 sdword | 1 |
| tileY | typedef int32 sdword | 1 |
| this | Interior_c * | 1 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 53

## Decompiler AST

Nodes: 48 | Edges: 47

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x635b20 | — |
| stmt_0 | StmtNode | assignment | 0x635b40 | 0 |
| expr_1 | ExprNode | (unique, 0x78c00, 4) (register, 0x4018, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_2 | StmtNode | call | 0x635b58 | 1 |
| expr_3 | ExprNode | None (ram, 0x6356c4, 8), (register, 0x4000, 8), (register, 0x4010, 4), (uniqu... | — | — |
| stmt_4 | StmtNode | assignment | 0x635b58 | 2 |
| expr_5 | ExprNode | (register, 0x4020, 4) (unique, 0x10000060, 4), (const, 0x2a, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x635b58 | 3 |
| expr_7 | ExprNode | (register, 0x4028, 1) (register, 0x4028, 1), (const, 0x2a, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x635b58 | 4 |
| expr_9 | ExprNode | (unique, 0x10000060, 4) (register, 0x4020, 4) | — | — |
| stmt_10 | StmtNode | call | 0x635b70 | 5 |
| expr_11 | ExprNode | None (ram, 0x6356c4, 8), (register, 0x4000, 8), (register, 0x4010, 4), (regis... | — | — |
| stmt_12 | StmtNode | assignment | 0x635b70 | 6 |
| expr_13 | ExprNode | (register, 0x4020, 4) (register, 0x4020, 4), (const, 0x32, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x635b70 | 7 |
| expr_15 | ExprNode | (register, 0x4028, 1) (register, 0x4028, 1), (const, 0x32, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x635b74 | 8 |
| expr_17 | ExprNode | (unique, 0x78c00, 4) (register, 0x4010, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_18 | StmtNode | call | 0x635b8c | 9 |
| expr_19 | ExprNode | None (ram, 0x6356c4, 8), (register, 0x4000, 8), (unique, 0x78c00, 4), (regist... | — | — |
| stmt_20 | StmtNode | assignment | 0x635b8c | 10 |
| expr_21 | ExprNode | (register, 0x4020, 4) (register, 0x4020, 4), (const, 0x3c, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x635b8c | 11 |
| expr_23 | ExprNode | (register, 0x4028, 1) (register, 0x4028, 1), (const, 0x3c, 4) | — | — |
| stmt_24 | StmtNode | call | 0x635ba4 | 12 |
| expr_25 | ExprNode | None (ram, 0x6356c4, 8), (register, 0x4000, 8), (unique, 0x78c00, 4), (unique... | — | — |
| stmt_26 | StmtNode | assignment | 0x635ba8 | 13 |
| expr_27 | ExprNode | (unique, 0x78c00, 4) (register, 0x4010, 4), (const, 0xfffffffd, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x635bac | 14 |
| expr_29 | ExprNode | (unique, 0x78c00, 4) (register, 0x4018, 4), (const, 0xfffffffd, 4) | — | — |
| stmt_30 | StmtNode | call | 0x635bc8 | 15 |
| expr_31 | ExprNode | None (ram, 0x330b90, 8), (register, 0x4000, 8), (unique, 0x78c00, 4), (unique... | — | — |
| stmt_32 | StmtNode | assignment | 0x635bcc | 16 |
| expr_33 | ExprNode | (unique, 0x22f00, 4) (register, 0x4018, 4), (const, 0x2, 4) | — | — |
| stmt_34 | StmtNode | call | 0x635be8 | 17 |
| expr_35 | ExprNode | None (ram, 0x330b90, 8), (register, 0x4000, 8), (unique, 0x78c00, 4), (unique... | — | — |
| stmt_36 | StmtNode | call | 0x635c08 | 18 |
| expr_37 | ExprNode | None (ram, 0x330b90, 8), (register, 0x4000, 8), (unique, 0x78c00, 4), (unique... | — | — |
| stmt_38 | StmtNode | assignment | 0x635c0c | 19 |
| expr_39 | ExprNode | (unique, 0x22f00, 4) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_40 | StmtNode | call | 0x635c28 | 20 |
| expr_41 | ExprNode | None (ram, 0x330b90, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (unique... | — | — |
| stmt_42 | StmtNode | return | 0x635c40 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x635c40 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 4) (const, 0x6, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x635b40 | (unique, 0x78c00, 4) = (register, 0x4018, 4) + (const, 0xfffffffe, 4) | (unique, 0x78c00, 4) | (register, 0x4018, 4), (const, 0xfffffffe, 4) | exact |
| 1 | 0x635b58 | (ram, 0x6356c4, 8)((register, 0x4000, 8), (register, 0x4010, 4), (unique, 0x78c00, 4), (const, 0x2, 4), (register, 0x4020, 4), (register, 0x4028, 1), (register, 0x4020, 4)) |  | (ram, 0x6356c4, 8), (register, 0x4000, 8), (register, 0x4010, 4), (... | inferred |
| 2 | 0x635b58 | (register, 0x4020, 4) = indirect((unique, 0x10000060, 4), (const, 0x2a, 4)) | (register, 0x4020, 4) | (unique, 0x10000060, 4), (const, 0x2a, 4) | inferred |
| 3 | 0x635b58 | (register, 0x4028, 1) = indirect((register, 0x4028, 1), (const, 0x2a, 4)) | (register, 0x4028, 1) | (register, 0x4028, 1), (const, 0x2a, 4) | inferred |
| 4 | 0x635b58 | (unique, 0x10000060, 4) = copy((register, 0x4020, 4)) | (unique, 0x10000060, 4) | (register, 0x4020, 4) | inferred |
| 5 | 0x635b70 | (ram, 0x6356c4, 8)((register, 0x4000, 8), (register, 0x4010, 4), (register, 0x4018, 4), (const, 0x0, 4), (register, 0x4020, 4), (register, 0x4028, 1), (register, 0x4020, 4)) |  | (ram, 0x6356c4, 8), (register, 0x4000, 8), (register, 0x4010, 4), (... | inferred |
| 6 | 0x635b70 | (register, 0x4020, 4) = indirect((register, 0x4020, 4), (const, 0x32, 4)) | (register, 0x4020, 4) | (register, 0x4020, 4), (const, 0x32, 4) | inferred |
| 7 | 0x635b70 | (register, 0x4028, 1) = indirect((register, 0x4028, 1), (const, 0x32, 4)) | (register, 0x4028, 1) | (register, 0x4028, 1), (const, 0x32, 4) | inferred |
| 8 | 0x635b74 | (unique, 0x78c00, 4) = (register, 0x4010, 4) + (const, 0xfffffffe, 4) | (unique, 0x78c00, 4) | (register, 0x4010, 4), (const, 0xfffffffe, 4) | exact |
| 9 | 0x635b8c | (ram, 0x6356c4, 8)((register, 0x4000, 8), (unique, 0x78c00, 4), (register, 0x4018, 4), (const, 0x0, 4), (register, 0x4020, 4), (register, 0x4028, 1), (register, 0x4020, 4)) |  | (ram, 0x6356c4, 8), (register, 0x4000, 8), (unique, 0x78c00, 4), (r... | inferred |
| 10 | 0x635b8c | (register, 0x4020, 4) = indirect((register, 0x4020, 4), (const, 0x3c, 4)) | (register, 0x4020, 4) | (register, 0x4020, 4), (const, 0x3c, 4) | inferred |
| 11 | 0x635b8c | (register, 0x4028, 1) = indirect((register, 0x4028, 1), (const, 0x3c, 4)) | (register, 0x4028, 1) | (register, 0x4028, 1), (const, 0x3c, 4) | inferred |
| 12 | 0x635ba4 | (ram, 0x6356c4, 8)((register, 0x4000, 8), (unique, 0x78c00, 4), (unique, 0x78c00, 4), (const, 0x2, 4), (register, 0x4020, 4), (register, 0x4028, 1), (register, 0x4020, 4)) |  | (ram, 0x6356c4, 8), (register, 0x4000, 8), (unique, 0x78c00, 4), (u... | inferred |
| 13 | 0x635ba8 | (unique, 0x78c00, 4) = (register, 0x4010, 4) + (const, 0xfffffffd, 4) | (unique, 0x78c00, 4) | (register, 0x4010, 4), (const, 0xfffffffd, 4) | exact |
| 14 | 0x635bac | (unique, 0x78c00, 4) = (register, 0x4018, 4) + (const, 0xfffffffd, 4) | (unique, 0x78c00, 4) | (register, 0x4018, 4), (const, 0xfffffffd, 4) | exact |
| 15 | 0x635bc8 | (ram, 0x330b90, 8)((register, 0x4000, 8), (unique, 0x78c00, 4), (unique, 0x78c00, 4), (const, 0x6, 4), (const, 0x1, 4), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x330b90, 8), (register, 0x4000, 8), (unique, 0x78c00, 4), (u... | inferred |
| 16 | 0x635bcc | (unique, 0x22f00, 4) = (register, 0x4018, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (register, 0x4018, 4), (const, 0x2, 4) | exact |
| 17 | 0x635be8 | (ram, 0x330b90, 8)((register, 0x4000, 8), (unique, 0x78c00, 4), (unique, 0x22f00, 4), (const, 0x6, 4), (const, 0x1, 4), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x330b90, 8), (register, 0x4000, 8), (unique, 0x78c00, 4), (u... | inferred |
| 18 | 0x635c08 | (ram, 0x330b90, 8)((register, 0x4000, 8), (unique, 0x78c00, 4), (unique, 0x78c00, 4), (const, 0x1, 4), (const, 0x4, 4), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x330b90, 8), (register, 0x4000, 8), (unique, 0x78c00, 4), (u... | inferred |
| 19 | 0x635c0c | (unique, 0x22f00, 4) = (register, 0x4010, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (register, 0x4010, 4), (const, 0x2, 4) | exact |
| 20 | 0x635c28 | (ram, 0x330b90, 8)((register, 0x4000, 8), (unique, 0x22f00, 4), (unique, 0x78c00, 4), (const, 0x1, 4), (const, 0x4, 4), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x330b90, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (u... | inferred |
| 21 | 0x635c40 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 22 | 0x635c40 | (register, 0x4000, 4) = copy((const, 0x6, 4)) | (register, 0x4000, 4) | (const, 0x6, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x635b20\n0x635c40"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x635b20 | 0x635c40 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x635b20\n0x635c43"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x635b20 | 0x635c43 | 73 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | tileX | typedef int32 sdword |
| parameter | formation | typedef int32 sdword |
| parameter | type | typedef int32 sdword |
| parameter | tileY | typedef int32 sdword |
| parameter | this | Interior_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6356c4, 8) |
| call_arg | callee: (ram, 0x6356c4, 8) |
| call_arg | callee: (ram, 0x6356c4, 8) |
| call_arg | callee: (ram, 0x6356c4, 8) |
| call_arg | callee: (ram, 0x330b90, 8) |
| call_arg | callee: (ram, 0x330b90, 8) |
| call_arg | callee: (ram, 0x330b90, 8) |
| call_arg | callee: (ram, 0x330b90, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Office_PlaceDeskQuad["Office_PlaceDeskQuad"]
    Office_FurnishCenter_caller["Office_FurnishCenter"]
    Office_FurnishCenter_caller --> Office_PlaceDeskQuad
    FurnishOffice_caller["FurnishOffice"]
    FurnishOffice_caller --> Office_PlaceDeskQuad
    Office_PlaceDesk_callee["Office_PlaceDesk"]
    Office_PlaceDeskQuad -->|"call"| Office_PlaceDesk_callee
    Office_PlaceDesk_callee["Office_PlaceDesk"]
    Office_PlaceDeskQuad -->|"call"| Office_PlaceDesk_callee
    Office_PlaceDesk_callee["Office_PlaceDesk"]
    Office_PlaceDeskQuad -->|"call"| Office_PlaceDesk_callee
    Office_PlaceDesk_callee["Office_PlaceDesk"]
    Office_PlaceDeskQuad -->|"call"| Office_PlaceDesk_callee
    SetTilesStatus_callee["SetTilesStatus"]
    Office_PlaceDeskQuad -->|"call"| SetTilesStatus_callee
    SetTilesStatus_callee["SetTilesStatus"]
    Office_PlaceDeskQuad -->|"call"| SetTilesStatus_callee
    SetTilesStatus_callee["SetTilesStatus"]
    Office_PlaceDeskQuad -->|"call"| SetTilesStatus_callee
    SetTilesStatus_callee["SetTilesStatus"]
    Office_PlaceDeskQuad -->|"call"| SetTilesStatus_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Office_FurnishCenter` | `Interior_c` | `0x635404` |
| `FurnishOffice` | `Interior_c` | `0x634eec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Office_PlaceDesk` | `Interior_c` | `0x6356c4` | `0x635b58` | No | No |  |
| `Office_PlaceDesk` | `Interior_c` | `0x6356c4` | `0x635b70` | No | No |  |
| `Office_PlaceDesk` | `Interior_c` | `0x6356c4` | `0x635b8c` | No | No |  |
| `Office_PlaceDesk` | `Interior_c` | `0x6356c4` | `0x635ba4` | No | No |  |
| `SetTilesStatus` | `Interior_c` | `0x330b90` | `0x635bc8` | No | Yes | SetTilesStatus |
| `SetTilesStatus` | `Interior_c` | `0x330b90` | `0x635be8` | No | Yes | SetTilesStatus |
| `SetTilesStatus` | `Interior_c` | `0x330b90` | `0x635c08` | No | Yes | SetTilesStatus |
| `SetTilesStatus` | `Interior_c` | `0x330b90` | `0x635c28` | No | Yes | SetTilesStatus |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a8f8` | — | — | INDIRECTION | No | Yes |
| `0x8d8dc8` | — | — | DATA | No | Yes |
| `0x635090` | Interior_c::FurnishOffice | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6354c8` | Interior_c::Office_FurnishCenter | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | Interior_c::Office_PlaceDeskQuad | Interior_c | WRITE | Yes | Yes |

## Class Context: `Interior_c`

```mermaid
classDiagram
    class Interior_c {
        ListItem_c super_ListItem_c
        int32 m_id
        InteriorGroup_c * m_pInteriorGroup
        int32 m_areaCode
        CInteriorAttr * m_box
        GetFurnitureEntity()
        AddGotoPt()
        AddInteriorInfo()
        Init()
        PlaceFurnitureInCorner()
    }
    note "No inheritance relations found"
```

