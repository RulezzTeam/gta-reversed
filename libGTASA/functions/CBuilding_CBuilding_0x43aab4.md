# Function: `CBuilding`

> **Qualified Name:** `CBuilding::CBuilding`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43aab4` |
| **Signature** | `void CBuilding(CBuilding * this)` |
| **Return Type** | `void` |
| **Namespace** | `CBuilding` |
| **Class** | `CBuilding` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x43aab4` .. `0x43aaff` |

## Function Metadata

**Comment:**

Building.cpp:31
DWARF DIE: 268938
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CBuilding(CBuilding * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x43aab4
 * Qualified namespace: CBuilding
 * Class / struct (namespace): CBuilding
 * Signature: void CBuilding(CBuilding * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CEntity @ 0x328300 | CEntity
 * TYPE: /DWARF/Entity.h/CEntity/CFlags
pack()
Structure CFlags {
   0   uint32:1(0)   1   bUsesCollision   " | /DWARF/Entity.h/CEntity/CFlags
pack()
Structure CFlags {
   0   uint32:1(0)   1   bUsesCollision   ""
   0   uint32:1(1)   1   bCollisionProcessed   ""
   0   uint32:1(2)   1   bIsStatic   ""
   0   uint32:1(3)   1   bHasContacted   ""
   0   uint32:1(4)   1   bIsStuck   ""
   0   uint32:1(5)   1   bIsInSafePosition   ""
   0   uint32:1(6)   1   bWasPostponed   ""
   0   uint32:1(7)   1   bIsVisible   ""
   1   uint32:1(0)   1   bIsBIGBuilding   ""
   1   uint32:1(1)   1   bRenderDamaged   ""
   1   uint32:1(2)   1   bStreamingDontDelete   ""
   1   uint32:1(3)   1   bRemoveFromWorld   ""
   1   uint32:1(4)   1   bHasHitWall   ""
   1   uint32:1(5)   1   bImBeingRendered   ""
   1   uint32:1(6)   1   bDrawLast   ""
   1   uint32:1(7)   1   bDistanceFade   ""
   2   uint32:1(0)   1   bDontCastShadowsOn   ""
   2   uint32:1(1)   1   bOffscreen   ""
   2   uint32:1(2)   1   bIsStaticWaitingForCollision   ""
   2   uint32:1(3)   1   bDontStream   ""
   2   uint32:1(4)   1   bUnderwater   ""
   2   uint32:1(5)   1   bHasPreRenderEffects   ""
   2   uint32:1(6)   1   bIsTempBuilding   ""
   2   uint32:1(7)   1   bDontUpdateHierarchy   ""
   3   uint32:1(0)   1   bHasRoadsignText   ""
   3   uint32:1(1)   1   bDisplayedSuperLowLOD   ""
   3   uint32:1(2)   1   bIsProcObject   ""
   3   uint32:1(3)   1   bBackfaceCulled   ""
   3   uint32:1(4)   1   bLightObject   ""
   3   uint32:1(5)   1   bUnimportantStream   ""
   3   uint32:1(6)   1   bTunnel   ""
   3   uint32:1(7)   1   bTunnelTransition   ""
   4   uint32   4   bdummy   ""
}
Length: 8 Alignment: 4
 * TYPE: /DWARF/Entity.h/CEntity/CEntityInfo
pack()
Structure CEntityInfo {
   0   uint8:3(0)   1   nType   " | /DWARF/Entity.h/CEntity/CEntityInfo
pack()
Structure CEntityInfo {
   0   uint8:3(0)   1   nType   ""
   0   uint8:5(3)   1   nStatus   ""
}
Length: 1 Alignment: 1
 * TYPE: CBuilding * | CBuilding
 */

/* Building.cpp:31
   DWARF DIE: 268938
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CBuilding(CBuilding * this) */

void __thiscall CBuilding::CBuilding(CBuilding *this)

{
  CEntityInfo CVar1;
  CFlags CVar2;
  
  CEntity::CEntity(&this->super_CEntity);
                    /* Begin: inline void SetTypeBuilding(CEntity * this) */
  CVar1 = (this->super_CEntity).m_info;
                    /* Begin: inline void SetUsesCollision(CEntity * this, bool bUsesCollision) */
  CVar2 = (this->super_CEntity).m_nFlags;
  (this->super_CEntity).super_CPlaceable._vptr_CPlaceable = (_func_int **)&PTR__CEntity_00924eb0;
  (this->super_CEntity).m_info = (CEntityInfo)((byte)CVar1 & 0xf8 | 1);
  (this->super_CEntity).m_nFlags = (CFlags)((ulong)CVar2 | 1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43aac4` | **CALL** | `` | `(ram, 0x328300, 8), (unique, 0x10000089, 8)` | Direct function call |
| 1 | `0x43aac4` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x43aad0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x43aad0` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x43aad0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000011, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x43aad4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x43aad4` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x43aad4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000021, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x43aadc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000081, 8), (unique, 0x10000091, 8)` | Store value to memory address |
| 9 | `0x43aadc` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x924eb0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x43aadc` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x43aadc` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(unique, 0x10000031, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x43aadc` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(unique, 0x10000069, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x43aadc` | **CAST** | `(unique, 0x10000091, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 14 | `0x43aae0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000099, 1), (const, 0xf8, 1)` | Bitwise AND |
| 15 | `0x43aae0` | **CAST** | `(unique, 0x10000099, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 16 | `0x43aae4` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x1000009a, 8), (const, 0x1, 8)` | Bitwise OR |
| 17 | `0x43aae4` | **CAST** | `(unique, 0x1000009a, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 18 | `0x43aae8` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24300, 1), (const, 0x1, 1)` | Bitwise OR |
| 19 | `0x43aaec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100000a2, 1)` | Store value to memory address |
| 20 | `0x43aaec` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x43aaec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000039, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x43aaec` | **CAST** | `(unique, 0x100000a2, 1)` | `(unique, 0x59b00, 1)` | Type cast without changing bit representation |
| 23 | `0x43aaf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000a3, 8)` | Store value to memory address |
| 24 | `0x43aaf0` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x43aaf0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000049, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x43aaf0` | **CAST** | `(unique, 0x100000a3, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 27 | `0x43aafc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CVar2 | (register, 0x4050, 8) | ? | — | 26 | 105 | 79 |
| CVar1 | (unique, 0x4a100, 1) | ? | — | 23 | 104 | 81 |
| this | (register, 0x4000, 8) | ? | — | 87 | 102 | 15 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CBuilding * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 10

## Decompiler AST

Nodes: 58 | Edges: 57

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x43aab4 | — |
| stmt_0 | StmtNode | call | 0x43aac4 | 0 |
| expr_1 | ExprNode | None (ram, 0x328300, 8), (unique, 0x10000089, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x43aac4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000089, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | load | 0x43aad0 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x43aad0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000011, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x43aad0 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000011, 8), (const, 0x5a, 8) | — | — |
| stmt_10 | StmtNode | load | 0x43aad4 | 5 |
| expr_11 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x43aad4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000021, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x43aad4 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000021, 8), (const, 0x28, 8) | — | — |
| stmt_16 | StmtNode | store | 0x43aadc | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000081, 8), (unique, 0x10000091, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x43aadc | 9 |
| expr_19 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x924eb0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x43aadc | 10 |
| expr_21 | ExprNode | (unique, 0x10000031, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x43aadc | 11 |
| expr_23 | ExprNode | (unique, 0x10000069, 8) (unique, 0x10000031, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x43aadc | 12 |
| expr_25 | ExprNode | (unique, 0x10000081, 8) (unique, 0x10000069, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x43aadc | 13 |
| expr_27 | ExprNode | (unique, 0x10000091, 8) (unique, 0x10000009, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x43aae0 | 14 |
| expr_29 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000099, 1), (const, 0xf8, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x43aae0 | 15 |
| expr_31 | ExprNode | (unique, 0x10000099, 1) (unique, 0x4a100, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x43aae4 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (unique, 0x1000009a, 8), (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x43aae4 | 17 |
| expr_35 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4050, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x43aae8 | 18 |
| expr_37 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24300, 1), (const, 0x1, 1) | — | — |
| stmt_38 | StmtNode | store | 0x43aaec | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100000a2, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x43aaec | 20 |
| expr_41 | ExprNode | (unique, 0x10000039, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x43aaec | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000039, 8), (const, 0x5a, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x43aaec | 22 |
| expr_45 | ExprNode | (unique, 0x100000a2, 1) (unique, 0x59b00, 1) | — | — |
| stmt_46 | StmtNode | store | 0x43aaf0 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000a3, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x43aaf0 | 24 |
| expr_49 | ExprNode | (unique, 0x10000049, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x43aaf0 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000049, 8), (const, 0x28, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x43aaf0 | 26 |
| expr_53 | ExprNode | (unique, 0x100000a3, 8) (register, 0x4048, 8) | — | — |
| stmt_54 | StmtNode | return | 0x43aafc | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x43aac4 | (ram, 0x328300, 8)((unique, 0x10000089, 8)) |  | (ram, 0x328300, 8), (unique, 0x10000089, 8) | inferred |
| 1 | 0x43aac4 | (unique, 0x10000089, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000089, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x43aad0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x43aad0 | (unique, 0x10000011, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000011, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x43aad0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000011, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000011, 8), (const, 0x5a, 8) | inferred |
| 5 | 0x43aad4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x43aad4 | (unique, 0x10000021, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x43aad4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000021, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000021, 8), (const, 0x28, 8) | inferred |
| 8 | 0x43aadc | *((unique, 0x10000081, 8)) = (unique, 0x10000091, 8) |  | (const, 0x1b1, 4), (unique, 0x10000081, 8), (unique, 0x10000091, 8) | exact |
| 9 | 0x43aadc | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x924eb0, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x924eb0, 8) | inferred |
| 10 | 0x43aadc | (unique, 0x10000031, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x43aadc | (unique, 0x10000069, 8) = ptrsub((unique, 0x10000031, 8), (const, 0x0, 8)) | (unique, 0x10000069, 8) | (unique, 0x10000031, 8), (const, 0x0, 8) | inferred |
| 12 | 0x43aadc | (unique, 0x10000081, 8) = ptrsub((unique, 0x10000069, 8), (const, 0x0, 8)) | (unique, 0x10000081, 8) | (unique, 0x10000069, 8), (const, 0x0, 8) | inferred |
| 13 | 0x43aadc | (unique, 0x10000091, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x10000091, 8) | (unique, 0x10000009, 8) | inferred |
| 14 | 0x43aae0 | (unique, 0x24300, 1) = int_and((unique, 0x10000099, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x10000099, 1), (const, 0xf8, 1) | inferred |
| 15 | 0x43aae0 | (unique, 0x10000099, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000099, 1) | (unique, 0x4a100, 1) | inferred |
| 16 | 0x43aae4 | (register, 0x4048, 8) = int_or((unique, 0x1000009a, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (unique, 0x1000009a, 8), (const, 0x1, 8) | inferred |
| 17 | 0x43aae4 | (unique, 0x1000009a, 8) = cast((register, 0x4050, 8)) | (unique, 0x1000009a, 8) | (register, 0x4050, 8) | inferred |
| 18 | 0x43aae8 | (unique, 0x59b00, 1) = int_or((unique, 0x24300, 1), (const, 0x1, 1)) | (unique, 0x59b00, 1) | (unique, 0x24300, 1), (const, 0x1, 1) | inferred |
| 19 | 0x43aaec | *((unique, 0xbc00, 8)) = (unique, 0x100000a2, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100000a2, 1) | exact |
| 20 | 0x43aaec | (unique, 0x10000039, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000039, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x43aaec | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000039, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000039, 8), (const, 0x5a, 8) | inferred |
| 22 | 0x43aaec | (unique, 0x100000a2, 1) = cast((unique, 0x59b00, 1)) | (unique, 0x100000a2, 1) | (unique, 0x59b00, 1) | inferred |
| 23 | 0x43aaf0 | *((unique, 0xc200, 8)) = (unique, 0x100000a3, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000a3, 8) | exact |
| 24 | 0x43aaf0 | (unique, 0x10000049, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000049, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x43aaf0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000049, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000049, 8), (const, 0x28, 8) | inferred |
| 26 | 0x43aaf0 | (unique, 0x100000a3, 8) = cast((register, 0x4048, 8)) | (unique, 0x100000a3, 8) | (register, 0x4048, 8) | inferred |
| 27 | 0x43aafc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x43aab4\n0x43aafc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43aab4 | 0x43aafc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x43aab4\n0x43aaff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x43aab4 | 0x43aaff | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CBuilding * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328300, 8) |
| global_write | addr: (unique, 0x10000081, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CBuilding["CBuilding"]
    CBuilding_caller["CBuilding"]
    CBuilding_caller --> CBuilding
    CBuilding_caller["CBuilding"]
    CBuilding_caller --> CBuilding
    CEntity_callee["CEntity"]
    CBuilding -->|"call"| CEntity_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CBuilding` | `CBuilding` | `0x326c10` |
| `CBuilding` | `CBuilding` | `0x32a140` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CEntity` | `CEntity` | `0x328300` | `0x43aac4` | No | Yes | CEntity |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9446b8` | — | — | DATA | No | Yes |
| `0x946150` | — | — | DATA | No | Yes |
| `0x326c1c` | CBuilding::CBuilding | CBuilding | COMPUTED_CALL | Yes | Yes |
| `0x32a14c` | CBuilding::CBuilding | CBuilding | COMPUTED_CALL | Yes | Yes |
| `0x86e080` | — | — | INDIRECTION | No | Yes |
| `0x8a5410` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CBuilding::CBuilding | CBuilding | WRITE | Yes | Yes |

## Class Context: `CBuilding`

```mermaid
classDiagram
    class CBuilding {
        CEntity super_CEntity
        ReplaceWithNewModel()
        CBuilding()
        CBuilding()
        operator_new()
        CBuilding()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x924ea0`
