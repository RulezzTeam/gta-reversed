# Function: `Render`

> **Qualified Name:** `CObject::Render`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63e0f0` |
| **Signature** | `void Render(CObject * this)` |
| **Return Type** | `void` |
| **Namespace** | `CObject` |
| **Class** | `CObject` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x63e0f0` .. `0x63e18b` |

## Function Metadata

**Comment:**

Object.cpp:1029
DWARF DIE: b9f346
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Render(CObject * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x63e0f0
 * Qualified namespace: CObject
 * Class / struct (namespace): CObject
 * Signature: void Render(CObject * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetVehicleColour @ 0x31bbf0 | CVehicleModelInfo
 * CALLEE: SetEditableMaterialsCB @ 0x3306f0 | CVehicleModelInfo
 * CALLEE: Render @ 0x31cac0 | CEntity
 * TYPE: uint32 * | uint32
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: CObject * | CObject
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Object.cpp:1029
   DWARF DIE: b9f346
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Render(CObject * this) */

void __thiscall CObject::Render(CObject *this)

{
  RpAtomic *pAtomic;
  uint32 *local_18;
  
  if (((uint)this->m_nObjectFlags >> 0x19 & 1) == 0) {
    if ((((long)this->m_nParentModelIndex != -1) && (((uint)this->m_nObjectFlags >> 7 & 1) != 0)) &&
       (this->ObjectCreatedBy == '\x03')) {
                    /* Begin: lexical_block_0
                       Unresolved local var: CVehicleModelInfo * pModelInfo@[???]
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline void SetRemapTexture(RwTexture * pRemap) */
      CVehicleModelInfo::ms_pRemapTexture = this->m_pRemapTexture;
      CVehicleModelInfo::SetVehicleColour
                ((CVehicleModelInfo *)CModelInfo::ms_modelInfoPtrs[this->m_nParentModelIndex],
                 this->m_colour1,this->m_colour2,this->m_colour3,this->m_colour4);
      pAtomic = (RpAtomic *)(this->super_CPhysical).super_CEntity.m_pRwObject;
      if ((pAtomic->object).object.type == '\x01') {
                    /* Begin: lexical_block_0_2
                       Unresolved local var: uint32 * pData@[???] */
        local_18 = Render::gStoredMaterials;
        CVehicleModelInfo::SetEditableMaterialsCB(pAtomic,&local_18);
      }
    }
    CEntity::Render((CEntity *)this);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x63e100` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x63e100` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1a4, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x63e104` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x100000c0, 4), (const, 0x19, 4)` | Unsigned (logical) right bit shift |
| 3 | `0x63e104` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 4 | `0x63e104` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5 | `0x63e104` | **CBRANCH** | `` | `(ram, 0x63e180, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x63e104` | **CAST** | `(unique, 0x100000c0, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 7 | `0x63e108` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 8 | `0x63e108` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 9 | `0x63e108` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1ae, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x63e10c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer inequality comparison (!=) |
| 11 | `0x63e110` | **CBRANCH** | `` | `(ram, 0x63e178, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x63e114` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x100000c4, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 13 | `0x63e114` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 14 | `0x63e114` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15 | `0x63e114` | **CBRANCH** | `` | `(ram, 0x63e178, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 16 | `0x63e114` | **CAST** | `(unique, 0x100000c4, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 17 | `0x63e118` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 18 | `0x63e118` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1a0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x63e11c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 20 | `0x63e120` | **CBRANCH** | `` | `(ram, 0x63e178, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x63e12c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x63e12c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1e0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x63e138` | **LOAD** | `(unique, 0x100000c8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 24 | `0x63e138` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x63e138` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000028, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x63e138` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000c8, 8)` | Type cast without changing bit representation |
| 27 | `0x63e140` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 28 | `0x63e140` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1b3, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x63e144` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 30 | `0x63e144` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1b2, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x63e148` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 32 | `0x63e148` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1b1, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x63e14c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 34 | `0x63e14c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1b0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x63e150` | **CALL** | `` | `(ram, 0x31bbf0, 8), (register, 0x4000, 8), (unique, 0x4a100, 1), (uni...` | Direct function call |
| 36 | `0x63e150` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x63e150` | **INDIRECT** | `(ram, 0xc8dab0, 8)` | `(register, 0x4048, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x63e154` | **LOAD** | `(unique, 0x100000d0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x63e154` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x63e154` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(unique, 0x10000078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x63e154` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000098, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x63e154` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000d0, 8)` | Type cast without changing bit representation |
| 43 | `0x63e158` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100000b8, 8)` | Load value from memory address |
| 44 | `0x63e158` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x63e158` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(unique, 0x10000088, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x63e158` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(unique, 0x100000a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x63e15c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 48 | `0x63e160` | **CBRANCH** | `` | `(ram, 0x63e178, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 49 | `0x63e16c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x63e170` | **PTRSUB** | `(stack, 0xffffffffffffffe8, 8)` | `(const, 0x0, 8), (const, 0xd32718, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x63e174` | **CALL** | `` | `(ram, 0x3306f0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 52 | `0x63e174` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x63e174` | **INDIRECT** | `(ram, 0xc8dab0, 8)` | `(ram, 0xc8dab0, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x63e178` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (stack, 0xffffffffffffffe8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x63e178` | **MULTIEQUAL** | `(ram, 0xc8dab0, 8)` | `(ram, 0xc8dab0, 8), (ram, 0xc8dab0, 8), (ram, 0xc8dab0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x63e17c` | **CALL** | `` | `(ram, 0x31cac0, 8), (unique, 0x100000d8, 8)` | Direct function call |
| 57 | `0x63e17c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x63e17c` | **INDIRECT** | `(ram, 0xc8dab0, 8)` | `(ram, 0xc8dab0, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x63e17c` | **CAST** | `(unique, 0x100000d8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 60 | `0x63e180` | **MULTIEQUAL** | `(ram, 0xc8dab0, 8)` | `(ram, 0xc8dab0, 8), (ram, 0xc8dab0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x63e188` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 62 | `0x63e188` | **COPY** | `(ram, 0xc8dab0, 8)` | `(ram, 0xc8dab0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 297 | 300 | 3 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 297 | 300 | 3 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 121 | 298 | 177 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 298 | 300 | 2 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 299 | 300 | 1 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 299 | 299 | 0 |
| pAtomic | (register, 0x4000, 8) | ? | — | 123 | 345 | 222 |
| this | (register, 0x4000, 8) | ? | — | 324 | 346 | 22 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CObject * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_18 | (stack, 0xffffffffffffffe8, 8) | 0x63e178 | INDIRECT@0x63e17c |

### SSA Def-Use Graph

Nodes: 8 | Edges: 26

## Decompiler AST

Nodes: 135 | Edges: 134

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x63e0f0 | — |
| block_1 | BlockNode | B1 | 0x63e108 | — |
| block_2 | BlockNode | B2 | 0x63e114 | — |
| block_3 | BlockNode | B3 | 0x63e118 | — |
| block_4 | BlockNode | B4 | 0x63e124 | — |
| block_5 | BlockNode | B5 | 0x63e164 | — |
| block_6 | BlockNode | B6 | 0x63e178 | — |
| block_7 | BlockNode | B7 | 0x63e180 | — |
| stmt_0 | StmtNode | load | 0x63e100 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x63e100 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1a4, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x63e104 | 2 |
| expr_5 | ExprNode | (unique, 0x30900, 4) (unique, 0x100000c0, 4), (const, 0x19, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x63e104 | 3 |
| expr_7 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x63e104 | 4 |
| expr_9 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x63e104 | 5 |
| expr_11 | ExprNode | None (ram, 0x63e180, 1), (unique, 0x30c00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x63e104 | 6 |
| expr_13 | ExprNode | (unique, 0x100000c0, 4) (unique, 0x48f00, 4) | — | — |
| stmt_14 | StmtNode | load | 0x63e108 | 7 |
| expr_15 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x63e108 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x63e108 | 9 |
| expr_19 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1ae, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x63e10c | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x63e110 | 11 |
| expr_23 | ExprNode | None (ram, 0x63e178, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x63e114 | 12 |
| expr_25 | ExprNode | (unique, 0x30900, 4) (unique, 0x100000c4, 4), (const, 0x7, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x63e114 | 13 |
| expr_27 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x63e114 | 14 |
| expr_29 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x63e114 | 15 |
| expr_31 | ExprNode | None (ram, 0x63e178, 1), (unique, 0x30c00, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x63e114 | 16 |
| expr_33 | ExprNode | (unique, 0x100000c4, 4) (unique, 0x48f00, 4) | — | — |
| stmt_34 | StmtNode | load | 0x63e118 | 17 |
| expr_35 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x63e118 | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1a0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x63e11c | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x63e120 | 20 |
| expr_41 | ExprNode | None (ram, 0x63e178, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | load | 0x63e12c | 21 |
| expr_43 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x63e12c | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1e0, 8) | — | — |
| stmt_46 | StmtNode | load | 0x63e138 | 23 |
| expr_47 | ExprNode | (unique, 0x100000c8, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x63e138 | 24 |
| expr_49 | ExprNode | (unique, 0x10000028, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x63e138 | 25 |
| expr_51 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000028, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_52 | StmtNode | assignment | 0x63e138 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (unique, 0x100000c8, 8) | — | — |
| stmt_54 | StmtNode | load | 0x63e140 | 27 |
| expr_55 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x63e140 | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1b3, 8) | — | — |
| stmt_58 | StmtNode | load | 0x63e144 | 29 |
| expr_59 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x63e144 | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1b2, 8) | — | — |
| stmt_62 | StmtNode | load | 0x63e148 | 31 |
| expr_63 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x63e148 | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1b1, 8) | — | — |
| stmt_66 | StmtNode | load | 0x63e14c | 33 |
| expr_67 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x63e14c | 34 |
| expr_69 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1b0, 8) | — | — |
| stmt_70 | StmtNode | call | 0x63e150 | 35 |
| expr_71 | ExprNode | None (ram, 0x31bbf0, 8), (register, 0x4000, 8), (unique, 0x4a100, 1), (unique... | — | — |
| stmt_72 | StmtNode | assignment | 0x63e150 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x57, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x63e150 | 37 |
| expr_75 | ExprNode | (ram, 0xc8dab0, 8) (register, 0x4048, 8), (const, 0x57, 4) | — | — |
| stmt_76 | StmtNode | load | 0x63e154 | 38 |
| expr_77 | ExprNode | (unique, 0x100000d0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x63e154 | 39 |
| expr_79 | ExprNode | (unique, 0x10000078, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x63e154 | 40 |
| expr_81 | ExprNode | (unique, 0x10000098, 8) (unique, 0x10000078, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x63e154 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000098, 8), (const, 0x20, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x63e154 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (unique, 0x100000d0, 8) | — | — |
| stmt_86 | StmtNode | load | 0x63e158 | 43 |
| expr_87 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100000b8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x63e158 | 44 |
| expr_89 | ExprNode | (unique, 0x10000088, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x63e158 | 45 |
| expr_91 | ExprNode | (unique, 0x100000a8, 8) (unique, 0x10000088, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x63e158 | 46 |
| expr_93 | ExprNode | (unique, 0x100000b8, 8) (unique, 0x100000a8, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x63e15c | 47 |
| expr_95 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_96 | StmtNode | branch | 0x63e160 | 48 |
| expr_97 | ExprNode | None (ram, 0x63e178, 1), (register, 0x108, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x63e16c | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x63e170 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffe8, 8) (const, 0x0, 8), (const, 0xd32718, 8) | — | — |
| stmt_102 | StmtNode | call | 0x63e174 | 51 |
| expr_103 | ExprNode | None (ram, 0x3306f0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x63e174 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x7b, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x63e174 | 53 |
| expr_107 | ExprNode | (ram, 0xc8dab0, 8) (ram, 0xc8dab0, 8), (const, 0x7b, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x63e178 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (stack, 0xffff... | — | — |
| stmt_110 | StmtNode | assignment | 0x63e178 | 55 |
| expr_111 | ExprNode | (ram, 0xc8dab0, 8) (ram, 0xc8dab0, 8), (ram, 0xc8dab0, 8), (ram, 0xc8dab0, 8)... | — | — |
| stmt_112 | StmtNode | call | 0x63e17c | 56 |
| expr_113 | ExprNode | None (ram, 0x31cac0, 8), (unique, 0x100000d8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x63e17c | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x7e, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x63e17c | 58 |
| expr_117 | ExprNode | (ram, 0xc8dab0, 8) (ram, 0xc8dab0, 8), (const, 0x7e, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x63e17c | 59 |
| expr_119 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x63e180 | 60 |
| expr_121 | ExprNode | (ram, 0xc8dab0, 8) (ram, 0xc8dab0, 8), (ram, 0xc8dab0, 8) | — | — |
| stmt_122 | StmtNode | return | 0x63e188 | 61 |
| expr_123 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x63e188 | 62 |
| expr_125 | ExprNode | (ram, 0xc8dab0, 8) (ram, 0xc8dab0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x63e100 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x63e100 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1a4, 8) | inferred |
| 2 | 0x63e104 | (unique, 0x30900, 4) = int_right((unique, 0x100000c0, 4), (const, 0x19, 4)) | (unique, 0x30900, 4) | (unique, 0x100000c0, 4), (const, 0x19, 4) | inferred |
| 3 | 0x63e104 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 4 | 0x63e104 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 5 | 0x63e104 | if ((unique, 0x30c00, 1)) goto (ram, 0x63e180, 1) |  | (ram, 0x63e180, 1), (unique, 0x30c00, 1) | inferred |
| 6 | 0x63e104 | (unique, 0x100000c0, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100000c0, 4) | (unique, 0x48f00, 4) | inferred |
| 7 | 0x63e108 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 8 | 0x63e108 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 9 | 0x63e108 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1ae, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1ae, 8) | inferred |
| 10 | 0x63e10c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0xffffffffffffffff, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | inferred |
| 11 | 0x63e110 | if ((register, 0x108, 1)) goto (ram, 0x63e178, 1) |  | (ram, 0x63e178, 1), (register, 0x108, 1) | inferred |
| 12 | 0x63e114 | (unique, 0x30900, 4) = int_right((unique, 0x100000c4, 4), (const, 0x7, 4)) | (unique, 0x30900, 4) | (unique, 0x100000c4, 4), (const, 0x7, 4) | inferred |
| 13 | 0x63e114 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 14 | 0x63e114 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 15 | 0x63e114 | if ((unique, 0x30c00, 1)) goto (ram, 0x63e178, 1) |  | (ram, 0x63e178, 1), (unique, 0x30c00, 1) | inferred |
| 16 | 0x63e114 | (unique, 0x100000c4, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100000c4, 4) | (unique, 0x48f00, 4) | inferred |
| 17 | 0x63e118 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 18 | 0x63e118 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1a0, 8) | inferred |
| 19 | 0x63e11c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 20 | 0x63e120 | if ((register, 0x108, 1)) goto (ram, 0x63e178, 1) |  | (ram, 0x63e178, 1), (register, 0x108, 1) | inferred |
| 21 | 0x63e12c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x63e12c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1e0, 8) | inferred |
| 23 | 0x63e138 | (unique, 0x100000c8, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000c8, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 24 | 0x63e138 | (unique, 0x10000028, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000028, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 25 | 0x63e138 | (unique, 0xe300, 8) = ptradd((unique, 0x10000028, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000028, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 26 | 0x63e138 | (register, 0x4000, 8) = cast((unique, 0x100000c8, 8)) | (register, 0x4000, 8) | (unique, 0x100000c8, 8) | inferred |
| 27 | 0x63e140 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 28 | 0x63e140 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b3, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1b3, 8) | inferred |
| 29 | 0x63e144 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 30 | 0x63e144 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b2, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1b2, 8) | inferred |
| 31 | 0x63e148 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 32 | 0x63e148 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1b1, 8) | inferred |
| 33 | 0x63e14c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 34 | 0x63e14c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1b0, 8) | inferred |
| 35 | 0x63e150 | (ram, 0x31bbf0, 8)((register, 0x4000, 8), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1)) |  | (ram, 0x31bbf0, 8), (register, 0x4000, 8), (unique, 0x4a100, 1), (u... | inferred |
| 36 | 0x63e150 | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x57, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x57, 4) | inferred |
| 37 | 0x63e150 | (ram, 0xc8dab0, 8) = indirect((register, 0x4048, 8), (const, 0x57, 4)) | (ram, 0xc8dab0, 8) | (register, 0x4048, 8), (const, 0x57, 4) | inferred |
| 38 | 0x63e154 | (unique, 0x100000d0, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000d0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x63e154 | (unique, 0x10000078, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x63e154 | (unique, 0x10000098, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (unique, 0x10000078, 8), (const, 0x0, 8) | inferred |
| 41 | 0x63e154 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000098, 8), (const, 0x20, 8) | inferred |
| 42 | 0x63e154 | (register, 0x4000, 8) = cast((unique, 0x100000d0, 8)) | (register, 0x4000, 8) | (unique, 0x100000d0, 8) | inferred |
| 43 | 0x63e158 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100000b8, 8) | exact |
| 44 | 0x63e158 | (unique, 0x10000088, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x63e158 | (unique, 0x100000a8, 8) = ptrsub((unique, 0x10000088, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (unique, 0x10000088, 8), (const, 0x0, 8) | inferred |
| 46 | 0x63e158 | (unique, 0x100000b8, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (unique, 0x100000a8, 8), (const, 0x0, 8) | inferred |
| 47 | 0x63e15c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 48 | 0x63e160 | if ((register, 0x108, 1)) goto (ram, 0x63e178, 1) |  | (ram, 0x63e178, 1), (register, 0x108, 1) | inferred |
| 49 | 0x63e16c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 50 | 0x63e170 | (stack, 0xffffffffffffffe8, 8) = ptrsub((const, 0x0, 8), (const, 0xd32718, 8)) | (stack, 0xffffffffffffffe8, 8) | (const, 0x0, 8), (const, 0xd32718, 8) | inferred |
| 51 | 0x63e174 | (ram, 0x3306f0, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x3306f0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 52 | 0x63e174 | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x7b, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x7b, 4) | inferred |
| 53 | 0x63e174 | (ram, 0xc8dab0, 8) = indirect((ram, 0xc8dab0, 8), (const, 0x7b, 4)) | (ram, 0xc8dab0, 8) | (ram, 0xc8dab0, 8), (const, 0x7b, 4) | inferred |
| 54 | 0x63e178 | (stack, 0xffffffffffffffe8, 8) = phi((stack, 0xffffffffffffffe8, 8), (stack, 0xffffffffffffffe8, 8), (stack, 0xffffffffffffffe8, 8), (stack, 0xffffffffffffffe8, 8), (stack, 0xffffffffffffffe8, 8)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (stack, 0xffffffffffffffe8, 8), (st... | inferred |
| 55 | 0x63e178 | (ram, 0xc8dab0, 8) = phi((ram, 0xc8dab0, 8), (ram, 0xc8dab0, 8), (ram, 0xc8dab0, 8), (ram, 0xc8dab0, 8), (ram, 0xc8dab0, 8)) | (ram, 0xc8dab0, 8) | (ram, 0xc8dab0, 8), (ram, 0xc8dab0, 8), (ram, 0xc8dab0, 8), (ram, 0... | inferred |
| 56 | 0x63e17c | (ram, 0x31cac0, 8)((unique, 0x100000d8, 8)) |  | (ram, 0x31cac0, 8), (unique, 0x100000d8, 8) | inferred |
| 57 | 0x63e17c | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x7e, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x7e, 4) | inferred |
| 58 | 0x63e17c | (ram, 0xc8dab0, 8) = indirect((ram, 0xc8dab0, 8), (const, 0x7e, 4)) | (ram, 0xc8dab0, 8) | (ram, 0xc8dab0, 8), (const, 0x7e, 4) | inferred |
| 59 | 0x63e17c | (unique, 0x100000d8, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000d8, 8) | (register, 0x4000, 8) | inferred |
| 60 | 0x63e180 | (ram, 0xc8dab0, 8) = phi((ram, 0xc8dab0, 8), (ram, 0xc8dab0, 8)) | (ram, 0xc8dab0, 8) | (ram, 0xc8dab0, 8), (ram, 0xc8dab0, 8) | inferred |
| 61 | 0x63e188 | return  |  | (const, 0x0, 8) | inferred |
| 62 | 0x63e188 | (ram, 0xc8dab0, 8) = copy((ram, 0xc8dab0, 8)) | (ram, 0xc8dab0, 8) | (ram, 0xc8dab0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x63e0f0\n0x63e104"]
    BB1["Block 1\n0x63e108\n0x63e110"]
    BB2["Block 2\n0x63e114\n0x63e114"]
    BB3["Block 3\n0x63e118\n0x63e120"]
    BB4["Block 4\n0x63e124\n0x63e160"]
    BB5["Block 5\n0x63e164\n0x63e174"]
    BB6["Block 6\n0x63e178\n0x63e17c"]
    BB7["Block 7\n0x63e180\n0x63e188"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63e0f0 | 0x63e104 | 0 | 2 |
| 1 | 0x63e108 | 0x63e110 | 1 | 2 |
| 2 | 0x63e114 | 0x63e114 | 1 | 2 |
| 3 | 0x63e118 | 0x63e120 | 1 | 2 |
| 4 | 0x63e124 | 0x63e160 | 1 | 2 |
| 5 | 0x63e164 | 0x63e174 | 1 | 1 |
| 6 | 0x63e178 | 0x63e17c | 5 | 1 |
| 7 | 0x63e180 | 0x63e188 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x63e0f0\n0x63e107"]
    BB1["Block 1\n0x63e108\n0x63e113"]
    BB2["Block 2\n0x63e114\n0x63e117"]
    BB3["Block 3\n0x63e118\n0x63e123"]
    BB4["Block 4\n0x63e124\n0x63e163"]
    BB5["Block 5\n0x63e164\n0x63e177"]
    BB6["Block 6\n0x63e178\n0x63e17f"]
    BB7["Block 7\n0x63e180\n0x63e18b"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x63e0f0 | 0x63e107 | 6 |
| 1 | 0x63e108 | 0x63e113 | 3 |
| 2 | 0x63e114 | 0x63e117 | 1 |
| 3 | 0x63e118 | 0x63e123 | 3 |
| 4 | 0x63e124 | 0x63e163 | 16 |
| 5 | 0x63e164 | 0x63e177 | 5 |
| 6 | 0x63e178 | 0x63e17f | 2 |
| 7 | 0x63e180 | 0x63e18b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 1 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31bbf0, 8) |
| call_arg | callee: (ram, 0x3306f0, 8) |
| call_arg | callee: (ram, 0x31cac0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Render["Render"]
    Render_caller["Render"]
    Render_caller --> Render
    SetVehicleColour_callee["SetVehicleColour"]
    Render -->|"call"| SetVehicleColour_callee
    SetEditableMaterialsCB_callee["SetEditableMaterialsCB"]
    Render -->|"call"| SetEditableMaterialsCB_callee
    Render_callee["Render"]
    Render -->|"call"| Render_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render` | `CObject` | `0x322cc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetVehicleColour` | `CVehicleModelInfo` | `0x31bbf0` | `0x63e150` | No | Yes | SetVehicleColour |
| `SetEditableMaterialsCB` | `CVehicleModelInfo` | `0x3306f0` | `0x63e174` | No | Yes | SetEditableMaterialsCB |
| `Render` | `CEntity` | `0x31cac0` | `0x63e17c` | No | Yes | Render |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942710` | — | — | DATA | No | Yes |
| `0x322ccc` | CObject::Render | CObject | COMPUTED_CALL | Yes | Yes |
| `0x87add8` | — | — | INDIRECTION | No | Yes |
| `0x8da220` | — | — | DATA | No | Yes |
| `0x930448` | — | — | DATA | No | Yes |
| `0x930518` | — | — | DATA | No | Yes |
| `0x930fa8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CObject::Render | CObject | WRITE | Yes | Yes |

## Class Context: `CObject`

```mermaid
classDiagram
    class CObject {
        CPhysical super_CPhysical
        CPtrNodeDoubleLink * m_pControlListNode
        UInt8 ObjectCreatedBy
        UInt8 ObjectMessage
        UInt16 ObjectMessageAmount
        operator_new()
        operator_delete()
        CanBeDeleted()
        SetIsStatic()
        operator_new()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9303a0`
