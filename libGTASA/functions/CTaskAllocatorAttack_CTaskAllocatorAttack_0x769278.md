# Function: `CTaskAllocatorAttack`

> **Qualified Name:** `CTaskAllocatorAttack::CTaskAllocatorAttack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x769278` |
| **Signature** | `void CTaskAllocatorAttack(CTaskAllocatorAttack * this, CPed * pAttacked, int groupID, CPed * pOriginator)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskAllocatorAttack` |
| **Class** | `CTaskAllocatorAttack` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x769278` .. `0x7692e7` |

## Function Metadata

**Comment:**

taskallocator.cpp:329
DWARF DIE: 10a623d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskAllocatorAttack(CTaskAllocatorAttack * this, CPed * pAttacked, int groupID, CPed * pOriginator)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x769278
 * Qualified namespace: CTaskAllocatorAttack
 * Class / struct (namespace): CTaskAllocatorAttack
 * Signature: void CTaskAllocatorAttack(CTaskAllocatorAttack * this, CPed * pAttacked, int groupID, CPed * pOriginator)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTaskAllocatorAttack * | CTaskAllocatorAttack
 * TYPE: CPed * * | CPed
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* taskallocator.cpp:329
   DWARF DIE: 10a623d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskAllocatorAttack(CTaskAllocatorAttack * this, CPed *
   pAttacked, int groupID, CPed * pOriginator) */

void __thiscall
CTaskAllocatorAttack::CTaskAllocatorAttack
          (CTaskAllocatorAttack *this,CPed *pAttacked,int groupID,CPed *pOriginator)

{
  CPed **ppAddress;
  
  (this->super_CTaskAllocator)._vptr_CTaskAllocator =
       (_func_int **)&PTR__CTaskAllocatorAttack_0093b910;
  this->m_pTarget = pAttacked;
  this->m_GroupTargetID = groupID;
  ppAddress = &this->m_pOriginator;
  *ppAddress = pOriginator;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  (this->m_NextUpdateTimer).m_bIsActive = '\0';
  (this->m_NextUpdateTimer).m_bIsStopped = '\0';
  (this->m_NextUpdateTimer).m_iStartTime = 0;
  (this->m_NextUpdateTimer).m_iDuration = 0;
  if (pAttacked != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)pAttacked,(CEntity **)&this->m_pTarget);
    pOriginator = *ppAddress;
  }
  if (pOriginator != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)pOriginator,(CEntity **)ppAddress);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x769298` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000054, 8), (unique, 0x100000a4, 8)` | Store value to memory address |
| 1 | `0x769298` | **PTRSUB** | `(unique, 0x10000014, 8)` | `(const, 0x0, 8), (const, 0x93b910, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x769298` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x769298` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(unique, 0x1000001c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x769298` | **CAST** | `(unique, 0x100000a4, 8)` | `(unique, 0x10000014, 8)` | Type cast without changing bit representation |
| 5 | `0x76929c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4008, 8)` | Store value to memory address |
| 6 | `0x76929c` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7692a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4)` | Store value to memory address |
| 8 | `0x7692a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7692a4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4098, 8), (register, 0x4018, 8)` | Store value to memory address |
| 10 | `0x7692a4` | **PTRSUB** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7692a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006c, 8), (const, 0x0, 1)` | Store value to memory address |
| 12 | `0x7692a8` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7692a8` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(unique, 0x10000064, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7692a8` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7692a8` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(unique, 0x10000074, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7692a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007c, 8), (const, 0x0, 1)` | Store value to memory address |
| 17 | `0x7692ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008c, 8), (const, 0x0, 4)` | Store value to memory address |
| 18 | `0x7692ac` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7692ac` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(unique, 0x10000084, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7692ac` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7692ac` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(unique, 0x10000094, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7692ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009c, 8), (const, 0x0, 4)` | Store value to memory address |
| 23 | `0x7692b0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 24 | `0x7692b0` | **CBRANCH** | `` | `(ram, 0x7692c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 25 | `0x7692bc` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100000ac, 8), (unique, 0x100000b4, 8)` | Direct function call |
| 26 | `0x7692bc` | **CAST** | `(unique, 0x100000ac, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 27 | `0x7692bc` | **CAST** | `(unique, 0x100000b4, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 28 | `0x7692c0` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 29 | `0x7692c4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 30 | `0x7692c4` | **CBRANCH** | `` | `(ram, 0x7692dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 31 | `0x7692c4` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (register, 0x4018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x7692d8` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100000bc, 8), (unique, 0x100000c4, 8)` | Direct function call |
| 33 | `0x7692d8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 34 | `0x7692d8` | **CAST** | `(unique, 0x100000bc, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 35 | `0x7692d8` | **CAST** | `(unique, 0x100000c4, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 36 | `0x7692e4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 135 | 151 | 16 |
| ppAddress | (register, 0x4098, 8) | ? | — | 37 | 158 | 121 |
| groupID | (register, 0x4010, 4) | ? | — | 34 | 34 | 0 |
| pAttacked | (register, 0x4008, 8) | ? | — | 32 | 155 | 123 |
| pOriginator | (register, 0x4018, 8) | ? | — | 53 | 157 | 104 |
| pOriginator | (register, 0x4018, 8) | ? | — | 37 | 114 | 77 |
| pOriginator | (register, 0x4018, 8) | ? | — | 52 | 114 | 62 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskAllocatorAttack * | 1 |
| groupID | int | 1 |
| pAttacked | CPed * | 1 |
| pOriginator | CPed * | 3 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pOriginator | (register, 0x4018, 8) | 0x7692c4 | INT_NOTEQUAL@0x7692c4, CAST@0x7692d8 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 23

## Decompiler AST

Nodes: 80 | Edges: 79

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x769278 | — |
| block_1 | BlockNode | B1 | 0x7692b4 | — |
| block_2 | BlockNode | B2 | 0x7692c4 | — |
| block_3 | BlockNode | B3 | 0x7692dc | — |
| block_4 | BlockNode | B4 | 0x7692c8 | — |
| stmt_0 | StmtNode | store | 0x769298 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000054, 8), (unique, 0x100000a4, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x769298 | 1 |
| expr_3 | ExprNode | (unique, 0x10000014, 8) (const, 0x0, 8), (const, 0x93b910, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x769298 | 2 |
| expr_5 | ExprNode | (unique, 0x1000001c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x769298 | 3 |
| expr_7 | ExprNode | (unique, 0x10000054, 8) (unique, 0x1000001c, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x769298 | 4 |
| expr_9 | ExprNode | (unique, 0x100000a4, 8) (unique, 0x10000014, 8) | — | — |
| stmt_10 | StmtNode | store | 0x76929c | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x76929c | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | store | 0x7692a0 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7692a0 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_18 | StmtNode | store | 0x7692a4 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (register, 0x4098, 8), (register, 0x4018, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7692a4 | 10 |
| expr_21 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | store | 0x7692a8 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006c, 8), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x7692a8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000064, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7692a8 | 13 |
| expr_27 | ExprNode | (unique, 0x1000006c, 8) (unique, 0x10000064, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7692a8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000074, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7692a8 | 15 |
| expr_31 | ExprNode | (unique, 0x1000007c, 8) (unique, 0x10000074, 8), (const, 0x9, 8) | — | — |
| stmt_32 | StmtNode | store | 0x7692a8 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007c, 8), (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | store | 0x7692ac | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008c, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7692ac | 18 |
| expr_37 | ExprNode | (unique, 0x10000084, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7692ac | 19 |
| expr_39 | ExprNode | (unique, 0x1000008c, 8) (unique, 0x10000084, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7692ac | 20 |
| expr_41 | ExprNode | (unique, 0x10000094, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7692ac | 21 |
| expr_43 | ExprNode | (unique, 0x1000009c, 8) (unique, 0x10000094, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | store | 0x7692ac | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009c, 8), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7692b0 | 23 |
| expr_47 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x7692b0 | 24 |
| expr_49 | ExprNode | None (ram, 0x7692c4, 1), (unique, 0x31600, 1) | — | — |
| stmt_50 | StmtNode | call | 0x7692bc | 25 |
| expr_51 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100000ac, 8), (unique, 0x100000b4, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7692bc | 26 |
| expr_53 | ExprNode | (unique, 0x100000ac, 8) (register, 0x4008, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7692bc | 27 |
| expr_55 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4040, 8) | — | — |
| stmt_56 | StmtNode | load | 0x7692c0 | 28 |
| expr_57 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7692c4 | 29 |
| expr_59 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x7692c4 | 30 |
| expr_61 | ExprNode | None (ram, 0x7692dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x7692c4 | 31 |
| expr_63 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 8), (register, 0x4018, 8) | — | — |
| stmt_64 | StmtNode | call | 0x7692d8 | 32 |
| expr_65 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100000bc, 8), (unique, 0x100000c4, 8) | — | — |
| stmt_66 | StmtNode | return | 0x7692d8 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7692d8 | 34 |
| expr_69 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4018, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7692d8 | 35 |
| expr_71 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4098, 8) | — | — |
| stmt_72 | StmtNode | return | 0x7692e4 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x769298 | *((unique, 0x10000054, 8)) = (unique, 0x100000a4, 8) |  | (const, 0x1b1, 4), (unique, 0x10000054, 8), (unique, 0x100000a4, 8) | exact |
| 1 | 0x769298 | (unique, 0x10000014, 8) = ptrsub((const, 0x0, 8), (const, 0x93b910, 8)) | (unique, 0x10000014, 8) | (const, 0x0, 8), (const, 0x93b910, 8) | inferred |
| 2 | 0x769298 | (unique, 0x1000001c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x769298 | (unique, 0x10000054, 8) = ptrsub((unique, 0x1000001c, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (unique, 0x1000001c, 8), (const, 0x0, 8) | inferred |
| 4 | 0x769298 | (unique, 0x100000a4, 8) = cast((unique, 0x10000014, 8)) | (unique, 0x100000a4, 8) | (unique, 0x10000014, 8) | inferred |
| 5 | 0x76929c | *((register, 0x4040, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4008, 8) | exact |
| 6 | 0x76929c | (register, 0x4040, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 7 | 0x7692a0 | *((unique, 0xc000, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | exact |
| 8 | 0x7692a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 9 | 0x7692a4 | *((register, 0x4098, 8)) = (register, 0x4018, 8) |  | (const, 0x1b1, 4), (register, 0x4098, 8), (register, 0x4018, 8) | exact |
| 10 | 0x7692a4 | (register, 0x4098, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 11 | 0x7692a8 | *((unique, 0x1000006c, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000006c, 8), (const, 0x0, 1) | exact |
| 12 | 0x7692a8 | (unique, 0x10000064, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000064, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 13 | 0x7692a8 | (unique, 0x1000006c, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x8, 8)) | (unique, 0x1000006c, 8) | (unique, 0x10000064, 8), (const, 0x8, 8) | inferred |
| 14 | 0x7692a8 | (unique, 0x10000074, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000074, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 15 | 0x7692a8 | (unique, 0x1000007c, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x9, 8)) | (unique, 0x1000007c, 8) | (unique, 0x10000074, 8), (const, 0x9, 8) | inferred |
| 16 | 0x7692a8 | *((unique, 0x1000007c, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000007c, 8), (const, 0x0, 1) | exact |
| 17 | 0x7692ac | *((unique, 0x1000008c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000008c, 8), (const, 0x0, 4) | exact |
| 18 | 0x7692ac | (unique, 0x10000084, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000084, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 19 | 0x7692ac | (unique, 0x1000008c, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (unique, 0x10000084, 8), (const, 0x0, 8) | inferred |
| 20 | 0x7692ac | (unique, 0x10000094, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000094, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 21 | 0x7692ac | (unique, 0x1000009c, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x4, 8)) | (unique, 0x1000009c, 8) | (unique, 0x10000094, 8), (const, 0x4, 8) | inferred |
| 22 | 0x7692ac | *((unique, 0x1000009c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000009c, 8), (const, 0x0, 4) | exact |
| 23 | 0x7692b0 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 24 | 0x7692b0 | if ((unique, 0x31600, 1)) goto (ram, 0x7692c4, 1) |  | (ram, 0x7692c4, 1), (unique, 0x31600, 1) | inferred |
| 25 | 0x7692bc | (ram, 0x325aa0, 8)((unique, 0x100000ac, 8), (unique, 0x100000b4, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100000ac, 8), (unique, 0x100000b4, 8) | inferred |
| 26 | 0x7692bc | (unique, 0x100000ac, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000ac, 8) | (register, 0x4008, 8) | inferred |
| 27 | 0x7692bc | (unique, 0x100000b4, 8) = cast((register, 0x4040, 8)) | (unique, 0x100000b4, 8) | (register, 0x4040, 8) | inferred |
| 28 | 0x7692c0 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 29 | 0x7692c4 | (unique, 0x31600, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 30 | 0x7692c4 | if ((unique, 0x31600, 1)) goto (ram, 0x7692dc, 1) |  | (ram, 0x7692dc, 1), (unique, 0x31600, 1) | inferred |
| 31 | 0x7692c4 | (register, 0x4018, 8) = phi((register, 0x4018, 8), (register, 0x4018, 8)) | (register, 0x4018, 8) | (register, 0x4018, 8), (register, 0x4018, 8) | inferred |
| 32 | 0x7692d8 | (ram, 0x325aa0, 8)((unique, 0x100000bc, 8), (unique, 0x100000c4, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100000bc, 8), (unique, 0x100000c4, 8) | inferred |
| 33 | 0x7692d8 | return  |  | (const, 0x0, 8) | inferred |
| 34 | 0x7692d8 | (unique, 0x100000bc, 8) = cast((register, 0x4018, 8)) | (unique, 0x100000bc, 8) | (register, 0x4018, 8) | inferred |
| 35 | 0x7692d8 | (unique, 0x100000c4, 8) = cast((register, 0x4098, 8)) | (unique, 0x100000c4, 8) | (register, 0x4098, 8) | inferred |
| 36 | 0x7692e4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x769278\n0x7692b0"]
    BB1["Block 1\n0x7692b4\n0x7692c0"]
    BB2["Block 2\n0x7692c4\n0x7692c4"]
    BB3["Block 3\n0x7692dc\n0x7692e4"]
    BB4["Block 4\n0x7692c8\n0x7692d8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x769278 | 0x7692b0 | 0 | 2 |
| 1 | 0x7692b4 | 0x7692c0 | 1 | 1 |
| 2 | 0x7692c4 | 0x7692c4 | 2 | 2 |
| 3 | 0x7692dc | 0x7692e4 | 1 | 0 |
| 4 | 0x7692c8 | 0x7692d8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x769278\n0x7692b3"]
    BB1["Block 1\n0x7692b4\n0x7692c3"]
    BB2["Block 2\n0x7692c4\n0x7692c7"]
    BB3["Block 3\n0x7692c8\n0x7692db"]
    BB4["Block 4\n0x7692dc\n0x7692e7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x769278 | 0x7692b3 | 15 |
| 1 | 0x7692b4 | 0x7692c3 | 4 |
| 2 | 0x7692c4 | 0x7692c7 | 1 |
| 3 | 0x7692c8 | 0x7692db | 5 |
| 4 | 0x7692dc | 0x7692e7 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskAllocatorAttack * |
| parameter | groupID | int |
| parameter | pAttacked | CPed * |
| parameter | pOriginator | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000054, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (register, 0x4098, 8) |
| global_write | addr: (unique, 0x1000006c, 8) |
| global_write | addr: (unique, 0x1000007c, 8) |
| global_write | addr: (unique, 0x1000008c, 8) |
| global_write | addr: (unique, 0x1000009c, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskAllocatorAttack["CTaskAllocatorAttack"]
    RegisterReference_callee["RegisterReference"]
    CTaskAllocatorAttack -->|"call"| RegisterReference_callee
    RegisterReference_callee["RegisterReference"]
    CTaskAllocatorAttack -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x7692bc` | No | Yes | RegisterReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x7692d8` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884598` | — | — | INDIRECTION | No | Yes |
| `0x9019d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskAllocatorAttack::CTaskAllocatorAttack | CTaskAllocatorAttack | WRITE | Yes | Yes |

## Class Context: `CTaskAllocatorAttack`

```mermaid
classDiagram
    class CTaskAllocatorAttack {
        CTaskAllocator super_CTaskAllocator
        CPed * m_pTarget
        Int32 m_GroupTargetID
        CPed * m_pOriginator
        CTaskTimer m_NextUpdateTimer
        CTaskAllocatorAttack()
        virtual ~CTaskAllocatorAttack()
        TargetIsArmed()
        virtual ProcessGroup()
        virtual AllocateTasks()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b900`
