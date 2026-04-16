# Function: `MoveSearchLightToPointAndStop`

> **Qualified Name:** `CTheScripts::MoveSearchLightToPointAndStop`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5259cc` |
| **Signature** | `void MoveSearchLightToPointAndStop(int32 ScriptSearchLightIndex, float X1, float Y1, float Z1, float Speed)` |
| **Return Type** | `void` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x5259cc` .. `0x525a4f` |

## Function Metadata

**Comment:**

script9.cpp:495
DWARF DIE: 726d72
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5259cc
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: void MoveSearchLightToPointAndStop(int32 ScriptSearchLightIndex, float X1, float Y1, float Z1, float Speed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetActualScriptThingIndex @ 0x3238f0 | CTheScripts
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: float | float
 * TYPE: CEntity * * | CEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* script9.cpp:495
   DWARF DIE: 726d72
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTheScripts::MoveSearchLightToPointAndStop
               (int32 ScriptSearchLightIndex,float X1,float Y1,float Z1,float Speed)

{
  int32 iVar1;
  CEntity *this;
  CEntity **ppAddress;
  
                    /* Unresolved local var: int32 ActualIndex@[???]
                       Unresolved local var: script_searchlight_struct * pSearchLight@[???] */
  iVar1 = GetActualScriptThingIndex(ScriptSearchLightIndex,'\x02');
  if (-1 < iVar1) {
                    /* Begin: inline void Set(CVector * this, float xx, float yy, float zz) */
    ppAddress = &ScriptSearchLightArray[iVar1].pSearchLightTargetEntity;
    this = *ppAddress;
    ScriptSearchLightArray[iVar1].SearchLightPoint1.super_RwV3d.x = X1;
    ScriptSearchLightArray[iVar1].SearchLightPoint1.super_RwV3d.y = Y1;
    ScriptSearchLightArray[iVar1].SearchLightPoint1.super_RwV3d.z = Z1;
                    /* Begin: inline void Set(CVector * this, float xx, float yy, float zz) */
    ScriptSearchLightArray[iVar1].SearchLightPoint2.super_RwV3d.x = 0.0;
    ScriptSearchLightArray[iVar1].SearchLightPoint2.super_RwV3d.y = 0.0;
    ScriptSearchLightArray[iVar1].SearchLightPoint2.super_RwV3d.z = 0.0;
    ScriptSearchLightArray[iVar1].SearchLightState = 0x84;
    ScriptSearchLightArray[iVar1].MoveSpeed = Speed;
    if (this != (CEntity *)0x0) {
      CEntity::CleanUpOldReference(this,ppAddress);
    }
    *ppAddress = (CEntity *)0x0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5259f4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3238f0, 8), (register, 0x4000, 4), (const, 0x2, 1)` | Direct function call |
| 1 | `0x5259f8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 2 | `0x5259f8` | **CBRANCH** | `` | `(ram, 0x525a3c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3 | `0x525a08` | **INT_SEXT** | `(unique, 0x100001f8, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x525a08` | **INT_SEXT** | `(unique, 0x10000200, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x525a08` | **INT_SEXT** | `(unique, 0x10000208, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x525a08` | **INT_SEXT** | `(unique, 0x10000210, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 7 | `0x525a08` | **INT_SEXT** | `(unique, 0x10000218, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 8 | `0x525a08` | **INT_SEXT** | `(unique, 0x10000220, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 9 | `0x525a08` | **INT_SEXT** | `(unique, 0x10000228, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 10 | `0x525a08` | **INT_SEXT** | `(unique, 0x10000230, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 11 | `0x525a0c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 12 | `0x525a0c` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x525a0c` | **PTRADD** | `(unique, 0x100000f8, 8)` | `(unique, 0x100000a8, 8), (unique, 0x100001f8, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x525a0c` | **PTRSUB** | `(register, 0x4098, 8)` | `(unique, 0x100000f8, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x525a14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d0, 8), (register, 0x5000, 4)` | Store value to memory address |
| 16 | `0x525a14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 17 | `0x525a14` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x525a14` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x525a14` | **PTRADD** | `(unique, 0x10000108, 8)` | `(unique, 0x10000048, 8), (unique, 0x10000200, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x525a14` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000108, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x525a14` | **PTRADD** | `(unique, 0x10000118, 8)` | `(unique, 0x10000058, 8), (unique, 0x10000208, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x525a14` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(unique, 0x10000118, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x525a14` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x525a14` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(unique, 0x10000120, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x525a14` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(unique, 0x10000190, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x525a14` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000198, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x525a18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 28 | `0x525a18` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x525a18` | **PTRADD** | `(unique, 0x10000130, 8)` | `(unique, 0x10000068, 8), (unique, 0x10000210, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x525a18` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(unique, 0x10000130, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x525a18` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(unique, 0x10000138, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x525a18` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100001a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x525a1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e8, 8), (const, 0x0, 4)` | Store value to memory address |
| 34 | `0x525a1c` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x525a1c` | **PTRADD** | `(unique, 0x10000148, 8)` | `(unique, 0x10000078, 8), (unique, 0x10000218, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x525a1c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000148, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x525a1c` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x525a1c` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(unique, 0x100001b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x525a20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000248, 8), (const, 0x0, 4)` | Store value to memory address |
| 40 | `0x525a20` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x525a20` | **PTRADD** | `(unique, 0x10000158, 8)` | `(unique, 0x10000088, 8), (unique, 0x10000220, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x525a20` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(unique, 0x10000158, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x525a20` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(unique, 0x10000238, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x525a20` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(unique, 0x10000240, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x525a20` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(unique, 0x10000158, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x525a20` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(unique, 0x10000250, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x525a20` | **PTRSUB** | `(unique, 0x10000260, 8)` | `(unique, 0x10000258, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x525a20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000260, 8), (const, 0x0, 4)` | Store value to memory address |
| 49 | `0x525a24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x84, 1)` | Store value to memory address |
| 50 | `0x525a24` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x525a24` | **PTRADD** | `(unique, 0x10000170, 8)` | `(unique, 0x10000038, 8), (unique, 0x10000228, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x525a24` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000170, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x525a28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5060, 4)` | Store value to memory address |
| 54 | `0x525a28` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x525a28` | **PTRADD** | `(unique, 0x10000180, 8)` | `(unique, 0x10000098, 8), (unique, 0x10000230, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x525a28` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000180, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x525a2c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 58 | `0x525a2c` | **CBRANCH** | `` | `(ram, 0x525a38, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 59 | `0x525a34` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4098, 8)` | Direct function call |
| 60 | `0x525a38` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 8)` | Store value to memory address |
| 61 | `0x525a4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ScriptSearchLightIndex | (register, 0x4000, 4) | ? | — | 37 | 37 | 0 |
| Y1 | (register, 0x5020, 4) | ? | — | 57 | 57 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 37 | 394 | 357 |
| X1 | (register, 0x5000, 4) | ? | — | 55 | 55 | 0 |
| Speed | (register, 0x5060, 4) | ? | — | 72 | 72 | 0 |
| ppAddress | (register, 0x4098, 8) | ? | — | 52 | 356 | 304 |
| Z1 | (register, 0x5040, 4) | ? | — | 59 | 59 | 0 |
| this | (register, 0x4000, 8) | ? | — | 52 | 77 | 25 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ScriptSearchLightIndex | typedef int32 sdword | 1 |
| Y1 | float | 1 |
| X1 | float | 1 |
| Speed | float | 1 |
| Z1 | float | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 22

## Decompiler AST

Nodes: 130 | Edges: 129

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5259cc | — |
| block_1 | BlockNode | B1 | 0x5259fc | — |
| block_2 | BlockNode | B2 | 0x525a30 | — |
| block_3 | BlockNode | B3 | 0x525a38 | — |
| block_4 | BlockNode | B4 | 0x525a3c | — |
| stmt_0 | StmtNode | call | 0x5259f4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x3238f0, 8), (register, 0x4000, 4), (const, 0x2, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x5259f8 | 1 |
| expr_3 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x5259f8 | 2 |
| expr_5 | ExprNode | None (ram, 0x525a3c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x525a08 | 3 |
| expr_7 | ExprNode | (unique, 0x100001f8, 8) (register, 0x4000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x525a08 | 4 |
| expr_9 | ExprNode | (unique, 0x10000200, 8) (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x525a08 | 5 |
| expr_11 | ExprNode | (unique, 0x10000208, 8) (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x525a08 | 6 |
| expr_13 | ExprNode | (unique, 0x10000210, 8) (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x525a08 | 7 |
| expr_15 | ExprNode | (unique, 0x10000218, 8) (register, 0x4000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x525a08 | 8 |
| expr_17 | ExprNode | (unique, 0x10000220, 8) (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x525a08 | 9 |
| expr_19 | ExprNode | (unique, 0x10000228, 8) (register, 0x4000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x525a08 | 10 |
| expr_21 | ExprNode | (unique, 0x10000230, 8) (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | load | 0x525a0c | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x525a0c | 12 |
| expr_25 | ExprNode | (unique, 0x100000a8, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x525a0c | 13 |
| expr_27 | ExprNode | (unique, 0x100000f8, 8) (unique, 0x100000a8, 8), (unique, 0x100001f8, 8), (co... | — | — |
| stmt_28 | StmtNode | assignment | 0x525a0c | 14 |
| expr_29 | ExprNode | (register, 0x4098, 8) (unique, 0x100000f8, 8), (const, 0x50, 8) | — | — |
| stmt_30 | StmtNode | store | 0x525a14 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d0, 8), (register, 0x5000, 4) | — | — |
| stmt_32 | StmtNode | store | 0x525a14 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x525a14 | 17 |
| expr_35 | ExprNode | (unique, 0x10000048, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x525a14 | 18 |
| expr_37 | ExprNode | (unique, 0x10000058, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x525a14 | 19 |
| expr_39 | ExprNode | (unique, 0x10000108, 8) (unique, 0x10000048, 8), (unique, 0x10000200, 8), (co... | — | — |
| stmt_40 | StmtNode | assignment | 0x525a14 | 20 |
| expr_41 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000108, 8), (const, 0x28, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x525a14 | 21 |
| expr_43 | ExprNode | (unique, 0x10000118, 8) (unique, 0x10000058, 8), (unique, 0x10000208, 8), (co... | — | — |
| stmt_44 | StmtNode | assignment | 0x525a14 | 22 |
| expr_45 | ExprNode | (unique, 0x10000120, 8) (unique, 0x10000118, 8), (const, 0x28, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x525a14 | 23 |
| expr_47 | ExprNode | (unique, 0x10000190, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x525a14 | 24 |
| expr_49 | ExprNode | (unique, 0x10000198, 8) (unique, 0x10000120, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x525a14 | 25 |
| expr_51 | ExprNode | (unique, 0x100001d0, 8) (unique, 0x10000190, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x525a14 | 26 |
| expr_53 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000198, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | store | 0x525a18 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5040, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x525a18 | 28 |
| expr_57 | ExprNode | (unique, 0x10000068, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x525a18 | 29 |
| expr_59 | ExprNode | (unique, 0x10000130, 8) (unique, 0x10000068, 8), (unique, 0x10000210, 8), (co... | — | — |
| stmt_60 | StmtNode | assignment | 0x525a18 | 30 |
| expr_61 | ExprNode | (unique, 0x10000138, 8) (unique, 0x10000130, 8), (const, 0x28, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x525a18 | 31 |
| expr_63 | ExprNode | (unique, 0x100001a8, 8) (unique, 0x10000138, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x525a18 | 32 |
| expr_65 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001a8, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | store | 0x525a1c | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e8, 8), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x525a1c | 34 |
| expr_69 | ExprNode | (unique, 0x10000078, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x525a1c | 35 |
| expr_71 | ExprNode | (unique, 0x10000148, 8) (unique, 0x10000078, 8), (unique, 0x10000218, 8), (co... | — | — |
| stmt_72 | StmtNode | assignment | 0x525a1c | 36 |
| expr_73 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000148, 8), (const, 0x34, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x525a1c | 37 |
| expr_75 | ExprNode | (unique, 0x100001b8, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x525a1c | 38 |
| expr_77 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x100001b8, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | store | 0x525a20 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000248, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x525a20 | 40 |
| expr_81 | ExprNode | (unique, 0x10000088, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x525a20 | 41 |
| expr_83 | ExprNode | (unique, 0x10000158, 8) (unique, 0x10000088, 8), (unique, 0x10000220, 8), (co... | — | — |
| stmt_84 | StmtNode | assignment | 0x525a20 | 42 |
| expr_85 | ExprNode | (unique, 0x10000238, 8) (unique, 0x10000158, 8), (const, 0x34, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x525a20 | 43 |
| expr_87 | ExprNode | (unique, 0x10000240, 8) (unique, 0x10000238, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x525a20 | 44 |
| expr_89 | ExprNode | (unique, 0x10000248, 8) (unique, 0x10000240, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x525a20 | 45 |
| expr_91 | ExprNode | (unique, 0x10000250, 8) (unique, 0x10000158, 8), (const, 0x34, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x525a20 | 46 |
| expr_93 | ExprNode | (unique, 0x10000258, 8) (unique, 0x10000250, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x525a20 | 47 |
| expr_95 | ExprNode | (unique, 0x10000260, 8) (unique, 0x10000258, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | store | 0x525a20 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000260, 8), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | store | 0x525a24 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x84, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x525a24 | 50 |
| expr_101 | ExprNode | (unique, 0x10000038, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x525a24 | 51 |
| expr_103 | ExprNode | (unique, 0x10000170, 8) (unique, 0x10000038, 8), (unique, 0x10000228, 8), (co... | — | — |
| stmt_104 | StmtNode | assignment | 0x525a24 | 52 |
| expr_105 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000170, 8), (const, 0x3, 8) | — | — |
| stmt_106 | StmtNode | store | 0x525a28 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5060, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x525a28 | 54 |
| expr_109 | ExprNode | (unique, 0x10000098, 8) (const, 0x0, 8), (const, 0xaff838, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x525a28 | 55 |
| expr_111 | ExprNode | (unique, 0x10000180, 8) (unique, 0x10000098, 8), (unique, 0x10000230, 8), (co... | — | — |
| stmt_112 | StmtNode | assignment | 0x525a28 | 56 |
| expr_113 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000180, 8), (const, 0x40, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x525a2c | 57 |
| expr_115 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x525a2c | 58 |
| expr_117 | ExprNode | None (ram, 0x525a38, 1), (unique, 0x31600, 1) | — | — |
| stmt_118 | StmtNode | call | 0x525a34 | 59 |
| expr_119 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_120 | StmtNode | store | 0x525a38 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | return | 0x525a4c | 61 |
| expr_123 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5259f4 | (register, 0x4000, 4) = (ram, 0x3238f0, 8)((register, 0x4000, 4), (const, 0x2, 1)) | (register, 0x4000, 4) | (ram, 0x3238f0, 8), (register, 0x4000, 4), (const, 0x2, 1) | inferred |
| 1 | 0x5259f8 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4000, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (register, 0x4000, 4) | inferred |
| 2 | 0x5259f8 | if ((unique, 0x30c00, 1)) goto (ram, 0x525a3c, 1) |  | (ram, 0x525a3c, 1), (unique, 0x30c00, 1) | inferred |
| 3 | 0x525a08 | (unique, 0x100001f8, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x100001f8, 8) | (register, 0x4000, 4) | inferred |
| 4 | 0x525a08 | (unique, 0x10000200, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x10000200, 8) | (register, 0x4000, 4) | inferred |
| 5 | 0x525a08 | (unique, 0x10000208, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x10000208, 8) | (register, 0x4000, 4) | inferred |
| 6 | 0x525a08 | (unique, 0x10000210, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x10000210, 8) | (register, 0x4000, 4) | inferred |
| 7 | 0x525a08 | (unique, 0x10000218, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x10000218, 8) | (register, 0x4000, 4) | inferred |
| 8 | 0x525a08 | (unique, 0x10000220, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x10000220, 8) | (register, 0x4000, 4) | inferred |
| 9 | 0x525a08 | (unique, 0x10000228, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x10000228, 8) | (register, 0x4000, 4) | inferred |
| 10 | 0x525a08 | (unique, 0x10000230, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x10000230, 8) | (register, 0x4000, 4) | inferred |
| 11 | 0x525a0c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 12 | 0x525a0c | (unique, 0x100000a8, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x100000a8, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 13 | 0x525a0c | (unique, 0x100000f8, 8) = ptradd((unique, 0x100000a8, 8), (unique, 0x100001f8, 8), (const, 0x98, 8)) | (unique, 0x100000f8, 8) | (unique, 0x100000a8, 8), (unique, 0x100001f8, 8), (const, 0x98, 8) | inferred |
| 14 | 0x525a0c | (register, 0x4098, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x50, 8)) | (register, 0x4098, 8) | (unique, 0x100000f8, 8), (const, 0x50, 8) | inferred |
| 15 | 0x525a14 | *((unique, 0x100001d0, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100001d0, 8), (register, 0x5000, 4) | exact |
| 16 | 0x525a14 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 17 | 0x525a14 | (unique, 0x10000048, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x10000048, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 18 | 0x525a14 | (unique, 0x10000058, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x10000058, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 19 | 0x525a14 | (unique, 0x10000108, 8) = ptradd((unique, 0x10000048, 8), (unique, 0x10000200, 8), (const, 0x98, 8)) | (unique, 0x10000108, 8) | (unique, 0x10000048, 8), (unique, 0x10000200, 8), (const, 0x98, 8) | inferred |
| 20 | 0x525a14 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (unique, 0x10000108, 8), (const, 0x28, 8) | inferred |
| 21 | 0x525a14 | (unique, 0x10000118, 8) = ptradd((unique, 0x10000058, 8), (unique, 0x10000208, 8), (const, 0x98, 8)) | (unique, 0x10000118, 8) | (unique, 0x10000058, 8), (unique, 0x10000208, 8), (const, 0x98, 8) | inferred |
| 22 | 0x525a14 | (unique, 0x10000120, 8) = ptrsub((unique, 0x10000118, 8), (const, 0x28, 8)) | (unique, 0x10000120, 8) | (unique, 0x10000118, 8), (const, 0x28, 8) | inferred |
| 23 | 0x525a14 | (unique, 0x10000190, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000190, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 24 | 0x525a14 | (unique, 0x10000198, 8) = ptrsub((unique, 0x10000120, 8), (const, 0x0, 8)) | (unique, 0x10000198, 8) | (unique, 0x10000120, 8), (const, 0x0, 8) | inferred |
| 25 | 0x525a14 | (unique, 0x100001d0, 8) = ptrsub((unique, 0x10000190, 8), (const, 0x0, 8)) | (unique, 0x100001d0, 8) | (unique, 0x10000190, 8), (const, 0x0, 8) | inferred |
| 26 | 0x525a14 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000198, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000198, 8), (const, 0x4, 8) | inferred |
| 27 | 0x525a18 | *((unique, 0xcb00, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5040, 4) | exact |
| 28 | 0x525a18 | (unique, 0x10000068, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x10000068, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 29 | 0x525a18 | (unique, 0x10000130, 8) = ptradd((unique, 0x10000068, 8), (unique, 0x10000210, 8), (const, 0x98, 8)) | (unique, 0x10000130, 8) | (unique, 0x10000068, 8), (unique, 0x10000210, 8), (const, 0x98, 8) | inferred |
| 30 | 0x525a18 | (unique, 0x10000138, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x28, 8)) | (unique, 0x10000138, 8) | (unique, 0x10000130, 8), (const, 0x28, 8) | inferred |
| 31 | 0x525a18 | (unique, 0x100001a8, 8) = ptrsub((unique, 0x10000138, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (unique, 0x10000138, 8), (const, 0x0, 8) | inferred |
| 32 | 0x525a18 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100001a8, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001a8, 8), (const, 0x8, 8) | inferred |
| 33 | 0x525a1c | *((unique, 0x100001e8, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001e8, 8), (const, 0x0, 4) | exact |
| 34 | 0x525a1c | (unique, 0x10000078, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x10000078, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 35 | 0x525a1c | (unique, 0x10000148, 8) = ptradd((unique, 0x10000078, 8), (unique, 0x10000218, 8), (const, 0x98, 8)) | (unique, 0x10000148, 8) | (unique, 0x10000078, 8), (unique, 0x10000218, 8), (const, 0x98, 8) | inferred |
| 36 | 0x525a1c | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000148, 8), (const, 0x34, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000148, 8), (const, 0x34, 8) | inferred |
| 37 | 0x525a1c | (unique, 0x100001b8, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100001b8, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 38 | 0x525a1c | (unique, 0x100001e8, 8) = ptrsub((unique, 0x100001b8, 8), (const, 0x0, 8)) | (unique, 0x100001e8, 8) | (unique, 0x100001b8, 8), (const, 0x0, 8) | inferred |
| 39 | 0x525a20 | *((unique, 0x10000248, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000248, 8), (const, 0x0, 4) | exact |
| 40 | 0x525a20 | (unique, 0x10000088, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x10000088, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 41 | 0x525a20 | (unique, 0x10000158, 8) = ptradd((unique, 0x10000088, 8), (unique, 0x10000220, 8), (const, 0x98, 8)) | (unique, 0x10000158, 8) | (unique, 0x10000088, 8), (unique, 0x10000220, 8), (const, 0x98, 8) | inferred |
| 42 | 0x525a20 | (unique, 0x10000238, 8) = ptrsub((unique, 0x10000158, 8), (const, 0x34, 8)) | (unique, 0x10000238, 8) | (unique, 0x10000158, 8), (const, 0x34, 8) | inferred |
| 43 | 0x525a20 | (unique, 0x10000240, 8) = ptrsub((unique, 0x10000238, 8), (const, 0x0, 8)) | (unique, 0x10000240, 8) | (unique, 0x10000238, 8), (const, 0x0, 8) | inferred |
| 44 | 0x525a20 | (unique, 0x10000248, 8) = ptrsub((unique, 0x10000240, 8), (const, 0x4, 8)) | (unique, 0x10000248, 8) | (unique, 0x10000240, 8), (const, 0x4, 8) | inferred |
| 45 | 0x525a20 | (unique, 0x10000250, 8) = ptrsub((unique, 0x10000158, 8), (const, 0x34, 8)) | (unique, 0x10000250, 8) | (unique, 0x10000158, 8), (const, 0x34, 8) | inferred |
| 46 | 0x525a20 | (unique, 0x10000258, 8) = ptrsub((unique, 0x10000250, 8), (const, 0x0, 8)) | (unique, 0x10000258, 8) | (unique, 0x10000250, 8), (const, 0x0, 8) | inferred |
| 47 | 0x525a20 | (unique, 0x10000260, 8) = ptrsub((unique, 0x10000258, 8), (const, 0x8, 8)) | (unique, 0x10000260, 8) | (unique, 0x10000258, 8), (const, 0x8, 8) | inferred |
| 48 | 0x525a20 | *((unique, 0x10000260, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000260, 8), (const, 0x0, 4) | exact |
| 49 | 0x525a24 | *((unique, 0xcb00, 8)) = (const, 0x84, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x84, 1) | exact |
| 50 | 0x525a24 | (unique, 0x10000038, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x10000038, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 51 | 0x525a24 | (unique, 0x10000170, 8) = ptradd((unique, 0x10000038, 8), (unique, 0x10000228, 8), (const, 0x98, 8)) | (unique, 0x10000170, 8) | (unique, 0x10000038, 8), (unique, 0x10000228, 8), (const, 0x98, 8) | inferred |
| 52 | 0x525a24 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000170, 8), (const, 0x3, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000170, 8), (const, 0x3, 8) | inferred |
| 53 | 0x525a28 | *((unique, 0xcb00, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5060, 4) | exact |
| 54 | 0x525a28 | (unique, 0x10000098, 8) = ptrsub((const, 0x0, 8), (const, 0xaff838, 8)) | (unique, 0x10000098, 8) | (const, 0x0, 8), (const, 0xaff838, 8) | inferred |
| 55 | 0x525a28 | (unique, 0x10000180, 8) = ptradd((unique, 0x10000098, 8), (unique, 0x10000230, 8), (const, 0x98, 8)) | (unique, 0x10000180, 8) | (unique, 0x10000098, 8), (unique, 0x10000230, 8), (const, 0x98, 8) | inferred |
| 56 | 0x525a28 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000180, 8), (const, 0x40, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000180, 8), (const, 0x40, 8) | inferred |
| 57 | 0x525a2c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x525a2c | if ((unique, 0x31600, 1)) goto (ram, 0x525a38, 1) |  | (ram, 0x525a38, 1), (unique, 0x31600, 1) | inferred |
| 59 | 0x525a34 | (ram, 0x32e120, 8)((register, 0x4000, 8), (register, 0x4098, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 60 | 0x525a38 | *((register, 0x4098, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 8) | exact |
| 61 | 0x525a4c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5259cc\n0x5259f8"]
    BB1["Block 1\n0x5259fc\n0x525a2c"]
    BB2["Block 2\n0x525a30\n0x525a34"]
    BB3["Block 3\n0x525a38\n0x525a38"]
    BB4["Block 4\n0x525a3c\n0x525a4c"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5259cc | 0x5259f8 | 0 | 2 |
| 1 | 0x5259fc | 0x525a2c | 1 | 2 |
| 2 | 0x525a30 | 0x525a34 | 1 | 1 |
| 3 | 0x525a38 | 0x525a38 | 2 | 1 |
| 4 | 0x525a3c | 0x525a4c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5259cc\n0x5259fb"]
    BB1["Block 1\n0x5259fc\n0x525a2f"]
    BB2["Block 2\n0x525a30\n0x525a37"]
    BB3["Block 3\n0x525a38\n0x525a3b"]
    BB4["Block 4\n0x525a3c\n0x525a4f"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5259cc | 0x5259fb | 12 |
| 1 | 0x5259fc | 0x525a2f | 13 |
| 2 | 0x525a30 | 0x525a37 | 2 |
| 3 | 0x525a38 | 0x525a3b | 1 |
| 4 | 0x525a3c | 0x525a4f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ScriptSearchLightIndex | typedef int32 sdword |
| parameter | Y1 | float |
| parameter | X1 | float |
| parameter | Speed | float |
| parameter | Z1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3238f0, 8) |
| global_write | addr: (unique, 0x100001d0, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x100001e8, 8) |
| global_write | addr: (unique, 0x10000248, 8) |
| global_write | addr: (unique, 0x10000260, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (register, 0x4098, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    MoveSearchLightToPointAndStop["MoveSearchLightToPointAndStop"]
    GetActualScriptThingIndex_callee["GetActualScriptThingIndex"]
    MoveSearchLightToPointAndStop -->|"call"| GetActualScriptThingIndex_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    MoveSearchLightToPointAndStop -->|"call"| CleanUpOldReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetActualScriptThingIndex` | `CTheScripts` | `0x3238f0` | `0x5259f4` | No | Yes | GetActualScriptThingIndex |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x525a34` | No | Yes | CleanUpOldReference |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8730f0` | — | — | INDIRECTION | No | Yes |
| `0x8ba9f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTheScripts::MoveSearchLightToPointAndStop | CTheScripts | WRITE | Yes | Yes |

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

