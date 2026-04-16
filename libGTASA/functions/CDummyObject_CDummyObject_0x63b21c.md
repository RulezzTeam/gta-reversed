# Function: `CDummyObject`

> **Qualified Name:** `CDummyObject::CDummyObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63b21c` |
| **Signature** | `void CDummyObject(CDummyObject * this, CObject * pObject)` |
| **Return Type** | `void` |
| **Namespace** | `CDummyObject` |
| **Class** | `CDummyObject` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x63b21c` .. `0x63b28b` |

## Function Metadata

**Comment:**

DummyObject.cpp:17
DWARF DIE: b96116
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CDummyObject(CDummyObject * this, CObject * pObject)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x63b21c
 * Qualified namespace: CDummyObject
 * Class / struct (namespace): CDummyObject
 * Signature: void CDummyObject(CDummyObject * this, CObject * pObject)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CDummy @ 0x321220 | CDummy
 * CALLEE: SetModelIndexNoCreate @ 0x329d40 | CEntity
 * CALLEE: AttachToRwObject @ 0x32c540 | CEntity
 * CALLEE: DetachFromRwObject @ 0x32f3a0 | CEntity
 * CALLEE: IncludeEntity @ 0x31b570 | CIplStore
 * TYPE: CObject * | CObject
 * TYPE: byte | byte
 * TYPE: RwObject * | RwObject
 * TYPE: CDummyObject * | CDummyObject
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* DummyObject.cpp:17
   DWARF DIE: b96116
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CDummyObject(CDummyObject * this, CObject * pObject) */

void __thiscall CDummyObject::CDummyObject(CDummyObject *this,CObject *pObject)

{
  byte bVar1;
  RwObject *pObj;
  
  CDummy::CDummy(&this->super_CDummy);
  (this->super_CDummy).super_CEntity.super_CPlaceable._vptr_CPlaceable =
       (_func_int **)&PTR__CDummyObject_00930218;
  CEntity::SetModelIndexNoCreate
            ((CEntity *)this,(int)(pObject->super_CPhysical).super_CEntity.m_nModelIndex);
  pObj = (pObject->super_CPhysical).super_CEntity.m_pRwObject;
  if (pObj != (RwObject *)0x0) {
    CEntity::AttachToRwObject((CEntity *)this,pObj,true);
  }
  CEntity::DetachFromRwObject((CEntity *)pObject);
  bVar1 = (pObject->super_CPhysical).super_CEntity.m_iplIndex;
  (this->super_CDummy).super_CEntity.m_iplIndex = bVar1;
  (this->super_CDummy).super_CEntity.m_areaCode =
       (pObject->super_CPhysical).super_CEntity.m_areaCode;
  CIplStore::IncludeEntity((uint)bVar1,(CEntity *)this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x63b230` | **CALL** | `` | `(ram, 0x321220, 8), (unique, 0x10000146, 8)` | Direct function call |
| 1 | `0x63b230` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x63b244` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000013e, 8), (unique, 0x1000014e, 8)` | Store value to memory address |
| 3 | `0x63b244` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(const, 0x0, 8), (const, 0x930218, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x63b244` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x63b244` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(unique, 0x10000036, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x63b244` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(unique, 0x1000009e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x63b244` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(unique, 0x10000106, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x63b244` | **CAST** | `(unique, 0x1000014e, 8)` | `(unique, 0x1000002e, 8)` | Type cast without changing bit representation |
| 9 | `0x63b248` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 10 | `0x63b248` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x63b248` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(unique, 0x1000003e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x63b248` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000a6, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x63b24c` | **CALL** | `` | `(ram, 0x329d40, 8), (unique, 0x10000156, 8), (register, 0x4008, 4)` | Direct function call |
| 14 | `0x63b24c` | **INT_SEXT** | `(register, 0x4008, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 15 | `0x63b24c` | **CAST** | `(unique, 0x10000156, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 16 | `0x63b250` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x63b250` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x63b250` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(unique, 0x1000004e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x63b250` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000b6, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x63b254` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x63b254` | **CBRANCH** | `` | `(ram, 0x63b264, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x63b260` | **CALL** | `` | `(ram, 0x32c540, 8), (unique, 0x1000015e, 8), (register, 0x4008, 8), (...` | Direct function call |
| 23 | `0x63b260` | **CAST** | `(unique, 0x1000015e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 24 | `0x63b268` | **CALL** | `` | `(ram, 0x32f3a0, 8), (unique, 0x10000166, 8)` | Direct function call |
| 25 | `0x63b268` | **CAST** | `(unique, 0x10000166, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 26 | `0x63b26c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 27 | `0x63b26c` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x63b26c` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(unique, 0x1000005e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x63b26c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000c6, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x63b274` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 31 | `0x63b274` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 32 | `0x63b274` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x63b274` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(unique, 0x1000006e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x63b274` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000d6, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x63b278` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 36 | `0x63b278` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x63b278` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(unique, 0x1000007e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x63b278` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000e6, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x63b27c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 40 | `0x63b27c` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x63b27c` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(unique, 0x1000008e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x63b27c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000f6, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x63b288` | **CALL** | `` | `(ram, 0x31b570, 8), (register, 0x4000, 4), (unique, 0x1000016e, 8)` | Direct function call |
| 44 | `0x63b288` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 45 | `0x63b288` | **CAST** | `(unique, 0x1000016e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pObject | (register, 0x4008, 8) | ? | — | 176 | 213 | 37 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 53 | 116 | 63 |
| pObj | (register, 0x4008, 8) | ? | — | 42 | 48 | 6 |
| this | (register, 0x4000, 8) | ? | — | 175 | 214 | 39 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pObject | CObject * | 1 |
| this | CDummyObject * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 18

## Decompiler AST

Nodes: 96 | Edges: 95

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x63b21c | — |
| block_1 | BlockNode | B1 | 0x63b258 | — |
| block_2 | BlockNode | B2 | 0x63b264 | — |
| stmt_0 | StmtNode | call | 0x63b230 | 0 |
| expr_1 | ExprNode | None (ram, 0x321220, 8), (unique, 0x10000146, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x63b230 | 1 |
| expr_3 | ExprNode | (unique, 0x10000146, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x63b244 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000013e, 8), (unique, 0x1000014e, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x63b244 | 3 |
| expr_7 | ExprNode | (unique, 0x1000002e, 8) (const, 0x0, 8), (const, 0x930218, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x63b244 | 4 |
| expr_9 | ExprNode | (unique, 0x10000036, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x63b244 | 5 |
| expr_11 | ExprNode | (unique, 0x1000009e, 8) (unique, 0x10000036, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x63b244 | 6 |
| expr_13 | ExprNode | (unique, 0x10000106, 8) (unique, 0x1000009e, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x63b244 | 7 |
| expr_15 | ExprNode | (unique, 0x1000013e, 8) (unique, 0x10000106, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x63b244 | 8 |
| expr_17 | ExprNode | (unique, 0x1000014e, 8) (unique, 0x1000002e, 8) | — | — |
| stmt_18 | StmtNode | load | 0x63b248 | 9 |
| expr_19 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x63b248 | 10 |
| expr_21 | ExprNode | (unique, 0x1000003e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x63b248 | 11 |
| expr_23 | ExprNode | (unique, 0x100000a6, 8) (unique, 0x1000003e, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x63b248 | 12 |
| expr_25 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000a6, 8), (const, 0x32, 8) | — | — |
| stmt_26 | StmtNode | call | 0x63b24c | 13 |
| expr_27 | ExprNode | None (ram, 0x329d40, 8), (unique, 0x10000156, 8), (register, 0x4008, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x63b24c | 14 |
| expr_29 | ExprNode | (register, 0x4008, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x63b24c | 15 |
| expr_31 | ExprNode | (unique, 0x10000156, 8) (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | load | 0x63b250 | 16 |
| expr_33 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x63b250 | 17 |
| expr_35 | ExprNode | (unique, 0x1000004e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x63b250 | 18 |
| expr_37 | ExprNode | (unique, 0x100000b6, 8) (unique, 0x1000004e, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x63b250 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b6, 8), (const, 0x20, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x63b254 | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x63b254 | 21 |
| expr_43 | ExprNode | None (ram, 0x63b264, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | call | 0x63b260 | 22 |
| expr_45 | ExprNode | None (ram, 0x32c540, 8), (unique, 0x1000015e, 8), (register, 0x4008, 8), (con... | — | — |
| stmt_46 | StmtNode | assignment | 0x63b260 | 23 |
| expr_47 | ExprNode | (unique, 0x1000015e, 8) (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | call | 0x63b268 | 24 |
| expr_49 | ExprNode | None (ram, 0x32f3a0, 8), (unique, 0x10000166, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x63b268 | 25 |
| expr_51 | ExprNode | (unique, 0x10000166, 8) (register, 0x4008, 8) | — | — |
| stmt_52 | StmtNode | load | 0x63b26c | 26 |
| expr_53 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x63b26c | 27 |
| expr_55 | ExprNode | (unique, 0x1000005e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x63b26c | 28 |
| expr_57 | ExprNode | (unique, 0x100000c6, 8) (unique, 0x1000005e, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x63b26c | 29 |
| expr_59 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000c6, 8), (const, 0x4a, 8) | — | — |
| stmt_60 | StmtNode | store | 0x63b274 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x63b274 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 4) (unique, 0x4a100, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x63b274 | 32 |
| expr_65 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x63b274 | 33 |
| expr_67 | ExprNode | (unique, 0x100000d6, 8) (unique, 0x1000006e, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x63b274 | 34 |
| expr_69 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000d6, 8), (const, 0x4a, 8) | — | — |
| stmt_70 | StmtNode | load | 0x63b278 | 35 |
| expr_71 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x63b278 | 36 |
| expr_73 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x63b278 | 37 |
| expr_75 | ExprNode | (unique, 0x100000e6, 8) (unique, 0x1000007e, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x63b278 | 38 |
| expr_77 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000e6, 8), (const, 0x4b, 8) | — | — |
| stmt_78 | StmtNode | store | 0x63b27c | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x63b27c | 40 |
| expr_81 | ExprNode | (unique, 0x1000008e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x63b27c | 41 |
| expr_83 | ExprNode | (unique, 0x100000f6, 8) (unique, 0x1000008e, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x63b27c | 42 |
| expr_85 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000f6, 8), (const, 0x4b, 8) | — | — |
| stmt_86 | StmtNode | call | 0x63b288 | 43 |
| expr_87 | ExprNode | None (ram, 0x31b570, 8), (register, 0x4000, 4), (unique, 0x1000016e, 8) | — | — |
| stmt_88 | StmtNode | return | 0x63b288 | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x63b288 | 45 |
| expr_91 | ExprNode | (unique, 0x1000016e, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x63b230 | (ram, 0x321220, 8)((unique, 0x10000146, 8)) |  | (ram, 0x321220, 8), (unique, 0x10000146, 8) | inferred |
| 1 | 0x63b230 | (unique, 0x10000146, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000146, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x63b244 | *((unique, 0x1000013e, 8)) = (unique, 0x1000014e, 8) |  | (const, 0x1b1, 4), (unique, 0x1000013e, 8), (unique, 0x1000014e, 8) | exact |
| 3 | 0x63b244 | (unique, 0x1000002e, 8) = ptrsub((const, 0x0, 8), (const, 0x930218, 8)) | (unique, 0x1000002e, 8) | (const, 0x0, 8), (const, 0x930218, 8) | inferred |
| 4 | 0x63b244 | (unique, 0x10000036, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000036, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x63b244 | (unique, 0x1000009e, 8) = ptrsub((unique, 0x10000036, 8), (const, 0x0, 8)) | (unique, 0x1000009e, 8) | (unique, 0x10000036, 8), (const, 0x0, 8) | inferred |
| 6 | 0x63b244 | (unique, 0x10000106, 8) = ptrsub((unique, 0x1000009e, 8), (const, 0x0, 8)) | (unique, 0x10000106, 8) | (unique, 0x1000009e, 8), (const, 0x0, 8) | inferred |
| 7 | 0x63b244 | (unique, 0x1000013e, 8) = ptrsub((unique, 0x10000106, 8), (const, 0x0, 8)) | (unique, 0x1000013e, 8) | (unique, 0x10000106, 8), (const, 0x0, 8) | inferred |
| 8 | 0x63b244 | (unique, 0x1000014e, 8) = cast((unique, 0x1000002e, 8)) | (unique, 0x1000014e, 8) | (unique, 0x1000002e, 8) | inferred |
| 9 | 0x63b248 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 10 | 0x63b248 | (unique, 0x1000003e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000003e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 11 | 0x63b248 | (unique, 0x100000a6, 8) = ptrsub((unique, 0x1000003e, 8), (const, 0x0, 8)) | (unique, 0x100000a6, 8) | (unique, 0x1000003e, 8), (const, 0x0, 8) | inferred |
| 12 | 0x63b248 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000a6, 8), (const, 0x32, 8) | inferred |
| 13 | 0x63b24c | (ram, 0x329d40, 8)((unique, 0x10000156, 8), (register, 0x4008, 4)) |  | (ram, 0x329d40, 8), (unique, 0x10000156, 8), (register, 0x4008, 4) | inferred |
| 14 | 0x63b24c | (register, 0x4008, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4008, 4) | (unique, 0x4bb00, 2) | inferred |
| 15 | 0x63b24c | (unique, 0x10000156, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000156, 8) | (register, 0x4000, 8) | inferred |
| 16 | 0x63b250 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x63b250 | (unique, 0x1000004e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000004e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 18 | 0x63b250 | (unique, 0x100000b6, 8) = ptrsub((unique, 0x1000004e, 8), (const, 0x0, 8)) | (unique, 0x100000b6, 8) | (unique, 0x1000004e, 8), (const, 0x0, 8) | inferred |
| 19 | 0x63b250 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b6, 8), (const, 0x20, 8) | inferred |
| 20 | 0x63b254 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 21 | 0x63b254 | if ((unique, 0x31600, 1)) goto (ram, 0x63b264, 1) |  | (ram, 0x63b264, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x63b260 | (ram, 0x32c540, 8)((unique, 0x1000015e, 8), (register, 0x4008, 8), (const, 0x1, 1)) |  | (ram, 0x32c540, 8), (unique, 0x1000015e, 8), (register, 0x4008, 8),... | inferred |
| 23 | 0x63b260 | (unique, 0x1000015e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000015e, 8) | (register, 0x4000, 8) | inferred |
| 24 | 0x63b268 | (ram, 0x32f3a0, 8)((unique, 0x10000166, 8)) |  | (ram, 0x32f3a0, 8), (unique, 0x10000166, 8) | inferred |
| 25 | 0x63b268 | (unique, 0x10000166, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000166, 8) | (register, 0x4008, 8) | inferred |
| 26 | 0x63b26c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 27 | 0x63b26c | (unique, 0x1000005e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000005e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 28 | 0x63b26c | (unique, 0x100000c6, 8) = ptrsub((unique, 0x1000005e, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (unique, 0x1000005e, 8), (const, 0x0, 8) | inferred |
| 29 | 0x63b26c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x4a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000c6, 8), (const, 0x4a, 8) | inferred |
| 30 | 0x63b274 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 31 | 0x63b274 | (register, 0x4000, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4000, 4) | (unique, 0x4a100, 1) | inferred |
| 32 | 0x63b274 | (unique, 0x1000006e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x63b274 | (unique, 0x100000d6, 8) = ptrsub((unique, 0x1000006e, 8), (const, 0x0, 8)) | (unique, 0x100000d6, 8) | (unique, 0x1000006e, 8), (const, 0x0, 8) | inferred |
| 34 | 0x63b274 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0x4a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000d6, 8), (const, 0x4a, 8) | inferred |
| 35 | 0x63b278 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 36 | 0x63b278 | (unique, 0x1000007e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000007e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 37 | 0x63b278 | (unique, 0x100000e6, 8) = ptrsub((unique, 0x1000007e, 8), (const, 0x0, 8)) | (unique, 0x100000e6, 8) | (unique, 0x1000007e, 8), (const, 0x0, 8) | inferred |
| 38 | 0x63b278 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000e6, 8), (const, 0x4b, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000e6, 8), (const, 0x4b, 8) | inferred |
| 39 | 0x63b27c | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 40 | 0x63b27c | (unique, 0x1000008e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x63b27c | (unique, 0x100000f6, 8) = ptrsub((unique, 0x1000008e, 8), (const, 0x0, 8)) | (unique, 0x100000f6, 8) | (unique, 0x1000008e, 8), (const, 0x0, 8) | inferred |
| 42 | 0x63b27c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000f6, 8), (const, 0x4b, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000f6, 8), (const, 0x4b, 8) | inferred |
| 43 | 0x63b288 | (ram, 0x31b570, 8)((register, 0x4000, 4), (unique, 0x1000016e, 8)) |  | (ram, 0x31b570, 8), (register, 0x4000, 4), (unique, 0x1000016e, 8) | inferred |
| 44 | 0x63b288 | return  |  | (const, 0x0, 8) | inferred |
| 45 | 0x63b288 | (unique, 0x1000016e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000016e, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x63b21c\n0x63b254"]
    BB1["Block 1\n0x63b258\n0x63b260"]
    BB2["Block 2\n0x63b264\n0x63b288"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63b21c | 0x63b254 | 0 | 2 |
| 1 | 0x63b258 | 0x63b260 | 1 | 1 |
| 2 | 0x63b264 | 0x63b288 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x63b21c\n0x63b257"]
    BB1["Block 1\n0x63b258\n0x63b263"]
    BB2["Block 2\n0x63b264\n0x63b28b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x63b21c | 0x63b257 | 15 |
| 1 | 0x63b258 | 0x63b263 | 3 |
| 2 | 0x63b264 | 0x63b28b | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pObject | CObject * |
| parameter | this | CDummyObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321220, 8) |
| global_write | addr: (unique, 0x1000013e, 8) |
| call_arg | callee: (ram, 0x329d40, 8) |
| call_arg | callee: (ram, 0x32c540, 8) |
| call_arg | callee: (ram, 0x32f3a0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31b570, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CDummyObject["CDummyObject"]
    CDummy_callee["CDummy"]
    CDummyObject -->|"call"| CDummy_callee
    SetModelIndexNoCreate_callee["SetModelIndexNoCreate"]
    CDummyObject -->|"call"| SetModelIndexNoCreate_callee
    AttachToRwObject_callee["AttachToRwObject"]
    CDummyObject -->|"call"| AttachToRwObject_callee
    DetachFromRwObject_callee["DetachFromRwObject"]
    CDummyObject -->|"call"| DetachFromRwObject_callee
    IncludeEntity_callee["IncludeEntity"]
    CDummyObject -->|"call"| IncludeEntity_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CDummy` | `CDummy` | `0x321220` | `0x63b230` | No | Yes | CDummy |
| `SetModelIndexNoCreate` | `CEntity` | `0x329d40` | `0x63b24c` | No | Yes | SetModelIndexNoCreate |
| `AttachToRwObject` | `CEntity` | `0x32c540` | `0x63b260` | No | Yes | AttachToRwObject |
| `DetachFromRwObject` | `CEntity` | `0x32f3a0` | `0x63b268` | No | Yes | DetachFromRwObject |
| `IncludeEntity` | `CIplStore` | `0x31b570` | `0x63b288` | No | Yes | IncludeEntity |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87acb8` | — | — | INDIRECTION | No | Yes |
| `0x8d9d30` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CDummyObject::CDummyObject | CDummyObject | WRITE | Yes | Yes |

## Class Context: `CDummyObject`

```mermaid
classDiagram
    class CDummyObject {
        CDummy super_CDummy
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CDummyObject()
        CreateObject()
        UpdateFromObject()
        CDummyObject()
        CDummyObject()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x930208`
