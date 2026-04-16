# Function: `CTaskComplexUseMobilePhone`

> **Qualified Name:** `CTaskComplexUseMobilePhone::CTaskComplexUseMobilePhone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f83e8` |
| **Signature** | `void CTaskComplexUseMobilePhone(CTaskComplexUseMobilePhone * this, int iDuration)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexUseMobilePhone` |
| **Class** | `CTaskComplexUseMobilePhone` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x6f83e8` .. `0x6f842b` |

## Function Metadata

**Comment:**

TaskBasic.cpp:5914
DWARF DIE: ee3cab
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexUseMobilePhone(CTaskComplexUseMobilePhone * this, int iDuration)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f83e8
 * Qualified namespace: CTaskComplexUseMobilePhone
 * Class / struct (namespace): CTaskComplexUseMobilePhone
 * Signature: void CTaskComplexUseMobilePhone(CTaskComplexUseMobilePhone * this, int iDuration)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: CTaskComplexUseMobilePhone * | CTaskComplexUseMobilePhone
 * TYPE: int | int
 */

/* TaskBasic.cpp:5914
   DWARF DIE: ee3cab
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexUseMobilePhone(CTaskComplexUseMobilePhone * this, int
   iDuration) */

void __thiscall
CTaskComplexUseMobilePhone::CTaskComplexUseMobilePhone
          (CTaskComplexUseMobilePhone *this,int iDuration)

{
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
  this->m_iDuration = iDuration;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  (this->m_timer).m_iStartTime = 0;
  (this->m_timer).m_iDuration = 0;
  (this->m_timer).m_bIsActive = '\0';
  (this->m_timer).m_bIsStopped = '\0';
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexUseMobilePhone_009357c8;
  this->m_bIsAborting = false;
  this->m_bQuit = false;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f83fc` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x100000a9, 8)` | Direct function call |
| 1 | `0x6f83fc` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f8408` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 3 | `0x6f8408` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6f840c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000061, 8), (const, 0x0, 4)` | Store value to memory address |
| 5 | `0x6f840c` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6f840c` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(unique, 0x10000059, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6f840c` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6f840c` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(unique, 0x10000069, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6f840c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000071, 8), (const, 0x0, 4)` | Store value to memory address |
| 10 | `0x6f8410` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000081, 8), (const, 0x0, 1)` | Store value to memory address |
| 11 | `0x6f8410` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6f8410` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(unique, 0x10000079, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6f8410` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6f8410` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(unique, 0x10000089, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6f8410` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000091, 8), (const, 0x0, 1)` | Store value to memory address |
| 16 | `0x6f8418` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000051, 8), (unique, 0x100000b1, 8)` | Store value to memory address |
| 17 | `0x6f8418` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x9357c8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6f8418` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6f8418` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(unique, 0x10000031, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6f8418` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(unique, 0x10000049, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6f8418` | **CAST** | `(unique, 0x100000b1, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 22 | `0x6f841c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000099, 8), (const, 0x0, 1)` | Store value to memory address |
| 23 | `0x6f841c` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6f841c` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4000, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6f841c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a1, 8), (const, 0x0, 1)` | Store value to memory address |
| 26 | `0x6f8428` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 86 | 108 | 22 |
| iDuration | (register, 0x4008, 4) | ? | — | 27 | 27 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexUseMobilePhone * | 1 |
| iDuration | int | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 10

## Decompiler AST

Nodes: 56 | Edges: 55

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f83e8 | — |
| stmt_0 | StmtNode | call | 0x6f83fc | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x100000a9, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f83fc | 1 |
| expr_3 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x6f8408 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f8408 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | store | 0x6f840c | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000061, 8), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f840c | 5 |
| expr_11 | ExprNode | (unique, 0x10000059, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f840c | 6 |
| expr_13 | ExprNode | (unique, 0x10000061, 8) (unique, 0x10000059, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f840c | 7 |
| expr_15 | ExprNode | (unique, 0x10000069, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f840c | 8 |
| expr_17 | ExprNode | (unique, 0x10000071, 8) (unique, 0x10000069, 8), (const, 0x4, 8) | — | — |
| stmt_18 | StmtNode | store | 0x6f840c | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000071, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | store | 0x6f8410 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000081, 8), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x6f8410 | 11 |
| expr_23 | ExprNode | (unique, 0x10000079, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f8410 | 12 |
| expr_25 | ExprNode | (unique, 0x10000081, 8) (unique, 0x10000079, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f8410 | 13 |
| expr_27 | ExprNode | (unique, 0x10000089, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6f8410 | 14 |
| expr_29 | ExprNode | (unique, 0x10000091, 8) (unique, 0x10000089, 8), (const, 0x9, 8) | — | — |
| stmt_30 | StmtNode | store | 0x6f8410 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000091, 8), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | store | 0x6f8418 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000051, 8), (unique, 0x100000b1, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6f8418 | 17 |
| expr_35 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x9357c8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6f8418 | 18 |
| expr_37 | ExprNode | (unique, 0x10000031, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6f8418 | 19 |
| expr_39 | ExprNode | (unique, 0x10000049, 8) (unique, 0x10000031, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6f8418 | 20 |
| expr_41 | ExprNode | (unique, 0x10000051, 8) (unique, 0x10000049, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6f8418 | 21 |
| expr_43 | ExprNode | (unique, 0x100000b1, 8) (unique, 0x10000009, 8) | — | — |
| stmt_44 | StmtNode | store | 0x6f841c | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000099, 8), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x6f841c | 23 |
| expr_47 | ExprNode | (unique, 0x10000099, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6f841c | 24 |
| expr_49 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4000, 8), (const, 0x29, 8) | — | — |
| stmt_50 | StmtNode | store | 0x6f841c | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a1, 8), (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | return | 0x6f8428 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f83fc | (ram, 0x329ba0, 8)((unique, 0x100000a9, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x100000a9, 8) | inferred |
| 1 | 0x6f83fc | (unique, 0x100000a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000a9, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x6f8408 | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 3 | 0x6f8408 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x6f840c | *((unique, 0x10000061, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000061, 8), (const, 0x0, 4) | exact |
| 5 | 0x6f840c | (unique, 0x10000059, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x10000059, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 6 | 0x6f840c | (unique, 0x10000061, 8) = ptrsub((unique, 0x10000059, 8), (const, 0x0, 8)) | (unique, 0x10000061, 8) | (unique, 0x10000059, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6f840c | (unique, 0x10000069, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x10000069, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 8 | 0x6f840c | (unique, 0x10000071, 8) = ptrsub((unique, 0x10000069, 8), (const, 0x4, 8)) | (unique, 0x10000071, 8) | (unique, 0x10000069, 8), (const, 0x4, 8) | inferred |
| 9 | 0x6f840c | *((unique, 0x10000071, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000071, 8), (const, 0x0, 4) | exact |
| 10 | 0x6f8410 | *((unique, 0x10000081, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000081, 8), (const, 0x0, 1) | exact |
| 11 | 0x6f8410 | (unique, 0x10000079, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x10000079, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 12 | 0x6f8410 | (unique, 0x10000081, 8) = ptrsub((unique, 0x10000079, 8), (const, 0x8, 8)) | (unique, 0x10000081, 8) | (unique, 0x10000079, 8), (const, 0x8, 8) | inferred |
| 13 | 0x6f8410 | (unique, 0x10000089, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x10000089, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 14 | 0x6f8410 | (unique, 0x10000091, 8) = ptrsub((unique, 0x10000089, 8), (const, 0x9, 8)) | (unique, 0x10000091, 8) | (unique, 0x10000089, 8), (const, 0x9, 8) | inferred |
| 15 | 0x6f8410 | *((unique, 0x10000091, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000091, 8), (const, 0x0, 1) | exact |
| 16 | 0x6f8418 | *((unique, 0x10000051, 8)) = (unique, 0x100000b1, 8) |  | (const, 0x1b1, 4), (unique, 0x10000051, 8), (unique, 0x100000b1, 8) | exact |
| 17 | 0x6f8418 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x9357c8, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x9357c8, 8) | inferred |
| 18 | 0x6f8418 | (unique, 0x10000031, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6f8418 | (unique, 0x10000049, 8) = ptrsub((unique, 0x10000031, 8), (const, 0x0, 8)) | (unique, 0x10000049, 8) | (unique, 0x10000031, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6f8418 | (unique, 0x10000051, 8) = ptrsub((unique, 0x10000049, 8), (const, 0x0, 8)) | (unique, 0x10000051, 8) | (unique, 0x10000049, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6f8418 | (unique, 0x100000b1, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x100000b1, 8) | (unique, 0x10000009, 8) | inferred |
| 22 | 0x6f841c | *((unique, 0x10000099, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000099, 8), (const, 0x0, 1) | exact |
| 23 | 0x6f841c | (unique, 0x10000099, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000099, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 24 | 0x6f841c | (unique, 0x100000a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x29, 8)) | (unique, 0x100000a1, 8) | (register, 0x4000, 8), (const, 0x29, 8) | inferred |
| 25 | 0x6f841c | *((unique, 0x100000a1, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000a1, 8), (const, 0x0, 1) | exact |
| 26 | 0x6f8428 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f83e8\n0x6f8428"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f83e8 | 0x6f8428 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f83e8\n0x6f842b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f83e8 | 0x6f842b | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexUseMobilePhone * |
| parameter | iDuration | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000061, 8) |
| global_write | addr: (unique, 0x10000071, 8) |
| global_write | addr: (unique, 0x10000081, 8) |
| global_write | addr: (unique, 0x10000091, 8) |
| global_write | addr: (unique, 0x10000051, 8) |
| global_write | addr: (unique, 0x10000099, 8) |
| global_write | addr: (unique, 0x100000a1, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexUseMobilePhone["CTaskComplexUseMobilePhone"]
    CTaskComplexUseMobilePhone_caller["CTaskComplexUseMobilePhone"]
    CTaskComplexUseMobilePhone_caller --> CTaskComplexUseMobilePhone
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexUseMobilePhone -->|"call"| CTaskComplex_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexUseMobilePhone` | `CTaskComplexUseMobilePhone` | `0x32e160` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6f83fc` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948160` | — | — | DATA | No | Yes |
| `0x32e16c` | CTaskComplexUseMobilePhone::CTaskComplexUseMobilePhone | CTaskComplexUseMobilePhone | COMPUTED_CALL | Yes | Yes |
| `0x87fe60` | — | — | INDIRECTION | No | Yes |
| `0x8ef498` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexUseMobilePhone::CTaskComplexUseMobilePhone | CTaskComplexUseMobilePhone | WRITE | Yes | Yes |

## Class Context: `CTaskComplexUseMobilePhone`

```mermaid
classDiagram
    class CTaskComplexUseMobilePhone {
        CTaskComplex super_CTaskComplex
        int m_iDuration
        CTaskTimer m_timer
        bool m_bIsAborting
        bool m_bQuit
        CTaskComplexUseMobilePhone()
        Stop()
        CTaskComplexUseMobilePhone()
        virtual ~CTaskComplexUseMobilePhone()
        virtual ~CTaskComplexUseMobilePhone()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9357b8`
