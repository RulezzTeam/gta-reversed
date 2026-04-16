# Function: `Clone`

> **Qualified Name:** `CEventCreatePartnerTask::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b4190` |
| **Signature** | `CEvent * Clone(CEventCreatePartnerTask * this)` |
| **Return Type** | `CEvent *` |
| **Namespace** | `CEventCreatePartnerTask` |
| **Class** | `CEventCreatePartnerTask` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x6b4190` .. `0x6b420f` |

## Function Metadata

**Comment:**

Events.h:2687
DWARF DIE: dba389
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CEvent * Clone(CEventCreatePartnerTask * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b4190
 * Qualified namespace: CEventCreatePartnerTask
 * Class / struct (namespace): CEventCreatePartnerTask
 * Signature: CEvent * Clone(CEventCreatePartnerTask * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x327c00 | CEvent
 * CALLEE: CEvent @ 0x32e540 | CEvent
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CEventCreatePartnerTask * | CEventCreatePartnerTask
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: float | float
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CEvent * | CEvent
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.h:2687
   DWARF DIE: dba389
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CEvent * Clone(CEventCreatePartnerTask * this) */

CEvent * __thiscall CEventCreatePartnerTask::Clone(CEventCreatePartnerTask *this)

{
  int32 iVar1;
  float fVar2;
  bool8 bVar3;
  CEvent *this_00;
  CPed *this_01;
  
  this_00 = CEvent::operator_new(0x28);
  iVar1 = this->m_type;
  this_01 = this->m_pPartner;
  bVar3 = this->m_isLeader;
  fVar2 = this->m_meetDist;
                    /* Begin: inline void CEventCreatePartnerTask(CEventCreatePartnerTask * this,
                       int32 type, CPed * pPartner, bool8 isLeader, float meetDist) */
  CEvent::CEvent(this_00);
  *(int32 *)&this_00[1]._vptr_CEvent = iVar1;
  this_00->_vptr_CEvent = (_func_int **)&PTR__CEventCreatePartnerTask_00932600;
  *(CPed **)&this_00[1].m_iAccumulatedTime = this_01;
  *(bool8 *)&this_00[2]._vptr_CEvent = bVar3;
  *(float *)((long)&this_00[2]._vptr_CEvent + 4) = fVar2;
  if (this_01 != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)this_01,(CEntity **)&this_00[1].m_iAccumulatedTime);
  }
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b41ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327c00, 8), (const, 0x28, 8)` | Direct function call |
| 1 | `0x6b41b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x6b41b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6b41b4` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x6b41b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6b41b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x6b41b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6b41bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x6b41bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6b41c4` | **CALL** | `` | `(ram, 0x32e540, 8), (register, 0x4000, 8)` | Direct function call |
| 10 | `0x6b41d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000094, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 11 | `0x6b41d4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x6b41d4` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6b41d4` | **CAST** | `(unique, 0x10000094, 8)` | `(unique, 0x1000004c, 8)` | Type cast without changing bit representation |
| 14 | `0x6b41dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000054, 8), (unique, 0x1000009c, 8)` | Store value to memory address |
| 15 | `0x6b41dc` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x932600, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6b41dc` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6b41dc` | **CAST** | `(unique, 0x1000009c, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 18 | `0x6b41e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a4, 8), (register, 0x40a0, 8)` | Store value to memory address |
| 19 | `0x6b41e0` | **PTRADD** | `(unique, 0x1000005c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x6b41e0` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x1000005c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6b41e0` | **CAST** | `(unique, 0x100000a4, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 22 | `0x6b41e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ac, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 23 | `0x6b41e4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x6b41e4` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6b41e4` | **CAST** | `(unique, 0x100000ac, 8)` | `(unique, 0x10000074, 8)` | Type cast without changing bit representation |
| 26 | `0x6b41e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 27 | `0x6b41e8` | **PTRADD** | `(unique, 0x1000007c, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x6b41e8` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(unique, 0x1000007c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6b41e8` | **INT_ADD** | `(unique, 0x100000bc, 8)` | `(unique, 0x100000b4, 8), (const, 0x4, 8)` | Integer addition |
| 30 | `0x6b41e8` | **CAST** | `(unique, 0x100000b4, 8)` | `(unique, 0x10000084, 8)` | Type cast without changing bit representation |
| 31 | `0x6b41e8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000bc, 8)` | Type cast without changing bit representation |
| 32 | `0x6b41ec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 33 | `0x6b41ec` | **CBRANCH** | `` | `(ram, 0x6b41f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 34 | `0x6b41f4` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100000c4, 8), (unique, 0x100000cc, 8)` | Direct function call |
| 35 | `0x6b41f4` | **CAST** | `(unique, 0x100000c4, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 36 | `0x6b41f4` | **CAST** | `(unique, 0x100000cc, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 37 | `0x6b41f8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 38 | `0x6b420c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 175 | 178 | 3 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 33 | 51 | 18 |
| fVar2 | (unique, 0x48f00, 4) | ? | — | 41 | 68 | 27 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 38 | 66 | 28 |
| this_00 | (register, 0x4000, 8) | ? | — | 31 | 186 | 155 |
| this_01 | (register, 0x40a0, 8) | ? | — | 36 | 195 | 159 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventCreatePartnerTask * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CEventCreatePartnerTask * | (register, 0x4000, 8) |
| this_00 | CEvent * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 22

## Decompiler AST

Nodes: 82 | Edges: 81

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b4190 | — |
| block_1 | BlockNode | B1 | 0x6b41f0 | — |
| block_2 | BlockNode | B2 | 0x6b41f8 | — |
| stmt_0 | StmtNode | call | 0x6b41ac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x327c00, 8), (const, 0x28, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6b41b0 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6b41b0 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x6b41b4 | 3 |
| expr_7 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6b41b4 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | load | 0x6b41b8 | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6b41b8 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_14 | StmtNode | load | 0x6b41bc | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6b41bc | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_18 | StmtNode | call | 0x6b41c4 | 9 |
| expr_19 | ExprNode | None (ram, 0x32e540, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | store | 0x6b41d4 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000094, 8), (unique, 0x48f00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6b41d4 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6b41d4 | 12 |
| expr_25 | ExprNode | (unique, 0x1000004c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6b41d4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000094, 8) (unique, 0x1000004c, 8) | — | — |
| stmt_28 | StmtNode | store | 0x6b41dc | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000054, 8), (unique, 0x1000009c, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6b41dc | 15 |
| expr_31 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x932600, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6b41dc | 16 |
| expr_33 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6b41dc | 17 |
| expr_35 | ExprNode | (unique, 0x1000009c, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_36 | StmtNode | store | 0x6b41e0 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a4, 8), (register, 0x40a0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6b41e0 | 19 |
| expr_39 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6b41e0 | 20 |
| expr_41 | ExprNode | (register, 0x4008, 8) (unique, 0x1000005c, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6b41e0 | 21 |
| expr_43 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4008, 8) | — | — |
| stmt_44 | StmtNode | store | 0x6b41e4 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ac, 8), (unique, 0x4a100, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x6b41e4 | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6b41e4 | 24 |
| expr_49 | ExprNode | (unique, 0x10000074, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6b41e4 | 25 |
| expr_51 | ExprNode | (unique, 0x100000ac, 8) (unique, 0x10000074, 8) | — | — |
| stmt_52 | StmtNode | store | 0x6b41e8 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6b41e8 | 27 |
| expr_55 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6b41e8 | 28 |
| expr_57 | ExprNode | (unique, 0x10000084, 8) (unique, 0x1000007c, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6b41e8 | 29 |
| expr_59 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x100000b4, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6b41e8 | 30 |
| expr_61 | ExprNode | (unique, 0x100000b4, 8) (unique, 0x10000084, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6b41e8 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000bc, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6b41ec | 32 |
| expr_65 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x6b41ec | 33 |
| expr_67 | ExprNode | None (ram, 0x6b41f8, 1), (unique, 0x31600, 1) | — | — |
| stmt_68 | StmtNode | call | 0x6b41f4 | 34 |
| expr_69 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100000c4, 8), (unique, 0x100000cc, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6b41f4 | 35 |
| expr_71 | ExprNode | (unique, 0x100000c4, 8) (register, 0x40a0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6b41f4 | 36 |
| expr_73 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4008, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6b41f8 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | return | 0x6b420c | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b41ac | (register, 0x4000, 8) = (ram, 0x327c00, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x327c00, 8), (const, 0x28, 8) | inferred |
| 1 | 0x6b41b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x6b41b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 3 | 0x6b41b4 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x6b41b4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 5 | 0x6b41b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x6b41b8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 7 | 0x6b41bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x6b41bc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 9 | 0x6b41c4 | (ram, 0x32e540, 8)((register, 0x4000, 8)) |  | (ram, 0x32e540, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x6b41d4 | *((unique, 0x10000094, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000094, 8), (unique, 0x48f00, 4) | exact |
| 11 | 0x6b41d4 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 12 | 0x6b41d4 | (unique, 0x1000004c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6b41d4 | (unique, 0x10000094, 8) = cast((unique, 0x1000004c, 8)) | (unique, 0x10000094, 8) | (unique, 0x1000004c, 8) | inferred |
| 14 | 0x6b41dc | *((unique, 0x10000054, 8)) = (unique, 0x1000009c, 8) |  | (const, 0x1b1, 4), (unique, 0x10000054, 8), (unique, 0x1000009c, 8) | exact |
| 15 | 0x6b41dc | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x932600, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x932600, 8) | inferred |
| 16 | 0x6b41dc | (unique, 0x10000054, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6b41dc | (unique, 0x1000009c, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x1000009c, 8) | (unique, 0x1000001c, 8) | inferred |
| 18 | 0x6b41e0 | *((unique, 0x100000a4, 8)) = (register, 0x40a0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000a4, 8), (register, 0x40a0, 8) | exact |
| 19 | 0x6b41e0 | (unique, 0x1000005c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000005c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 20 | 0x6b41e0 | (register, 0x4008, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x8, 8)) | (register, 0x4008, 8) | (unique, 0x1000005c, 8), (const, 0x8, 8) | inferred |
| 21 | 0x6b41e0 | (unique, 0x100000a4, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000a4, 8) | (register, 0x4008, 8) | inferred |
| 22 | 0x6b41e4 | *((unique, 0x100000ac, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x100000ac, 8), (unique, 0x4a100, 1) | exact |
| 23 | 0x6b41e4 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 24 | 0x6b41e4 | (unique, 0x10000074, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6b41e4 | (unique, 0x100000ac, 8) = cast((unique, 0x10000074, 8)) | (unique, 0x100000ac, 8) | (unique, 0x10000074, 8) | inferred |
| 26 | 0x6b41e8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 27 | 0x6b41e8 | (unique, 0x1000007c, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000007c, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 28 | 0x6b41e8 | (unique, 0x10000084, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x0, 8)) | (unique, 0x10000084, 8) | (unique, 0x1000007c, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6b41e8 | (unique, 0x100000bc, 8) = (unique, 0x100000b4, 8) + (const, 0x4, 8) | (unique, 0x100000bc, 8) | (unique, 0x100000b4, 8), (const, 0x4, 8) | exact |
| 30 | 0x6b41e8 | (unique, 0x100000b4, 8) = cast((unique, 0x10000084, 8)) | (unique, 0x100000b4, 8) | (unique, 0x10000084, 8) | inferred |
| 31 | 0x6b41e8 | (unique, 0xc000, 8) = cast((unique, 0x100000bc, 8)) | (unique, 0xc000, 8) | (unique, 0x100000bc, 8) | inferred |
| 32 | 0x6b41ec | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6b41ec | if ((unique, 0x31600, 1)) goto (ram, 0x6b41f8, 1) |  | (ram, 0x6b41f8, 1), (unique, 0x31600, 1) | inferred |
| 34 | 0x6b41f4 | (ram, 0x325aa0, 8)((unique, 0x100000c4, 8), (unique, 0x100000cc, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100000c4, 8), (unique, 0x100000cc, 8) | inferred |
| 35 | 0x6b41f4 | (unique, 0x100000c4, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100000c4, 8) | (register, 0x40a0, 8) | inferred |
| 36 | 0x6b41f4 | (unique, 0x100000cc, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000cc, 8) | (register, 0x4008, 8) | inferred |
| 37 | 0x6b41f8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 38 | 0x6b420c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6b4190\n0x6b41ec"]
    BB1["Block 1\n0x6b41f0\n0x6b41f4"]
    BB2["Block 2\n0x6b41f8\n0x6b420c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b4190 | 0x6b41ec | 0 | 2 |
| 1 | 0x6b41f0 | 0x6b41f4 | 1 | 1 |
| 2 | 0x6b41f8 | 0x6b420c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6b4190\n0x6b41ef"]
    BB1["Block 1\n0x6b41f0\n0x6b41f7"]
    BB2["Block 2\n0x6b41f8\n0x6b420f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b4190 | 0x6b41ef | 24 |
| 1 | 0x6b41f0 | 0x6b41f7 | 2 |
| 2 | 0x6b41f8 | 0x6b420f | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventCreatePartnerTask * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327c00, 8) |
| call_arg | callee: (ram, 0x32e540, 8) |
| global_write | addr: (unique, 0x10000094, 8) |
| global_write | addr: (unique, 0x10000054, 8) |
| global_write | addr: (unique, 0x100000a4, 8) |
| global_write | addr: (unique, 0x100000ac, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
    CEvent_callee["CEvent"]
    Clone -->|"call"| CEvent_callee
    RegisterReference_callee["RegisterReference"]
    Clone -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CEvent` | `0x327c00` | `0x6b41ac` | No | Yes | operator_new |
| `CEvent` | `CEvent` | `0x32e540` | `0x6b41c4` | No | Yes | CEvent |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6b41f4` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d7c8` | — | — | INDIRECTION | No | Yes |
| `0x8e55e8` | — | — | DATA | No | Yes |
| `0x932628` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CEventCreatePartnerTask::Clone | CEventCreatePartnerTask | WRITE | Yes | Yes |

## Class Context: `CEventCreatePartnerTask`

```mermaid
classDiagram
    class CEventCreatePartnerTask {
        CEvent super_CEvent
        int32 m_type
        CPed * m_pPartner
        bool8 m_isLeader
        float m_meetDist
        virtual GetEventPriority()
        virtual ~CEventCreatePartnerTask()
        virtual ~CEventCreatePartnerTask()
        virtual GetEventType()
        virtual GetLifeTime()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9325f0`
