# Function: `LoadMarker`

> **Qualified Name:** `C3dMarkers::LoadMarker`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e78a8` |
| **Signature** | `RpClump * LoadMarker(char * name)` |
| **Return Type** | `RpClump *` |
| **Namespace** | `C3dMarkers` |
| **Class** | `C3dMarkers` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x7e78a8` .. `0x7e792f` |

## Function Metadata

**Comment:**

specialfx.cpp:3055
DWARF DIE: 12916a1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7e78a8
 * Qualified namespace: C3dMarkers
 * Class / struct (namespace): C3dMarkers
 * Signature: RpClump * LoadMarker(char * name)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetModelInfo @ 0x321610 | CModelInfo
 * CALLEE: RequestModel @ 0x322000 | CStreaming
 * CALLEE: LoadAllRequestedModels @ 0x32f810 | CStreaming
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: AddRef @ 0x3314b0 | CBaseModelInfo
 * CALLEE: RpClumpCreate @ 0x31df50 | (global)
 * CALLEE: RwFrameSetIdentity @ 0x324900 | (global)
 * CALLEE: RpClumpAddAtomic @ 0x31ae20 | (global)
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: uint | uint
 * TYPE: RwFrame * | RwFrame
 * TYPE: RpClump * | RpClump
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: char * | char
 */

/* specialfx.cpp:3055
   DWARF DIE: 12916a1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpClump * C3dMarkers::LoadMarker(char *name)

{
  uint uVar1;
  CBaseModelInfo *this;
  RpClump *clump;
  RwFrame *frame;
  int32 local_24;
  
                    /* Unresolved local var: int index@[???]
                       Unresolved local var: CBaseModelInfo * pModelInfo@[???]
                       Unresolved local var: RpAtomic * pAtomic@[???]
                       Unresolved local var: RwFrame * pFrame@[???]
                       Unresolved local var: RpClump * pClump@[???] */
  this = CModelInfo::GetModelInfo(name,&local_24);
  CStreaming::RequestModel(local_24,2);
  CStreaming::LoadAllRequestedModels(false);
  uVar1 = (*this->_vptr_CBaseModelInfo[0xb])(this);
  CBaseModelInfo::AddRef(this);
  clump = RpClumpCreate();
  frame = (((RpAtomic *)(ulong)uVar1)->object).object.parent;
  RwFrameSetIdentity(frame);
  RpClumpAddAtomic(clump,(RpAtomic *)(ulong)uVar1);
  (clump->object).parent = frame;
  return clump;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e78b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7e78bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x321610, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 2 | `0x7e78bc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x7e78d0` | **CALL** | `` | `(ram, 0x322000, 8), (stack, 0xffffffffffffffdc, 4), (const, 0x2, 4)` | Direct function call |
| 4 | `0x7e78d8` | **CALL** | `` | `(ram, 0x32f810, 8), (const, 0x0, 1)` | Direct function call |
| 5 | `0x7e78dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000050, 8)` | Load value from memory address |
| 6 | `0x7e78dc` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7e78e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x7e78e4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x7e78e8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 10 | `0x7e78e8` | **INT_ZEXT** | `(unique, 0x100000a0, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 11 | `0x7e78e8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000a0, 8)` | Type cast without changing bit representation |
| 12 | `0x7e78f4` | **CALL** | `` | `(ram, 0x3314b0, 8), (register, 0x4000, 8)` | Direct function call |
| 13 | `0x7e78f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31df50, 8)` | Direct function call |
| 14 | `0x7e78fc` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x7e78fc` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7e78fc` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(unique, 0x10000058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7e78fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000080, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7e7908` | **CALL** | `` | `(ram, 0x324900, 8), (register, 0x4098, 8)` | Direct function call |
| 19 | `0x7e7914` | **CALL** | `` | `(ram, 0x31ae20, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 20 | `0x7e7918` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4098, 8)` | Store value to memory address |
| 21 | `0x7e7918` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7e7918` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000068, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7e7924` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 24 | `0x7e792c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 30 | 222 | 192 |
| uVar1 | (register, 0x4000, 4) | ? | — | 50 | 148 | 98 |
| frame | (register, 0x4098, 8) | ? | — | 58 | 68 | 10 |
| clump | (register, 0x4000, 8) | ? | — | 56 | 225 | 169 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 181 | 181 | 0 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 38 | 181 | 143 |
| name | (register, 0x4000, 8) | ? | — | 30 | 30 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| name | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CBaseModelInfo * | (register, 0x4000, 8) |
| clump | RpClump * | (register, 0x4000, 8) |
| name | char * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 7 | Edges: 17

## Decompiler AST

Nodes: 52 | Edges: 51

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7e78a8 | — |
| stmt_0 | StmtNode | assignment | 0x7e78b8 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_2 | StmtNode | call | 0x7e78bc | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (ram, 0x321610, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_4 | StmtNode | assignment | 0x7e78bc | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x1e, 4) | — | — |
| stmt_6 | StmtNode | call | 0x7e78d0 | 3 |
| expr_7 | ExprNode | None (ram, 0x322000, 8), (stack, 0xffffffffffffffdc, 4), (const, 0x2, 4) | — | — |
| stmt_8 | StmtNode | call | 0x7e78d8 | 4 |
| expr_9 | ExprNode | None (ram, 0x32f810, 8), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | load | 0x7e78dc | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000050, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7e78dc | 6 |
| expr_13 | ExprNode | (unique, 0x10000050, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x7e78e4 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7e78e4 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | call | 0x7e78e8 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7e78e8 | 10 |
| expr_21 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7e78e8 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (unique, 0x100000a0, 8) | — | — |
| stmt_24 | StmtNode | call | 0x7e78f4 | 12 |
| expr_25 | ExprNode | None (ram, 0x3314b0, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | call | 0x7e78f8 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x31df50, 8) | — | — |
| stmt_28 | StmtNode | load | 0x7e78fc | 14 |
| expr_29 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7e78fc | 15 |
| expr_31 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7e78fc | 16 |
| expr_33 | ExprNode | (unique, 0x10000080, 8) (unique, 0x10000058, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7e78fc | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000080, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | call | 0x7e7908 | 18 |
| expr_37 | ExprNode | None (ram, 0x324900, 8), (register, 0x4098, 8) | — | — |
| stmt_38 | StmtNode | call | 0x7e7914 | 19 |
| expr_39 | ExprNode | None (ram, 0x31ae20, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | store | 0x7e7918 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4098, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7e7918 | 21 |
| expr_43 | ExprNode | (unique, 0x10000068, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7e7918 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000068, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7e7924 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | return | 0x7e792c | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7e78b8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 1 | 0x7e78bc | (register, 0x4000, 8) = (ram, 0x321610, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x321610, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 2 | 0x7e78bc | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x1e, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x1e, 4) | inferred |
| 3 | 0x7e78d0 | (ram, 0x322000, 8)((stack, 0xffffffffffffffdc, 4), (const, 0x2, 4)) |  | (ram, 0x322000, 8), (stack, 0xffffffffffffffdc, 4), (const, 0x2, 4) | inferred |
| 4 | 0x7e78d8 | (ram, 0x32f810, 8)((const, 0x0, 1)) |  | (ram, 0x32f810, 8), (const, 0x0, 1) | inferred |
| 5 | 0x7e78dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000050, 8) | exact |
| 6 | 0x7e78dc | (unique, 0x10000050, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7e78e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x7e78e4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 9 | 0x7e78e8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x7e78e8 | (unique, 0x100000a0, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x100000a0, 8) | (register, 0x4000, 4) | inferred |
| 11 | 0x7e78e8 | (register, 0x4000, 8) = cast((unique, 0x100000a0, 8)) | (register, 0x4000, 8) | (unique, 0x100000a0, 8) | inferred |
| 12 | 0x7e78f4 | (ram, 0x3314b0, 8)((register, 0x4000, 8)) |  | (ram, 0x3314b0, 8), (register, 0x4000, 8) | inferred |
| 13 | 0x7e78f8 | (register, 0x4000, 8) = (ram, 0x31df50, 8)() | (register, 0x4000, 8) | (ram, 0x31df50, 8) | inferred |
| 14 | 0x7e78fc | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x7e78fc | (unique, 0x10000058, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x7e78fc | (unique, 0x10000080, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (unique, 0x10000058, 8), (const, 0x0, 8) | inferred |
| 17 | 0x7e78fc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000080, 8), (const, 0x8, 8) | inferred |
| 18 | 0x7e7908 | (ram, 0x324900, 8)((register, 0x4098, 8)) |  | (ram, 0x324900, 8), (register, 0x4098, 8) | inferred |
| 19 | 0x7e7914 | (ram, 0x31ae20, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x31ae20, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x7e7918 | *((unique, 0xc200, 8)) = (register, 0x4098, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4098, 8) | exact |
| 21 | 0x7e7918 | (unique, 0x10000068, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x7e7918 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000068, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000068, 8), (const, 0x8, 8) | inferred |
| 23 | 0x7e7924 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 24 | 0x7e792c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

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
    BB0["Block 0\n0x7e78a8\n0x7e792c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e78a8 | 0x7e792c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7e78a8\n0x7e792f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7e78a8 | 0x7e792f | 34 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | name | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321610, 8) |
| call_arg | callee: (ram, 0x322000, 8) |
| call_arg | callee: (ram, 0x32f810, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x3314b0, 8) |
| call_arg | callee: (ram, 0x31df50, 8) |
| call_arg | callee: (ram, 0x324900, 8) |
| call_arg | callee: (ram, 0x31ae20, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    LoadMarker["LoadMarker"]
    GetModelInfo_callee["GetModelInfo"]
    LoadMarker -->|"call"| GetModelInfo_callee
    RequestModel_callee["RequestModel"]
    LoadMarker -->|"call"| RequestModel_callee
    LoadAllRequestedModels_callee["LoadAllRequestedModels"]
    LoadMarker -->|"call"| LoadAllRequestedModels_callee
    None_callee[""]
    LoadMarker --->|"indirect"| None_callee
    AddRef_callee["AddRef"]
    LoadMarker -->|"call"| AddRef_callee
    RpClumpCreate_callee["RpClumpCreate"]
    LoadMarker -->|"call"| RpClumpCreate_callee
    RwFrameSetIdentity_callee["RwFrameSetIdentity"]
    LoadMarker -->|"call"| RwFrameSetIdentity_callee
    RpClumpAddAtomic_callee["RpClumpAddAtomic"]
    LoadMarker -->|"call"| RpClumpAddAtomic_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetModelInfo` | `CModelInfo` | `0x321610` | `0x7e78bc` | No | Yes | GetModelInfo |
| `RequestModel` | `CStreaming` | `0x322000` | `0x7e78d0` | No | Yes | RequestModel |
| `LoadAllRequestedModels` | `CStreaming` | `0x32f810` | `0x7e78d8` | No | Yes | LoadAllRequestedModels |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7e78e8` | Yes | No |  |
| `AddRef` | `CBaseModelInfo` | `0x3314b0` | `0x7e78f4` | No | Yes | AddRef |
| `RpClumpCreate` | `—` | `0x31df50` | `0x7e78f8` | No | Yes | RpClumpCreate |
| `RwFrameSetIdentity` | `—` | `0x324900` | `0x7e7908` | No | Yes | RwFrameSetIdentity |
| `RpClumpAddAtomic` | `—` | `0x31ae20` | `0x7e7914` | No | Yes | RpClumpAddAtomic |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886cb8` | — | — | INDIRECTION | No | Yes |
| `0x90c6f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | C3dMarkers::LoadMarker | C3dMarkers | WRITE | Yes | Yes |

## Class Context: `C3dMarkers`

```mermaid
classDiagram
    class C3dMarkers {
        undefined ?
        User3dMarkerDelete()
        LoadUser3dMarkers()
        PlaceMarkerCone()
        SaveUser3dMarkers()
        ForceRender()
    }
    note "No inheritance relations found"
```

