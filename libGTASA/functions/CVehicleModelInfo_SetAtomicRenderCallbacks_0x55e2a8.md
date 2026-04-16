# Function: `SetAtomicRenderCallbacks`

> **Qualified Name:** `CVehicleModelInfo::SetAtomicRenderCallbacks`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55e2a8` |
| **Signature** | `void SetAtomicRenderCallbacks(CVehicleModelInfo * this)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicleModelInfo` |
| **Class** | `CVehicleModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x55e2a8` .. `0x55e333` |

## Function Metadata

**Comment:**

VehicleModelInfo.cpp:1192
DWARF DIE: 81936a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetAtomicRenderCallbacks(CVehicleModelInfo * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55e2a8
 * Qualified namespace: CVehicleModelInfo
 * Class / struct (namespace): CVehicleModelInfo
 * Signature: void SetAtomicRenderCallbacks(CVehicleModelInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpClumpForAllAtomics @ 0x31d940 | (global)
 * TYPE: CVehicleModelInfo * | CVehicleModelInfo
 * TYPE: RpClump * | RpClump
 */

/* VehicleModelInfo.cpp:1192
   DWARF DIE: 81936a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetAtomicRenderCallbacks(CVehicleModelInfo * this) */

void __thiscall CVehicleModelInfo::SetAtomicRenderCallbacks(CVehicleModelInfo *this)

{
  RpClump *pRVar1;
  
  switch(this->m_vehicleType) {
  case VEHICLE_TYPE_PLANE:
  case VEHICLE_TYPE_FAKE_PLANE:
    RpClumpForAllAtomics
              ((RpClump *)(this->super_CClumpModelInfo).super_CBaseModelInfo.m_pRwObject,
               SetAtomicRendererCB_BigVehicle,(void *)0x0);
    return;
  case VEHICLE_TYPE_BOAT:
    pRVar1 = (RpClump *)(this->super_CClumpModelInfo).super_CBaseModelInfo.m_pRwObject;
    RpClumpForAllAtomics(pRVar1,SetAtomicRendererCB_Boat,pRVar1);
    return;
  case VEHICLE_TYPE_TRAIN:
    RpClumpForAllAtomics
              ((RpClump *)(this->super_CClumpModelInfo).super_CBaseModelInfo.m_pRwObject,
               SetAtomicRendererCB_Train,(void *)0x0);
    return;
  }
  pRVar1 = (RpClump *)(this->super_CClumpModelInfo).super_CBaseModelInfo.m_pRwObject;
  if (this->m_vehicleType == VEHICLE_TYPE_HELI) {
    RpClumpForAllAtomics(pRVar1,SetAtomicRendererCB_RealHeli,pRVar1);
    return;
  }
  RpClumpForAllAtomics(pRVar1,SetAtomicRendererCB,pRVar1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55e2a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x55e2a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x55e2c8` | **BRANCHIND** | `` | `(unique, 0x48f00, 4)` | Indirect (computed) branch; target from register/memory |
| 3 | `0x55e2d0` | **LOAD** | `(unique, 0x10000125, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x55e2d0` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x55e2d0` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(unique, 0x1000006b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x55e2d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ac, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x55e2d0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000125, 8)` | Type cast without changing bit representation |
| 8 | `0x55e2dc` | **CALL** | `` | `(ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x1000004b, 8), (...` | Direct function call |
| 9 | `0x55e2dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 10 | `0x55e2dc` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(const, 0x0, 8), (const, 0x55f63c, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x55e2e0` | **LOAD** | `(unique, 0x1000011d, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x55e2e0` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x55e2e0` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(unique, 0x1000007b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x55e2e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000bc, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x55e2e0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000011d, 8)` | Type cast without changing bit representation |
| 16 | `0x55e2f0` | **CALL** | `` | `(ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x10000053, 8), (...` | Direct function call |
| 17 | `0x55e2f0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 18 | `0x55e2f0` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(const, 0x0, 8), (const, 0x55f710, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x55e2f8` | **LOAD** | `(unique, 0x10000115, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x55e2f8` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x55e2f8` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(unique, 0x1000008b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x55e2f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000cc, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x55e2f8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000115, 8)` | Type cast without changing bit representation |
| 24 | `0x55e304` | **CALL** | `` | `(ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x1000005b, 8), (...` | Direct function call |
| 25 | `0x55e304` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 26 | `0x55e304` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(const, 0x0, 8), (const, 0x55f884, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x55e308` | **LOAD** | `(unique, 0x1000010d, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x55e308` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x55e308` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(unique, 0x1000009b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x55e308` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000dc, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x55e308` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000010d, 8)` | Type cast without changing bit representation |
| 32 | `0x55e30c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 33 | `0x55e310` | **CBRANCH** | `` | `(ram, 0x55e324, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x55e320` | **CALL** | `` | `(ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x10000043, 8), (...` | Direct function call |
| 35 | `0x55e320` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 36 | `0x55e320` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(const, 0x0, 8), (const, 0x55f50c, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x55e330` | **CALL** | `` | `(ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x1000003b, 8), (...` | Direct function call |
| 38 | `0x55e330` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 39 | `0x55e330` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(const, 0x0, 8), (const, 0x55f41c, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| RETURN | Return from current function |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 204 | 211 | 7 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 59 | 227 | 168 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 89 | 229 | 140 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicleModelInfo * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 13

## Decompiler AST

Nodes: 88 | Edges: 87

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55e2a8 | — |
| block_1 | BlockNode | B1 | 0x55e308 | — |
| block_2 | BlockNode | B2 | 0x55e324 | — |
| block_3 | BlockNode | B3 | 0x55e314 | — |
| block_4 | BlockNode | B4 | 0x55e2f4 | — |
| block_5 | BlockNode | B5 | 0x55e2e0 | — |
| block_6 | BlockNode | B6 | 0x55e2cc | — |
| stmt_0 | StmtNode | load | 0x55e2a8 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x55e2a8 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x55e2c8 | 2 |
| expr_5 | ExprNode | None (unique, 0x48f00, 4) | — | — |
| stmt_6 | StmtNode | load | 0x55e2d0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000125, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x55e2d0 | 4 |
| expr_9 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x55e2d0 | 5 |
| expr_11 | ExprNode | (unique, 0x100000ac, 8) (unique, 0x1000006b, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x55e2d0 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ac, 8), (const, 0x40, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x55e2d0 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (unique, 0x10000125, 8) | — | — |
| stmt_16 | StmtNode | call | 0x55e2dc | 8 |
| expr_17 | ExprNode | None (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x1000004b, 8), (con... | — | — |
| stmt_18 | StmtNode | return | 0x55e2dc | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x55e2dc | 10 |
| expr_21 | ExprNode | (unique, 0x1000004b, 8) (const, 0x0, 8), (const, 0x55f63c, 8) | — | — |
| stmt_22 | StmtNode | load | 0x55e2e0 | 11 |
| expr_23 | ExprNode | (unique, 0x1000011d, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x55e2e0 | 12 |
| expr_25 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x55e2e0 | 13 |
| expr_27 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x1000007b, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x55e2e0 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000bc, 8), (const, 0x40, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x55e2e0 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (unique, 0x1000011d, 8) | — | — |
| stmt_32 | StmtNode | call | 0x55e2f0 | 16 |
| expr_33 | ExprNode | None (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x10000053, 8), (reg... | — | — |
| stmt_34 | StmtNode | return | 0x55e2f0 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x55e2f0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000053, 8) (const, 0x0, 8), (const, 0x55f710, 8) | — | — |
| stmt_38 | StmtNode | load | 0x55e2f8 | 19 |
| expr_39 | ExprNode | (unique, 0x10000115, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x55e2f8 | 20 |
| expr_41 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x55e2f8 | 21 |
| expr_43 | ExprNode | (unique, 0x100000cc, 8) (unique, 0x1000008b, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x55e2f8 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000cc, 8), (const, 0x40, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x55e2f8 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (unique, 0x10000115, 8) | — | — |
| stmt_48 | StmtNode | call | 0x55e304 | 24 |
| expr_49 | ExprNode | None (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x1000005b, 8), (con... | — | — |
| stmt_50 | StmtNode | return | 0x55e304 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x55e304 | 26 |
| expr_53 | ExprNode | (unique, 0x1000005b, 8) (const, 0x0, 8), (const, 0x55f884, 8) | — | — |
| stmt_54 | StmtNode | load | 0x55e308 | 27 |
| expr_55 | ExprNode | (unique, 0x1000010d, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x55e308 | 28 |
| expr_57 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x55e308 | 29 |
| expr_59 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x1000009b, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x55e308 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000dc, 8), (const, 0x40, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x55e308 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (unique, 0x1000010d, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x55e30c | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x55e310 | 33 |
| expr_67 | ExprNode | None (ram, 0x55e324, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | call | 0x55e320 | 34 |
| expr_69 | ExprNode | None (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x10000043, 8), (reg... | — | — |
| stmt_70 | StmtNode | return | 0x55e320 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x55e320 | 36 |
| expr_73 | ExprNode | (unique, 0x10000043, 8) (const, 0x0, 8), (const, 0x55f50c, 8) | — | — |
| stmt_74 | StmtNode | call | 0x55e330 | 37 |
| expr_75 | ExprNode | None (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x1000003b, 8), (reg... | — | — |
| stmt_76 | StmtNode | return | 0x55e330 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x55e330 | 39 |
| expr_79 | ExprNode | (unique, 0x1000003b, 8) (const, 0x0, 8), (const, 0x55f41c, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55e2a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x55e2a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 2 | 0x55e2c8 | goto *((unique, 0x48f00, 4)) |  | (unique, 0x48f00, 4) | inferred |
| 3 | 0x55e2d0 | (unique, 0x10000125, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000125, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x55e2d0 | (unique, 0x1000006b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x55e2d0 | (unique, 0x100000ac, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (unique, 0x1000006b, 8), (const, 0x0, 8) | inferred |
| 6 | 0x55e2d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ac, 8), (const, 0x40, 8) | inferred |
| 7 | 0x55e2d0 | (register, 0x4000, 8) = cast((unique, 0x10000125, 8)) | (register, 0x4000, 8) | (unique, 0x10000125, 8) | inferred |
| 8 | 0x55e2dc | (ram, 0x31d940, 8)((register, 0x4000, 8), (unique, 0x1000004b, 8), (const, 0x0, 8)) |  | (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x1000004b, 8),... | inferred |
| 9 | 0x55e2dc | return  |  | (const, 0x0, 8) | inferred |
| 10 | 0x55e2dc | (unique, 0x1000004b, 8) = ptrsub((const, 0x0, 8), (const, 0x55f63c, 8)) | (unique, 0x1000004b, 8) | (const, 0x0, 8), (const, 0x55f63c, 8) | inferred |
| 11 | 0x55e2e0 | (unique, 0x1000011d, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000011d, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x55e2e0 | (unique, 0x1000007b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x55e2e0 | (unique, 0x100000bc, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (unique, 0x1000007b, 8), (const, 0x0, 8) | inferred |
| 14 | 0x55e2e0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (unique, 0x100000bc, 8), (const, 0x40, 8) | inferred |
| 15 | 0x55e2e0 | (register, 0x4000, 8) = cast((unique, 0x1000011d, 8)) | (register, 0x4000, 8) | (unique, 0x1000011d, 8) | inferred |
| 16 | 0x55e2f0 | (ram, 0x31d940, 8)((register, 0x4000, 8), (unique, 0x10000053, 8), (register, 0x4000, 8)) |  | (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x10000053, 8),... | inferred |
| 17 | 0x55e2f0 | return  |  | (const, 0x0, 8) | inferred |
| 18 | 0x55e2f0 | (unique, 0x10000053, 8) = ptrsub((const, 0x0, 8), (const, 0x55f710, 8)) | (unique, 0x10000053, 8) | (const, 0x0, 8), (const, 0x55f710, 8) | inferred |
| 19 | 0x55e2f8 | (unique, 0x10000115, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000115, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x55e2f8 | (unique, 0x1000008b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x55e2f8 | (unique, 0x100000cc, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (unique, 0x1000008b, 8), (const, 0x0, 8) | inferred |
| 22 | 0x55e2f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (unique, 0x100000cc, 8), (const, 0x40, 8) | inferred |
| 23 | 0x55e2f8 | (register, 0x4000, 8) = cast((unique, 0x10000115, 8)) | (register, 0x4000, 8) | (unique, 0x10000115, 8) | inferred |
| 24 | 0x55e304 | (ram, 0x31d940, 8)((register, 0x4000, 8), (unique, 0x1000005b, 8), (const, 0x0, 8)) |  | (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x1000005b, 8),... | inferred |
| 25 | 0x55e304 | return  |  | (const, 0x0, 8) | inferred |
| 26 | 0x55e304 | (unique, 0x1000005b, 8) = ptrsub((const, 0x0, 8), (const, 0x55f884, 8)) | (unique, 0x1000005b, 8) | (const, 0x0, 8), (const, 0x55f884, 8) | inferred |
| 27 | 0x55e308 | (unique, 0x1000010d, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000010d, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x55e308 | (unique, 0x1000009b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x55e308 | (unique, 0x100000dc, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (unique, 0x1000009b, 8), (const, 0x0, 8) | inferred |
| 30 | 0x55e308 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (unique, 0x100000dc, 8), (const, 0x40, 8) | inferred |
| 31 | 0x55e308 | (register, 0x4000, 8) = cast((unique, 0x1000010d, 8)) | (register, 0x4000, 8) | (unique, 0x1000010d, 8) | inferred |
| 32 | 0x55e30c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 33 | 0x55e310 | if ((register, 0x108, 1)) goto (ram, 0x55e324, 1) |  | (ram, 0x55e324, 1), (register, 0x108, 1) | inferred |
| 34 | 0x55e320 | (ram, 0x31d940, 8)((register, 0x4000, 8), (unique, 0x10000043, 8), (register, 0x4000, 8)) |  | (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x10000043, 8),... | inferred |
| 35 | 0x55e320 | return  |  | (const, 0x0, 8) | inferred |
| 36 | 0x55e320 | (unique, 0x10000043, 8) = ptrsub((const, 0x0, 8), (const, 0x55f50c, 8)) | (unique, 0x10000043, 8) | (const, 0x0, 8), (const, 0x55f50c, 8) | inferred |
| 37 | 0x55e330 | (ram, 0x31d940, 8)((register, 0x4000, 8), (unique, 0x1000003b, 8), (register, 0x4000, 8)) |  | (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x1000003b, 8),... | inferred |
| 38 | 0x55e330 | return  |  | (const, 0x0, 8) | inferred |
| 39 | 0x55e330 | (unique, 0x1000003b, 8) = ptrsub((const, 0x0, 8), (const, 0x55f41c, 8)) | (unique, 0x1000003b, 8) | (const, 0x0, 8), (const, 0x55f41c, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x55e2a8\n0x55e2c8"]
    BB1["Block 1\n0x55e308\n0x55e310"]
    BB2["Block 2\n0x55e324\n0x55e330"]
    BB3["Block 3\n0x55e314\n0x55e320"]
    BB4["Block 4\n0x55e2f4\n0x55e304"]
    BB5["Block 5\n0x55e2e0\n0x55e2f0"]
    BB6["Block 6\n0x55e2cc\n0x55e2dc"]
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55e2a8 | 0x55e2c8 | 0 | 4 |
| 1 | 0x55e308 | 0x55e310 | 1 | 2 |
| 2 | 0x55e324 | 0x55e330 | 1 | 0 |
| 3 | 0x55e314 | 0x55e320 | 1 | 0 |
| 4 | 0x55e2f4 | 0x55e304 | 1 | 0 |
| 5 | 0x55e2e0 | 0x55e2f0 | 1 | 0 |
| 6 | 0x55e2cc | 0x55e2dc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x55e2a8\n0x55e2b7"]
    BB1["Block 1\n0x55e2b8\n0x55e2c7"]
    BB2["Block 2\n0x55e2c8\n0x55e2cb"]
    BB3["Block 3\n0x55e2cc\n0x55e2df"]
    BB4["Block 4\n0x55e2e0\n0x55e2f3"]
    BB5["Block 5\n0x55e2f4\n0x55e307"]
    BB6["Block 6\n0x55e308\n0x55e313"]
    BB7["Block 7\n0x55e314\n0x55e323"]
    BB8["Block 8\n0x55e324\n0x55e333"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB4
    BB2 -->|"COMPUTED JUMP"| BB5
    BB2 -->|"COMPUTED JUMP"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55e2a8 | 0x55e2b7 | 4 |
| 1 | 0x55e2b8 | 0x55e2c7 | 4 |
| 2 | 0x55e2c8 | 0x55e2cb | 1 |
| 3 | 0x55e2cc | 0x55e2df | 5 |
| 4 | 0x55e2e0 | 0x55e2f3 | 5 |
| 5 | 0x55e2f4 | 0x55e307 | 5 |
| 6 | 0x55e308 | 0x55e313 | 3 |
| 7 | 0x55e314 | 0x55e323 | 4 |
| 8 | 0x55e324 | 0x55e333 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 0 | 5 |
| 0 | 6 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 4 | 0..3 | 6, 5, 4, 1 | out_edges=4 |
| jump_table_candidate | 0 | 0x55e2c8 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicleModelInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d940, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31d940, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31d940, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31d940, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31d940, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetAtomicRenderCallbacks["SetAtomicRenderCallbacks"]
    SetClump_caller["SetClump"]
    SetClump_caller --> SetAtomicRenderCallbacks
    RpClumpForAllAtomics_callee["RpClumpForAllAtomics"]
    SetAtomicRenderCallbacks -->|"call"| RpClumpForAllAtomics_callee
    RpClumpForAllAtomics_callee["RpClumpForAllAtomics"]
    SetAtomicRenderCallbacks -->|"call"| RpClumpForAllAtomics_callee
    RpClumpForAllAtomics_callee["RpClumpForAllAtomics"]
    SetAtomicRenderCallbacks -->|"call"| RpClumpForAllAtomics_callee
    RpClumpForAllAtomics_callee["RpClumpForAllAtomics"]
    SetAtomicRenderCallbacks -->|"call"| RpClumpForAllAtomics_callee
    RpClumpForAllAtomics_callee["RpClumpForAllAtomics"]
    SetAtomicRenderCallbacks -->|"call"| RpClumpForAllAtomics_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetClump` | `CVehicleModelInfo` | `0x55e07c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpClumpForAllAtomics` | `—` | `0x31d940` | `0x55e2dc` | No | Yes | RpClumpForAllAtomics |
| `RpClumpForAllAtomics` | `—` | `0x31d940` | `0x55e2f0` | No | Yes | RpClumpForAllAtomics |
| `RpClumpForAllAtomics` | `—` | `0x31d940` | `0x55e304` | No | Yes | RpClumpForAllAtomics |
| `RpClumpForAllAtomics` | `—` | `0x31d940` | `0x55e320` | No | Yes | RpClumpForAllAtomics |
| `RpClumpForAllAtomics` | `—` | `0x31d940` | `0x55e330` | No | Yes | RpClumpForAllAtomics |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875940` | — | — | INDIRECTION | No | Yes |
| `0x8c4310` | — | — | DATA | No | Yes |
| `0x55e1a8` | CVehicleModelInfo::SetClump | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CVehicleModelInfo`

```mermaid
classDiagram
    class CVehicleModelInfo {
        CClumpModelInfo super_CClumpModelInfo
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        SetEditableMaterials()
        GetNumWheelUpgrades()
        ChooseVehicleColour()
        SetVehicleColour()
        StopUsingCommonVehicleTexDicationary()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f3a0`
