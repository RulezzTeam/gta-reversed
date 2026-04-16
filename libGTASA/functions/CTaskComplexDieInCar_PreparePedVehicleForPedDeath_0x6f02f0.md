# Function: `PreparePedVehicleForPedDeath`

> **Qualified Name:** `CTaskComplexDieInCar::PreparePedVehicleForPedDeath`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f02f0` |
| **Signature** | `void PreparePedVehicleForPedDeath(CTaskComplexDieInCar * this, CVehicle * pVehicle)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexDieInCar` |
| **Class** | `CTaskComplexDieInCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x6f02f0` .. `0x6f0343` |

## Function Metadata

**Comment:**

TaskBasic.cpp:531
DWARF DIE: ed293c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void PreparePedVehicleForPedDeath(CTaskComplexDieInCar * this, CVehicle * pVehicle)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f02f0
 * Qualified namespace: CTaskComplexDieInCar
 * Class / struct (namespace): CTaskComplexDieInCar
 * Signature: void PreparePedVehicleForPedDeath(CTaskComplexDieInCar * this, CVehicle * pVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SwitchVehicleToRealPhysics @ 0x323550 | CCarCtrl
 * TYPE: CTaskComplexDieInCar * | CTaskComplexDieInCar
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:531
   DWARF DIE: ed293c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void PreparePedVehicleForPedDeath(CTaskComplexDieInCar * this, CVehicle
   * pVehicle) */

void __thiscall
CTaskComplexDieInCar::PreparePedVehicleForPedDeath(CTaskComplexDieInCar *this,CVehicle *pVehicle)

{
  if (((byte)(pVehicle->super_CPhysical).super_CEntity.m_info & 0xf8) == 0x10) {
    CCarCtrl::SwitchVehicleToRealPhysics(pVehicle);
  }
  (pVehicle->AutoPilot).CruiseSpeed = '\0';
  (pVehicle->AutoPilot).Mission = '\0';
  (pVehicle->AutoPilot).TempAction = '\x06';
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  (pVehicle->AutoPilot).TempActionFinish = CTimer::m_snTimeInMilliseconds + 2000;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f0300` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x6f0300` | **PTRSUB** | `(unique, 0x1000000e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f0300` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(unique, 0x1000000e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6f0300` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000004e, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6f0304` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000009e, 1), (const, 0xf8, 1)` | Bitwise AND |
| 5 | `0x6f0304` | **CAST** | `(unique, 0x1000009e, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 6 | `0x6f0308` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x10, 1)` | Integer equality comparison (==) |
| 7 | `0x6f030c` | **CBRANCH** | `` | `(ram, 0x6f0318, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x6f0314` | **CALL** | `` | `(ram, 0x323550, 8), (register, 0x4008, 8)` | Direct function call |
| 9 | `0x6f0314` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x6f0318` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x6f031c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 12 | `0x6f031c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6f031c` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(register, 0x4008, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6f031c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000001e, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6f0320` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000086, 8), (const, 0x0, 1)` | Store value to memory address |
| 16 | `0x6f0320` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x6f0320` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(register, 0x4008, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6f0320` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(unique, 0x1000007e, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6f0320` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(register, 0x4008, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6f0320` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(unique, 0x1000008e, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6f0320` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000096, 8), (const, 0x6, 1)` | Store value to memory address |
| 22 | `0x6f0330` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xcdc558, 4), (const, 0x7d0, 4)` | Integer addition |
| 23 | `0x6f0334` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 24 | `0x6f0334` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6f0334` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(register, 0x4008, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6f0334` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000003e, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6f0340` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 28 | `0x6f0340` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| pVehicle | (register, 0x4008, 8) | ? | — | 36 | 147 | 111 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexDieInCar * | 1 |
| pVehicle | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 6

## Decompiler AST

Nodes: 62 | Edges: 61

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f02f0 | — |
| block_1 | BlockNode | B1 | 0x6f0310 | — |
| block_2 | BlockNode | B2 | 0x6f0318 | — |
| stmt_0 | StmtNode | load | 0x6f0300 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f0300 | 1 |
| expr_3 | ExprNode | (unique, 0x1000000e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f0300 | 2 |
| expr_5 | ExprNode | (unique, 0x1000004e, 8) (unique, 0x1000000e, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f0300 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000004e, 8), (const, 0x5a, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f0304 | 4 |
| expr_9 | ExprNode | (unique, 0x24300, 1) (unique, 0x1000009e, 1), (const, 0xf8, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f0304 | 5 |
| expr_11 | ExprNode | (unique, 0x1000009e, 1) (unique, 0x4a100, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f0308 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x10, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x6f030c | 7 |
| expr_15 | ExprNode | None (ram, 0x6f0318, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | call | 0x6f0314 | 8 |
| expr_17 | ExprNode | None (ram, 0x323550, 8), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6f0314 | 9 |
| expr_19 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x24, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6f0318 | 10 |
| expr_21 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_22 | StmtNode | store | 0x6f031c | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f031c | 12 |
| expr_25 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2b, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f031c | 13 |
| expr_27 | ExprNode | (unique, 0x1000001e, 8) (register, 0x4008, 8), (const, 0x4c0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6f031c | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000001e, 8), (const, 0x40, 8) | — | — |
| stmt_30 | StmtNode | store | 0x6f0320 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000086, 8), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x6f0320 | 16 |
| expr_33 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2e, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6f0320 | 17 |
| expr_35 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4008, 8), (const, 0x4c0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6f0320 | 18 |
| expr_37 | ExprNode | (unique, 0x10000086, 8) (unique, 0x1000007e, 8), (const, 0x2a, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6f0320 | 19 |
| expr_39 | ExprNode | (unique, 0x1000008e, 8) (register, 0x4008, 8), (const, 0x4c0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6f0320 | 20 |
| expr_41 | ExprNode | (unique, 0x10000096, 8) (unique, 0x1000008e, 8), (const, 0x2b, 8) | — | — |
| stmt_42 | StmtNode | store | 0x6f0320 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000096, 8), (const, 0x6, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x6f0330 | 22 |
| expr_45 | ExprNode | (unique, 0x22f00, 4) (ram, 0xcdc558, 4), (const, 0x7d0, 4) | — | — |
| stmt_46 | StmtNode | store | 0x6f0334 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6f0334 | 24 |
| expr_49 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3d, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6f0334 | 25 |
| expr_51 | ExprNode | (unique, 0x1000003e, 8) (register, 0x4008, 8), (const, 0x4c0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6f0334 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000003e, 8), (const, 0x2c, 8) | — | — |
| stmt_54 | StmtNode | return | 0x6f0340 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6f0340 | 28 |
| expr_57 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f0300 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x6f0300 | (unique, 0x1000000e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000000e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6f0300 | (unique, 0x1000004e, 8) = ptrsub((unique, 0x1000000e, 8), (const, 0x0, 8)) | (unique, 0x1000004e, 8) | (unique, 0x1000000e, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6f0300 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000004e, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000004e, 8), (const, 0x5a, 8) | inferred |
| 4 | 0x6f0304 | (unique, 0x24300, 1) = int_and((unique, 0x1000009e, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x1000009e, 1), (const, 0xf8, 1) | inferred |
| 5 | 0x6f0304 | (unique, 0x1000009e, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000009e, 1) | (unique, 0x4a100, 1) | inferred |
| 6 | 0x6f0308 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x10, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x10, 1) | inferred |
| 7 | 0x6f030c | if ((register, 0x108, 1)) goto (ram, 0x6f0318, 1) |  | (ram, 0x6f0318, 1), (register, 0x108, 1) | inferred |
| 8 | 0x6f0314 | (ram, 0x323550, 8)((register, 0x4008, 8)) |  | (ram, 0x323550, 8), (register, 0x4008, 8) | inferred |
| 9 | 0x6f0314 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x24, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x24, 4) | inferred |
| 10 | 0x6f0318 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 11 | 0x6f031c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 12 | 0x6f031c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2b, 4) | inferred |
| 13 | 0x6f031c | (unique, 0x1000001e, 8) = ptrsub((register, 0x4008, 8), (const, 0x4c0, 8)) | (unique, 0x1000001e, 8) | (register, 0x4008, 8), (const, 0x4c0, 8) | inferred |
| 14 | 0x6f031c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000001e, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000001e, 8), (const, 0x40, 8) | inferred |
| 15 | 0x6f0320 | *((unique, 0x10000086, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000086, 8), (const, 0x0, 1) | exact |
| 16 | 0x6f0320 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2e, 4) | inferred |
| 17 | 0x6f0320 | (unique, 0x1000007e, 8) = ptrsub((register, 0x4008, 8), (const, 0x4c0, 8)) | (unique, 0x1000007e, 8) | (register, 0x4008, 8), (const, 0x4c0, 8) | inferred |
| 18 | 0x6f0320 | (unique, 0x10000086, 8) = ptrsub((unique, 0x1000007e, 8), (const, 0x2a, 8)) | (unique, 0x10000086, 8) | (unique, 0x1000007e, 8), (const, 0x2a, 8) | inferred |
| 19 | 0x6f0320 | (unique, 0x1000008e, 8) = ptrsub((register, 0x4008, 8), (const, 0x4c0, 8)) | (unique, 0x1000008e, 8) | (register, 0x4008, 8), (const, 0x4c0, 8) | inferred |
| 20 | 0x6f0320 | (unique, 0x10000096, 8) = ptrsub((unique, 0x1000008e, 8), (const, 0x2b, 8)) | (unique, 0x10000096, 8) | (unique, 0x1000008e, 8), (const, 0x2b, 8) | inferred |
| 21 | 0x6f0320 | *((unique, 0x10000096, 8)) = (const, 0x6, 1) |  | (const, 0x1b1, 4), (unique, 0x10000096, 8), (const, 0x6, 1) | exact |
| 22 | 0x6f0330 | (unique, 0x22f00, 4) = (ram, 0xcdc558, 4) + (const, 0x7d0, 4) | (unique, 0x22f00, 4) | (ram, 0xcdc558, 4), (const, 0x7d0, 4) | exact |
| 23 | 0x6f0334 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 24 | 0x6f0334 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3d, 4) | inferred |
| 25 | 0x6f0334 | (unique, 0x1000003e, 8) = ptrsub((register, 0x4008, 8), (const, 0x4c0, 8)) | (unique, 0x1000003e, 8) | (register, 0x4008, 8), (const, 0x4c0, 8) | inferred |
| 26 | 0x6f0334 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000003e, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000003e, 8), (const, 0x2c, 8) | inferred |
| 27 | 0x6f0340 | return  |  | (const, 0x0, 8) | inferred |
| 28 | 0x6f0340 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6f02f0\n0x6f030c"]
    BB1["Block 1\n0x6f0310\n0x6f0314"]
    BB2["Block 2\n0x6f0318\n0x6f0340"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f02f0 | 0x6f030c | 0 | 2 |
| 1 | 0x6f0310 | 0x6f0314 | 1 | 1 |
| 2 | 0x6f0318 | 0x6f0340 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6f02f0\n0x6f030f"]
    BB1["Block 1\n0x6f0310\n0x6f0317"]
    BB2["Block 2\n0x6f0318\n0x6f0343"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f02f0 | 0x6f030f | 8 |
| 1 | 0x6f0310 | 0x6f0317 | 2 |
| 2 | 0x6f0318 | 0x6f0343 | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexDieInCar * |
| parameter | pVehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323550, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000086, 8) |
| global_write | addr: (unique, 0x10000096, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PreparePedVehicleForPedDeath["PreparePedVehicleForPedDeath"]
    SwitchVehicleToRealPhysics_callee["SwitchVehicleToRealPhysics"]
    PreparePedVehicleForPedDeath -->|"call"| SwitchVehicleToRealPhysics_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SwitchVehicleToRealPhysics` | `CCarCtrl` | `0x323550` | `0x6f0314` | No | Yes | SwitchVehicleToRealPhysics |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f610` | — | — | INDIRECTION | No | Yes |
| `0x8ed400` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexDieInCar::PreparePedVehicleForPedDeath | CTaskComplexDieInCar | WRITE | Yes | Yes |

## Class Context: `CTaskComplexDieInCar`

```mermaid
classDiagram
    class CTaskComplexDieInCar {
        CTaskComplex super_CTaskComplex
        eWeaponType m_eMeansOfDeath
        CTaskTimer m_pauseTimer
        CTaskComplexDieInCar()
        CTaskComplexDieInCar()
        virtual ~CTaskComplexDieInCar()
        virtual ~CTaskComplexDieInCar()
        PreparePedVehicleForPedDeath()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934668`
