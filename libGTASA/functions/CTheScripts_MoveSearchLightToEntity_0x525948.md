# Function: `MoveSearchLightToEntity`

> **Qualified Name:** `CTheScripts::MoveSearchLightToEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x525948` |
| **Signature** | `void MoveSearchLightToEntity(int32 ScriptSearchLightIndex, CEntity * pNewSearchLightTargetEntity, float Speed)` |
| **Return Type** | `void` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x525948` .. `0x5259cb` |

## Function Metadata

**Comment:**

script9.cpp:469
DWARF DIE: 726d05
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x525948
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: void MoveSearchLightToEntity(int32 ScriptSearchLightIndex, CEntity * pNewSearchLightTargetEntity, float Speed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetActualScriptThingIndex @ 0x3238f0 | CTheScripts
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CEntity * | CEntity
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* script9.cpp:469
   DWARF DIE: 726d05
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTheScripts::MoveSearchLightToEntity
               (int32 ScriptSearchLightIndex,CEntity *pNewSearchLightTargetEntity,float Speed)

{
  int32 iVar1;
  CEntity *this;
  CEntity **ppAddress;
  
                    /* Unresolved local var: int32 ActualIndex@[???]
                       Unresolved local var: script_searchlight_struct * pSearchLight@[???] */
  iVar1 = GetActualScriptThingIndex(ScriptSearchLightIndex,'\x02');
  if (-1 < iVar1) {
    ppAddress = &ScriptSearchLightArray[iVar1].pSearchLightTargetEntity;
    this = *ppAddress;
    ScriptSearchLightArray[iVar1].SearchLightState = 0x83;
                    /* Begin: inline void Set(CVector * this, float xx, float yy, float zz) */
    *(undefined8 *)&ScriptSearchLightArray[iVar1].SearchLightPoint1.super_RwV3d.z = 0;
    ScriptSearchLightArray[iVar1].SearchLightPoint2.super_RwV3d.y = 0.0;
    ScriptSearchLightArray[iVar1].SearchLightPoint2.super_RwV3d.z = 0.0;
    ScriptSearchLightArray[iVar1].SearchLightPoint1.super_RwV3d.x = 0.0;
    ScriptSearchLightArray[iVar1].SearchLightPoint1.super_RwV3d.y = 0.0;
    ScriptSearchLightArray[iVar1].MoveSpeed = Speed;
    if (this != (CEntity *)0x0) {
      CEntity::CleanUpOldReference(this,ppAddress);
    }
    *ppAddress = pNewSearchLightTargetEntity;
    CEntity::RegisterReference(pNewSearchLightTargetEntity,ppAddress);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x525964` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3238f0, 8), (register, 0x4000, 4), (const, 0x2, 1)` | Direct function call |
| 1 | `0x525968` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 2 | `0x525968` | **CBRANCH** | `` | `(ram, 0x5259bc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3 | `0x525978` | **INT_SEXT** | `(unique, 0x10000161, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x525978` | **INT_SEXT** | `(unique, 0x10000169, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x525978` | **INT_SEXT** | `(unique, 0x10000171, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x525978` | **INT_SEXT** | `(unique, 0x10000179, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 7 | `0x525978` | **INT_SEXT** | `(unique, 0x10000181, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 8 | `0x525978` | **INT_SEXT** | `(unique, 0x10000189, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 9 | `0x52597c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 10 | `0x52597c` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x52597c` | **PTRADD** | `(unique, 0x100000b9, 8)` | `(unique, 0x10000079, 8), (unique, 0x10000161, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x52597c` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x100000b9, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x525984` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x83, 1)` | Store value to memory address |
| 14 | `0x525984` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x525984` | **PTRADD** | `(unique, 0x100000c9, 8)` | `(unique, 0x10000029, 8), (unique, 0x10000169, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x525984` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100000c9, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x525988` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f1, 8), (const, 0x0, 8)` | Store value to memory address |
| 18 | `0x525988` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a1, 8), (const, 0x0, 4)` | Store value to memory address |
| 19 | `0x525988` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x525988` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x525988` | **PTRADD** | `(unique, 0x100000d9, 8)` | `(unique, 0x10000049, 8), (unique, 0x10000171, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x525988` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(unique, 0x100000d9, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x525988` | **PTRADD** | `(unique, 0x100000f1, 8)` | `(unique, 0x10000059, 8), (unique, 0x10000179, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x525988` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(unique, 0x100000e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x525988` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000129, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x525988` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(unique, 0x100000f1, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x525988` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(unique, 0x10000191, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x525988` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(unique, 0x10000199, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x525988` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(unique, 0x100000f1, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x525988` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(unique, 0x100001a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x525988` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(unique, 0x100001b1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x525988` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b9, 8), (const, 0x0, 4)` | Store value to memory address |
| 33 | `0x525988` | **CAST** | `(unique, 0x100001f1, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 34 | `0x52598c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d1, 8), (const, 0x0, 4)` | Store value to memory address |
| 35 | `0x52598c` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x52598c` | **PTRADD** | `(unique, 0x10000109, 8)` | `(unique, 0x10000039, 8), (unique, 0x10000181, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x52598c` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(unique, 0x10000109, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x52598c` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(unique, 0x100001c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x52598c` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(unique, 0x100001c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x52598c` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(unique, 0x10000109, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x52598c` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(unique, 0x100001d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x52598c` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(unique, 0x100001e1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x52598c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e9, 8), (const, 0x0, 4)` | Store value to memory address |
| 44 | `0x525990` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 45 | `0x525990` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x525990` | **PTRADD** | `(unique, 0x10000119, 8)` | `(unique, 0x10000069, 8), (unique, 0x10000189, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x525990` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000119, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x525994` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 49 | `0x525994` | **CBRANCH** | `` | `(ram, 0x5259a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 50 | `0x52599c` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40a0, 8)` | Direct function call |
| 51 | `0x5259a0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x4008, 8)` | Store value to memory address |
| 52 | `0x5259b8` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4008, 8), (register, 0x40a0, 8)` | Direct function call |
| 53 | `0x5259b8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 54 | `0x5259c8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pNewSearchLightTargetEntity | (register, 0x4008, 8) | ? | — | 67 | 88 | 21 |
| ScriptSearchLightIndex | (register, 0x4000, 4) | ? | — | 27 | 27 | 0 |
| Speed | (register, 0x5000, 4) | ? | — | 60 | 60 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 27 | 267 | 240 |
| ppAddress | (register, 0x40a0, 8) | ? | — | 42 | 242 | 200 |
| this | (register, 0x4000, 8) | ? | — | 42 | 65 | 23 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pNewSearchLightTargetEntity | CEntity * | 1 |
| ScriptSearchLightIndex | typedef int32 sdword | 1 |
| Speed | float | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 20

## Decompiler AST

Nodes: 116 | Edges: 115

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x525948 | — |
| block_1 | BlockNode | B1 | 0x5259bc | — |
| block_2 | BlockNode | B2 | 0x52596c | — |
| block_3 | BlockNode | B3 | 0x525998 | — |
| block_4 | BlockNode | B4 | 0x5259a0 | — |
| stmt_0 | StmtNode | call | 0x525964 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x3238f0, 8), (register, 0x4000, 4), (const, 0x2, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x525968 | 1 |
| expr_3 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x525968 | 2 |
| expr_5 | ExprNode | None (ram, 0x5259bc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x525978 | 3 |
| expr_7 | ExprNode | (unique, 0x10000161, 8) (register, 0x4000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x525978 | 4 |
| expr_9 | ExprNode | (unique, 0x10000169, 8) (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x525978 | 5 |
| expr_11 | ExprNode | (unique, 0x10000171, 8) (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x525978 | 6 |
| expr_13 | ExprNode | (unique, 0x10000179, 8) (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x525978 | 7 |
| expr_15 | ExprNode | (unique, 0x10000181, 8) (register, 0x4000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x525978 | 8 |
| expr_17 | ExprNode | (unique, 0x10000189, 8) (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | load | 0x52597c | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x52597c | 10 |
| expr_21 | ExprNode | (unique, 0x10000079, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x52597c | 11 |
| expr_23 | ExprNode | (unique, 0x100000b9, 8) (unique, 0x10000079, 8), (unique, 0x10000161, 8), (co... | — | — |
| stmt_24 | StmtNode | assignment | 0x52597c | 12 |
| expr_25 | ExprNode | (register, 0x40a0, 8) (unique, 0x100000b9, 8), (const, 0x50, 8) | — | — |
| stmt_26 | StmtNode | store | 0x525984 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x83, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x525984 | 14 |
| expr_29 | ExprNode | (unique, 0x10000029, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x525984 | 15 |
| expr_31 | ExprNode | (unique, 0x100000c9, 8) (unique, 0x10000029, 8), (unique, 0x10000169, 8), (co... | — | — |
| stmt_32 | StmtNode | assignment | 0x525984 | 16 |
| expr_33 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000c9, 8), (const, 0x3, 8) | — | — |
| stmt_34 | StmtNode | store | 0x525988 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f1, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | store | 0x525988 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a1, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x525988 | 19 |
| expr_39 | ExprNode | (unique, 0x10000049, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x525988 | 20 |
| expr_41 | ExprNode | (unique, 0x10000059, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x525988 | 21 |
| expr_43 | ExprNode | (unique, 0x100000d9, 8) (unique, 0x10000049, 8), (unique, 0x10000171, 8), (co... | — | — |
| stmt_44 | StmtNode | assignment | 0x525988 | 22 |
| expr_45 | ExprNode | (unique, 0x100000e1, 8) (unique, 0x100000d9, 8), (const, 0x28, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x525988 | 23 |
| expr_47 | ExprNode | (unique, 0x100000f1, 8) (unique, 0x10000059, 8), (unique, 0x10000179, 8), (co... | — | — |
| stmt_48 | StmtNode | assignment | 0x525988 | 24 |
| expr_49 | ExprNode | (unique, 0x10000129, 8) (unique, 0x100000e1, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x525988 | 25 |
| expr_51 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000129, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x525988 | 26 |
| expr_53 | ExprNode | (unique, 0x10000191, 8) (unique, 0x100000f1, 8), (const, 0x34, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x525988 | 27 |
| expr_55 | ExprNode | (unique, 0x10000199, 8) (unique, 0x10000191, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x525988 | 28 |
| expr_57 | ExprNode | (unique, 0x100001a1, 8) (unique, 0x10000199, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x525988 | 29 |
| expr_59 | ExprNode | (unique, 0x100001a9, 8) (unique, 0x100000f1, 8), (const, 0x34, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x525988 | 30 |
| expr_61 | ExprNode | (unique, 0x100001b1, 8) (unique, 0x100001a9, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x525988 | 31 |
| expr_63 | ExprNode | (unique, 0x100001b9, 8) (unique, 0x100001b1, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | store | 0x525988 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b9, 8), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x525988 | 33 |
| expr_67 | ExprNode | (unique, 0x100001f1, 8) (unique, 0xef00, 8) | — | — |
| stmt_68 | StmtNode | store | 0x52598c | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d1, 8), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x52598c | 35 |
| expr_71 | ExprNode | (unique, 0x10000039, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x52598c | 36 |
| expr_73 | ExprNode | (unique, 0x10000109, 8) (unique, 0x10000039, 8), (unique, 0x10000181, 8), (co... | — | — |
| stmt_74 | StmtNode | assignment | 0x52598c | 37 |
| expr_75 | ExprNode | (unique, 0x100001c1, 8) (unique, 0x10000109, 8), (const, 0x28, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x52598c | 38 |
| expr_77 | ExprNode | (unique, 0x100001c9, 8) (unique, 0x100001c1, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x52598c | 39 |
| expr_79 | ExprNode | (unique, 0x100001d1, 8) (unique, 0x100001c9, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x52598c | 40 |
| expr_81 | ExprNode | (unique, 0x100001d9, 8) (unique, 0x10000109, 8), (const, 0x28, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x52598c | 41 |
| expr_83 | ExprNode | (unique, 0x100001e1, 8) (unique, 0x100001d9, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x52598c | 42 |
| expr_85 | ExprNode | (unique, 0x100001e9, 8) (unique, 0x100001e1, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | store | 0x52598c | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e9, 8), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | store | 0x525990 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x525990 | 45 |
| expr_91 | ExprNode | (unique, 0x10000069, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x525990 | 46 |
| expr_93 | ExprNode | (unique, 0x10000119, 8) (unique, 0x10000069, 8), (unique, 0x10000189, 8), (co... | — | — |
| stmt_94 | StmtNode | assignment | 0x525990 | 47 |
| expr_95 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000119, 8), (const, 0x40, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x525994 | 48 |
| expr_97 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x525994 | 49 |
| expr_99 | ExprNode | None (ram, 0x5259a0, 1), (unique, 0x31600, 1) | — | — |
| stmt_100 | StmtNode | call | 0x52599c | 50 |
| expr_101 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | — | — |
| stmt_102 | StmtNode | store | 0x5259a0 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x4008, 8) | — | — |
| stmt_104 | StmtNode | call | 0x5259b8 | 52 |
| expr_105 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4008, 8), (register, 0x40a0, 8) | — | — |
| stmt_106 | StmtNode | return | 0x5259b8 | 53 |
| expr_107 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | return | 0x5259c8 | 54 |
| expr_109 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x525964 | (register, 0x4000, 4) = (ram, 0x3238f0, 8)((register, 0x4000, 4), (const, 0x2, 1)) | (register, 0x4000, 4) | (ram, 0x3238f0, 8), (register, 0x4000, 4), (const, 0x2, 1) | inferred |
| 1 | 0x525968 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4000, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (register, 0x4000, 4) | inferred |
| 2 | 0x525968 | if ((unique, 0x30c00, 1)) goto (ram, 0x5259bc, 1) |  | (ram, 0x5259bc, 1), (unique, 0x30c00, 1) | inferred |
| 3 | 0x525978 | (unique, 0x10000161, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x10000161, 8) | (register, 0x4000, 4) | inferred |
| 4 | 0x525978 | (unique, 0x10000169, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x10000169, 8) | (register, 0x4000, 4) | inferred |
| 5 | 0x525978 | (unique, 0x10000171, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x10000171, 8) | (register, 0x4000, 4) | inferred |
| 6 | 0x525978 | (unique, 0x10000179, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x10000179, 8) | (register, 0x4000, 4) | inferred |
| 7 | 0x525978 | (unique, 0x10000181, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x10000181, 8) | (register, 0x4000, 4) | inferred |
| 8 | 0x525978 | (unique, 0x10000189, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x10000189, 8) | (register, 0x4000, 4) | inferred |
| 9 | 0x52597c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 10 | 0x52597c | (unique, 0x10000079, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x10000079, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 11 | 0x52597c | (unique, 0x100000b9, 8) = ptradd((unique, 0x10000079, 8), (unique, 0x10000161, 8), (const, 0x98, 8)) | (unique, 0x100000b9, 8) | (unique, 0x10000079, 8), (unique, 0x10000161, 8), (const, 0x98, 8) | inferred |
| 12 | 0x52597c | (register, 0x40a0, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x50, 8)) | (register, 0x40a0, 8) | (unique, 0x100000b9, 8), (const, 0x50, 8) | inferred |
| 13 | 0x525984 | *((unique, 0xcb00, 8)) = (const, 0x83, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x83, 1) | exact |
| 14 | 0x525984 | (unique, 0x10000029, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x10000029, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 15 | 0x525984 | (unique, 0x100000c9, 8) = ptradd((unique, 0x10000029, 8), (unique, 0x10000169, 8), (const, 0x98, 8)) | (unique, 0x100000c9, 8) | (unique, 0x10000029, 8), (unique, 0x10000169, 8), (const, 0x98, 8) | inferred |
| 16 | 0x525984 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100000c9, 8), (const, 0x3, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000c9, 8), (const, 0x3, 8) | inferred |
| 17 | 0x525988 | *((unique, 0x100001f1, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100001f1, 8), (const, 0x0, 8) | exact |
| 18 | 0x525988 | *((unique, 0x100001a1, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001a1, 8), (const, 0x0, 4) | exact |
| 19 | 0x525988 | (unique, 0x10000049, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x10000049, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 20 | 0x525988 | (unique, 0x10000059, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x10000059, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 21 | 0x525988 | (unique, 0x100000d9, 8) = ptradd((unique, 0x10000049, 8), (unique, 0x10000171, 8), (const, 0x98, 8)) | (unique, 0x100000d9, 8) | (unique, 0x10000049, 8), (unique, 0x10000171, 8), (const, 0x98, 8) | inferred |
| 22 | 0x525988 | (unique, 0x100000e1, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x28, 8)) | (unique, 0x100000e1, 8) | (unique, 0x100000d9, 8), (const, 0x28, 8) | inferred |
| 23 | 0x525988 | (unique, 0x100000f1, 8) = ptradd((unique, 0x10000059, 8), (unique, 0x10000179, 8), (const, 0x98, 8)) | (unique, 0x100000f1, 8) | (unique, 0x10000059, 8), (unique, 0x10000179, 8), (const, 0x98, 8) | inferred |
| 24 | 0x525988 | (unique, 0x10000129, 8) = ptrsub((unique, 0x100000e1, 8), (const, 0x0, 8)) | (unique, 0x10000129, 8) | (unique, 0x100000e1, 8), (const, 0x0, 8) | inferred |
| 25 | 0x525988 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000129, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000129, 8), (const, 0x8, 8) | inferred |
| 26 | 0x525988 | (unique, 0x10000191, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x34, 8)) | (unique, 0x10000191, 8) | (unique, 0x100000f1, 8), (const, 0x34, 8) | inferred |
| 27 | 0x525988 | (unique, 0x10000199, 8) = ptrsub((unique, 0x10000191, 8), (const, 0x0, 8)) | (unique, 0x10000199, 8) | (unique, 0x10000191, 8), (const, 0x0, 8) | inferred |
| 28 | 0x525988 | (unique, 0x100001a1, 8) = ptrsub((unique, 0x10000199, 8), (const, 0x4, 8)) | (unique, 0x100001a1, 8) | (unique, 0x10000199, 8), (const, 0x4, 8) | inferred |
| 29 | 0x525988 | (unique, 0x100001a9, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x34, 8)) | (unique, 0x100001a9, 8) | (unique, 0x100000f1, 8), (const, 0x34, 8) | inferred |
| 30 | 0x525988 | (unique, 0x100001b1, 8) = ptrsub((unique, 0x100001a9, 8), (const, 0x0, 8)) | (unique, 0x100001b1, 8) | (unique, 0x100001a9, 8), (const, 0x0, 8) | inferred |
| 31 | 0x525988 | (unique, 0x100001b9, 8) = ptrsub((unique, 0x100001b1, 8), (const, 0x8, 8)) | (unique, 0x100001b9, 8) | (unique, 0x100001b1, 8), (const, 0x8, 8) | inferred |
| 32 | 0x525988 | *((unique, 0x100001b9, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001b9, 8), (const, 0x0, 4) | exact |
| 33 | 0x525988 | (unique, 0x100001f1, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100001f1, 8) | (unique, 0xef00, 8) | inferred |
| 34 | 0x52598c | *((unique, 0x100001d1, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001d1, 8), (const, 0x0, 4) | exact |
| 35 | 0x52598c | (unique, 0x10000039, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x10000039, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 36 | 0x52598c | (unique, 0x10000109, 8) = ptradd((unique, 0x10000039, 8), (unique, 0x10000181, 8), (const, 0x98, 8)) | (unique, 0x10000109, 8) | (unique, 0x10000039, 8), (unique, 0x10000181, 8), (const, 0x98, 8) | inferred |
| 37 | 0x52598c | (unique, 0x100001c1, 8) = ptrsub((unique, 0x10000109, 8), (const, 0x28, 8)) | (unique, 0x100001c1, 8) | (unique, 0x10000109, 8), (const, 0x28, 8) | inferred |
| 38 | 0x52598c | (unique, 0x100001c9, 8) = ptrsub((unique, 0x100001c1, 8), (const, 0x0, 8)) | (unique, 0x100001c9, 8) | (unique, 0x100001c1, 8), (const, 0x0, 8) | inferred |
| 39 | 0x52598c | (unique, 0x100001d1, 8) = ptrsub((unique, 0x100001c9, 8), (const, 0x0, 8)) | (unique, 0x100001d1, 8) | (unique, 0x100001c9, 8), (const, 0x0, 8) | inferred |
| 40 | 0x52598c | (unique, 0x100001d9, 8) = ptrsub((unique, 0x10000109, 8), (const, 0x28, 8)) | (unique, 0x100001d9, 8) | (unique, 0x10000109, 8), (const, 0x28, 8) | inferred |
| 41 | 0x52598c | (unique, 0x100001e1, 8) = ptrsub((unique, 0x100001d9, 8), (const, 0x0, 8)) | (unique, 0x100001e1, 8) | (unique, 0x100001d9, 8), (const, 0x0, 8) | inferred |
| 42 | 0x52598c | (unique, 0x100001e9, 8) = ptrsub((unique, 0x100001e1, 8), (const, 0x4, 8)) | (unique, 0x100001e9, 8) | (unique, 0x100001e1, 8), (const, 0x4, 8) | inferred |
| 43 | 0x52598c | *((unique, 0x100001e9, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001e9, 8), (const, 0x0, 4) | exact |
| 44 | 0x525990 | *((unique, 0xcb00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 4) | exact |
| 45 | 0x525990 | (unique, 0x10000069, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x10000069, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 46 | 0x525990 | (unique, 0x10000119, 8) = ptradd((unique, 0x10000069, 8), (unique, 0x10000189, 8), (const, 0x98, 8)) | (unique, 0x10000119, 8) | (unique, 0x10000069, 8), (unique, 0x10000189, 8), (const, 0x98, 8) | inferred |
| 47 | 0x525990 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000119, 8), (const, 0x40, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000119, 8), (const, 0x40, 8) | inferred |
| 48 | 0x525994 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x525994 | if ((unique, 0x31600, 1)) goto (ram, 0x5259a0, 1) |  | (ram, 0x5259a0, 1), (unique, 0x31600, 1) | inferred |
| 50 | 0x52599c | (ram, 0x32e120, 8)((register, 0x4000, 8), (register, 0x40a0, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 51 | 0x5259a0 | *((register, 0x40a0, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x4008, 8) | exact |
| 52 | 0x5259b8 | (ram, 0x325aa0, 8)((register, 0x4008, 8), (register, 0x40a0, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4008, 8), (register, 0x40a0, 8) | inferred |
| 53 | 0x5259b8 | return  |  | (const, 0x0, 8) | inferred |
| 54 | 0x5259c8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x525948\n0x525968"]
    BB1["Block 1\n0x5259bc\n0x5259c8"]
    BB2["Block 2\n0x52596c\n0x525994"]
    BB3["Block 3\n0x525998\n0x52599c"]
    BB4["Block 4\n0x5259a0\n0x5259b8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x525948 | 0x525968 | 0 | 2 |
| 1 | 0x5259bc | 0x5259c8 | 1 | 0 |
| 2 | 0x52596c | 0x525994 | 1 | 2 |
| 3 | 0x525998 | 0x52599c | 1 | 1 |
| 4 | 0x5259a0 | 0x5259b8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x525948\n0x52596b"]
    BB1["Block 1\n0x52596c\n0x525997"]
    BB2["Block 2\n0x525998\n0x52599f"]
    BB3["Block 3\n0x5259a0\n0x5259bb"]
    BB4["Block 4\n0x5259bc\n0x5259cb"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x525948 | 0x52596b | 9 |
| 1 | 0x52596c | 0x525997 | 11 |
| 2 | 0x525998 | 0x52599f | 2 |
| 3 | 0x5259a0 | 0x5259bb | 7 |
| 4 | 0x5259bc | 0x5259cb | 4 |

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
| parameter | pNewSearchLightTargetEntity | CEntity * |
| parameter | ScriptSearchLightIndex | typedef int32 sdword |
| parameter | Speed | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3238f0, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x100001f1, 8) |
| global_write | addr: (unique, 0x100001a1, 8) |
| global_write | addr: (unique, 0x100001b9, 8) |
| global_write | addr: (unique, 0x100001d1, 8) |
| global_write | addr: (unique, 0x100001e9, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    MoveSearchLightToEntity["MoveSearchLightToEntity"]
    GetActualScriptThingIndex_callee["GetActualScriptThingIndex"]
    MoveSearchLightToEntity -->|"call"| GetActualScriptThingIndex_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    MoveSearchLightToEntity -->|"call"| CleanUpOldReference_callee
    RegisterReference_callee["RegisterReference"]
    MoveSearchLightToEntity -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetActualScriptThingIndex` | `CTheScripts` | `0x3238f0` | `0x525964` | No | Yes | GetActualScriptThingIndex |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x52599c` | No | Yes | CleanUpOldReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x5259b8` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8730e8` | — | — | INDIRECTION | No | Yes |
| `0x8ba9d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTheScripts::MoveSearchLightToEntity | CTheScripts | WRITE | Yes | Yes |

## Class Context: `CTheScripts`

```mermaid
classDiagram
    class CTheScripts {
        undefined ?
        ReadMultiScriptFileOffsetsFromScript()
        StartNewScript()
        GetScriptIndexFromPointer()
        ClearAllSuppressedCarModels()
        ProcessAllSearchLights()
    }
    note "No inheritance relations found"
```

