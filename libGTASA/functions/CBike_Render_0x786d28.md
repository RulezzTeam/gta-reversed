# Function: `Render`

> **Qualified Name:** `CBike::Render`

| Property | Value |
| -------- | ----- |
| **Address** | `0x786d28` |
| **Signature** | `void Render(CBike * this)` |
| **Return Type** | `void` |
| **Namespace** | `CBike` |
| **Class** | `CBike` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x786d28` .. `0x786dab` |

## Function Metadata

**Comment:**

Bike.cpp:4341
DWARF DIE: 10f5dba
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Render(CBike * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x786d28
 * Qualified namespace: CBike
 * Class / struct (namespace): CBike
 * Signature: void Render(CBike * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRenderStateGet @ 0x3302c0 | (global)
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: Render @ 0x31bf30 | CVehicle
 * CALLEE: CalculateLeanMatrix @ 0x786c20 | CBike
 * CALLEE: DoHeadLightBeam @ 0x31f7c0 | CVehicle
 * TYPE: CBike * | CBike
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Bike.cpp:4341
   DWARF DIE: 10f5dba
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Render(CBike * this) */

void __thiscall CBike::Render(CBike *this)

{
  int local_14;
  
                    /* Unresolved local var: Int32 alphaTestRef@[???] */
  local_14 = 0;
  RwRenderStateGet(rwRENDERSTATEALPHATESTFUNCTIONREF,&local_14);
  RwRenderStateSet(rwRENDERSTATEALPHATESTFUNCTIONREF,(void *)0x1);
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  (this->super_CVehicle).DontUseSmallerRemovalRange = CTimer::m_snTimeInMilliseconds + 3000;
  CVehicle::Render(&this->super_CVehicle);
  if (((this->super_CVehicle).field_0x720 & 1) != 0) {
    CalculateLeanMatrix(this);
    CVehicle::DoHeadLightBeam(&this->super_CVehicle,0,&this->m_LeanMatrix,'\x01');
  }
  RwRenderStateSet(rwRENDERSTATEALPHATESTFUNCTIONREF,(void *)(long)local_14);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x786d3c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffec, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x786d40` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x786d44` | **CALL** | `` | `(ram, 0x3302c0, 8), (const, 0x1e, 4), (register, 0x4008, 8)` | Direct function call |
| 3 | `0x786d44` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x786d44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x786d50` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1e, 4), (const, 0x1, 8)` | Direct function call |
| 6 | `0x786d50` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x786d50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x786d64` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xcdc558, 4), (const, 0xbb8, 4)` | Integer addition |
| 9 | `0x786d68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 10 | `0x786d68` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x786d68` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x786d68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000050, 8), (const, 0x658, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x786d6c` | **CALL** | `` | `(ram, 0x31bf30, 8), (unique, 0x10000088, 8)` | Direct function call |
| 14 | `0x786d6c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x786d6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x786d6c` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 17 | `0x786d70` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 18 | `0x786d70` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x786d70` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000060, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x786d74` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000046, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 21 | `0x786d74` | **CBRANCH** | `` | `(ram, 0x786d94, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 22 | `0x786d74` | **INT_AND** | `(unique, 0x10000046, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 23 | `0x786d7c` | **CALL** | `` | `(ram, 0x786c20, 8), (register, 0x4000, 8)` | Direct function call |
| 24 | `0x786d7c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x786d7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x786d80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x7b0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x786d90` | **CALL** | `` | `(ram, 0x31f7c0, 8), (unique, 0x10000090, 8), (const, 0x0, 4), (unique...` | Direct function call |
| 28 | `0x786d90` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x786d90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x786d90` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 31 | `0x786d94` | **INT_SEXT** | `(unique, 0x10000098, 8)` | `(stack, 0xffffffffffffffec, 4)` | Sign-extend integer to a larger bit-width |
| 32 | `0x786d94` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x786d94` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x786d94` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10000098, 8)` | Type cast without changing bit representation |
| 35 | `0x786d9c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1e, 4), (register, 0x4008, 8)` | Direct function call |
| 36 | `0x786d9c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x786d9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x786da8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 39 | `0x786da8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 61 | 258 | 197 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 24 | 218 | 194 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 218 | 219 | 1 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 219 | 220 | 1 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 220 | 224 | 4 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 221 | 222 | 1 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 222 | 224 | 2 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 77 | 224 | 147 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 223 | 223 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CBike * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_14 | (stack, 0xffffffffffffffec, 4) | 0x786d94 | INT_SEXT@0x786d94, INDIRECT@0x786d9c |

### SSA Def-Use Graph

Nodes: 9 | Edges: 23

## Decompiler AST

Nodes: 84 | Edges: 83

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x786d28 | — |
| block_1 | BlockNode | B1 | 0x786d78 | — |
| block_2 | BlockNode | B2 | 0x786d94 | — |
| stmt_0 | StmtNode | assignment | 0x786d3c | 0 |
| expr_1 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x786d40 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffffec, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | call | 0x786d44 | 2 |
| expr_5 | ExprNode | None (ram, 0x3302c0, 8), (const, 0x1e, 4), (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x786d44 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (const, 0x1a, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x786d44 | 4 |
| expr_9 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1a, 4) | — | — |
| stmt_10 | StmtNode | call | 0x786d50 | 5 |
| expr_11 | ExprNode | None (ram, 0x321f40, 8), (const, 0x1e, 4), (const, 0x1, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x786d50 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (const, 0x20, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x786d50 | 7 |
| expr_15 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x20, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x786d64 | 8 |
| expr_17 | ExprNode | (unique, 0x22f00, 4) (ram, 0xcdc558, 4), (const, 0xbb8, 4) | — | — |
| stmt_18 | StmtNode | store | 0x786d68 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x786d68 | 10 |
| expr_21 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x30, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x786d68 | 11 |
| expr_23 | ExprNode | (unique, 0x10000050, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x786d68 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000050, 8), (const, 0x658, 8) | — | — |
| stmt_26 | StmtNode | call | 0x786d6c | 13 |
| expr_27 | ExprNode | None (ram, 0x31bf30, 8), (unique, 0x10000088, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x786d6c | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (const, 0x32, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x786d6c | 15 |
| expr_31 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x32, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x786d6c | 16 |
| expr_33 | ExprNode | (unique, 0x10000088, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | load | 0x786d70 | 17 |
| expr_35 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x786d70 | 18 |
| expr_37 | ExprNode | (unique, 0x10000060, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x786d70 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000060, 8), (const, 0x720, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x786d74 | 20 |
| expr_41 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000046, 1), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x786d74 | 21 |
| expr_43 | ExprNode | None (ram, 0x786d94, 1), (unique, 0x30c00, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x786d74 | 22 |
| expr_45 | ExprNode | (unique, 0x10000046, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_46 | StmtNode | call | 0x786d7c | 23 |
| expr_47 | ExprNode | None (ram, 0x786c20, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x786d7c | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (const, 0x3d, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x786d7c | 25 |
| expr_51 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3d, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x786d80 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x7b0, 8) | — | — |
| stmt_54 | StmtNode | call | 0x786d90 | 27 |
| expr_55 | ExprNode | None (ram, 0x31f7c0, 8), (unique, 0x10000090, 8), (const, 0x0, 4), (unique, 0... | — | — |
| stmt_56 | StmtNode | assignment | 0x786d90 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (const, 0x4a, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x786d90 | 29 |
| expr_59 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4a, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x786d90 | 30 |
| expr_61 | ExprNode | (unique, 0x10000090, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x786d94 | 31 |
| expr_63 | ExprNode | (unique, 0x10000098, 8) (stack, 0xffffffffffffffec, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x786d94 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (stack, 0xffff... | — | — |
| stmt_66 | StmtNode | assignment | 0x786d94 | 33 |
| expr_67 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x786d94 | 34 |
| expr_69 | ExprNode | (register, 0x4008, 8) (unique, 0x10000098, 8) | — | — |
| stmt_70 | StmtNode | call | 0x786d9c | 35 |
| expr_71 | ExprNode | None (ram, 0x321f40, 8), (const, 0x1e, 4), (register, 0x4008, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x786d9c | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (const, 0x52, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x786d9c | 37 |
| expr_75 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x52, 4) | — | — |
| stmt_76 | StmtNode | return | 0x786da8 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x786da8 | 39 |
| expr_79 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x786d3c | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffec, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | inferred |
| 1 | 0x786d40 | (stack, 0xffffffffffffffec, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffec, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x786d44 | (ram, 0x3302c0, 8)((const, 0x1e, 4), (register, 0x4008, 8)) |  | (ram, 0x3302c0, 8), (const, 0x1e, 4), (register, 0x4008, 8) | inferred |
| 3 | 0x786d44 | (stack, 0xffffffffffffffec, 4) = indirect((stack, 0xffffffffffffffec, 4), (const, 0x1a, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (const, 0x1a, 4) | inferred |
| 4 | 0x786d44 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a, 4) | inferred |
| 5 | 0x786d50 | (ram, 0x321f40, 8)((const, 0x1e, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x1e, 4), (const, 0x1, 8) | inferred |
| 6 | 0x786d50 | (stack, 0xffffffffffffffec, 4) = indirect((stack, 0xffffffffffffffec, 4), (const, 0x20, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (const, 0x20, 4) | inferred |
| 7 | 0x786d50 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x20, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x20, 4) | inferred |
| 8 | 0x786d64 | (unique, 0x22f00, 4) = (ram, 0xcdc558, 4) + (const, 0xbb8, 4) | (unique, 0x22f00, 4) | (ram, 0xcdc558, 4), (const, 0xbb8, 4) | exact |
| 9 | 0x786d68 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 10 | 0x786d68 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x30, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x30, 4) | inferred |
| 11 | 0x786d68 | (unique, 0x10000050, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x786d68 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x658, 8)) | (unique, 0xc000, 8) | (unique, 0x10000050, 8), (const, 0x658, 8) | inferred |
| 13 | 0x786d6c | (ram, 0x31bf30, 8)((unique, 0x10000088, 8)) |  | (ram, 0x31bf30, 8), (unique, 0x10000088, 8) | inferred |
| 14 | 0x786d6c | (stack, 0xffffffffffffffec, 4) = indirect((stack, 0xffffffffffffffec, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (const, 0x32, 4) | inferred |
| 15 | 0x786d6c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x32, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x32, 4) | inferred |
| 16 | 0x786d6c | (unique, 0x10000088, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000088, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 17 | 0x786d70 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 18 | 0x786d70 | (unique, 0x10000060, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x786d70 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000060, 8), (const, 0x720, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000060, 8), (const, 0x720, 8) | inferred |
| 20 | 0x786d74 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000046, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000046, 1), (const, 0x0, 1) | inferred |
| 21 | 0x786d74 | if ((unique, 0x30c00, 1)) goto (ram, 0x786d94, 1) |  | (ram, 0x786d94, 1), (unique, 0x30c00, 1) | inferred |
| 22 | 0x786d74 | (unique, 0x10000046, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000046, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 23 | 0x786d7c | (ram, 0x786c20, 8)((register, 0x4000, 8)) |  | (ram, 0x786c20, 8), (register, 0x4000, 8) | inferred |
| 24 | 0x786d7c | (stack, 0xffffffffffffffec, 4) = indirect((stack, 0xffffffffffffffec, 4), (const, 0x3d, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (const, 0x3d, 4) | inferred |
| 25 | 0x786d7c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3d, 4) | inferred |
| 26 | 0x786d80 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x7b0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x7b0, 8) | inferred |
| 27 | 0x786d90 | (ram, 0x31f7c0, 8)((unique, 0x10000090, 8), (const, 0x0, 4), (unique, 0x23700, 8), (const, 0x1, 1)) |  | (ram, 0x31f7c0, 8), (unique, 0x10000090, 8), (const, 0x0, 4), (uniq... | inferred |
| 28 | 0x786d90 | (stack, 0xffffffffffffffec, 4) = indirect((stack, 0xffffffffffffffec, 4), (const, 0x4a, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (const, 0x4a, 4) | inferred |
| 29 | 0x786d90 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4a, 4) | inferred |
| 30 | 0x786d90 | (unique, 0x10000090, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000090, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 31 | 0x786d94 | (unique, 0x10000098, 8) = int_sext((stack, 0xffffffffffffffec, 4)) | (unique, 0x10000098, 8) | (stack, 0xffffffffffffffec, 4) | inferred |
| 32 | 0x786d94 | (stack, 0xffffffffffffffec, 4) = phi((stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffec, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffec, 4) | inferred |
| 33 | 0x786d94 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 34 | 0x786d94 | (register, 0x4008, 8) = cast((unique, 0x10000098, 8)) | (register, 0x4008, 8) | (unique, 0x10000098, 8) | inferred |
| 35 | 0x786d9c | (ram, 0x321f40, 8)((const, 0x1e, 4), (register, 0x4008, 8)) |  | (ram, 0x321f40, 8), (const, 0x1e, 4), (register, 0x4008, 8) | inferred |
| 36 | 0x786d9c | (stack, 0xffffffffffffffec, 4) = indirect((stack, 0xffffffffffffffec, 4), (const, 0x52, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (const, 0x52, 4) | inferred |
| 37 | 0x786d9c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x52, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x52, 4) | inferred |
| 38 | 0x786da8 | return  |  | (const, 0x0, 8) | inferred |
| 39 | 0x786da8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -20 | local_14 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x786d28\n0x786d74"]
    BB1["Block 1\n0x786d78\n0x786d90"]
    BB2["Block 2\n0x786d94\n0x786da8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x786d28 | 0x786d74 | 0 | 2 |
| 1 | 0x786d78 | 0x786d90 | 1 | 1 |
| 2 | 0x786d94 | 0x786da8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x786d28\n0x786d77"]
    BB1["Block 1\n0x786d78\n0x786d93"]
    BB2["Block 2\n0x786d94\n0x786dab"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x786d28 | 0x786d77 | 20 |
| 1 | 0x786d78 | 0x786d93 | 7 |
| 2 | 0x786d94 | 0x786dab | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CBike * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3302c0, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31bf30, 8) |
| call_arg | callee: (ram, 0x786c20, 8) |
| call_arg | callee: (ram, 0x31f7c0, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Render["Render"]
    RwRenderStateGet_callee["RwRenderStateGet"]
    Render -->|"call"| RwRenderStateGet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    Render_callee["Render"]
    Render -->|"call"| Render_callee
    CalculateLeanMatrix_callee["CalculateLeanMatrix"]
    Render -->|"call"| CalculateLeanMatrix_callee
    DoHeadLightBeam_callee["DoHeadLightBeam"]
    Render -->|"call"| DoHeadLightBeam_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRenderStateGet` | `—` | `0x3302c0` | `0x786d44` | No | Yes | RwRenderStateGet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x786d50` | No | Yes | RwRenderStateSet |
| `Render` | `CVehicle` | `0x31bf30` | `0x786d6c` | No | Yes | Render |
| `CalculateLeanMatrix` | `CBike` | `0x786c20` | `0x786d7c` | No | No |  |
| `DoHeadLightBeam` | `CVehicle` | `0x31f7c0` | `0x786d90` | No | Yes | DoHeadLightBeam |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x786d9c` | No | Yes | RwRenderStateSet |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884ce8` | — | — | INDIRECTION | No | Yes |
| `0x903b50` | — | — | DATA | No | Yes |
| `0x93bed8` | — | — | DATA | No | Yes |
| `0x93c108` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CBike::Render | CBike | WRITE | Yes | Yes |

## Class Context: `CBike`

```mermaid
classDiagram
    class CBike {
        CVehicle super_CVehicle
        RwFrame *[10] m_aBikeNodes
        bool m_bLeanMatrix
        undefined ?
        undefined ?
        ProcessRiderAnims()
        CBike()
        DoSoftGroundResistance()
        GetCorrectedWorldDoorPosition()
        FixHandsToBars()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93be30`
