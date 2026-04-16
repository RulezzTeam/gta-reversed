# Function: `CustomCarPlate_TextureCreate`

> **Qualified Name:** `CVehicle::CustomCarPlate_TextureCreate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a6778` |
| **Signature** | `bool8 CustomCarPlate_TextureCreate(CVehicle * this, CVehicleModelInfo * pModelInfo)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x7a6778` .. `0x7a67f7` |

## Function Metadata

**Comment:**

Vehicle.cpp:1273
DWARF DIE: 11bc430
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool8 CustomCarPlate_TextureCreate(CVehicle * this, CVehicleModelInfo * pModelInfo)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a6778
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: bool8 CustomCarPlate_TextureCreate(CVehicle * this, CVehicleModelInfo * pModelInfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetCustomCarPlateText @ 0x325290 | CVehicleModelInfo
 * CALLEE: CreatePlateTexture @ 0x322760 | CCustomCarPlateMgr
 * CALLEE: SetCustomCarPlateText @ 0x32dc10 | CVehicleModelInfo
 * TYPE: CVehicleModelInfo * | CVehicleModelInfo
 * TYPE: CVehicle * | CVehicle
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: char * | char
 * TYPE: RwTexture * | RwTexture
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:1273
   DWARF DIE: 11bc430
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool8 CustomCarPlate_TextureCreate(CVehicle * this, CVehicleModelInfo *
   pModelInfo) */

bool8 __thiscall
CVehicle::CustomCarPlate_TextureCreate(CVehicle *this,CVehicleModelInfo *pModelInfo)

{
  bool8 bVar1;
  char *PlateText;
  RwTexture *pRVar2;
  
  this->pCustomPlateTexture = (RwTexture *)0x0;
  if (pModelInfo->pCustomPlateMaterial == (RpMaterial *)0x0) {
    bVar1 = '\0';
  }
  else {
                    /* Begin: lexical_block_1
                       Unresolved local var: char * pPlateText@[???] */
    PlateText = CVehicleModelInfo::GetCustomCarPlateText(pModelInfo);
    if (PlateText == (char *)0x0) {
                    /* Begin: lexical_block_1_1
                       Unresolved local var: RwTexture * pTex@[???] */
      pRVar2 = pModelInfo->pCustomPlateMaterial->texture;
      pRVar2->refCount = pRVar2->refCount + 1;
      this->pCustomPlateTexture = pRVar2;
    }
    else {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: RwTexture * pTex@[???]
                       Unresolved local var: uint8 carplateDesign@[???] */
      pRVar2 = CCustomCarPlateMgr::CreatePlateTexture(PlateText,pModelInfo->nCarplateDesign);
      this->pCustomPlateTexture = pRVar2;
      CVehicleModelInfo::SetCustomCarPlateText(pModelInfo,(char *)0x0);
                    /* Begin: inline void SetCustomCarPlateDesign(CVehicleModelInfo * this, uint8
                       carplateDesign) */
      pModelInfo->nCarplateDesign = 0xff;
    }
    bVar1 = '\x01';
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a678c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 1 | `0x7a678c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x728, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7a6790` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x7a6790` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7a6794` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x7a6794` | **CBRANCH** | `` | `(ram, 0x7a67c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x7a679c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325290, 8), (register, 0x4008, 8)` | Direct function call |
| 7 | `0x7a67a0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 8 | `0x7a67a0` | **CBRANCH** | `` | `(ram, 0x7a67d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x7a67a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 10 | `0x7a67a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x61, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7a67a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322760, 8), (register, 0x4000, 8), (unique, 0x4a100, 1)` | Direct function call |
| 12 | `0x7a67ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 13 | `0x7a67ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x728, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7a67b8` | **CALL** | `` | `(ram, 0x32dc10, 8), (register, 0x4008, 8), (const, 0x0, 8)` | Direct function call |
| 15 | `0x7a67c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 16 | `0x7a67c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x61, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7a67c4` | **BRANCH** | `` | `(ram, 0x7a67e8, 1)` | Unconditional jump to target address |
| 18 | `0x7a67c8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 19 | `0x7a67cc` | **BRANCH** | `` | `(ram, 0x7a67ec, 1)` | Unconditional jump to target address |
| 20 | `0x7a67d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x7a67d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7a67d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000004b, 8)` | Load value from memory address |
| 23 | `0x7a67d4` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7a67d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x7a67d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7a67dc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 27 | `0x7a67e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 28 | `0x7a67e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7a67e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 30 | `0x7a67e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x728, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7a67e8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 32 | `0x7a67ec` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x7a67f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 34 | `0x7a67f4` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pModelInfo | (register, 0x4008, 8) | ? | — | 30 | 206 | 176 |
| this | (register, 0x4000, 8) | ? | — | 201 | 210 | 9 |
| bVar1 | (register, 0x4000, 1) | ? | — | 144 | 200 | 56 |
| bVar1 | (register, 0x4000, 1) | ? | — | 198 | 200 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 199 | 200 | 1 |
| PlateText | (register, 0x4000, 8) | ? | — | 30 | 37 | 7 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 37 | 39 | 2 |
| pRVar2 | (register, 0x4040, 8) | ? | — | 70 | 209 | 139 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pModelInfo | CVehicleModelInfo * | 1 |
| this | CVehicle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | typedef bool8 uchar | (register, 0x4000, 1) |
| bVar1 | typedef bool8 uchar | (register, 0x4000, 1) |
| bVar1 | typedef bool8 uchar | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x7a67ec | COPY@0x7a67f4 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 24

## Decompiler AST

Nodes: 78 | Edges: 77

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a6778 | — |
| block_1 | BlockNode | B1 | 0x7a67c8 | — |
| block_2 | BlockNode | B2 | 0x7a6798 | — |
| block_3 | BlockNode | B3 | 0x7a67d0 | — |
| block_4 | BlockNode | B4 | 0x7a67a4 | — |
| block_5 | BlockNode | B5 | 0x7a67e8 | — |
| block_6 | BlockNode | B6 | 0x7a67ec | — |
| stmt_0 | StmtNode | store | 0x7a678c | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7a678c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x728, 8) | — | — |
| stmt_4 | StmtNode | load | 0x7a6790 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7a6790 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x50, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7a6794 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x7a6794 | 5 |
| expr_11 | ExprNode | None (ram, 0x7a67c8, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | call | 0x7a679c | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x325290, 8), (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7a67a0 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x7a67a0 | 8 |
| expr_17 | ExprNode | None (ram, 0x7a67d0, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | load | 0x7a67a4 | 9 |
| expr_19 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7a67a4 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x61, 8) | — | — |
| stmt_22 | StmtNode | call | 0x7a67a8 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (ram, 0x322760, 8), (register, 0x4000, 8), (unique, 0x4... | — | — |
| stmt_24 | StmtNode | store | 0x7a67ac | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7a67ac | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x728, 8) | — | — |
| stmt_28 | StmtNode | call | 0x7a67b8 | 14 |
| expr_29 | ExprNode | None (ram, 0x32dc10, 8), (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | store | 0x7a67c0 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x7a67c0 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x61, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x7a67c4 | 17 |
| expr_35 | ExprNode | None (ram, 0x7a67e8, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x7a67c8 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x7a67cc | 19 |
| expr_39 | ExprNode | None (ram, 0x7a67ec, 1) | — | — |
| stmt_40 | StmtNode | load | 0x7a67d0 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7a67d0 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x50, 8) | — | — |
| stmt_44 | StmtNode | load | 0x7a67d4 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000004b, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7a67d4 | 23 |
| expr_47 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | load | 0x7a67d8 | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7a67d8 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x64, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7a67dc | 26 |
| expr_53 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_54 | StmtNode | store | 0x7a67e0 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7a67e0 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x64, 8) | — | — |
| stmt_58 | StmtNode | store | 0x7a67e4 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7a67e4 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x728, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7a67e8 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x7a67ec | 32 |
| expr_65 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_66 | StmtNode | return | 0x7a67f4 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x7a67f4 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a678c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 1 | 0x7a678c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x728, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x728, 8) | inferred |
| 2 | 0x7a6790 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x7a6790 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x50, 8) | inferred |
| 4 | 0x7a6794 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7a6794 | if ((unique, 0x31600, 1)) goto (ram, 0x7a67c8, 1) |  | (ram, 0x7a67c8, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x7a679c | (register, 0x4000, 8) = (ram, 0x325290, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x325290, 8), (register, 0x4008, 8) | inferred |
| 7 | 0x7a67a0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x7a67a0 | if ((unique, 0x31600, 1)) goto (ram, 0x7a67d0, 1) |  | (ram, 0x7a67d0, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x7a67a4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 10 | 0x7a67a4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x61, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x61, 8) | inferred |
| 11 | 0x7a67a8 | (register, 0x4000, 8) = (ram, 0x322760, 8)((register, 0x4000, 8), (unique, 0x4a100, 1)) | (register, 0x4000, 8) | (ram, 0x322760, 8), (register, 0x4000, 8), (unique, 0x4a100, 1) | inferred |
| 12 | 0x7a67ac | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 13 | 0x7a67ac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x728, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x728, 8) | inferred |
| 14 | 0x7a67b8 | (ram, 0x32dc10, 8)((register, 0x4008, 8), (const, 0x0, 8)) |  | (ram, 0x32dc10, 8), (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 15 | 0x7a67c0 | *((unique, 0xbc00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | exact |
| 16 | 0x7a67c0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x61, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x61, 8) | inferred |
| 17 | 0x7a67c4 | branch((ram, 0x7a67e8, 1)) |  | (ram, 0x7a67e8, 1) | inferred |
| 18 | 0x7a67c8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 19 | 0x7a67cc | branch((ram, 0x7a67ec, 1)) |  | (ram, 0x7a67ec, 1) | inferred |
| 20 | 0x7a67d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x7a67d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x50, 8) | inferred |
| 22 | 0x7a67d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000004b, 8) | exact |
| 23 | 0x7a67d4 | (unique, 0x1000004b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 24 | 0x7a67d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x7a67d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x64, 8) | inferred |
| 26 | 0x7a67dc | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 27 | 0x7a67e0 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 28 | 0x7a67e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x64, 8) | inferred |
| 29 | 0x7a67e4 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 30 | 0x7a67e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x728, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x728, 8) | inferred |
| 31 | 0x7a67e8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 32 | 0x7a67ec | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 33 | 0x7a67f4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 34 | 0x7a67f4 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x7a6778\n0x7a6794"]
    BB1["Block 1\n0x7a67c8\n0x7a67cc"]
    BB2["Block 2\n0x7a6798\n0x7a67a0"]
    BB3["Block 3\n0x7a67d0\n0x7a67e4"]
    BB4["Block 4\n0x7a67a4\n0x7a67c4"]
    BB5["Block 5\n0x7a67e8\n0x7a67e8"]
    BB6["Block 6\n0x7a67ec\n0x7a67f4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB6
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a6778 | 0x7a6794 | 0 | 2 |
| 1 | 0x7a67c8 | 0x7a67cc | 1 | 1 |
| 2 | 0x7a6798 | 0x7a67a0 | 1 | 2 |
| 3 | 0x7a67d0 | 0x7a67e4 | 1 | 1 |
| 4 | 0x7a67a4 | 0x7a67c4 | 1 | 1 |
| 5 | 0x7a67e8 | 0x7a67e8 | 2 | 1 |
| 6 | 0x7a67ec | 0x7a67f4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x7a6778\n0x7a6797"]
    BB1["Block 1\n0x7a6798\n0x7a67a3"]
    BB2["Block 2\n0x7a67a4\n0x7a67c7"]
    BB3["Block 3\n0x7a67c8\n0x7a67cf"]
    BB4["Block 4\n0x7a67d0\n0x7a67e7"]
    BB5["Block 5\n0x7a67e8\n0x7a67eb"]
    BB6["Block 6\n0x7a67ec\n0x7a67f7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a6778 | 0x7a6797 | 8 |
| 1 | 0x7a6798 | 0x7a67a3 | 3 |
| 2 | 0x7a67a4 | 0x7a67c7 | 9 |
| 3 | 0x7a67c8 | 0x7a67cf | 2 |
| 4 | 0x7a67d0 | 0x7a67e7 | 6 |
| 5 | 0x7a67e8 | 0x7a67eb | 1 |
| 6 | 0x7a67ec | 0x7a67f7 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pModelInfo | CVehicleModelInfo * |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x325290, 8) |
| call_arg | callee: (ram, 0x322760, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32dc10, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CustomCarPlate_TextureCreate["CustomCarPlate_TextureCreate"]
    GetCustomCarPlateText_callee["GetCustomCarPlateText"]
    CustomCarPlate_TextureCreate -->|"call"| GetCustomCarPlateText_callee
    CreatePlateTexture_callee["CreatePlateTexture"]
    CustomCarPlate_TextureCreate -->|"call"| CreatePlateTexture_callee
    SetCustomCarPlateText_callee["SetCustomCarPlateText"]
    CustomCarPlate_TextureCreate -->|"call"| SetCustomCarPlateText_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetCustomCarPlateText` | `CVehicleModelInfo` | `0x325290` | `0x7a679c` | No | Yes | GetCustomCarPlateText |
| `CreatePlateTexture` | `CCustomCarPlateMgr` | `0x322760` | `0x7a67a8` | No | Yes | CreatePlateTexture |
| `SetCustomCarPlateText` | `CVehicleModelInfo` | `0x32dc10` | `0x7a67b8` | No | Yes | SetCustomCarPlateText |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885828` | — | — | INDIRECTION | No | Yes |
| `0x906918` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CVehicle::CustomCarPlate_TextureCreate | CVehicle | WRITE | Yes | Yes |

## Class Context: `CVehicle`

```mermaid
classDiagram
    class CVehicle {
        CPhysical super_CPhysical
        CAEVehicleAudioEntity m_VehicleAudioEntity
        undefined ?
        undefined ?
        undefined ?
        RemovePassenger()
        UsesSiren()
        IsSphereTouchingVehicle()
        SetComponentVisibility()
        GetRemapIndex()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d270`
