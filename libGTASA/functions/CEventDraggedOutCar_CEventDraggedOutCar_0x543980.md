# Function: `CEventDraggedOutCar`

> **Qualified Name:** `CEventDraggedOutCar::CEventDraggedOutCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x543980` |
| **Signature** | `void CEventDraggedOutCar(CEventDraggedOutCar * this, CVehicle * pVehicle, CPed * pDraggingPed, bool bIsDriver)` |
| **Return Type** | `void` |
| **Namespace** | `CEventDraggedOutCar` |
| **Class** | `CEventDraggedOutCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x543980` .. `0x5439fb` |

## Function Metadata

**Comment:**

Events.cpp:1676
DWARF DIE: 7b1d3a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CEventDraggedOutCar(CEventDraggedOutCar * this, CVehicle * pVehicle, CPed * pDraggingPed, bool bIsDriver)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x543980
 * Qualified namespace: CEventDraggedOutCar
 * Class / struct (namespace): CEventDraggedOutCar
 * Signature: void CEventDraggedOutCar(CEventDraggedOutCar * this, CVehicle * pVehicle, CPed * pDraggingPed, bool bIsDriver)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CPed * | CPed
 * TYPE: CVehicle * | CVehicle
 * TYPE: CEventDraggedOutCar * | CEventDraggedOutCar
 * TYPE: bool | bool
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:1676
   DWARF DIE: 7b1d3a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CEventDraggedOutCar(CEventDraggedOutCar * this, CVehicle *
   pVehicle, CPed * pDraggingPed, bool bIsDriver) */

void __thiscall
CEventDraggedOutCar::CEventDraggedOutCar
          (CEventDraggedOutCar *this,CVehicle *pVehicle,CPed *pDraggingPed,bool bIsDriver)

{
  CPed **ppAddress;
  
                    /* Begin: inline void CEventEditableResponse(CEventEditableResponse * this)
                       Begin: inline void CEvent(CEvent * this) */
  (this->super_CEventEditableResponse).m_iFacialTaskType = -1;
  (this->super_CEventEditableResponse).super_CEvent._vptr_CEvent =
       (_func_int **)&PTR__CEventDraggedOutCar_0092cfe0;
  (this->super_CEventEditableResponse).super_CEvent.m_iAccumulatedTime = 0;
  (this->super_CEventEditableResponse).super_CEvent.m_bIsPersistent = false;
  *(undefined3 *)&(this->super_CEventEditableResponse).super_CEvent.field_0xd = 0xc801;
  ppAddress = &this->m_pDraggingPed;
  *ppAddress = pDraggingPed;
  this->m_pVehicle = pVehicle;
  this->m_bWasDriver = bIsDriver;
  if (pVehicle != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)pVehicle,(CEntity **)&this->m_pVehicle);
    pDraggingPed = *ppAddress;
  }
  if (pDraggingPed != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)pDraggingPed,(CEntity **)ppAddress);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5439a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 1 | `0x5439a0` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5439a0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000001c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5439ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007c, 8), (unique, 0x100000d4, 8)` | Store value to memory address |
| 4 | `0x5439ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009c, 8), (const, 0x0, 4)` | Store value to memory address |
| 5 | `0x5439ac` | **PTRSUB** | `(unique, 0x10000014, 8)` | `(const, 0x0, 8), (const, 0x92cfe0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5439ac` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5439ac` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(unique, 0x1000002c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5439ac` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(unique, 0x10000064, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5439ac` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5439ac` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(unique, 0x1000008c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5439ac` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(unique, 0x10000094, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5439ac` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5439ac` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(unique, 0x100000a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5439ac` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(unique, 0x100000ac, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5439ac` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5439ac` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(unique, 0x100000bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5439ac` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(unique, 0x100000c4, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5439ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b4, 8), (const, 0x0, 1)` | Store value to memory address |
| 19 | `0x5439ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000dc, 8), (const, 0xc801, 3)` | Store value to memory address |
| 20 | `0x5439ac` | **CAST** | `(unique, 0x100000d4, 8)` | `(unique, 0x10000014, 8)` | Type cast without changing bit representation |
| 21 | `0x5439ac` | **CAST** | `(unique, 0x100000dc, 8)` | `(unique, 0x100000cc, 8)` | Type cast without changing bit representation |
| 22 | `0x5439b8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4098, 8), (register, 0x4010, 8)` | Store value to memory address |
| 23 | `0x5439b8` | **PTRSUB** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5439bc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4008, 8)` | Store value to memory address |
| 25 | `0x5439bc` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5439c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1)` | Store value to memory address |
| 27 | `0x5439c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5439c4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 29 | `0x5439c4` | **CBRANCH** | `` | `(ram, 0x5439d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 30 | `0x5439d0` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100000e4, 8), (unique, 0x100000ec, 8)` | Direct function call |
| 31 | `0x5439d0` | **CAST** | `(unique, 0x100000e4, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 32 | `0x5439d0` | **CAST** | `(unique, 0x100000ec, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 33 | `0x5439d4` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 34 | `0x5439d8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 35 | `0x5439d8` | **CBRANCH** | `` | `(ram, 0x5439f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 36 | `0x5439d8` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x5439ec` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100000f4, 8), (unique, 0x100000fc, 8)` | Direct function call |
| 38 | `0x5439ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 39 | `0x5439ec` | **CAST** | `(unique, 0x100000f4, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 40 | `0x5439ec` | **CAST** | `(unique, 0x100000fc, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 41 | `0x5439f8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| pDraggingPed | (register, 0x4010, 8) | ? | — | 62 | 189 | 127 |
| pDraggingPed | (register, 0x4010, 8) | ? | — | 47 | 119 | 72 |
| pDraggingPed | (register, 0x4010, 8) | ? | — | 61 | 119 | 58 |
| pVehicle | (register, 0x4008, 8) | ? | — | 50 | 187 | 137 |
| this | (register, 0x4000, 8) | ? | — | 160 | 180 | 20 |
| bIsDriver | (register, 0x4018, 1) | ? | — | 53 | 53 | 0 |
| ppAddress | (register, 0x4098, 8) | ? | — | 47 | 190 | 143 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pDraggingPed | CPed * | 3 |
| pVehicle | CVehicle * | 1 |
| this | CEventDraggedOutCar * | 1 |
| bIsDriver | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pDraggingPed | (register, 0x4010, 8) | 0x5439d8 | INT_NOTEQUAL@0x5439d8, CAST@0x5439ec |

### SSA Def-Use Graph

Nodes: 7 | Edges: 23

## Decompiler AST

Nodes: 90 | Edges: 89

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x543980 | — |
| block_1 | BlockNode | B1 | 0x5439c8 | — |
| block_2 | BlockNode | B2 | 0x5439d8 | — |
| block_3 | BlockNode | B3 | 0x5439f0 | — |
| block_4 | BlockNode | B4 | 0x5439dc | — |
| stmt_0 | StmtNode | store | 0x5439a0 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x5439a0 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5439a0 | 2 |
| expr_5 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000001c, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | store | 0x5439ac | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007c, 8), (unique, 0x100000d4, 8) | — | — |
| stmt_8 | StmtNode | store | 0x5439ac | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009c, 8), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5439ac | 5 |
| expr_11 | ExprNode | (unique, 0x10000014, 8) (const, 0x0, 8), (const, 0x92cfe0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5439ac | 6 |
| expr_13 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5439ac | 7 |
| expr_15 | ExprNode | (unique, 0x10000064, 8) (unique, 0x1000002c, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5439ac | 8 |
| expr_17 | ExprNode | (unique, 0x1000007c, 8) (unique, 0x10000064, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5439ac | 9 |
| expr_19 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5439ac | 10 |
| expr_21 | ExprNode | (unique, 0x10000094, 8) (unique, 0x1000008c, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5439ac | 11 |
| expr_23 | ExprNode | (unique, 0x1000009c, 8) (unique, 0x10000094, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5439ac | 12 |
| expr_25 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5439ac | 13 |
| expr_27 | ExprNode | (unique, 0x100000ac, 8) (unique, 0x100000a4, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5439ac | 14 |
| expr_29 | ExprNode | (unique, 0x100000b4, 8) (unique, 0x100000ac, 8), (const, 0xc, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5439ac | 15 |
| expr_31 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5439ac | 16 |
| expr_33 | ExprNode | (unique, 0x100000c4, 8) (unique, 0x100000bc, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5439ac | 17 |
| expr_35 | ExprNode | (unique, 0x100000cc, 8) (unique, 0x100000c4, 8), (const, 0xd, 8) | — | — |
| stmt_36 | StmtNode | store | 0x5439ac | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b4, 8), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | store | 0x5439ac | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000dc, 8), (const, 0xc801, 3) | — | — |
| stmt_40 | StmtNode | assignment | 0x5439ac | 20 |
| expr_41 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x10000014, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5439ac | 21 |
| expr_43 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x100000cc, 8) | — | — |
| stmt_44 | StmtNode | store | 0x5439b8 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (register, 0x4098, 8), (register, 0x4010, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5439b8 | 23 |
| expr_47 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_48 | StmtNode | store | 0x5439bc | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5439bc | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_52 | StmtNode | store | 0x5439c0 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x5439c0 | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5439c4 | 28 |
| expr_57 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x5439c4 | 29 |
| expr_59 | ExprNode | None (ram, 0x5439d8, 1), (unique, 0x31600, 1) | — | — |
| stmt_60 | StmtNode | call | 0x5439d0 | 30 |
| expr_61 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100000e4, 8), (unique, 0x100000ec, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5439d0 | 31 |
| expr_63 | ExprNode | (unique, 0x100000e4, 8) (register, 0x4008, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5439d0 | 32 |
| expr_65 | ExprNode | (unique, 0x100000ec, 8) (register, 0x4040, 8) | — | — |
| stmt_66 | StmtNode | load | 0x5439d4 | 33 |
| expr_67 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5439d8 | 34 |
| expr_69 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x5439d8 | 35 |
| expr_71 | ExprNode | None (ram, 0x5439f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x5439d8 | 36 |
| expr_73 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (register, 0x4010, 8) | — | — |
| stmt_74 | StmtNode | call | 0x5439ec | 37 |
| expr_75 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100000f4, 8), (unique, 0x100000fc, 8) | — | — |
| stmt_76 | StmtNode | return | 0x5439ec | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5439ec | 39 |
| expr_79 | ExprNode | (unique, 0x100000f4, 8) (register, 0x4010, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5439ec | 40 |
| expr_81 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4098, 8) | — | — |
| stmt_82 | StmtNode | return | 0x5439f8 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5439a0 | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 1 | 0x5439a0 | (unique, 0x1000001c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x5439a0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000001c, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000001c, 8), (const, 0x10, 8) | inferred |
| 3 | 0x5439ac | *((unique, 0x1000007c, 8)) = (unique, 0x100000d4, 8) |  | (const, 0x1b1, 4), (unique, 0x1000007c, 8), (unique, 0x100000d4, 8) | exact |
| 4 | 0x5439ac | *((unique, 0x1000009c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000009c, 8), (const, 0x0, 4) | exact |
| 5 | 0x5439ac | (unique, 0x10000014, 8) = ptrsub((const, 0x0, 8), (const, 0x92cfe0, 8)) | (unique, 0x10000014, 8) | (const, 0x0, 8), (const, 0x92cfe0, 8) | inferred |
| 6 | 0x5439ac | (unique, 0x1000002c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x5439ac | (unique, 0x10000064, 8) = ptrsub((unique, 0x1000002c, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (unique, 0x1000002c, 8), (const, 0x0, 8) | inferred |
| 8 | 0x5439ac | (unique, 0x1000007c, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 8) | (unique, 0x10000064, 8), (const, 0x0, 8) | inferred |
| 9 | 0x5439ac | (unique, 0x1000008c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x5439ac | (unique, 0x10000094, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (unique, 0x1000008c, 8), (const, 0x0, 8) | inferred |
| 11 | 0x5439ac | (unique, 0x1000009c, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x8, 8)) | (unique, 0x1000009c, 8) | (unique, 0x10000094, 8), (const, 0x8, 8) | inferred |
| 12 | 0x5439ac | (unique, 0x100000a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x5439ac | (unique, 0x100000ac, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (unique, 0x100000a4, 8), (const, 0x0, 8) | inferred |
| 14 | 0x5439ac | (unique, 0x100000b4, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0xc, 8)) | (unique, 0x100000b4, 8) | (unique, 0x100000ac, 8), (const, 0xc, 8) | inferred |
| 15 | 0x5439ac | (unique, 0x100000bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x5439ac | (unique, 0x100000c4, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (unique, 0x100000bc, 8), (const, 0x0, 8) | inferred |
| 17 | 0x5439ac | (unique, 0x100000cc, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0xd, 8)) | (unique, 0x100000cc, 8) | (unique, 0x100000c4, 8), (const, 0xd, 8) | inferred |
| 18 | 0x5439ac | *((unique, 0x100000b4, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000b4, 8), (const, 0x0, 1) | exact |
| 19 | 0x5439ac | *((unique, 0x100000dc, 8)) = (const, 0xc801, 3) |  | (const, 0x1b1, 4), (unique, 0x100000dc, 8), (const, 0xc801, 3) | exact |
| 20 | 0x5439ac | (unique, 0x100000d4, 8) = cast((unique, 0x10000014, 8)) | (unique, 0x100000d4, 8) | (unique, 0x10000014, 8) | inferred |
| 21 | 0x5439ac | (unique, 0x100000dc, 8) = cast((unique, 0x100000cc, 8)) | (unique, 0x100000dc, 8) | (unique, 0x100000cc, 8) | inferred |
| 22 | 0x5439b8 | *((register, 0x4098, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (register, 0x4098, 8), (register, 0x4010, 8) | exact |
| 23 | 0x5439b8 | (register, 0x4098, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 24 | 0x5439bc | *((register, 0x4040, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4008, 8) | exact |
| 25 | 0x5439bc | (register, 0x4040, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 26 | 0x5439c0 | *((unique, 0xbc00, 8)) = (register, 0x4018, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | exact |
| 27 | 0x5439c0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 28 | 0x5439c4 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 29 | 0x5439c4 | if ((unique, 0x31600, 1)) goto (ram, 0x5439d8, 1) |  | (ram, 0x5439d8, 1), (unique, 0x31600, 1) | inferred |
| 30 | 0x5439d0 | (ram, 0x325aa0, 8)((unique, 0x100000e4, 8), (unique, 0x100000ec, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100000e4, 8), (unique, 0x100000ec, 8) | inferred |
| 31 | 0x5439d0 | (unique, 0x100000e4, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000e4, 8) | (register, 0x4008, 8) | inferred |
| 32 | 0x5439d0 | (unique, 0x100000ec, 8) = cast((register, 0x4040, 8)) | (unique, 0x100000ec, 8) | (register, 0x4040, 8) | inferred |
| 33 | 0x5439d4 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 34 | 0x5439d8 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 35 | 0x5439d8 | if ((unique, 0x31600, 1)) goto (ram, 0x5439f0, 1) |  | (ram, 0x5439f0, 1), (unique, 0x31600, 1) | inferred |
| 36 | 0x5439d8 | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 37 | 0x5439ec | (ram, 0x325aa0, 8)((unique, 0x100000f4, 8), (unique, 0x100000fc, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100000f4, 8), (unique, 0x100000fc, 8) | inferred |
| 38 | 0x5439ec | return  |  | (const, 0x0, 8) | inferred |
| 39 | 0x5439ec | (unique, 0x100000f4, 8) = cast((register, 0x4010, 8)) | (unique, 0x100000f4, 8) | (register, 0x4010, 8) | inferred |
| 40 | 0x5439ec | (unique, 0x100000fc, 8) = cast((register, 0x4098, 8)) | (unique, 0x100000fc, 8) | (register, 0x4098, 8) | inferred |
| 41 | 0x5439f8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x543980\n0x5439c4"]
    BB1["Block 1\n0x5439c8\n0x5439d4"]
    BB2["Block 2\n0x5439d8\n0x5439d8"]
    BB3["Block 3\n0x5439f0\n0x5439f8"]
    BB4["Block 4\n0x5439dc\n0x5439ec"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x543980 | 0x5439c4 | 0 | 2 |
| 1 | 0x5439c8 | 0x5439d4 | 1 | 1 |
| 2 | 0x5439d8 | 0x5439d8 | 2 | 2 |
| 3 | 0x5439f0 | 0x5439f8 | 1 | 0 |
| 4 | 0x5439dc | 0x5439ec | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x543980\n0x5439c7"]
    BB1["Block 1\n0x5439c8\n0x5439d7"]
    BB2["Block 2\n0x5439d8\n0x5439db"]
    BB3["Block 3\n0x5439dc\n0x5439ef"]
    BB4["Block 4\n0x5439f0\n0x5439fb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x543980 | 0x5439c7 | 18 |
| 1 | 0x5439c8 | 0x5439d7 | 4 |
| 2 | 0x5439d8 | 0x5439db | 1 |
| 3 | 0x5439dc | 0x5439ef | 5 |
| 4 | 0x5439f0 | 0x5439fb | 3 |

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
| parameter | pDraggingPed | CPed * |
| parameter | pVehicle | CVehicle * |
| parameter | this | CEventDraggedOutCar * |
| parameter | bIsDriver | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x1000007c, 8) |
| global_write | addr: (unique, 0x1000009c, 8) |
| global_write | addr: (unique, 0x100000b4, 8) |
| global_write | addr: (unique, 0x100000dc, 8) |
| global_write | addr: (register, 0x4098, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CEventDraggedOutCar["CEventDraggedOutCar"]
    CEventDraggedOutCar_caller["CEventDraggedOutCar"]
    CEventDraggedOutCar_caller --> CEventDraggedOutCar
    RegisterReference_callee["RegisterReference"]
    CEventDraggedOutCar -->|"call"| RegisterReference_callee
    RegisterReference_callee["RegisterReference"]
    CEventDraggedOutCar -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CEventDraggedOutCar` | `CEventDraggedOutCar` | `0x3284d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x5439d0` | No | Yes | RegisterReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x5439ec` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945318` | — | — | DATA | No | Yes |
| `0x3284dc` | CEventDraggedOutCar::CEventDraggedOutCar | CEventDraggedOutCar | COMPUTED_CALL | Yes | Yes |
| `0x874220` | — | — | INDIRECTION | No | Yes |
| `0x8bef00` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventDraggedOutCar::CEventDraggedOutCar | CEventDraggedOutCar | WRITE | Yes | Yes |

## Class Context: `CEventDraggedOutCar`

```mermaid
classDiagram
    class CEventDraggedOutCar {
        CEventEditableResponse super_CEventEditableResponse
        CPed * m_pDraggingPed
        CVehicle * m_pVehicle
        bool m_bWasDriver
        CEventDraggedOutCar()
        ~CEventDraggedOutCar()
        CEventDraggedOutCar()
        virtual ~CEventDraggedOutCar()
        virtual ~CEventDraggedOutCar()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92cfd0`
