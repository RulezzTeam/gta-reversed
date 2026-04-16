# Function: `SwitchVehicleToRealPhysics`

> **Qualified Name:** `CCarCtrl::SwitchVehicleToRealPhysics`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b2d18` |
| **Signature** | `void SwitchVehicleToRealPhysics(CVehicle * pVeh)` |
| **Return Type** | `void` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x4b2d18` .. `0x4b2d4b` |

## Function Metadata

**Comment:**

carctrl.cpp:11836
DWARF DIE: 4f64ee
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4b2d18
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: void SwitchVehicleToRealPhysics(CVehicle * pVeh)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef uint32 dword | typedef uint32 dword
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
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carctrl.cpp:11836
   DWARF DIE: 4f64ee
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CCarCtrl::SwitchVehicleToRealPhysics(CVehicle *pVeh)

{
  CEntityInfo CVar1;
  uint32 uVar2;
  
                    /* Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
  CVar1 = (pVeh->super_CPhysical).super_CEntity.m_info;
  (pVeh->AutoPilot).TempAction = '\0';
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  (pVeh->super_CPhysical).super_CEntity.m_info = (CEntityInfo)((byte)CVar1 & 7 | 0x18);
  uVar2 = CTimer::m_snTimeInMilliseconds;
  (pVeh->super_CPhysical).m_nNoOfStaticFrames = '\0';
  (pVeh->AutoPilot).LastTimeMoving = uVar2;
  (pVeh->AutoPilot).LastTimeNotStuck = uVar2 + 2000;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4b2d18` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x4b2d18` | **PTRSUB** | `(unique, 0x1000000b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4b2d18` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(unique, 0x1000000b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4b2d18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000006b, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4b2d1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 5 | `0x4b2d1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x4b2d1c` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4b2d1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000001b, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4b2d2c` | **INT_AND** | `(unique, 0x10000005, 1)` | `(unique, 0x100000bf, 1), (const, 0x7, 1)` | Bitwise AND |
| 9 | `0x4b2d2c` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000005, 1), (const, 0x18, 1)` | Bitwise OR |
| 10 | `0x4b2d2c` | **CAST** | `(unique, 0x100000bf, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 11 | `0x4b2d30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100000c0, 1)` | Store value to memory address |
| 12 | `0x4b2d30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4b2d30` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4b2d30` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(unique, 0x1000002b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4b2d30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000083, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4b2d30` | **COPY** | `(unique, 0x100000bb, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 17 | `0x4b2d30` | **CAST** | `(unique, 0x100000c0, 1)` | `(unique, 0x74700, 1)` | Type cast without changing bit representation |
| 18 | `0x4b2d38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 19 | `0x4b2d38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4b2d38` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4b2d38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000003b, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4b2d3c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x100000bb, 4), (const, 0x7d0, 4)` | Integer addition |
| 23 | `0x4b2d40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000bb, 4)` | Store value to memory address |
| 24 | `0x4b2d40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4b2d40` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4b2d40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000004b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4b2d44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 28 | `0x4b2d44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4b2d44` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4b2d44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000005b, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4b2d48` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 32 | `0x4b2d48` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (unique, 0x100000bb, 4) | ? | — | 34 | 95 | 61 |
| CVar1 | (unique, 0x4a100, 1) | ? | — | 1 | 96 | 95 |
| pVeh | (register, 0x4000, 8) | ? | — | 73 | 83 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVeh | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 11

## Decompiler AST

Nodes: 68 | Edges: 67

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4b2d18 | — |
| stmt_0 | StmtNode | load | 0x4b2d18 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4b2d18 | 1 |
| expr_3 | ExprNode | (unique, 0x1000000b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4b2d18 | 2 |
| expr_5 | ExprNode | (unique, 0x1000006b, 8) (unique, 0x1000000b, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4b2d18 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000006b, 8), (const, 0x5a, 8) | — | — |
| stmt_8 | StmtNode | store | 0x4b2d1c | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x4b2d1c | 5 |
| expr_11 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4b2d1c | 6 |
| expr_13 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4b2d1c | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000001b, 8), (const, 0x2b, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4b2d2c | 8 |
| expr_17 | ExprNode | (unique, 0x10000005, 1) (unique, 0x100000bf, 1), (const, 0x7, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x4b2d2c | 9 |
| expr_19 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000005, 1), (const, 0x18, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x4b2d2c | 10 |
| expr_21 | ExprNode | (unique, 0x100000bf, 1) (unique, 0x4a100, 1) | — | — |
| stmt_22 | StmtNode | store | 0x4b2d30 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100000c0, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4b2d30 | 12 |
| expr_25 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x17, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4b2d30 | 13 |
| expr_27 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4b2d30 | 14 |
| expr_29 | ExprNode | (unique, 0x10000083, 8) (unique, 0x1000002b, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4b2d30 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000083, 8), (const, 0x5a, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4b2d30 | 16 |
| expr_33 | ExprNode | (unique, 0x100000bb, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4b2d30 | 17 |
| expr_35 | ExprNode | (unique, 0x100000c0, 1) (unique, 0x74700, 1) | — | — |
| stmt_36 | StmtNode | store | 0x4b2d38 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x4b2d38 | 19 |
| expr_39 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1e, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4b2d38 | 20 |
| expr_41 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4b2d38 | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000003b, 8), (const, 0xe8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4b2d3c | 22 |
| expr_45 | ExprNode | (unique, 0x22f00, 4) (unique, 0x100000bb, 4), (const, 0x7d0, 4) | — | — |
| stmt_46 | StmtNode | store | 0x4b2d40 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000bb, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4b2d40 | 24 |
| expr_49 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x27, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4b2d40 | 25 |
| expr_51 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4b2d40 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000004b, 8), (const, 0x20, 8) | — | — |
| stmt_54 | StmtNode | store | 0x4b2d44 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4b2d44 | 28 |
| expr_57 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x29, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4b2d44 | 29 |
| expr_59 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4b2d44 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000005b, 8), (const, 0x1c, 8) | — | — |
| stmt_62 | StmtNode | return | 0x4b2d48 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4b2d48 | 32 |
| expr_65 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4b2d18 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x4b2d18 | (unique, 0x1000000b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000000b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4b2d18 | (unique, 0x1000006b, 8) = ptrsub((unique, 0x1000000b, 8), (const, 0x0, 8)) | (unique, 0x1000006b, 8) | (unique, 0x1000000b, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4b2d18 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000006b, 8), (const, 0x5a, 8) | inferred |
| 4 | 0x4b2d1c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 5 | 0x4b2d1c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6, 4) | inferred |
| 6 | 0x4b2d1c | (unique, 0x1000001b, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000001b, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 7 | 0x4b2d1c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000001b, 8), (const, 0x2b, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000001b, 8), (const, 0x2b, 8) | inferred |
| 8 | 0x4b2d2c | (unique, 0x10000005, 1) = int_and((unique, 0x100000bf, 1), (const, 0x7, 1)) | (unique, 0x10000005, 1) | (unique, 0x100000bf, 1), (const, 0x7, 1) | inferred |
| 9 | 0x4b2d2c | (unique, 0x74700, 1) = int_or((unique, 0x10000005, 1), (const, 0x18, 1)) | (unique, 0x74700, 1) | (unique, 0x10000005, 1), (const, 0x18, 1) | inferred |
| 10 | 0x4b2d2c | (unique, 0x100000bf, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100000bf, 1) | (unique, 0x4a100, 1) | inferred |
| 11 | 0x4b2d30 | *((unique, 0xbc00, 8)) = (unique, 0x100000c0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100000c0, 1) | exact |
| 12 | 0x4b2d30 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x17, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x17, 4) | inferred |
| 13 | 0x4b2d30 | (unique, 0x1000002b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x4b2d30 | (unique, 0x10000083, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x0, 8)) | (unique, 0x10000083, 8) | (unique, 0x1000002b, 8), (const, 0x0, 8) | inferred |
| 15 | 0x4b2d30 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000083, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000083, 8), (const, 0x5a, 8) | inferred |
| 16 | 0x4b2d30 | (unique, 0x100000bb, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100000bb, 4) | (ram, 0xcdc558, 4) | inferred |
| 17 | 0x4b2d30 | (unique, 0x100000c0, 1) = cast((unique, 0x74700, 1)) | (unique, 0x100000c0, 1) | (unique, 0x74700, 1) | inferred |
| 18 | 0x4b2d38 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 19 | 0x4b2d38 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1e, 4) | inferred |
| 20 | 0x4b2d38 | (unique, 0x1000003b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x4b2d38 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0xe8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000003b, 8), (const, 0xe8, 8) | inferred |
| 22 | 0x4b2d3c | (unique, 0x22f00, 4) = (unique, 0x100000bb, 4) + (const, 0x7d0, 4) | (unique, 0x22f00, 4) | (unique, 0x100000bb, 4), (const, 0x7d0, 4) | exact |
| 23 | 0x4b2d40 | *((unique, 0xc000, 8)) = (unique, 0x100000bb, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000bb, 4) | exact |
| 24 | 0x4b2d40 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x27, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x27, 4) | inferred |
| 25 | 0x4b2d40 | (unique, 0x1000004b, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000004b, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 26 | 0x4b2d40 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x1000004b, 8), (const, 0x20, 8) | inferred |
| 27 | 0x4b2d44 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 28 | 0x4b2d44 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x29, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x29, 4) | inferred |
| 29 | 0x4b2d44 | (unique, 0x1000005b, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000005b, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 30 | 0x4b2d44 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000005b, 8), (const, 0x1c, 8) | inferred |
| 31 | 0x4b2d48 | return  |  | (const, 0x0, 8) | inferred |
| 32 | 0x4b2d48 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4b2d18\n0x4b2d48"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b2d18 | 0x4b2d48 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4b2d18\n0x4b2d4b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4b2d18 | 0x4b2d4b | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVeh | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SwitchVehicleToRealPhysics["SwitchVehicleToRealPhysics"]
    SwitchVehicleToRealPhysics_caller["SwitchVehicleToRealPhysics"]
    SwitchVehicleToRealPhysics_caller --> SwitchVehicleToRealPhysics
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SwitchVehicleToRealPhysics` | `CCarCtrl` | `0x323550` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942b58` | — | — | DATA | No | Yes |
| `0x32355c` | CCarCtrl::SwitchVehicleToRealPhysics | CCarCtrl | COMPUTED_CALL | Yes | Yes |
| `0x871390` | — | — | INDIRECTION | No | Yes |
| `0x8b29f0` | — | — | DATA | No | Yes |

## Class Context: `CCarCtrl`

```mermaid
classDiagram
    class CCarCtrl {
        undefined ?
        RemoveFromInterestingVehicleList()
        ScriptGenerateOneEmergencyServicesCar()
        PruneVehiclesOfInterest()
        CreateCarForScript()
        FindSpeedMultiplierWithSpeedFromNodes()
    }
    note "No inheritance relations found"
```

