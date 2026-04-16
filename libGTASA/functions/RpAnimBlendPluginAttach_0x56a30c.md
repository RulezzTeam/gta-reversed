# Function: `RpAnimBlendPluginAttach`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56a30c` |
| **Signature** | `RwBool RpAnimBlendPluginAttach(void)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 58 |
| **Body Range** | `0x56a30c` .. `0x56a3f3` |

## Function Metadata

**Comment:**

RpAnimBlend.cpp:204
DWARF DIE: 858406
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56a30c
 * Signature: RwBool RpAnimBlendPluginAttach(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpClumpRegisterPlugin @ 0x31d000 | (global)
 * CALLEE: RtAnimRegisterInterpolationScheme @ 0x31d140 | (global)
 * TYPE: /DWARF/rtanim.h/RtAnimInterpolatorInfo
pack()
Structure RtAnimInterpolatorInfo {
   0   RwInt32   4  | /DWARF/rtanim.h/RtAnimInterpolatorInfo
pack()
Structure RtAnimInterpolatorInfo {
   0   RwInt32   4   typeID   ""
   4   RwInt32   4   interpKeyFrameSize   ""
   8   RwInt32   4   animKeyFrameSize   ""
   16   RtAnimKeyFrameApplyCallBack   8   keyFrameApplyCB   ""
   24   RtAnimKeyFrameBlendCallBack   8   keyFrameBlendCB   ""
   32   RtAnimKeyFrameInterpolateCallBack   8   keyFrameInterpolateCB   ""
   40   RtAnimKeyFrameAddCallBack   8   keyFrameAddCB   ""
   48   RtAnimKeyFrameMulRecipCallBack   8   keyFrameMulRecipCB   ""
   56   RtAnimKeyFrameStreamReadCallBack   8   keyFrameStreamReadCB   ""
   64   RtAnimKeyFrameStreamWriteCallBack   8   keyFrameStreamWriteCB   ""
   72   RtAnimKeyFrameStreamGetSizeCallBack   8   keyFrameStreamGetSizeCB   ""
   80   RwInt32   4   customDataSize   ""
}
Length: 88 Alignment: 8
 * TYPE: bool | bool
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* RpAnimBlend.cpp:204
   DWARF DIE: 858406
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool RpAnimBlendPluginAttach(void)

{
  bool bVar1;
  RtAnimInterpolatorInfo local_78;
  
                    /* Unresolved local var: RtAnimInterpolatorInfo interpInfo@[???] */
  ClumpOffset = RpClumpRegisterPlugin
                          (8,0x253f2fb,AnimBlendClumpCreate,AnimBlendClumpDestroy,AnimBlendClumpCopy
                          );
  bVar1 = -1 < ClumpOffset;
  if (bVar1) {
    local_78.typeID = 0x253f2fb;
    local_78.interpKeyFrameSize = 0x1c;
    local_78.animKeyFrameSize = 0x30;
    local_78.keyFrameApplyCB = RtAnimBlendKeyFrameApply;
    local_78.keyFrameBlendCB = RpHAnimKeyFrameBlend;
    local_78.keyFrameInterpolateCB = RpAnimBlendKeyFrameInterpolate;
    local_78.keyFrameAddCB = RpHAnimKeyFrameAdd;
    local_78.keyFrameMulRecipCB = RpHAnimKeyFrameMulRecip;
    local_78.keyFrameStreamReadCB = RpHAnimKeyFrameStreamRead;
    local_78.keyFrameStreamWriteCB = RpHAnimKeyFrameStreamWrite;
    local_78.customDataSize = 0;
    local_78.keyFrameStreamGetSizeCB = RpHAnimKeyFrameStreamGetSize;
    RtAnimRegisterInterpolationScheme(&local_78);
  }
  return (uint)bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56a348` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d000, 8), (const, 0x8, 4), (const, 0x253f2fb, 4), (unique, ...` | Direct function call |
| 1 | `0x56a348` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x56a348` | **PTRSUB** | `(unique, 0x1000001f, 8)` | `(const, 0x0, 8), (const, 0x56a3f4, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x56a348` | **PTRSUB** | `(unique, 0x10000027, 8)` | `(const, 0x0, 8), (const, 0x56a3fc, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x56a348` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(const, 0x0, 8), (const, 0x56a458, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x56a358` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 6 | `0x56a358` | **CBRANCH** | `` | `(ram, 0x56a3e0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 7 | `0x56a364` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x253f2fb, 4)` | Direct copy/assignment of a value |
| 8 | `0x56a368` | **PIECE** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff8c, 4)` | Concatenate two values into a larger one |
| 9 | `0x56a368` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x1c, 4)` | Direct copy/assignment of a value |
| 10 | `0x56a368` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x30, 4)` | Direct copy/assignment of a value |
| 11 | `0x56a374` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x56a378` | **PTRSUB** | `(stack, 0xffffffffffffff98, 8)` | `(const, 0x0, 8), (const, 0x56a1b8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x56a384` | **PTRSUB** | `(stack, 0xffffffffffffffa0, 8)` | `(const, 0x0, 8), (const, 0x35694c, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x56a390` | **PTRSUB** | `(stack, 0xffffffffffffffa8, 8)` | `(const, 0x0, 8), (const, 0x56a2f4, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x56a39c` | **PTRSUB** | `(stack, 0xffffffffffffffb0, 8)` | `(const, 0x0, 8), (const, 0x356fb8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x56a3a8` | **PTRSUB** | `(stack, 0xffffffffffffffb8, 8)` | `(const, 0x0, 8), (const, 0x356efc, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x56a3b4` | **PTRSUB** | `(stack, 0xffffffffffffffc0, 8)` | `(const, 0x0, 8), (const, 0x356d84, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x56a3c0` | **PTRSUB** | `(stack, 0xffffffffffffffc8, 8)` | `(const, 0x0, 8), (const, 0x356e58, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x56a3cc` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x56a3d0` | **PTRSUB** | `(stack, 0xffffffffffffffd0, 8)` | `(const, 0x0, 8), (const, 0x356eec, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x56a3d4` | **CALL** | `` | `(ram, 0x31d140, 8), (unique, 0x23700, 8)` | Direct function call |
| 22 | `0x56a3d4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x56a3d4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0xffffffffffffff8c, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x56a3d4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x56a3d4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x56a3d4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x56a3d4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x56a3d4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x56a3d4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x56a3d4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x56a3d4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x56a3d4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x56a3d4` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(register, 0x4000, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x56a3dc` | **BRANCH** | `` | `(ram, 0x56a3e4, 1)` | Unconditional jump to target address |
| 35 | `0x56a3e4` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x30c00, 1)` | Zero-extend integer to a larger bit-width |
| 36 | `0x56a3e4` | **MULTIEQUAL** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x56a3f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 38 | `0x56a3f0` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 39 | `0x56a3f0` | **COPY** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| BRANCH | Unconditional jump to target address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_78 | (stack, 0xffffffffffffff8c, 8) | ? | — | 220 | 267 | 47 |
| local_78 | (stack, 0xffffffffffffff8c, 8) | ? | — | 220 | 220 | 0 |
| bVar1 | (unique, 0x30c00, 1) | ? | — | 58 | 212 | 154 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 6

## Decompiler AST

Nodes: 84 | Edges: 83

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56a30c | — |
| block_1 | BlockNode | B1 | 0x56a35c | — |
| block_2 | BlockNode | B2 | 0x56a3e4 | — |
| stmt_0 | StmtNode | call | 0x56a348 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x31d000, 8), (const, 0x8, 4), (const, 0x253f2fb,... | — | — |
| stmt_2 | StmtNode | assignment | 0x56a348 | 1 |
| expr_3 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x32, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x56a348 | 2 |
| expr_5 | ExprNode | (unique, 0x1000001f, 8) (const, 0x0, 8), (const, 0x56a3f4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x56a348 | 3 |
| expr_7 | ExprNode | (unique, 0x10000027, 8) (const, 0x0, 8), (const, 0x56a3fc, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x56a348 | 4 |
| expr_9 | ExprNode | (unique, 0x1000002f, 8) (const, 0x0, 8), (const, 0x56a458, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x56a358 | 5 |
| expr_11 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x56a358 | 6 |
| expr_13 | ExprNode | None (ram, 0x56a3e0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x56a364 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff88, 4) (const, 0x253f2fb, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x56a368 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff8c, 8) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_18 | StmtNode | assignment | 0x56a368 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff8c, 4) (const, 0x1c, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x56a368 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff90, 4) (const, 0x30, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x56a374 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x56a378 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff98, 8) (const, 0x0, 8), (const, 0x56a1b8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x56a384 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffa0, 8) (const, 0x0, 8), (const, 0x35694c, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x56a390 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffa8, 8) (const, 0x0, 8), (const, 0x56a2f4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x56a39c | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffb0, 8) (const, 0x0, 8), (const, 0x356fb8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x56a3a8 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffb8, 8) (const, 0x0, 8), (const, 0x356efc, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x56a3b4 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffc0, 8) (const, 0x0, 8), (const, 0x356d84, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x56a3c0 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffc8, 8) (const, 0x0, 8), (const, 0x356e58, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x56a3cc | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x56a3d0 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffd0, 8) (const, 0x0, 8), (const, 0x356eec, 8) | — | — |
| stmt_42 | StmtNode | call | 0x56a3d4 | 21 |
| expr_43 | ExprNode | None (ram, 0x31d140, 8), (unique, 0x23700, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x56a3d4 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x79, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x56a3d4 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff8c, 8) (stack, 0xffffffffffffff8c, 8), (const, 0x79, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x56a3d4 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x79, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x56a3d4 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x79, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x56a3d4 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x79, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x56a3d4 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x79, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x56a3d4 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x79, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x56a3d4 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x79, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x56a3d4 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x79, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x56a3d4 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x79, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x56a3d4 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x79, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x56a3d4 | 33 |
| expr_67 | ExprNode | (ram, 0xca962c, 4) (register, 0x4000, 4), (const, 0x79, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x56a3dc | 34 |
| expr_69 | ExprNode | None (ram, 0x56a3e4, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x56a3e4 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 4) (unique, 0x30c00, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x56a3e4 | 36 |
| expr_73 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (register, 0x4000, 4) | — | — |
| stmt_74 | StmtNode | return | 0x56a3f0 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x56a3f0 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x56a3f0 | 39 |
| expr_79 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56a348 | (register, 0x4000, 4) = (ram, 0x31d000, 8)((const, 0x8, 4), (const, 0x253f2fb, 4), (unique, 0x1000001f, 8), (unique, 0x10000027, 8), (unique, 0x1000002f, 8)) | (register, 0x4000, 4) | (ram, 0x31d000, 8), (const, 0x8, 4), (const, 0x253f2fb, 4), (unique... | inferred |
| 1 | 0x56a348 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x32, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x32, 4) | inferred |
| 2 | 0x56a348 | (unique, 0x1000001f, 8) = ptrsub((const, 0x0, 8), (const, 0x56a3f4, 8)) | (unique, 0x1000001f, 8) | (const, 0x0, 8), (const, 0x56a3f4, 8) | inferred |
| 3 | 0x56a348 | (unique, 0x10000027, 8) = ptrsub((const, 0x0, 8), (const, 0x56a3fc, 8)) | (unique, 0x10000027, 8) | (const, 0x0, 8), (const, 0x56a3fc, 8) | inferred |
| 4 | 0x56a348 | (unique, 0x1000002f, 8) = ptrsub((const, 0x0, 8), (const, 0x56a458, 8)) | (unique, 0x1000002f, 8) | (const, 0x0, 8), (const, 0x56a458, 8) | inferred |
| 5 | 0x56a358 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4000, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (register, 0x4000, 4) | inferred |
| 6 | 0x56a358 | if ((unique, 0x30c00, 1)) goto (ram, 0x56a3e0, 1) |  | (ram, 0x56a3e0, 1), (unique, 0x30c00, 1) | inferred |
| 7 | 0x56a364 | (stack, 0xffffffffffffff88, 4) = copy((const, 0x253f2fb, 4)) | (stack, 0xffffffffffffff88, 4) | (const, 0x253f2fb, 4) | inferred |
| 8 | 0x56a368 | (stack, 0xffffffffffffff8c, 8) = piece((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 8) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 9 | 0x56a368 | (stack, 0xffffffffffffff8c, 4) = copy((const, 0x1c, 4)) | (stack, 0xffffffffffffff8c, 4) | (const, 0x1c, 4) | inferred |
| 10 | 0x56a368 | (stack, 0xffffffffffffff90, 4) = copy((const, 0x30, 4)) | (stack, 0xffffffffffffff90, 4) | (const, 0x30, 4) | inferred |
| 11 | 0x56a374 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 12 | 0x56a378 | (stack, 0xffffffffffffff98, 8) = ptrsub((const, 0x0, 8), (const, 0x56a1b8, 8)) | (stack, 0xffffffffffffff98, 8) | (const, 0x0, 8), (const, 0x56a1b8, 8) | inferred |
| 13 | 0x56a384 | (stack, 0xffffffffffffffa0, 8) = ptrsub((const, 0x0, 8), (const, 0x35694c, 8)) | (stack, 0xffffffffffffffa0, 8) | (const, 0x0, 8), (const, 0x35694c, 8) | inferred |
| 14 | 0x56a390 | (stack, 0xffffffffffffffa8, 8) = ptrsub((const, 0x0, 8), (const, 0x56a2f4, 8)) | (stack, 0xffffffffffffffa8, 8) | (const, 0x0, 8), (const, 0x56a2f4, 8) | inferred |
| 15 | 0x56a39c | (stack, 0xffffffffffffffb0, 8) = ptrsub((const, 0x0, 8), (const, 0x356fb8, 8)) | (stack, 0xffffffffffffffb0, 8) | (const, 0x0, 8), (const, 0x356fb8, 8) | inferred |
| 16 | 0x56a3a8 | (stack, 0xffffffffffffffb8, 8) = ptrsub((const, 0x0, 8), (const, 0x356efc, 8)) | (stack, 0xffffffffffffffb8, 8) | (const, 0x0, 8), (const, 0x356efc, 8) | inferred |
| 17 | 0x56a3b4 | (stack, 0xffffffffffffffc0, 8) = ptrsub((const, 0x0, 8), (const, 0x356d84, 8)) | (stack, 0xffffffffffffffc0, 8) | (const, 0x0, 8), (const, 0x356d84, 8) | inferred |
| 18 | 0x56a3c0 | (stack, 0xffffffffffffffc8, 8) = ptrsub((const, 0x0, 8), (const, 0x356e58, 8)) | (stack, 0xffffffffffffffc8, 8) | (const, 0x0, 8), (const, 0x356e58, 8) | inferred |
| 19 | 0x56a3cc | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x56a3d0 | (stack, 0xffffffffffffffd0, 8) = ptrsub((const, 0x0, 8), (const, 0x356eec, 8)) | (stack, 0xffffffffffffffd0, 8) | (const, 0x0, 8), (const, 0x356eec, 8) | inferred |
| 21 | 0x56a3d4 | (ram, 0x31d140, 8)((unique, 0x23700, 8)) |  | (ram, 0x31d140, 8), (unique, 0x23700, 8) | inferred |
| 22 | 0x56a3d4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x79, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x79, 4) | inferred |
| 23 | 0x56a3d4 | (stack, 0xffffffffffffff8c, 8) = indirect((stack, 0xffffffffffffff8c, 8), (const, 0x79, 4)) | (stack, 0xffffffffffffff8c, 8) | (stack, 0xffffffffffffff8c, 8), (const, 0x79, 4) | inferred |
| 24 | 0x56a3d4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x79, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x79, 4) | inferred |
| 25 | 0x56a3d4 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x79, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x79, 4) | inferred |
| 26 | 0x56a3d4 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x79, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x79, 4) | inferred |
| 27 | 0x56a3d4 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x79, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x79, 4) | inferred |
| 28 | 0x56a3d4 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x79, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x79, 4) | inferred |
| 29 | 0x56a3d4 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x79, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x79, 4) | inferred |
| 30 | 0x56a3d4 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x79, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x79, 4) | inferred |
| 31 | 0x56a3d4 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x79, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x79, 4) | inferred |
| 32 | 0x56a3d4 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x79, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x79, 4) | inferred |
| 33 | 0x56a3d4 | (ram, 0xca962c, 4) = indirect((register, 0x4000, 4), (const, 0x79, 4)) | (ram, 0xca962c, 4) | (register, 0x4000, 4), (const, 0x79, 4) | inferred |
| 34 | 0x56a3dc | branch((ram, 0x56a3e4, 1)) |  | (ram, 0x56a3e4, 1) | inferred |
| 35 | 0x56a3e4 | (register, 0x4000, 4) = int_zext((unique, 0x30c00, 1)) | (register, 0x4000, 4) | (unique, 0x30c00, 1) | inferred |
| 36 | 0x56a3e4 | (ram, 0xca962c, 4) = phi((ram, 0xca962c, 4), (register, 0x4000, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (register, 0x4000, 4) | inferred |
| 37 | 0x56a3f0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 38 | 0x56a3f0 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 39 | 0x56a3f0 | (ram, 0xca962c, 4) = copy((ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -116 | local_74 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x56a30c\n0x56a358"]
    BB1["Block 1\n0x56a35c\n0x56a3dc"]
    BB2["Block 2\n0x56a3e4\n0x56a3f0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56a30c | 0x56a358 | 0 | 2 |
| 1 | 0x56a35c | 0x56a3dc | 1 | 1 |
| 2 | 0x56a3e4 | 0x56a3f0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x56a30c\n0x56a35b"]
    BB1["Block 1\n0x56a35c\n0x56a3df"]
    BB2["Block 2\n0x56a3e0\n0x56a3e3"]
    BB3["Block 3\n0x56a3e4\n0x56a3f3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56a30c | 0x56a35b | 20 |
| 1 | 0x56a35c | 0x56a3df | 33 |
| 2 | 0x56a3e0 | 0x56a3e3 | 1 |
| 3 | 0x56a3e4 | 0x56a3f3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d000, 8) |
| call_arg | callee: (ram, 0x31d140, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpAnimBlendPluginAttach["RpAnimBlendPluginAttach"]
    RpAnimBlendPluginAttach_caller["RpAnimBlendPluginAttach"]
    RpAnimBlendPluginAttach_caller --> RpAnimBlendPluginAttach
    RpClumpRegisterPlugin_callee["RpClumpRegisterPlugin"]
    RpAnimBlendPluginAttach -->|"call"| RpClumpRegisterPlugin_callee
    RtAnimRegisterInterpolationScheme_callee["RtAnimRegisterInterpolationScheme"]
    RpAnimBlendPluginAttach -->|"call"| RtAnimRegisterInterpolationScheme_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpAnimBlendPluginAttach` | `—` | `0x32b230` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpClumpRegisterPlugin` | `—` | `0x31d000` | `0x56a348` | No | Yes | RpClumpRegisterPlugin |
| `RtAnimRegisterInterpolationScheme` | `—` | `0x31d140` | `0x56a3d4` | No | Yes | RtAnimRegisterInterpolationScheme |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9469c8` | — | — | DATA | No | Yes |
| `0x32b23c` | RpAnimBlendPluginAttach | — | COMPUTED_CALL | Yes | Yes |
| `0x876090` | — | — | INDIRECTION | No | Yes |
| `0x8c6048` | — | — | DATA | No | Yes |
