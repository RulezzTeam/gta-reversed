# Function: `RemoveReplacementUpgrade`

> **Qualified Name:** `CVehicle::RemoveReplacementUpgrade`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b0c20` |
| **Signature** | `void RemoveReplacementUpgrade(CVehicle * this, int32 component)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x7b0c20` .. `0x7b0cb3` |

## Function Metadata

**Comment:**

Vehicle.cpp:8378
DWARF DIE: 11ccf13
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void RemoveReplacementUpgrade(CVehicle * this, int32 component)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7b0c20
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void RemoveReplacementUpgrade(CVehicle * this, int32 component)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetFrameFromId @ 0x31d120 | CClumpModelInfo
 * CALLEE: RwFrameForAllObjects @ 0x327a40 | (global)
 * CALLEE: RwFrameForAllChildren @ 0x326b70 | (global)
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CVehicle * | CVehicle
 * TYPE: RwFrame * | RwFrame
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:8378
   DWARF DIE: 11ccf13
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void RemoveReplacementUpgrade(CVehicle * this, int32 component) */

void __thiscall CVehicle::RemoveReplacementUpgrade(CVehicle *this,int32 component)

{
  RwFrame *frame;
  RwFrame *frame_00;
  uint local_24;
  
                    /* Unresolved local var: int32 flags@[???]
                       Unresolved local var: RwFrame * pParentFrame@[???]
                       Unresolved local var: RwFrame * pOrigFrame@[???]
                       Unresolved local var: CVehicleModelInfo * pModelInfo@[???] */
  frame = CClumpModelInfo::GetFrameFromId
                    ((RpClump *)(this->super_CPhysical).super_CEntity.m_pRwObject,component);
  local_24 = 0;
                    /* Begin: inline RwFrame * RemoveObjectsCB(RwFrame * pFrame, void * pData) */
  RwFrameForAllObjects(frame,RemoveObjectsCB,&local_24);
  RwFrameForAllChildren(frame,RemoveObjectsCB,&local_24);
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  frame_00 = CClumpModelInfo::GetFrameFromId
                       ((RpClump *)
                        CModelInfo::ms_modelInfoPtrs
                        [(this->super_CPhysical).super_CEntity.m_nModelIndex]->m_pRwObject,component
                       );
  gpClumpToAddTo = (RpClump *)(this->super_CPhysical).super_CEntity.m_pRwObject;
  RwFrameForAllObjects(frame_00,CopyObjectsCB,frame);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b0c34` | **LOAD** | `(unique, 0x100000e5, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7b0c34` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7b0c34` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(unique, 0x1000004d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7b0c34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000095, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7b0c34` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000e5, 8)` | Type cast without changing bit representation |
| 5 | `0x7b0c3c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d120, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 6 | `0x7b0c3c` | **INDIRECT** | `(ram, 0xdb3308, 8)` | `(ram, 0xdb3308, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7b0c40` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 8 | `0x7b0c4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7b0c54` | **CALL** | `` | `(ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x1000002d, 8), (...` | Direct function call |
| 10 | `0x7b0c54` | **INDIRECT** | `(ram, 0xdb3308, 8)` | `(ram, 0xdb3308, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7b0c54` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7b0c54` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(const, 0x0, 8), (const, 0x7b0da4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7b0c60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7b0c68` | **CALL** | `` | `(ram, 0x326b70, 8), (register, 0x4000, 8), (unique, 0x10000035, 8), (...` | Direct function call |
| 15 | `0x7b0c68` | **INDIRECT** | `(ram, 0xdb3308, 8)` | `(ram, 0xdb3308, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7b0c68` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7b0c68` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(const, 0x0, 8), (const, 0x7b0e34, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7b0c70` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 19 | `0x7b0c70` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 20 | `0x7b0c70` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7b0c70` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(unique, 0x1000006d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7b0c70` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000a5, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7b0c7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 24 | `0x7b0c7c` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7b0c7c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000045, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x7b0c80` | **LOAD** | `(unique, 0x100000ed, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x7b0c80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7b0c80` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000ed, 8)` | Type cast without changing bit representation |
| 29 | `0x7b0c84` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d120, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 30 | `0x7b0c84` | **INDIRECT** | `(ram, 0xdb3308, 8)` | `(ram, 0xdb3308, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7b0c84` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7b0c88` | **LOAD** | `(unique, 0x100000f5, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x7b0c88` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7b0c88` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(unique, 0x10000085, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7b0c88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000bd, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7b0c88` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100000f5, 8)` | Type cast without changing bit representation |
| 37 | `0x7b0ca0` | **CALL** | `` | `(ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x1000003d, 8), (...` | Direct function call |
| 38 | `0x7b0ca0` | **INDIRECT** | `(ram, 0xdb3308, 8)` | `(register, 0x4040, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7b0ca0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7b0ca0` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(const, 0x0, 8), (const, 0x7b0e7c, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7b0cb0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 42 | `0x7b0cb0` | **COPY** | `(ram, 0xdb3308, 8)` | `(ram, 0xdb3308, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| component | (register, 0x4008, 4) | ? | — | 27 | 72 | 45 |
| this | (register, 0x4000, 8) | ? | — | 203 | 210 | 7 |
| frame_00 | (register, 0x4000, 8) | ? | — | 72 | 83 | 11 |
| frame | (register, 0x4000, 8) | ? | — | 27 | 83 | 56 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 30 | 175 | 145 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 175 | 176 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 176 | 177 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 177 | 178 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 178 | 178 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| component | typedef int32 sdword | 1 |
| this | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 20

## Decompiler AST

Nodes: 88 | Edges: 87

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7b0c20 | — |
| stmt_0 | StmtNode | load | 0x7b0c34 | 0 |
| expr_1 | ExprNode | (unique, 0x100000e5, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7b0c34 | 1 |
| expr_3 | ExprNode | (unique, 0x1000004d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7b0c34 | 2 |
| expr_5 | ExprNode | (unique, 0x10000095, 8) (unique, 0x1000004d, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7b0c34 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000095, 8), (const, 0x20, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7b0c34 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (unique, 0x100000e5, 8) | — | — |
| stmt_10 | StmtNode | call | 0x7b0c3c | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x31d120, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_12 | StmtNode | assignment | 0x7b0c3c | 6 |
| expr_13 | ExprNode | (ram, 0xdb3308, 8) (ram, 0xdb3308, 8), (const, 0x1b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7b0c40 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffdc, 4) (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7b0c4c | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_18 | StmtNode | call | 0x7b0c54 | 9 |
| expr_19 | ExprNode | None (ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x1000002d, 8), (uni... | — | — |
| stmt_20 | StmtNode | assignment | 0x7b0c54 | 10 |
| expr_21 | ExprNode | (ram, 0xdb3308, 8) (ram, 0xdb3308, 8), (const, 0x2b, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7b0c54 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x2b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7b0c54 | 12 |
| expr_25 | ExprNode | (unique, 0x1000002d, 8) (const, 0x0, 8), (const, 0x7b0da4, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7b0c60 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_28 | StmtNode | call | 0x7b0c68 | 14 |
| expr_29 | ExprNode | None (ram, 0x326b70, 8), (register, 0x4000, 8), (unique, 0x10000035, 8), (uni... | — | — |
| stmt_30 | StmtNode | assignment | 0x7b0c68 | 15 |
| expr_31 | ExprNode | (ram, 0xdb3308, 8) (ram, 0xdb3308, 8), (const, 0x38, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7b0c68 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x38, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7b0c68 | 17 |
| expr_35 | ExprNode | (unique, 0x10000035, 8) (const, 0x0, 8), (const, 0x7b0e34, 8) | — | — |
| stmt_36 | StmtNode | load | 0x7b0c70 | 18 |
| expr_37 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7b0c70 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_40 | StmtNode | assignment | 0x7b0c70 | 20 |
| expr_41 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7b0c70 | 21 |
| expr_43 | ExprNode | (unique, 0x100000a5, 8) (unique, 0x1000006d, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7b0c70 | 22 |
| expr_45 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000a5, 8), (const, 0x32, 8) | — | — |
| stmt_46 | StmtNode | load | 0x7b0c7c | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7b0c7c | 24 |
| expr_49 | ExprNode | (unique, 0x10000045, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7b0c7c | 25 |
| expr_51 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000045, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_52 | StmtNode | load | 0x7b0c80 | 26 |
| expr_53 | ExprNode | (unique, 0x100000ed, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7b0c80 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7b0c80 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (unique, 0x100000ed, 8) | — | — |
| stmt_58 | StmtNode | call | 0x7b0c84 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (ram, 0x31d120, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_60 | StmtNode | assignment | 0x7b0c84 | 30 |
| expr_61 | ExprNode | (ram, 0xdb3308, 8) (ram, 0xdb3308, 8), (const, 0x48, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7b0c84 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x48, 4) | — | — |
| stmt_64 | StmtNode | load | 0x7b0c88 | 32 |
| expr_65 | ExprNode | (unique, 0x100000f5, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7b0c88 | 33 |
| expr_67 | ExprNode | (unique, 0x10000085, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7b0c88 | 34 |
| expr_69 | ExprNode | (unique, 0x100000bd, 8) (unique, 0x10000085, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7b0c88 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000bd, 8), (const, 0x20, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7b0c88 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (unique, 0x100000f5, 8) | — | — |
| stmt_74 | StmtNode | call | 0x7b0ca0 | 37 |
| expr_75 | ExprNode | None (ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x1000003d, 8), (reg... | — | — |
| stmt_76 | StmtNode | assignment | 0x7b0ca0 | 38 |
| expr_77 | ExprNode | (ram, 0xdb3308, 8) (register, 0x4040, 8), (const, 0x53, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7b0ca0 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x53, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7b0ca0 | 40 |
| expr_81 | ExprNode | (unique, 0x1000003d, 8) (const, 0x0, 8), (const, 0x7b0e7c, 8) | — | — |
| stmt_82 | StmtNode | return | 0x7b0cb0 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7b0cb0 | 42 |
| expr_85 | ExprNode | (ram, 0xdb3308, 8) (ram, 0xdb3308, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7b0c34 | (unique, 0x100000e5, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000e5, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7b0c34 | (unique, 0x1000004d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7b0c34 | (unique, 0x10000095, 8) = ptrsub((unique, 0x1000004d, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (unique, 0x1000004d, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7b0c34 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000095, 8), (const, 0x20, 8) | inferred |
| 4 | 0x7b0c34 | (register, 0x4000, 8) = cast((unique, 0x100000e5, 8)) | (register, 0x4000, 8) | (unique, 0x100000e5, 8) | inferred |
| 5 | 0x7b0c3c | (register, 0x4000, 8) = (ram, 0x31d120, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 8) | (ram, 0x31d120, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 6 | 0x7b0c3c | (ram, 0xdb3308, 8) = indirect((ram, 0xdb3308, 8), (const, 0x1b, 4)) | (ram, 0xdb3308, 8) | (ram, 0xdb3308, 8), (const, 0x1b, 4) | inferred |
| 7 | 0x7b0c40 | (stack, 0xffffffffffffffdc, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffdc, 4) | (const, 0x0, 4) | inferred |
| 8 | 0x7b0c4c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 9 | 0x7b0c54 | (ram, 0x327a40, 8)((register, 0x4000, 8), (unique, 0x1000002d, 8), (unique, 0x23700, 8)) |  | (ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x1000002d, 8),... | inferred |
| 10 | 0x7b0c54 | (ram, 0xdb3308, 8) = indirect((ram, 0xdb3308, 8), (const, 0x2b, 4)) | (ram, 0xdb3308, 8) | (ram, 0xdb3308, 8), (const, 0x2b, 4) | inferred |
| 11 | 0x7b0c54 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x2b, 4) | inferred |
| 12 | 0x7b0c54 | (unique, 0x1000002d, 8) = ptrsub((const, 0x0, 8), (const, 0x7b0da4, 8)) | (unique, 0x1000002d, 8) | (const, 0x0, 8), (const, 0x7b0da4, 8) | inferred |
| 13 | 0x7b0c60 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 14 | 0x7b0c68 | (ram, 0x326b70, 8)((register, 0x4000, 8), (unique, 0x10000035, 8), (unique, 0x23700, 8)) |  | (ram, 0x326b70, 8), (register, 0x4000, 8), (unique, 0x10000035, 8),... | inferred |
| 15 | 0x7b0c68 | (ram, 0xdb3308, 8) = indirect((ram, 0xdb3308, 8), (const, 0x38, 4)) | (ram, 0xdb3308, 8) | (ram, 0xdb3308, 8), (const, 0x38, 4) | inferred |
| 16 | 0x7b0c68 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x38, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x38, 4) | inferred |
| 17 | 0x7b0c68 | (unique, 0x10000035, 8) = ptrsub((const, 0x0, 8), (const, 0x7b0e34, 8)) | (unique, 0x10000035, 8) | (const, 0x0, 8), (const, 0x7b0e34, 8) | inferred |
| 18 | 0x7b0c70 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 19 | 0x7b0c70 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 20 | 0x7b0c70 | (unique, 0x1000006d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x7b0c70 | (unique, 0x100000a5, 8) = ptrsub((unique, 0x1000006d, 8), (const, 0x0, 8)) | (unique, 0x100000a5, 8) | (unique, 0x1000006d, 8), (const, 0x0, 8) | inferred |
| 22 | 0x7b0c70 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000a5, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000a5, 8), (const, 0x32, 8) | inferred |
| 23 | 0x7b0c7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 24 | 0x7b0c7c | (unique, 0x10000045, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000045, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 25 | 0x7b0c7c | (unique, 0xe300, 8) = ptradd((unique, 0x10000045, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000045, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 26 | 0x7b0c80 | (unique, 0x100000ed, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000ed, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x7b0c80 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 28 | 0x7b0c80 | (register, 0x4000, 8) = cast((unique, 0x100000ed, 8)) | (register, 0x4000, 8) | (unique, 0x100000ed, 8) | inferred |
| 29 | 0x7b0c84 | (register, 0x4000, 8) = (ram, 0x31d120, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 8) | (ram, 0x31d120, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 30 | 0x7b0c84 | (ram, 0xdb3308, 8) = indirect((ram, 0xdb3308, 8), (const, 0x48, 4)) | (ram, 0xdb3308, 8) | (ram, 0xdb3308, 8), (const, 0x48, 4) | inferred |
| 31 | 0x7b0c84 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x48, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x48, 4) | inferred |
| 32 | 0x7b0c88 | (unique, 0x100000f5, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000f5, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x7b0c88 | (unique, 0x10000085, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000085, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x7b0c88 | (unique, 0x100000bd, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x0, 8)) | (unique, 0x100000bd, 8) | (unique, 0x10000085, 8), (const, 0x0, 8) | inferred |
| 35 | 0x7b0c88 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000bd, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100000bd, 8), (const, 0x20, 8) | inferred |
| 36 | 0x7b0c88 | (register, 0x4040, 8) = cast((unique, 0x100000f5, 8)) | (register, 0x4040, 8) | (unique, 0x100000f5, 8) | inferred |
| 37 | 0x7b0ca0 | (ram, 0x327a40, 8)((register, 0x4000, 8), (unique, 0x1000003d, 8), (register, 0x4000, 8)) |  | (ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x1000003d, 8),... | inferred |
| 38 | 0x7b0ca0 | (ram, 0xdb3308, 8) = indirect((register, 0x4040, 8), (const, 0x53, 4)) | (ram, 0xdb3308, 8) | (register, 0x4040, 8), (const, 0x53, 4) | inferred |
| 39 | 0x7b0ca0 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x53, 4) | inferred |
| 40 | 0x7b0ca0 | (unique, 0x1000003d, 8) = ptrsub((const, 0x0, 8), (const, 0x7b0e7c, 8)) | (unique, 0x1000003d, 8) | (const, 0x0, 8), (const, 0x7b0e7c, 8) | inferred |
| 41 | 0x7b0cb0 | return  |  | (const, 0x0, 8) | inferred |
| 42 | 0x7b0cb0 | (ram, 0xdb3308, 8) = copy((ram, 0xdb3308, 8)) | (ram, 0xdb3308, 8) | (ram, 0xdb3308, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7b0c20\n0x7b0cb0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b0c20 | 0x7b0cb0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7b0c20\n0x7b0cb3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7b0c20 | 0x7b0cb3 | 37 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | component | typedef int32 sdword |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d120, 8) |
| call_arg | callee: (ram, 0x327a40, 8) |
| call_arg | callee: (ram, 0x326b70, 8) |
| call_arg | callee: (ram, 0x31d120, 8) |
| call_arg | callee: (ram, 0x327a40, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveReplacementUpgrade["RemoveReplacementUpgrade"]
    GetFrameFromId_callee["GetFrameFromId"]
    RemoveReplacementUpgrade -->|"call"| GetFrameFromId_callee
    RwFrameForAllObjects_callee["RwFrameForAllObjects"]
    RemoveReplacementUpgrade -->|"call"| RwFrameForAllObjects_callee
    RwFrameForAllChildren_callee["RwFrameForAllChildren"]
    RemoveReplacementUpgrade -->|"call"| RwFrameForAllChildren_callee
    GetFrameFromId_callee["GetFrameFromId"]
    RemoveReplacementUpgrade -->|"call"| GetFrameFromId_callee
    RwFrameForAllObjects_callee["RwFrameForAllObjects"]
    RemoveReplacementUpgrade -->|"call"| RwFrameForAllObjects_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetFrameFromId` | `CClumpModelInfo` | `0x31d120` | `0x7b0c3c` | No | Yes | GetFrameFromId |
| `RwFrameForAllObjects` | `—` | `0x327a40` | `0x7b0c54` | No | Yes | RwFrameForAllObjects |
| `RwFrameForAllChildren` | `—` | `0x326b70` | `0x7b0c68` | No | Yes | RwFrameForAllChildren |
| `GetFrameFromId` | `CClumpModelInfo` | `0x31d120` | `0x7b0c84` | No | Yes | GetFrameFromId |
| `RwFrameForAllObjects` | `—` | `0x327a40` | `0x7b0ca0` | No | Yes | RwFrameForAllObjects |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885ad8` | — | — | INDIRECTION | No | Yes |
| `0x907518` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CVehicle::RemoveReplacementUpgrade | CVehicle | WRITE | Yes | Yes |

## Class Context: `CVehicle`

```mermaid
classDiagram
    class CVehicle {
        CPhysical super_CPhysical
        CAEVehicleAudioEntity m_VehicleAudioEntity
        undefined ?
        undefined ?
        undefined ?
        RemovePassenger()
        UsesSiren()
        IsSphereTouchingVehicle()
        SetComponentVisibility()
        GetRemapIndex()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d270`
