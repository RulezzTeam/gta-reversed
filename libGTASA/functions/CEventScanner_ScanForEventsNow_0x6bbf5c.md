# Function: `ScanForEventsNow`

> **Qualified Name:** `CEventScanner::ScanForEventsNow`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6bbf5c` |
| **Signature** | `void ScanForEventsNow(CEventScanner * this, CPed * ped, int iScanType)` |
| **Return Type** | `void` |
| **Namespace** | `CEventScanner` |
| **Class** | `CEventScanner` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x6bbf5c` .. `0x6bbf93` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:3707
DWARF DIE: de4aeb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ScanForEventsNow(CEventScanner * this, CPed * ped, int iScanType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6bbf5c
 * Qualified namespace: CEventScanner
 * Class / struct (namespace): CEventScanner
 * Signature: void ScanForEventsNow(CEventScanner * this, CPed * ped, int iScanType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ScanForVehiclePotentialCollisionEvents @ 0x6b77e0 | CVehiclePotentialCollisionScanner
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: CEventScanner * | CEventScanner
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedIntelligence.cpp:3707
   DWARF DIE: de4aeb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ScanForEventsNow(CEventScanner * this, CPed * ped, int iScanType)
    */

void __thiscall CEventScanner::ScanForEventsNow(CEventScanner *this,CPed *ped,int iScanType)

{
  uint32 uVar1;
  int in_w3;
  
  uVar1 = CTimer::m_snTimeInMilliseconds;
                    /* Unresolved local var: CPedIntelligence * pPedIntelligence@[???] */
  if (iScanType != 0) {
    return;
  }
                    /* Begin: inline void ResetTimer(CVehiclePotentialCollisionScanner * this) */
  if ((this->m_vehicleCollisionScanner).m_timer.m_bIsActive != '\0') {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
    (this->m_vehicleCollisionScanner).m_timer.m_bIsActive = '\x01';
    (this->m_vehicleCollisionScanner).m_timer.m_iStartTime = uVar1;
    (this->m_vehicleCollisionScanner).m_timer.m_iDuration = -1;
  }
  CVehiclePotentialCollisionScanner::ScanForVehiclePotentialCollisionEvents
            (&this->m_vehicleCollisionScanner,ped,(CEntity **)0x0,in_w3);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6bbf5c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1 | `0x6bbf5c` | **CBRANCH** | `` | `(ram, 0x6bbf64, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6bbf5c` | **COPY** | `(unique, 0x100000a3, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 3 | `0x6bbf60` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 4 | `0x6bbf60` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 5 | `0x6bbf64` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x6bbf64` | **PTRSUB** | `(unique, 0x1000000b, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6bbf64` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(unique, 0x1000000b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6bbf64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000053, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6bbf68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6bbf6c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 11 | `0x6bbf6c` | **CBRANCH** | `` | `(ram, 0x6bbf8c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6bbf84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 13 | `0x6bbf84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x6bbf84` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6bbf84` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(unique, 0x10000023, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6bbf84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000063, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6bbf88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000073, 8), (unique, 0x100000a3, 4)` | Store value to memory address |
| 18 | `0x6bbf88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 19 | `0x6bbf88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x6bbf88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x6bbf88` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6bbf88` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6bbf88` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6bbf88` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(unique, 0x1000003b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6bbf88` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(unique, 0x10000043, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6bbf88` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x1000007b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6bbf8c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x6bbf90` | **CALL** | `` | `(ram, 0x6b77e0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (con...` | Direct function call |
| 29 | `0x6bbf90` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 30 | `0x6bbf90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x6bbf90` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iScanType | (register, 0x4010, 4) | ? | — | 0 | 0 | 0 |
| ped | (register, 0x4008, 8) | ? | — | 34 | 34 | 0 |
| this | (register, 0x4000, 8) | ? | — | 84 | 91 | 7 |
| uVar1 | (unique, 0x100000a3, 4) | ? | — | 30 | 103 | 73 |
| in_w3 | (register, 0x4018, 4) | ? | — | 34 | 34 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iScanType | int | 1 |
| ped | CPed * | 1 |
| this | CEventScanner * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 10

## Decompiler AST

Nodes: 70 | Edges: 69

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6bbf5c | — |
| block_1 | BlockNode | B1 | 0x6bbf64 | — |
| block_2 | BlockNode | B2 | 0x6bbf70 | — |
| block_3 | BlockNode | B3 | 0x6bbf8c | — |
| block_4 | BlockNode | B4 | 0x6bbf60 | — |
| stmt_0 | StmtNode | assignment | 0x6bbf5c | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x6bbf5c | 1 |
| expr_3 | ExprNode | None (ram, 0x6bbf64, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x6bbf5c | 2 |
| expr_5 | ExprNode | (unique, 0x100000a3, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_6 | StmtNode | return | 0x6bbf60 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6bbf60 | 4 |
| expr_9 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_10 | StmtNode | load | 0x6bbf64 | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6bbf64 | 6 |
| expr_13 | ExprNode | (unique, 0x1000000b, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6bbf64 | 7 |
| expr_15 | ExprNode | (unique, 0x10000053, 8) (unique, 0x1000000b, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6bbf64 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000053, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6bbf68 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6bbf6c | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x6bbf6c | 11 |
| expr_23 | ExprNode | None (ram, 0x6bbf8c, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | store | 0x6bbf84 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x6bbf84 | 13 |
| expr_27 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1a, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6bbf84 | 14 |
| expr_29 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6bbf84 | 15 |
| expr_31 | ExprNode | (unique, 0x10000063, 8) (unique, 0x10000023, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6bbf84 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000063, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | store | 0x6bbf88 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000073, 8), (unique, 0x100000a3, 4) | — | — |
| stmt_36 | StmtNode | store | 0x6bbf88 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xffffffff, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6bbf88 | 19 |
| expr_39 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1e, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6bbf88 | 20 |
| expr_41 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x20, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6bbf88 | 21 |
| expr_43 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6bbf88 | 22 |
| expr_45 | ExprNode | (unique, 0x1000003b, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6bbf88 | 23 |
| expr_47 | ExprNode | (unique, 0x10000043, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6bbf88 | 24 |
| expr_49 | ExprNode | (unique, 0x10000073, 8) (unique, 0x1000003b, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6bbf88 | 25 |
| expr_51 | ExprNode | (unique, 0x1000007b, 8) (unique, 0x10000043, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6bbf88 | 26 |
| expr_53 | ExprNode | (unique, 0x73e00, 8) (unique, 0x1000007b, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6bbf8c | 27 |
| expr_55 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_56 | StmtNode | call | 0x6bbf90 | 28 |
| expr_57 | ExprNode | None (ram, 0x6b77e0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (const,... | — | — |
| stmt_58 | StmtNode | return | 0x6bbf90 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6bbf90 | 30 |
| expr_61 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x22, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6bbf90 | 31 |
| expr_63 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6bbf5c | (unique, 0x31500, 1) = int_notequal((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 1 | 0x6bbf5c | if ((unique, 0x31500, 1)) goto (ram, 0x6bbf64, 1) |  | (ram, 0x6bbf64, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x6bbf5c | (unique, 0x100000a3, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100000a3, 4) | (ram, 0xcdc558, 4) | inferred |
| 3 | 0x6bbf60 | return  |  | (const, 0x0, 8) | inferred |
| 4 | 0x6bbf60 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 5 | 0x6bbf64 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x6bbf64 | (unique, 0x1000000b, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1000000b, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 7 | 0x6bbf64 | (unique, 0x10000053, 8) = ptrsub((unique, 0x1000000b, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (unique, 0x1000000b, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6bbf64 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000053, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000053, 8), (const, 0x8, 8) | inferred |
| 9 | 0x6bbf68 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 10 | 0x6bbf6c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 11 | 0x6bbf6c | if ((unique, 0x31500, 1)) goto (ram, 0x6bbf8c, 1) |  | (ram, 0x6bbf8c, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x6bbf84 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 13 | 0x6bbf84 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a, 4) | inferred |
| 14 | 0x6bbf84 | (unique, 0x10000023, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 15 | 0x6bbf84 | (unique, 0x10000063, 8) = ptrsub((unique, 0x10000023, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (unique, 0x10000023, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6bbf84 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000063, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000063, 8), (const, 0x8, 8) | inferred |
| 17 | 0x6bbf88 | *((unique, 0x10000073, 8)) = (unique, 0x100000a3, 4) |  | (const, 0x1b1, 4), (unique, 0x10000073, 8), (unique, 0x100000a3, 4) | exact |
| 18 | 0x6bbf88 | *((unique, 0x73e00, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xffffffff, 4) | exact |
| 19 | 0x6bbf88 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1e, 4) | inferred |
| 20 | 0x6bbf88 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x20, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x20, 4) | inferred |
| 21 | 0x6bbf88 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 22 | 0x6bbf88 | (unique, 0x1000003b, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6bbf88 | (unique, 0x10000043, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000043, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 24 | 0x6bbf88 | (unique, 0x10000073, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (unique, 0x1000003b, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6bbf88 | (unique, 0x1000007b, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (unique, 0x10000043, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6bbf88 | (unique, 0x73e00, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x1000007b, 8), (const, 0x4, 8) | inferred |
| 27 | 0x6bbf8c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 28 | 0x6bbf90 | (ram, 0x6b77e0, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (const, 0x0, 8), (register, 0x4018, 4)) |  | (ram, 0x6b77e0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (c... | inferred |
| 29 | 0x6bbf90 | return  |  | (const, 0x0, 8) | inferred |
| 30 | 0x6bbf90 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x22, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x22, 4) | inferred |
| 31 | 0x6bbf90 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x6bbf5c\n0x6bbf5c"]
    BB1["Block 1\n0x6bbf64\n0x6bbf6c"]
    BB2["Block 2\n0x6bbf70\n0x6bbf88"]
    BB3["Block 3\n0x6bbf8c\n0x6bbf90"]
    BB4["Block 4\n0x6bbf60\n0x6bbf60"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6bbf5c | 0x6bbf5c | 0 | 2 |
| 1 | 0x6bbf64 | 0x6bbf6c | 1 | 2 |
| 2 | 0x6bbf70 | 0x6bbf88 | 1 | 1 |
| 3 | 0x6bbf8c | 0x6bbf90 | 2 | 0 |
| 4 | 0x6bbf60 | 0x6bbf60 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x6bbf5c\n0x6bbf5f"]
    BB1["Block 1\n0x6bbf60\n0x6bbf63"]
    BB2["Block 2\n0x6bbf64\n0x6bbf6f"]
    BB3["Block 3\n0x6bbf70\n0x6bbf8b"]
    BB4["Block 4\n0x6bbf8c\n0x6bbf93"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6bbf5c | 0x6bbf5f | 1 |
| 1 | 0x6bbf60 | 0x6bbf63 | 1 |
| 2 | 0x6bbf64 | 0x6bbf6f | 3 |
| 3 | 0x6bbf70 | 0x6bbf8b | 7 |
| 4 | 0x6bbf8c | 0x6bbf93 | 2 |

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
| parameter | iScanType | int |
| parameter | ped | CPed * |
| parameter | this | CEventScanner * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000073, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| call_arg | callee: (ram, 0x6b77e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ScanForEventsNow["ScanForEventsNow"]
    ScanForEventsNow_caller["ScanForEventsNow"]
    ScanForEventsNow_caller --> ScanForEventsNow
    ScanForVehiclePotentialCollisionEvents_callee["ScanForVehiclePotentialCollisionEvents"]
    ScanForEventsNow -->|"call"| ScanForVehiclePotentialCollisionEvents_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ScanForEventsNow` | `CEventScanner` | `0x319ae0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ScanForVehiclePotentialCollisionEvents` | `CVehiclePotentialCollisionScanner` | `0x6b77e0` | `0x6bbf90` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93de20` | — | — | DATA | No | Yes |
| `0x319aec` | CEventScanner::ScanForEventsNow | CEventScanner | COMPUTED_CALL | Yes | Yes |
| `0x87dad0` | — | — | INDIRECTION | No | Yes |
| `0x8e6398` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x6bbf64` | CEventScanner::ScanForEventsNow | CEventScanner::ScanForEventsNow | CEventScanner | CONDITIONAL_JUMP | No | Yes |

## Class Context: `CEventScanner`

```mermaid
classDiagram
    class CEventScanner {
        int32 m_startTime
        CVehiclePotentialCollisionScanner m_vehicleCollisionScanner
        CObjectPotentialCollisionScanner m_objectCollisionScanner
        CAttractorScanner m_attractorScanner
        CPedAcquaintanceScanner m_acquaintanceScanner
        ScanForEventsNow()
        CEventScanner()
        ~CEventScanner()
        ScanForEventsNow()
        ScanForEvents()
    }
    note "No inheritance relations found"
```

