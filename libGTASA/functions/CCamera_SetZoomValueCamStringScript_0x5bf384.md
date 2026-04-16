# Function: `SetZoomValueCamStringScript`

> **Qualified Name:** `CCamera::SetZoomValueCamStringScript`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5bf384` |
| **Signature** | `void SetZoomValueCamStringScript(CCamera * this, Int16 ZoomVal)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 44 |
| **Body Range** | `0x5bf384` .. `0x5bf433` |

## Function Metadata

**Comment:**

Camera.cpp:14527
DWARF DIE: 983f25
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetZoomValueCamStringScript(CCamera * this, Int16 ZoomVal)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5bf384
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void SetZoomValueCamStringScript(CCamera * this, Int16 ZoomVal)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetVehicleAppearance @ 0x324530 | CVehicle
 * TYPE: eVehicleAppearance | eVehicleAppearance
 * TYPE: CVehicle * | CVehicle
 * TYPE: long | long
 * TYPE: CCamera * | CCamera
 * TYPE: typedef Int16 sword | typedef Int16 sword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:14527
   DWARF DIE: 983f25
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetZoomValueCamStringScript(CCamera * this, Int16 ZoomVal) */

void __thiscall CCamera::SetZoomValueCamStringScript(CCamera *this,Int16 ZoomVal)

{
  eVehicleAppearance eVar1;
  CVehicle *this_00;
  long lVar2;
  
                    /* Unresolved local var: int PositionInArray@[???]
                       Unresolved local var: eVehicleAppearance VehicleApperance@[???] */
  this_00 = (CVehicle *)this->Cams[0].CamTargetEntity;
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
  if (((byte)(this_00->super_CPhysical).super_CEntity.m_info & 7) == 2) {
    eVar1 = CVehicle::GetVehicleAppearance(this_00);
                    /* Begin: inline bool GetArrPosForVehicleType(CCamera * this, int
                       eTypeOfVehicle, int * ArrPosResult) */
    if (eVar1 - APR_CAR < 5) {
      lVar2 = *(long *)(&DAT_0084f3f0 + (long)(int)(eVar1 - APR_CAR) * 8);
    }
    else {
      lVar2 = 0;
    }
    if ((ushort)ZoomVal < 3) {
      this->m_fCarZoomValueScript =
           *(float *)((&PTR_ZOOM_ONE_DISTANCE_0092f9d0)[ZoomVal] + lVar2 * 4);
    }
    this->m_bUseScriptZoomValueCar = true;
  }
  else {
                    /* Begin: inline void SetZoomValueFollowPedScript(CCamera * this, Int16 ZoomVal)
                        */
    if ((ushort)ZoomVal < 3) {
      this->m_fPedZoomValueScript = *(float *)(&DAT_0084f3e4 + (long)ZoomVal * 4);
    }
    this->m_bUseScriptZoomValuePed = true;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5bf394` | **LOAD** | `(unique, 0x1000009f, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x5bf394` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5bf394` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000037, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5bf394` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000009f, 8)` | Type cast without changing bit representation |
| 4 | `0x5bf39c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x5bf39c` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5bf39c` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(unique, 0x10000047, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5bf39c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000087, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5bf3a0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100000a7, 1), (const, 0x7, 1)` | Bitwise AND |
| 9 | `0x5bf3a0` | **CAST** | `(unique, 0x100000a7, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 10 | `0x5bf3a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 11 | `0x5bf3a8` | **CBRANCH** | `` | `(ram, 0x5bf3cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x5bf3ac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324530, 8), (register, 0x4000, 8)` | Direct function call |
| 13 | `0x5bf3b0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer subtraction |
| 14 | `0x5bf3b8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| 15 | `0x5bf3b8` | **CBRANCH** | `` | `(ram, 0x5bf3f8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 16 | `0x5bf3c4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100000b2, 4)` | Sign-extend integer to a larger bit-width |
| 17 | `0x5bf3c4` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x8, 8)` | Integer multiplication |
| 18 | `0x5bf3c4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000027, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x5bf3c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b6, 8)` | Load value from memory address |
| 20 | `0x5bf3c4` | **PTRSUB** | `(unique, 0x10000027, 8)` | `(const, 0x0, 8), (const, 0x84f3f0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5bf3c4` | **CAST** | `(unique, 0x100000b2, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 22 | `0x5bf3c4` | **CAST** | `(unique, 0x100000b6, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 23 | `0x5bf3c8` | **BRANCH** | `` | `(ram, 0x5bf3fc, 1)` | Unconditional jump to target address |
| 24 | `0x5bf3d4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x100000a8, 2), (const, 0x3, 2)` | Unsigned integer less-than (<) |
| 25 | `0x5bf3d4` | **CBRANCH** | `` | `(ram, 0x5bf3ec, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 26 | `0x5bf3d4` | **CAST** | `(unique, 0x100000a8, 2)` | `(register, 0x4008, 2)` | Type cast without changing bit representation |
| 27 | `0x5bf3dc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 2)` | Sign-extend integer to a larger bit-width |
| 28 | `0x5bf3e4` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 29 | `0x5bf3e4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000001f, 8), (unique, 0xda00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x5bf3e4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000aa, 8)` | Load value from memory address |
| 31 | `0x5bf3e4` | **PTRSUB** | `(unique, 0x1000001f, 8)` | `(const, 0x0, 8), (const, 0x84f3e4, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5bf3e4` | **CAST** | `(unique, 0x100000aa, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 33 | `0x5bf3e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 34 | `0x5bf3e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xdc, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5bf3f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 36 | `0x5bf3f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3e, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5bf3f4` | **BRANCH** | `` | `(ram, 0x5bf428, 1)` | Unconditional jump to target address |
| 38 | `0x5bf3f8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 39 | `0x5bf3fc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x5bf404` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x100000be, 2), (const, 0x3, 2)` | Unsigned integer less-than (<) |
| 41 | `0x5bf404` | **CBRANCH** | `` | `(ram, 0x5bf420, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 42 | `0x5bf404` | **CAST** | `(unique, 0x100000be, 2)` | `(register, 0x4008, 2)` | Type cast without changing bit representation |
| 43 | `0x5bf40c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4008, 2)` | Sign-extend integer to a larger bit-width |
| 44 | `0x5bf414` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 45 | `0x5bf414` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(const, 0x0, 8), (const, 0x92f9d0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5bf414` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000002f, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x5bf418` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 48 | `0x5bf418` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0xda00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x5bf418` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000c0, 8)` | Load value from memory address |
| 50 | `0x5bf418` | **CAST** | `(unique, 0x100000c0, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 51 | `0x5bf41c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 52 | `0x5bf41c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5bf424` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 54 | `0x5bf424` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3f, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5bf430` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| eVar1 | (register, 0x4000, 4) | ? | — | 41 | 42 | 1 |
| this_00 | (register, 0x4000, 8) | ? | — | 41 | 344 | 303 |
| lVar2 | (register, 0x4040, 8) | ? | — | 103 | 272 | 169 |
| lVar2 | (register, 0x4040, 8) | ? | — | 69 | 272 | 203 |
| lVar2 | (register, 0x4040, 8) | ? | — | 128 | 272 | 144 |
| this | (register, 0x4000, 8) | ? | — | 331 | 339 | 8 |
| ZoomVal | (register, 0x4008, 2) | ? | — | 88 | 350 | 262 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCamera * | 1 |
| ZoomVal | typedef Int16 sword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x4040, 8) | 0x5bf3fc | INT_MULT@0x5bf418 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 20

## Decompiler AST

Nodes: 124 | Edges: 123

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5bf384 | — |
| block_1 | BlockNode | B1 | 0x5bf3cc | — |
| block_2 | BlockNode | B2 | 0x5bf3d8 | — |
| block_3 | BlockNode | B3 | 0x5bf3ec | — |
| block_4 | BlockNode | B4 | 0x5bf3ac | — |
| block_5 | BlockNode | B5 | 0x5bf3f8 | — |
| block_6 | BlockNode | B6 | 0x5bf3bc | — |
| block_7 | BlockNode | B7 | 0x5bf3fc | — |
| block_8 | BlockNode | B8 | 0x5bf408 | — |
| block_9 | BlockNode | B9 | 0x5bf420 | — |
| block_10 | BlockNode | B10 | 0x5bf428 | — |
| stmt_0 | StmtNode | load | 0x5bf394 | 0 |
| expr_1 | ExprNode | (unique, 0x1000009f, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5bf394 | 1 |
| expr_3 | ExprNode | (unique, 0x10000037, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5bf394 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000037, 8), (const, 0x1f8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5bf394 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (unique, 0x1000009f, 8) | — | — |
| stmt_8 | StmtNode | load | 0x5bf39c | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5bf39c | 5 |
| expr_11 | ExprNode | (unique, 0x10000047, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5bf39c | 6 |
| expr_13 | ExprNode | (unique, 0x10000087, 8) (unique, 0x10000047, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5bf39c | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000087, 8), (const, 0x5a, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5bf3a0 | 8 |
| expr_17 | ExprNode | (unique, 0x24300, 1) (unique, 0x100000a7, 1), (const, 0x7, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x5bf3a0 | 9 |
| expr_19 | ExprNode | (unique, 0x100000a7, 1) (unique, 0x4a100, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x5bf3a4 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x5bf3a8 | 11 |
| expr_23 | ExprNode | None (ram, 0x5bf3cc, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | call | 0x5bf3ac | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (ram, 0x324530, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5bf3b0 | 13 |
| expr_27 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5bf3b8 | 14 |
| expr_29 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x5, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x5bf3b8 | 15 |
| expr_31 | ExprNode | None (ram, 0x5bf3f8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x5bf3c4 | 16 |
| expr_33 | ExprNode | (unique, 0xb700, 8) (unique, 0x100000b2, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5bf3c4 | 17 |
| expr_35 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5bf3c4 | 18 |
| expr_37 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000027, 8), (unique, 0xdc00, 8), (const, 0x1... | — | — |
| stmt_38 | StmtNode | load | 0x5bf3c4 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000b6, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5bf3c4 | 20 |
| expr_41 | ExprNode | (unique, 0x10000027, 8) (const, 0x0, 8), (const, 0x84f3f0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5bf3c4 | 21 |
| expr_43 | ExprNode | (unique, 0x100000b2, 4) (unique, 0x78c00, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5bf3c4 | 22 |
| expr_45 | ExprNode | (unique, 0x100000b6, 8) (unique, 0xe300, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x5bf3c8 | 23 |
| expr_47 | ExprNode | None (ram, 0x5bf3fc, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x5bf3d4 | 24 |
| expr_49 | ExprNode | (unique, 0x1d00, 1) (unique, 0x100000a8, 2), (const, 0x3, 2) | — | — |
| stmt_50 | StmtNode | branch | 0x5bf3d4 | 25 |
| expr_51 | ExprNode | None (ram, 0x5bf3ec, 1), (unique, 0x1d00, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x5bf3d4 | 26 |
| expr_53 | ExprNode | (unique, 0x100000a8, 2) (register, 0x4008, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x5bf3dc | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 2) | — | — |
| stmt_56 | StmtNode | assignment | 0x5bf3e4 | 28 |
| expr_57 | ExprNode | (unique, 0xda00, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5bf3e4 | 29 |
| expr_59 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000001f, 8), (unique, 0xda00, 8), (const, 0x1... | — | — |
| stmt_60 | StmtNode | load | 0x5bf3e4 | 30 |
| expr_61 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x100000aa, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5bf3e4 | 31 |
| expr_63 | ExprNode | (unique, 0x1000001f, 8) (const, 0x0, 8), (const, 0x84f3e4, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5bf3e4 | 32 |
| expr_65 | ExprNode | (unique, 0x100000aa, 8) (unique, 0xe300, 8) | — | — |
| stmt_66 | StmtNode | store | 0x5bf3e8 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5bf3e8 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xdc, 8) | — | — |
| stmt_70 | StmtNode | store | 0x5bf3f0 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x5bf3f0 | 36 |
| expr_73 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3e, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x5bf3f4 | 37 |
| expr_75 | ExprNode | None (ram, 0x5bf428, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x5bf3f8 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5bf3fc | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5bf404 | 40 |
| expr_81 | ExprNode | (unique, 0x1d00, 1) (unique, 0x100000be, 2), (const, 0x3, 2) | — | — |
| stmt_82 | StmtNode | branch | 0x5bf404 | 41 |
| expr_83 | ExprNode | None (ram, 0x5bf420, 1), (unique, 0x1d00, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x5bf404 | 42 |
| expr_85 | ExprNode | (unique, 0x100000be, 2) (register, 0x4008, 2) | — | — |
| stmt_86 | StmtNode | assignment | 0x5bf40c | 43 |
| expr_87 | ExprNode | (register, 0x4048, 8) (register, 0x4008, 2) | — | — |
| stmt_88 | StmtNode | load | 0x5bf414 | 44 |
| expr_89 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5bf414 | 45 |
| expr_91 | ExprNode | (unique, 0x1000002f, 8) (const, 0x0, 8), (const, 0x92f9d0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5bf414 | 46 |
| expr_93 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000002f, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_94 | StmtNode | assignment | 0x5bf418 | 47 |
| expr_95 | ExprNode | (unique, 0xda00, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5bf418 | 48 |
| expr_97 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (unique, 0xda00, 8), (const, 0x1, 8) | — | — |
| stmt_98 | StmtNode | load | 0x5bf418 | 49 |
| expr_99 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x100000c0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5bf418 | 50 |
| expr_101 | ExprNode | (unique, 0x100000c0, 8) (unique, 0xe300, 8) | — | — |
| stmt_102 | StmtNode | store | 0x5bf41c | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5bf41c | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_106 | StmtNode | store | 0x5bf424 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x5bf424 | 54 |
| expr_109 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3f, 8) | — | — |
| stmt_110 | StmtNode | return | 0x5bf430 | 55 |
| expr_111 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5bf394 | (unique, 0x1000009f, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000009f, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x5bf394 | (unique, 0x10000037, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000037, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 2 | 0x5bf394 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000037, 8), (const, 0x1f8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000037, 8), (const, 0x1f8, 8) | inferred |
| 3 | 0x5bf394 | (register, 0x4000, 8) = cast((unique, 0x1000009f, 8)) | (register, 0x4000, 8) | (unique, 0x1000009f, 8) | inferred |
| 4 | 0x5bf39c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x5bf39c | (unique, 0x10000047, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000047, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x5bf39c | (unique, 0x10000087, 8) = ptrsub((unique, 0x10000047, 8), (const, 0x0, 8)) | (unique, 0x10000087, 8) | (unique, 0x10000047, 8), (const, 0x0, 8) | inferred |
| 7 | 0x5bf39c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000087, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000087, 8), (const, 0x5a, 8) | inferred |
| 8 | 0x5bf3a0 | (unique, 0x24300, 1) = int_and((unique, 0x100000a7, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100000a7, 1), (const, 0x7, 1) | inferred |
| 9 | 0x5bf3a0 | (unique, 0x100000a7, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100000a7, 1) | (unique, 0x4a100, 1) | inferred |
| 10 | 0x5bf3a4 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 11 | 0x5bf3a8 | if ((register, 0x108, 1)) goto (ram, 0x5bf3cc, 1) |  | (ram, 0x5bf3cc, 1), (register, 0x108, 1) | inferred |
| 12 | 0x5bf3ac | (register, 0x4000, 4) = (ram, 0x324530, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x324530, 8), (register, 0x4000, 8) | inferred |
| 13 | 0x5bf3b0 | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | exact |
| 14 | 0x5bf3b8 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x5, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x5, 4) | inferred |
| 15 | 0x5bf3b8 | if ((unique, 0x1d00, 1)) goto (ram, 0x5bf3f8, 1) |  | (ram, 0x5bf3f8, 1), (unique, 0x1d00, 1) | inferred |
| 16 | 0x5bf3c4 | (unique, 0xb700, 8) = int_sext((unique, 0x100000b2, 4)) | (unique, 0xb700, 8) | (unique, 0x100000b2, 4) | inferred |
| 17 | 0x5bf3c4 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 18 | 0x5bf3c4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000027, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000027, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 19 | 0x5bf3c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000b6, 8) | exact |
| 20 | 0x5bf3c4 | (unique, 0x10000027, 8) = ptrsub((const, 0x0, 8), (const, 0x84f3f0, 8)) | (unique, 0x10000027, 8) | (const, 0x0, 8), (const, 0x84f3f0, 8) | inferred |
| 21 | 0x5bf3c4 | (unique, 0x100000b2, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x100000b2, 4) | (unique, 0x78c00, 4) | inferred |
| 22 | 0x5bf3c4 | (unique, 0x100000b6, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100000b6, 8) | (unique, 0xe300, 8) | inferred |
| 23 | 0x5bf3c8 | branch((ram, 0x5bf3fc, 1)) |  | (ram, 0x5bf3fc, 1) | inferred |
| 24 | 0x5bf3d4 | (unique, 0x1d00, 1) = int_less((unique, 0x100000a8, 2), (const, 0x3, 2)) | (unique, 0x1d00, 1) | (unique, 0x100000a8, 2), (const, 0x3, 2) | inferred |
| 25 | 0x5bf3d4 | if ((unique, 0x1d00, 1)) goto (ram, 0x5bf3ec, 1) |  | (ram, 0x5bf3ec, 1), (unique, 0x1d00, 1) | inferred |
| 26 | 0x5bf3d4 | (unique, 0x100000a8, 2) = cast((register, 0x4008, 2)) | (unique, 0x100000a8, 2) | (register, 0x4008, 2) | inferred |
| 27 | 0x5bf3dc | (register, 0x4040, 8) = int_sext((register, 0x4008, 2)) | (register, 0x4040, 8) | (register, 0x4008, 2) | inferred |
| 28 | 0x5bf3e4 | (unique, 0xda00, 8) = int_mult((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xda00, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 29 | 0x5bf3e4 | (unique, 0xe300, 8) = ptradd((unique, 0x1000001f, 8), (unique, 0xda00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000001f, 8), (unique, 0xda00, 8), (const, 0x1, 8) | inferred |
| 30 | 0x5bf3e4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100000aa, 8) | exact |
| 31 | 0x5bf3e4 | (unique, 0x1000001f, 8) = ptrsub((const, 0x0, 8), (const, 0x84f3e4, 8)) | (unique, 0x1000001f, 8) | (const, 0x0, 8), (const, 0x84f3e4, 8) | inferred |
| 32 | 0x5bf3e4 | (unique, 0x100000aa, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100000aa, 8) | (unique, 0xe300, 8) | inferred |
| 33 | 0x5bf3e8 | *((unique, 0xc000, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4) | exact |
| 34 | 0x5bf3e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xdc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xdc, 8) | inferred |
| 35 | 0x5bf3f0 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 36 | 0x5bf3f0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3e, 8) | inferred |
| 37 | 0x5bf3f4 | branch((ram, 0x5bf428, 1)) |  | (ram, 0x5bf428, 1) | inferred |
| 38 | 0x5bf3f8 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 39 | 0x5bf3fc | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 40 | 0x5bf404 | (unique, 0x1d00, 1) = int_less((unique, 0x100000be, 2), (const, 0x3, 2)) | (unique, 0x1d00, 1) | (unique, 0x100000be, 2), (const, 0x3, 2) | inferred |
| 41 | 0x5bf404 | if ((unique, 0x1d00, 1)) goto (ram, 0x5bf420, 1) |  | (ram, 0x5bf420, 1), (unique, 0x1d00, 1) | inferred |
| 42 | 0x5bf404 | (unique, 0x100000be, 2) = cast((register, 0x4008, 2)) | (unique, 0x100000be, 2) | (register, 0x4008, 2) | inferred |
| 43 | 0x5bf40c | (register, 0x4048, 8) = int_sext((register, 0x4008, 2)) | (register, 0x4048, 8) | (register, 0x4008, 2) | inferred |
| 44 | 0x5bf414 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 45 | 0x5bf414 | (unique, 0x1000002f, 8) = ptrsub((const, 0x0, 8), (const, 0x92f9d0, 8)) | (unique, 0x1000002f, 8) | (const, 0x0, 8), (const, 0x92f9d0, 8) | inferred |
| 46 | 0x5bf414 | (unique, 0xe300, 8) = ptradd((unique, 0x1000002f, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000002f, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 47 | 0x5bf418 | (unique, 0xda00, 8) = int_mult((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xda00, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 48 | 0x5bf418 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (unique, 0xda00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (unique, 0xda00, 8), (const, 0x1, 8) | inferred |
| 49 | 0x5bf418 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100000c0, 8) | exact |
| 50 | 0x5bf418 | (unique, 0x100000c0, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100000c0, 8) | (unique, 0xe300, 8) | inferred |
| 51 | 0x5bf41c | *((unique, 0xc000, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4) | exact |
| 52 | 0x5bf41c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 53 | 0x5bf424 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 54 | 0x5bf424 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3f, 8) | inferred |
| 55 | 0x5bf430 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x5bf384\n0x5bf3a8"]
    BB1["Block 1\n0x5bf3cc\n0x5bf3d4"]
    BB2["Block 2\n0x5bf3d8\n0x5bf3e8"]
    BB3["Block 3\n0x5bf3ec\n0x5bf3f4"]
    BB4["Block 4\n0x5bf3ac\n0x5bf3b8"]
    BB5["Block 5\n0x5bf3f8\n0x5bf3f8"]
    BB6["Block 6\n0x5bf3bc\n0x5bf3c8"]
    BB7["Block 7\n0x5bf3fc\n0x5bf404"]
    BB8["Block 8\n0x5bf408\n0x5bf41c"]
    BB9["Block 9\n0x5bf420\n0x5bf424"]
    BB10["Block 10\n0x5bf428\n0x5bf430"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB10
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5bf384 | 0x5bf3a8 | 0 | 2 |
| 1 | 0x5bf3cc | 0x5bf3d4 | 1 | 2 |
| 2 | 0x5bf3d8 | 0x5bf3e8 | 1 | 1 |
| 3 | 0x5bf3ec | 0x5bf3f4 | 2 | 1 |
| 4 | 0x5bf3ac | 0x5bf3b8 | 1 | 2 |
| 5 | 0x5bf3f8 | 0x5bf3f8 | 1 | 1 |
| 6 | 0x5bf3bc | 0x5bf3c8 | 1 | 1 |
| 7 | 0x5bf3fc | 0x5bf404 | 2 | 2 |
| 8 | 0x5bf408 | 0x5bf41c | 1 | 1 |
| 9 | 0x5bf420 | 0x5bf424 | 2 | 1 |
| 10 | 0x5bf428 | 0x5bf430 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x5bf384\n0x5bf3ab"]
    BB1["Block 1\n0x5bf3ac\n0x5bf3bb"]
    BB2["Block 2\n0x5bf3bc\n0x5bf3cb"]
    BB3["Block 3\n0x5bf3cc\n0x5bf3d7"]
    BB4["Block 4\n0x5bf3d8\n0x5bf3eb"]
    BB5["Block 5\n0x5bf3ec\n0x5bf3f7"]
    BB6["Block 6\n0x5bf3f8\n0x5bf3fb"]
    BB7["Block 7\n0x5bf3fc\n0x5bf407"]
    BB8["Block 8\n0x5bf408\n0x5bf41f"]
    BB9["Block 9\n0x5bf420\n0x5bf427"]
    BB10["Block 10\n0x5bf428\n0x5bf433"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB7
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5bf384 | 0x5bf3ab | 10 |
| 1 | 0x5bf3ac | 0x5bf3bb | 4 |
| 2 | 0x5bf3bc | 0x5bf3cb | 4 |
| 3 | 0x5bf3cc | 0x5bf3d7 | 3 |
| 4 | 0x5bf3d8 | 0x5bf3eb | 5 |
| 5 | 0x5bf3ec | 0x5bf3f7 | 3 |
| 6 | 0x5bf3f8 | 0x5bf3fb | 1 |
| 7 | 0x5bf3fc | 0x5bf407 | 3 |
| 8 | 0x5bf408 | 0x5bf41f | 6 |
| 9 | 0x5bf420 | 0x5bf427 | 2 |
| 10 | 0x5bf428 | 0x5bf433 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 7 | 8 |
| 7 | 9 |
| 0 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCamera * |
| parameter | ZoomVal | typedef Int16 sword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324530, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetZoomValueCamStringScript["SetZoomValueCamStringScript"]
    SetZoomValueCamStringScript_caller["SetZoomValueCamStringScript"]
    SetZoomValueCamStringScript_caller --> SetZoomValueCamStringScript
    GetVehicleAppearance_callee["GetVehicleAppearance"]
    SetZoomValueCamStringScript -->|"call"| GetVehicleAppearance_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetZoomValueCamStringScript` | `CCamera` | `0x32f430` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetVehicleAppearance` | `CVehicle` | `0x324530` | `0x5bf3ac` | No | Yes | GetVehicleAppearance |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948ac8` | — | — | DATA | No | Yes |
| `0x32f43c` | CCamera::SetZoomValueCamStringScript | CCamera | COMPUTED_CALL | Yes | Yes |
| `0x877e30` | — | — | INDIRECTION | No | Yes |
| `0x8cd9c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCamera::SetZoomValueCamStringScript | CCamera | WRITE | Yes | Yes |

## Class Context: `CCamera`

```mermaid
classDiagram
    class CCamera {
        CPlaceable super_CPlaceable
        bool m_bAboveGroundTrainNodesLoaded
        bool m_bBelowGroundTrainNodesLoaded
        bool m_bCamDirectlyBehind
        bool m_bCamDirectlyInFront
        DealWithMirrorBeforeConstructRenderList()
        DrawBordersForWideScreen()
        GetFading()
        TakeControlWithSpline()
        TakeControlAttachToEntity()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f990`
