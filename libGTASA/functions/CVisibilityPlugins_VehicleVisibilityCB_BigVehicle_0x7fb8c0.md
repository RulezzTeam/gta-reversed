# Function: `VehicleVisibilityCB_BigVehicle`

> **Qualified Name:** `CVisibilityPlugins::VehicleVisibilityCB_BigVehicle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7fb8c0` |
| **Signature** | `RwBool VehicleVisibilityCB_BigVehicle(RpClump * pClump)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `CVisibilityPlugins` |
| **Class** | `CVisibilityPlugins` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x7fb8c0` .. `0x7fb92b` |

## Function Metadata

**Comment:**

VisibilityPlugins.cpp:1623
DWARF DIE: 12ef73e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7fb8c0
 * Qualified namespace: CVisibilityPlugins
 * Class / struct (namespace): CVisibilityPlugins
 * Signature: RwBool VehicleVisibilityCB_BigVehicle(RpClump * pClump)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFrameGetLTM @ 0x32d6e0 | (global)
 * CALLEE: RwV3dTransformPoints @ 0x331990 | (global)
 * CALLEE: RwCameraFrustumTestSphere @ 0x331780 | (global)
 * TYPE: RpClump * | RpClump
 * TYPE: RwFrame * | RwFrame
 * TYPE: RwFrustumTestResult | RwFrustumTestResult
 * TYPE: long | long
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: /DWARF/batypes.h/RwSphere
pack()
Structure RwSphere {
   0   RwV3d   12   center   ""
   12   RwReal | /DWARF/batypes.h/RwSphere
pack()
Structure RwSphere {
   0   RwV3d   12   center   ""
   12   RwReal   4   radius   ""
}
Length: 16 Alignment: 4
 */

/* VisibilityPlugins.cpp:1623
   DWARF DIE: 12ef73e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool CVisibilityPlugins::VehicleVisibilityCB_BigVehicle(RpClump *pClump)

{
  RwFrustumTestResult RVar1;
  RwFrame *frame;
  RwMatrix *matrix;
  long lVar2;
  RwSphere local_20;
  
                    /* Unresolved local var: RwFrame * pFrame@[???] */
                    /* Begin: inline RwBool FrustumSphereCB(RpClump * pClump)
                       Unresolved local var: RwFrame * pFrame@[???]
                       Unresolved local var: CClumpModelInfo * pModel@[???]
                       Unresolved local var: RwSphere sphere@[???]
                       Begin: inline u_native GetFrameHierarchyId(RwFrame * pFrame) */
  frame = (pClump->object).parent;
  lVar2 = *(long *)(*(long *)(&(frame->object).type + ms_framePluginOffset) + 0x30);
  local_20._8_8_ = *(undefined8 *)(lVar2 + 0x20);
  local_20.center._0_8_ = *(undefined8 *)(lVar2 + 0x18);
  matrix = RwFrameGetLTM(frame);
  RwV3dTransformPoints(&local_20.center,&local_20.center,1,matrix);
  RVar1 = RwCameraFrustumTestSphere(ms_pCamera,&local_20);
  return (RwBool)(RVar1 != rwSPHEREOUTSIDE);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7fb8c0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7fb8c0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7fb8c0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7fb8d0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x7fb8d0` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7fb8d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000004f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7fb8d8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x98f628, 4)` | Sign-extend integer to a larger bit-width |
| 7 | `0x7fb8dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000087, 8)` | Load value from memory address |
| 8 | `0x7fb8dc` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7fb8dc` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(unique, 0x1000005f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7fb8dc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000077, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x7fb8dc` | **CAST** | `(unique, 0x10000087, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 12 | `0x7fb8e0` | **INT_ADD** | `(unique, 0x1000008f, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer addition |
| 13 | `0x7fb8e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x7fb8e0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000008f, 8)` | Type cast without changing bit representation |
| 15 | `0x7fb8e4` | **INT_ADD** | `(unique, 0x10000097, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer addition |
| 16 | `0x7fb8e4` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000001b, 8)` | Load value from memory address |
| 17 | `0x7fb8e4` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 18 | `0x7fb8e4` | **INT_ADD** | `(unique, 0x1000009f, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer addition |
| 19 | `0x7fb8e4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000097, 8)` | Type cast without changing bit representation |
| 20 | `0x7fb8e4` | **CAST** | `(unique, 0x1000001b, 8)` | `(unique, 0x1000009f, 8)` | Type cast without changing bit representation |
| 21 | `0x7fb8ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d6e0, 8), (register, 0x4000, 8)` | Direct function call |
| 22 | `0x7fb8ec` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(register, 0x5000, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7fb8ec` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(register, 0x5008, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7fb8ec` | **INDIRECT** | `(ram, 0x98f628, 4)` | `(ram, 0x98f628, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7fb8ec` | **INDIRECT** | `(ram, 0xe28618, 8)` | `(ram, 0xe28618, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7fb900` | **CALL** | `` | `(ram, 0x331990, 8), (unique, 0x100000a7, 8), (unique, 0x100000af, 8),...` | Direct function call |
| 27 | `0x7fb900` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7fb900` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7fb900` | **INDIRECT** | `(ram, 0x98f628, 4)` | `(ram, 0x98f628, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7fb900` | **INDIRECT** | `(ram, 0xe28618, 8)` | `(ram, 0xe28618, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7fb900` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(register, 0x8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 32 | `0x7fb900` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(register, 0x8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 33 | `0x7fb914` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x331780, 8), (ram, 0xe28618, 8), (register, 0x8, 8)` | Direct function call |
| 34 | `0x7fb914` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7fb914` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7fb914` | **INDIRECT** | `(ram, 0x98f628, 4)` | `(ram, 0x98f628, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7fb914` | **INDIRECT** | `(ram, 0xe28618, 8)` | `(ram, 0xe28618, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7fb91c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 39 | `0x7fb928` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 40 | `0x7fb928` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 41 | `0x7fb928` | **COPY** | `(ram, 0x98f628, 4)` | `(ram, 0x98f628, 4)` | Direct copy/assignment of a value |
| 42 | `0x7fb928` | **COPY** | `(ram, 0xe28618, 8)` | `(ram, 0xe28618, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pClump | (register, 0x4000, 8) | ? | — | 181 | 181 | 0 |
| frame | (register, 0x4000, 8) | ? | — | 16 | 183 | 167 |
| RVar1 | (register, 0x4000, 4) | ? | — | 50 | 62 | 12 |
| lVar2 | (register, 0x4040, 8) | ? | — | 28 | 87 | 59 |
| matrix | (register, 0x4000, 8) | ? | — | 36 | 42 | 6 |
| local_20 | (register, 0x5000, 8) | ? | — | 86 | 155 | 69 |
| local_20 | (stack, 0xffffffffffffffe0, 8) | ? | — | 155 | 156 | 1 |
| local_20 | (stack, 0xffffffffffffffe0, 8) | ? | — | 156 | 157 | 1 |
| local_20 | (stack, 0xffffffffffffffe0, 8) | ? | — | 157 | 157 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pClump | RpClump * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | RwFrustumTestResult | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 9 | Edges: 18

## Decompiler AST

Nodes: 88 | Edges: 87

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7fb8c0 | — |
| stmt_0 | StmtNode | assignment | 0x7fb8c0 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7fb8c0 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7fb8c0 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_6 | StmtNode | load | 0x7fb8d0 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7fb8d0 | 4 |
| expr_9 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7fb8d0 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000004f, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7fb8d8 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (ram, 0x98f628, 4) | — | — |
| stmt_14 | StmtNode | load | 0x7fb8dc | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000087, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7fb8dc | 8 |
| expr_17 | ExprNode | (unique, 0x1000005f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7fb8dc | 9 |
| expr_19 | ExprNode | (unique, 0x10000077, 8) (unique, 0x1000005f, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7fb8dc | 10 |
| expr_21 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000077, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_22 | StmtNode | assignment | 0x7fb8dc | 11 |
| expr_23 | ExprNode | (unique, 0x10000087, 8) (unique, 0xe300, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7fb8e0 | 12 |
| expr_25 | ExprNode | (unique, 0x1000008f, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_26 | StmtNode | load | 0x7fb8e0 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7fb8e0 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000008f, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7fb8e4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000097, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | load | 0x7fb8e4 | 16 |
| expr_33 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000001b, 8) | — | — |
| stmt_34 | StmtNode | load | 0x7fb8e4 | 17 |
| expr_35 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7fb8e4 | 18 |
| expr_37 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7fb8e4 | 19 |
| expr_39 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000097, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7fb8e4 | 20 |
| expr_41 | ExprNode | (unique, 0x1000001b, 8) (unique, 0x1000009f, 8) | — | — |
| stmt_42 | StmtNode | call | 0x7fb8ec | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (ram, 0x32d6e0, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7fb8ec | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffe0, 8) (register, 0x5000, 8), (const, 0x24, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7fb8ec | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffe8, 8) (register, 0x5008, 8), (const, 0x24, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7fb8ec | 24 |
| expr_49 | ExprNode | (ram, 0x98f628, 4) (ram, 0x98f628, 4), (const, 0x24, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7fb8ec | 25 |
| expr_51 | ExprNode | (ram, 0xe28618, 8) (ram, 0xe28618, 8), (const, 0x24, 4) | — | — |
| stmt_52 | StmtNode | call | 0x7fb900 | 26 |
| expr_53 | ExprNode | None (ram, 0x331990, 8), (unique, 0x100000a7, 8), (unique, 0x100000af, 8), (c... | — | — |
| stmt_54 | StmtNode | assignment | 0x7fb900 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffe0, 8) (stack, 0xffffffffffffffe0, 8), (const, 0x2a, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7fb900 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x2a, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7fb900 | 29 |
| expr_59 | ExprNode | (ram, 0x98f628, 4) (ram, 0x98f628, 4), (const, 0x2a, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7fb900 | 30 |
| expr_61 | ExprNode | (ram, 0xe28618, 8) (ram, 0xe28618, 8), (const, 0x2a, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7fb900 | 31 |
| expr_63 | ExprNode | (unique, 0x100000a7, 8) (register, 0x8, 8), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7fb900 | 32 |
| expr_65 | ExprNode | (unique, 0x100000af, 8) (register, 0x8, 8), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | call | 0x7fb914 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 4) (ram, 0x331780, 8), (ram, 0xe28618, 8), (register, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7fb914 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffe0, 8) (stack, 0xffffffffffffffe0, 8), (const, 0x32, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7fb914 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x32, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7fb914 | 36 |
| expr_73 | ExprNode | (ram, 0x98f628, 4) (ram, 0x98f628, 4), (const, 0x32, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7fb914 | 37 |
| expr_75 | ExprNode | (ram, 0xe28618, 8) (ram, 0xe28618, 8), (const, 0x32, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7fb91c | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | return | 0x7fb928 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7fb928 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 4) (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x7fb928 | 41 |
| expr_83 | ExprNode | (ram, 0x98f628, 4) (ram, 0x98f628, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7fb928 | 42 |
| expr_85 | ExprNode | (ram, 0xe28618, 8) (ram, 0xe28618, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7fb8c0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | inferred |
| 1 | 0x7fb8c0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | inferred |
| 2 | 0x7fb8c0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | inferred |
| 3 | 0x7fb8d0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x7fb8d0 | (unique, 0x1000004f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7fb8d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000004f, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000004f, 8), (const, 0x8, 8) | inferred |
| 6 | 0x7fb8d8 | (register, 0x4040, 8) = int_sext((ram, 0x98f628, 4)) | (register, 0x4040, 8) | (ram, 0x98f628, 4) | inferred |
| 7 | 0x7fb8dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000087, 8) | exact |
| 8 | 0x7fb8dc | (unique, 0x1000005f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x7fb8dc | (unique, 0x10000077, 8) = ptrsub((unique, 0x1000005f, 8), (const, 0x0, 8)) | (unique, 0x10000077, 8) | (unique, 0x1000005f, 8), (const, 0x0, 8) | inferred |
| 10 | 0x7fb8dc | (unique, 0xe300, 8) = ptradd((unique, 0x10000077, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000077, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 11 | 0x7fb8dc | (unique, 0x10000087, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000087, 8) | (unique, 0xe300, 8) | inferred |
| 12 | 0x7fb8e0 | (unique, 0x1000008f, 8) = (register, 0x4040, 8) + (const, 0x30, 8) | (unique, 0x1000008f, 8) | (register, 0x4040, 8), (const, 0x30, 8) | exact |
| 13 | 0x7fb8e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x7fb8e0 | (unique, 0xc200, 8) = cast((unique, 0x1000008f, 8)) | (unique, 0xc200, 8) | (unique, 0x1000008f, 8) | inferred |
| 15 | 0x7fb8e4 | (unique, 0x10000097, 8) = (register, 0x4040, 8) + (const, 0x18, 8) | (unique, 0x10000097, 8) | (register, 0x4040, 8), (const, 0x18, 8) | exact |
| 16 | 0x7fb8e4 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000001b, 8) | exact |
| 17 | 0x7fb8e4 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 18 | 0x7fb8e4 | (unique, 0x1000009f, 8) = (register, 0x4040, 8) + (const, 0x20, 8) | (unique, 0x1000009f, 8) | (register, 0x4040, 8), (const, 0x20, 8) | exact |
| 19 | 0x7fb8e4 | (unique, 0xcb00, 8) = cast((unique, 0x10000097, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000097, 8) | inferred |
| 20 | 0x7fb8e4 | (unique, 0x1000001b, 8) = cast((unique, 0x1000009f, 8)) | (unique, 0x1000001b, 8) | (unique, 0x1000009f, 8) | inferred |
| 21 | 0x7fb8ec | (register, 0x4000, 8) = (ram, 0x32d6e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32d6e0, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x7fb8ec | (stack, 0xffffffffffffffe0, 8) = indirect((register, 0x5000, 8), (const, 0x24, 4)) | (stack, 0xffffffffffffffe0, 8) | (register, 0x5000, 8), (const, 0x24, 4) | inferred |
| 23 | 0x7fb8ec | (stack, 0xffffffffffffffe8, 8) = indirect((register, 0x5008, 8), (const, 0x24, 4)) | (stack, 0xffffffffffffffe8, 8) | (register, 0x5008, 8), (const, 0x24, 4) | inferred |
| 24 | 0x7fb8ec | (ram, 0x98f628, 4) = indirect((ram, 0x98f628, 4), (const, 0x24, 4)) | (ram, 0x98f628, 4) | (ram, 0x98f628, 4), (const, 0x24, 4) | inferred |
| 25 | 0x7fb8ec | (ram, 0xe28618, 8) = indirect((ram, 0xe28618, 8), (const, 0x24, 4)) | (ram, 0xe28618, 8) | (ram, 0xe28618, 8), (const, 0x24, 4) | inferred |
| 26 | 0x7fb900 | (ram, 0x331990, 8)((unique, 0x100000a7, 8), (unique, 0x100000af, 8), (const, 0x1, 4), (register, 0x4000, 8)) |  | (ram, 0x331990, 8), (unique, 0x100000a7, 8), (unique, 0x100000af, 8... | inferred |
| 27 | 0x7fb900 | (stack, 0xffffffffffffffe0, 8) = indirect((stack, 0xffffffffffffffe0, 8), (const, 0x2a, 4)) | (stack, 0xffffffffffffffe0, 8) | (stack, 0xffffffffffffffe0, 8), (const, 0x2a, 4) | inferred |
| 28 | 0x7fb900 | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x2a, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x2a, 4) | inferred |
| 29 | 0x7fb900 | (ram, 0x98f628, 4) = indirect((ram, 0x98f628, 4), (const, 0x2a, 4)) | (ram, 0x98f628, 4) | (ram, 0x98f628, 4), (const, 0x2a, 4) | inferred |
| 30 | 0x7fb900 | (ram, 0xe28618, 8) = indirect((ram, 0xe28618, 8), (const, 0x2a, 4)) | (ram, 0xe28618, 8) | (ram, 0xe28618, 8), (const, 0x2a, 4) | inferred |
| 31 | 0x7fb900 | (unique, 0x100000a7, 8) = ptrsub((register, 0x8, 8), (const, 0x0, 4)) | (unique, 0x100000a7, 8) | (register, 0x8, 8), (const, 0x0, 4) | inferred |
| 32 | 0x7fb900 | (unique, 0x100000af, 8) = ptrsub((register, 0x8, 8), (const, 0x0, 4)) | (unique, 0x100000af, 8) | (register, 0x8, 8), (const, 0x0, 4) | inferred |
| 33 | 0x7fb914 | (register, 0x4000, 4) = (ram, 0x331780, 8)((ram, 0xe28618, 8), (register, 0x8, 8)) | (register, 0x4000, 4) | (ram, 0x331780, 8), (ram, 0xe28618, 8), (register, 0x8, 8) | inferred |
| 34 | 0x7fb914 | (stack, 0xffffffffffffffe0, 8) = indirect((stack, 0xffffffffffffffe0, 8), (const, 0x32, 4)) | (stack, 0xffffffffffffffe0, 8) | (stack, 0xffffffffffffffe0, 8), (const, 0x32, 4) | inferred |
| 35 | 0x7fb914 | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x32, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x32, 4) | inferred |
| 36 | 0x7fb914 | (ram, 0x98f628, 4) = indirect((ram, 0x98f628, 4), (const, 0x32, 4)) | (ram, 0x98f628, 4) | (ram, 0x98f628, 4), (const, 0x32, 4) | inferred |
| 37 | 0x7fb914 | (ram, 0xe28618, 8) = indirect((ram, 0xe28618, 8), (const, 0x32, 4)) | (ram, 0xe28618, 8) | (ram, 0xe28618, 8), (const, 0x32, 4) | inferred |
| 38 | 0x7fb91c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 39 | 0x7fb928 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 40 | 0x7fb928 | (register, 0x4000, 4) = int_zext((register, 0x108, 1)) | (register, 0x4000, 4) | (register, 0x108, 1) | inferred |
| 41 | 0x7fb928 | (ram, 0x98f628, 4) = copy((ram, 0x98f628, 4)) | (ram, 0x98f628, 4) | (ram, 0x98f628, 4) | inferred |
| 42 | 0x7fb928 | (ram, 0xe28618, 8) = copy((ram, 0xe28618, 8)) | (ram, 0xe28618, 8) | (ram, 0xe28618, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined1[16] | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7fb8c0\n0x7fb928"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7fb8c0 | 0x7fb928 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7fb8c0\n0x7fb92b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7fb8c0 | 0x7fb92b | 27 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pClump | RpClump * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d6e0, 8) |
| call_arg | callee: (ram, 0x331990, 8) |
| call_arg | callee: (ram, 0x331780, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    VehicleVisibilityCB_BigVehicle["VehicleVisibilityCB_BigVehicle"]
    RwFrameGetLTM_callee["RwFrameGetLTM"]
    VehicleVisibilityCB_BigVehicle -->|"call"| RwFrameGetLTM_callee
    RwV3dTransformPoints_callee["RwV3dTransformPoints"]
    VehicleVisibilityCB_BigVehicle -->|"call"| RwV3dTransformPoints_callee
    RwCameraFrustumTestSphere_callee["RwCameraFrustumTestSphere"]
    VehicleVisibilityCB_BigVehicle -->|"call"| RwCameraFrustumTestSphere_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFrameGetLTM` | `—` | `0x32d6e0` | `0x7fb8ec` | No | Yes | RwFrameGetLTM |
| `RwV3dTransformPoints` | `—` | `0x331990` | `0x7fb900` | No | Yes | RwV3dTransformPoints |
| `RwCameraFrustumTestSphere` | `—` | `0x331780` | `0x7fb914` | No | Yes | RwCameraFrustumTestSphere |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x951080` | — | — | DATA | No | Yes |
| `0x8878f0` | — | — | INDIRECTION | No | Yes |
| `0x90f778` | — | — | DATA | No | Yes |
| `0x7fb99c` | CVisibilityPlugins::SetClumpModelInfo | CVisibilityPlugins | DATA | No | No |

## Class Context: `CVisibilityPlugins`

```mermaid
classDiagram
    class CVisibilityPlugins {
        undefined ?
        RenderFadingEntities()
        InitAlphaEntityList()
        GetModelInfoIndex()
        SetAtomicFlag()
        InsertEntityIntoSortedList()
    }
    note "No inheritance relations found"
```

