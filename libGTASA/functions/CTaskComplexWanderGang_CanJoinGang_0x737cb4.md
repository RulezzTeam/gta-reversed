# Function: `CanJoinGang`

> **Qualified Name:** `CTaskComplexWanderGang::CanJoinGang`

| Property | Value |
| -------- | ----- |
| **Address** | `0x737cb4` |
| **Signature** | `bool8 CanJoinGang(CTaskComplexWanderGang * this)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `CTaskComplexWanderGang` |
| **Class** | `CTaskComplexWanderGang` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x737cb4` .. `0x737d0b` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:3455
DWARF DIE: fc3939
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool8 CanJoinGang(CTaskComplexWanderGang * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x737cb4
 * Qualified namespace: CTaskComplexWanderGang
 * Class / struct (namespace): CTaskComplexWanderGang
 * Signature: bool8 CanJoinGang(CTaskComplexWanderGang * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CTaskComplexWanderGang * | CTaskComplexWanderGang
 */

/* WARNING: Struct "CTaskComplexWanderGang": ignoring overlapping field "m_timer" */
/* TaskGoTo.cpp:3455
   DWARF DIE: fc3939
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool8 CanJoinGang(CTaskComplexWanderGang * this) */

bool8 __thiscall CTaskComplexWanderGang::CanJoinGang(CTaskComplexWanderGang *this)

{
  uint32 uVar1;
  uint32 uVar2;
  
  uVar2 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline bool IsOutOfTime(CTaskTimer * this) */
  if (this->field_0x3c != '\0') {
    if (this->field_0x3d == '\0') {
      uVar1 = *(uint32 *)&(this->super_CTaskComplexWander).field_0x34;
    }
    else {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      this->field_0x3d = 0;
      *(uint32 *)&(this->super_CTaskComplexWander).field_0x34 = uVar2;
      uVar1 = uVar2;
    }
    return *(int *)&this->field_0x38 + uVar1 <= uVar2;
  }
  return '\0';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x737cb4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x737cb4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x737cb4` | **COPY** | `(unique, 0x10000059, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 3 | `0x737cb8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4 | `0x737cb8` | **CBRANCH** | `` | `(ram, 0x737ce0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x737cbc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x737cbc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3d, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x737cc0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 8 | `0x737cc0` | **CBRANCH** | `` | `(ram, 0x737ce8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x737cd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 10 | `0x737cd0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x737cd0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3d, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x737cd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000069, 8), (unique, 0x10000059, 4)` | Store value to memory address |
| 13 | `0x737cd8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x737cd8` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x737cd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000021, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x737cd8` | **CAST** | `(unique, 0x10000069, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 17 | `0x737cdc` | **BRANCH** | `` | `(ram, 0x737cf8, 1)` | Unconditional jump to target address |
| 18 | `0x737cdc` | **COPY** | `(unique, 0x1000005d, 4)` | `(unique, 0x10000059, 4)` | Direct copy/assignment of a value |
| 19 | `0x737ce4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 20 | `0x737ce4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 21 | `0x737ce4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 22 | `0x737cec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000061, 8)` | Load value from memory address |
| 23 | `0x737cec` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x737cec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000031, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x737cec` | **CAST** | `(unique, 0x10000061, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 26 | `0x737cf8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000071, 8)` | Load value from memory address |
| 27 | `0x737cf8` | **MULTIEQUAL** | `(unique, 0x10000000, 4)` | `(unique, 0x1000005d, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x737cf8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x737cf8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x737cf8` | **CAST** | `(unique, 0x10000071, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 31 | `0x737cfc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x10000000, 4)` | Integer addition |
| 32 | `0x737d04` | **INT_LESSEQUAL** | `(unique, 0x5200, 1)` | `(unique, 0x23d00, 4), (unique, 0x10000059, 4)` | Unsigned integer less-than-or-equal (<=) |
| 33 | `0x737d08` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 34 | `0x737d08` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x5200, 1)` | Direct copy/assignment of a value |
| 35 | `0x737d08` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 50 | 92 | 42 |
| uVar1 | (unique, 0x10000000, 4) | ? | — | 30 | 92 | 62 |
| uVar1 | (unique, 0x1000005d, 4) | ? | — | 92 | 113 | 21 |
| this | (register, 0x4000, 8) | ? | — | 102 | 109 | 7 |
| uVar2 | (unique, 0x10000059, 4) | ? | — | 22 | 113 | 91 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexWanderGang * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x10000000, 4) | 0x737cf8 | INT_ADD@0x737cfc |

### SSA Def-Use Graph

Nodes: 5 | Edges: 16

## Decompiler AST

Nodes: 79 | Edges: 78

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x737cb4 | — |
| block_1 | BlockNode | B1 | 0x737ce0 | — |
| block_2 | BlockNode | B2 | 0x737cbc | — |
| block_3 | BlockNode | B3 | 0x737ce8 | — |
| block_4 | BlockNode | B4 | 0x737cc4 | — |
| block_5 | BlockNode | B5 | 0x737cf8 | — |
| stmt_0 | StmtNode | load | 0x737cb4 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x737cb4 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x737cb4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000059, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x737cb8 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x737cb8 | 4 |
| expr_9 | ExprNode | None (ram, 0x737ce0, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | load | 0x737cbc | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x737cbc | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3d, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x737cc0 | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x737cc0 | 8 |
| expr_17 | ExprNode | None (ram, 0x737ce8, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | store | 0x737cd0 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x737cd0 | 10 |
| expr_21 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x13, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x737cd0 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3d, 8) | — | — |
| stmt_24 | StmtNode | store | 0x737cd8 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000069, 8), (unique, 0x10000059, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x737cd8 | 13 |
| expr_27 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x16, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x737cd8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000021, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x737cd8 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000021, 8), (const, 0x34, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x737cd8 | 16 |
| expr_33 | ExprNode | (unique, 0x10000069, 8) (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x737cdc | 17 |
| expr_35 | ExprNode | None (ram, 0x737cf8, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x737cdc | 18 |
| expr_37 | ExprNode | (unique, 0x1000005d, 4) (unique, 0x10000059, 4) | — | — |
| stmt_38 | StmtNode | return | 0x737ce4 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x737ce4 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x737ce4 | 21 |
| expr_43 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_44 | StmtNode | load | 0x737cec | 22 |
| expr_45 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000061, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x737cec | 23 |
| expr_47 | ExprNode | (unique, 0x10000031, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x737cec | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000031, 8), (const, 0x34, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x737cec | 25 |
| expr_51 | ExprNode | (unique, 0x10000061, 8) (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | load | 0x737cf8 | 26 |
| expr_53 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000071, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x737cf8 | 27 |
| expr_55 | ExprNode | (unique, 0x10000000, 4) (unique, 0x1000005d, 4), (unique, 0x48f00, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x737cf8 | 28 |
| expr_57 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x737cf8 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x737cf8 | 30 |
| expr_61 | ExprNode | (unique, 0x10000071, 8) (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x737cfc | 31 |
| expr_63 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x10000000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x737d04 | 32 |
| expr_65 | ExprNode | (unique, 0x5200, 1) (unique, 0x23d00, 4), (unique, 0x10000059, 4) | — | — |
| stmt_66 | StmtNode | return | 0x737d08 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x737d08 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 1) (unique, 0x5200, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x737d08 | 35 |
| expr_71 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x737cb4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x737cb4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 2 | 0x737cb4 | (unique, 0x10000059, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000059, 4) | (ram, 0xcdc558, 4) | inferred |
| 3 | 0x737cb8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 4 | 0x737cb8 | if ((unique, 0x31500, 1)) goto (ram, 0x737ce0, 1) |  | (ram, 0x737ce0, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x737cbc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x737cbc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3d, 8) | inferred |
| 7 | 0x737cc0 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 8 | 0x737cc0 | if ((unique, 0x31500, 1)) goto (ram, 0x737ce8, 1) |  | (ram, 0x737ce8, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x737cd0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 10 | 0x737cd0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x13, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x13, 4) | inferred |
| 11 | 0x737cd0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3d, 8) | inferred |
| 12 | 0x737cd8 | *((unique, 0x10000069, 8)) = (unique, 0x10000059, 4) |  | (const, 0x1b1, 4), (unique, 0x10000069, 8), (unique, 0x10000059, 4) | exact |
| 13 | 0x737cd8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x16, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x16, 4) | inferred |
| 14 | 0x737cd8 | (unique, 0x10000021, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x737cd8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000021, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (unique, 0x10000021, 8), (const, 0x34, 8) | inferred |
| 16 | 0x737cd8 | (unique, 0x10000069, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000069, 8) | (unique, 0xc000, 8) | inferred |
| 17 | 0x737cdc | branch((ram, 0x737cf8, 1)) |  | (ram, 0x737cf8, 1) | inferred |
| 18 | 0x737cdc | (unique, 0x1000005d, 4) = copy((unique, 0x10000059, 4)) | (unique, 0x1000005d, 4) | (unique, 0x10000059, 4) | inferred |
| 19 | 0x737ce4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 20 | 0x737ce4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 21 | 0x737ce4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 22 | 0x737cec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000061, 8) | exact |
| 23 | 0x737cec | (unique, 0x10000031, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x737cec | (unique, 0xc000, 8) = ptrsub((unique, 0x10000031, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (unique, 0x10000031, 8), (const, 0x34, 8) | inferred |
| 25 | 0x737cec | (unique, 0x10000061, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000061, 8) | (unique, 0xc000, 8) | inferred |
| 26 | 0x737cf8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000071, 8) | exact |
| 27 | 0x737cf8 | (unique, 0x10000000, 4) = phi((unique, 0x1000005d, 4), (unique, 0x48f00, 4)) | (unique, 0x10000000, 4) | (unique, 0x1000005d, 4), (unique, 0x48f00, 4) | inferred |
| 28 | 0x737cf8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 29 | 0x737cf8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 30 | 0x737cf8 | (unique, 0x10000071, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000071, 8) | (unique, 0xc000, 8) | inferred |
| 31 | 0x737cfc | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x10000000, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x10000000, 4) | exact |
| 32 | 0x737d04 | (unique, 0x5200, 1) = int_lessequal((unique, 0x23d00, 4), (unique, 0x10000059, 4)) | (unique, 0x5200, 1) | (unique, 0x23d00, 4), (unique, 0x10000059, 4) | inferred |
| 33 | 0x737d08 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 34 | 0x737d08 | (register, 0x4000, 1) = copy((unique, 0x5200, 1)) | (register, 0x4000, 1) | (unique, 0x5200, 1) | inferred |
| 35 | 0x737d08 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x737cb4\n0x737cb8"]
    BB1["Block 1\n0x737ce0\n0x737ce4"]
    BB2["Block 2\n0x737cbc\n0x737cc0"]
    BB3["Block 3\n0x737ce8\n0x737cf4"]
    BB4["Block 4\n0x737cc4\n0x737cdc"]
    BB5["Block 5\n0x737cf8\n0x737d08"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x737cb4 | 0x737cb8 | 0 | 2 |
| 1 | 0x737ce0 | 0x737ce4 | 1 | 0 |
| 2 | 0x737cbc | 0x737cc0 | 1 | 2 |
| 3 | 0x737ce8 | 0x737cf4 | 1 | 1 |
| 4 | 0x737cc4 | 0x737cdc | 1 | 1 |
| 5 | 0x737cf8 | 0x737d08 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x737cb4\n0x737cbb"]
    BB1["Block 1\n0x737cbc\n0x737cc3"]
    BB2["Block 2\n0x737cc4\n0x737cdf"]
    BB3["Block 3\n0x737ce0\n0x737ce7"]
    BB4["Block 4\n0x737ce8\n0x737cf7"]
    BB5["Block 5\n0x737cf8\n0x737d0b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x737cb4 | 0x737cbb | 2 |
| 1 | 0x737cbc | 0x737cc3 | 2 |
| 2 | 0x737cc4 | 0x737cdf | 7 |
| 3 | 0x737ce0 | 0x737ce7 | 2 |
| 4 | 0x737ce8 | 0x737cf7 | 4 |
| 5 | 0x737cf8 | 0x737d0b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexWanderGang * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000069, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CanJoinGang["CanJoinGang"]
    CanJoinGang_caller["CanJoinGang"]
    CanJoinGang_caller --> CanJoinGang
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CanJoinGang` | `CTaskComplexWanderGang` | `0x31e460` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9402e0` | — | — | DATA | No | Yes |
| `0x31e46c` | CTaskComplexWanderGang::CanJoinGang | CTaskComplexWanderGang | COMPUTED_CALL | Yes | Yes |
| `0x882b00` | — | — | INDIRECTION | No | Yes |
| `0x8fa930` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexWanderGang`

```mermaid
classDiagram
    class CTaskComplexWanderGang {
        CTaskComplexWander super_CTaskComplexWander
        CTaskTimer m_timer
        int32 m_minWanderTime
        undefined ?
        undefined ?
        CanJoinGang()
        CTaskComplexWanderGang()
        GetDistanceSqToNode()
        CTaskComplexWanderGang()
        CanJoinGang()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939c10`
