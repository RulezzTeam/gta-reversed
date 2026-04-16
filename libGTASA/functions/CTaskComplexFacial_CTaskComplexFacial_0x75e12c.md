# Function: `CTaskComplexFacial`

> **Qualified Name:** `CTaskComplexFacial::CTaskComplexFacial`

| Property | Value |
| -------- | ----- |
| **Address** | `0x75e12c` |
| **Signature** | `void CTaskComplexFacial(CTaskComplexFacial * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexFacial` |
| **Class** | `CTaskComplexFacial` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x75e12c` .. `0x75e19f` |

## Function Metadata

**Comment:**

TaskSecondary.cpp:452
DWARF DIE: 105eb9b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexFacial(CTaskComplexFacial * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x75e12c
 * Qualified namespace: CTaskComplexFacial
 * Class / struct (namespace): CTaskComplexFacial
 * Signature: void CTaskComplexFacial(CTaskComplexFacial * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * TYPE: CTaskComplexFacial * | CTaskComplexFacial
 * TYPE: uint | uint
 */

/* TaskSecondary.cpp:452
   DWARF DIE: 105eb9b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexFacial(CTaskComplexFacial * this) */

void __thiscall CTaskComplexFacial::CTaskComplexFacial(CTaskComplexFacial *this)

{
  uint uVar1;
  
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
  this->m_request = -1;
  this->m_request2 = -1;
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexFacial_0093b098;
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
  uVar1 = rand();
  this->m_chews = 0x46 < (int)((float)(uVar1 & 0xffff) * 1.5258789e-05 * 100.0);
  this->m_talkingLastFrame = '\0';
  this->m_stopAll = '\0';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x75e13c` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x10000066, 8)` | Direct function call |
| 1 | `0x75e13c` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x75e14c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 3 | `0x75e14c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x75e150` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 5 | `0x75e150` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x75e158` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004e, 8), (unique, 0x1000006e, 8)` | Store value to memory address |
| 7 | `0x75e158` | **PTRSUB** | `(unique, 0x10000016, 8)` | `(const, 0x0, 8), (const, 0x93b098, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x75e158` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x75e158` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(unique, 0x1000002e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x75e158` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(unique, 0x10000046, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x75e158` | **CAST** | `(unique, 0x1000006e, 8)` | `(unique, 0x10000016, 8)` | Type cast without changing bit representation |
| 12 | `0x75e15c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 13 | `0x75e170` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 14 | `0x75e174` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 15 | `0x75e178` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 16 | `0x75e17c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 17 | `0x75e180` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 18 | `0x75e188` | **INT_SLESS** | `(unique, 0x5a00, 1)` | `(const, 0x46, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 19 | `0x75e18c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x5a00, 1)` | Store value to memory address |
| 20 | `0x75e18c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x75e190` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000056, 8), (const, 0x0, 1)` | Store value to memory address |
| 22 | `0x75e190` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(register, 0x4000, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x75e190` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x75e190` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005e, 8), (const, 0x0, 1)` | Store value to memory address |
| 25 | `0x75e19c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 195 | 205 | 10 |
| uVar1 | (register, 0x4000, 4) | ? | — | 37 | 52 | 15 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexFacial * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 9

## Decompiler AST

Nodes: 54 | Edges: 53

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x75e12c | — |
| stmt_0 | StmtNode | call | 0x75e13c | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x10000066, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x75e13c | 1 |
| expr_3 | ExprNode | (unique, 0x10000066, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x75e14c | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x75e14c | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_8 | StmtNode | store | 0x75e150 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x75e150 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_12 | StmtNode | store | 0x75e158 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004e, 8), (unique, 0x1000006e, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x75e158 | 7 |
| expr_15 | ExprNode | (unique, 0x10000016, 8) (const, 0x0, 8), (const, 0x93b098, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x75e158 | 8 |
| expr_17 | ExprNode | (unique, 0x1000002e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x75e158 | 9 |
| expr_19 | ExprNode | (unique, 0x10000046, 8) (unique, 0x1000002e, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x75e158 | 10 |
| expr_21 | ExprNode | (unique, 0x1000004e, 8) (unique, 0x10000046, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x75e158 | 11 |
| expr_23 | ExprNode | (unique, 0x1000006e, 8) (unique, 0x10000016, 8) | — | — |
| stmt_24 | StmtNode | call | 0x75e15c | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x75e170 | 13 |
| expr_27 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x75e174 | 14 |
| expr_29 | ExprNode | (register, 0x5040, 4) (unique, 0x24300, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x75e178 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x37800000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x75e17c | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42c80000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x75e180 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x75e188 | 18 |
| expr_37 | ExprNode | (unique, 0x5a00, 1) (const, 0x46, 4), (register, 0x4040, 4) | — | — |
| stmt_38 | StmtNode | store | 0x75e18c | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x5a00, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x75e18c | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | store | 0x75e190 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000056, 8), (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x75e190 | 22 |
| expr_45 | ExprNode | (unique, 0x10000056, 8) (register, 0x4000, 8), (const, 0x19, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x75e190 | 23 |
| expr_47 | ExprNode | (unique, 0x1000005e, 8) (register, 0x4000, 8), (const, 0x1a, 8) | — | — |
| stmt_48 | StmtNode | store | 0x75e190 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005e, 8), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | return | 0x75e19c | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x75e13c | (ram, 0x329ba0, 8)((unique, 0x10000066, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x10000066, 8) | inferred |
| 1 | 0x75e13c | (unique, 0x10000066, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000066, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x75e14c | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 3 | 0x75e14c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 4 | 0x75e150 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 5 | 0x75e150 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 6 | 0x75e158 | *((unique, 0x1000004e, 8)) = (unique, 0x1000006e, 8) |  | (const, 0x1b1, 4), (unique, 0x1000004e, 8), (unique, 0x1000006e, 8) | exact |
| 7 | 0x75e158 | (unique, 0x10000016, 8) = ptrsub((const, 0x0, 8), (const, 0x93b098, 8)) | (unique, 0x10000016, 8) | (const, 0x0, 8), (const, 0x93b098, 8) | inferred |
| 8 | 0x75e158 | (unique, 0x1000002e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x75e158 | (unique, 0x10000046, 8) = ptrsub((unique, 0x1000002e, 8), (const, 0x0, 8)) | (unique, 0x10000046, 8) | (unique, 0x1000002e, 8), (const, 0x0, 8) | inferred |
| 10 | 0x75e158 | (unique, 0x1000004e, 8) = ptrsub((unique, 0x10000046, 8), (const, 0x0, 8)) | (unique, 0x1000004e, 8) | (unique, 0x10000046, 8), (const, 0x0, 8) | inferred |
| 11 | 0x75e158 | (unique, 0x1000006e, 8) = cast((unique, 0x10000016, 8)) | (unique, 0x1000006e, 8) | (unique, 0x10000016, 8) | inferred |
| 12 | 0x75e15c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 13 | 0x75e170 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 14 | 0x75e174 | (register, 0x5040, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5040, 4) | (unique, 0x24300, 4) | inferred |
| 15 | 0x75e178 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x37800000, 4) | inferred |
| 16 | 0x75e17c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 17 | 0x75e180 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 18 | 0x75e188 | (unique, 0x5a00, 1) = int_sless((const, 0x46, 4), (register, 0x4040, 4)) | (unique, 0x5a00, 1) | (const, 0x46, 4), (register, 0x4040, 4) | inferred |
| 19 | 0x75e18c | *((unique, 0xbc00, 8)) = (unique, 0x5a00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x5a00, 1) | exact |
| 20 | 0x75e18c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 21 | 0x75e190 | *((unique, 0x10000056, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000056, 8), (const, 0x0, 1) | exact |
| 22 | 0x75e190 | (unique, 0x10000056, 8) = ptrsub((register, 0x4000, 8), (const, 0x19, 8)) | (unique, 0x10000056, 8) | (register, 0x4000, 8), (const, 0x19, 8) | inferred |
| 23 | 0x75e190 | (unique, 0x1000005e, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a, 8)) | (unique, 0x1000005e, 8) | (register, 0x4000, 8), (const, 0x1a, 8) | inferred |
| 24 | 0x75e190 | *((unique, 0x1000005e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000005e, 8), (const, 0x0, 1) | exact |
| 25 | 0x75e19c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x75e12c\n0x75e19c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x75e12c | 0x75e19c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x75e12c\n0x75e19f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x75e12c | 0x75e19f | 29 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexFacial * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000004e, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000056, 8) |
| global_write | addr: (unique, 0x1000005e, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexFacial["CTaskComplexFacial"]
    CTaskComplexFacial_caller["CTaskComplexFacial"]
    CTaskComplexFacial_caller --> CTaskComplexFacial
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexFacial -->|"call"| CTaskComplex_callee
    rand_callee["rand"]
    CTaskComplexFacial -->|"call"| rand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexFacial` | `CTaskComplexFacial` | `0x31ce90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x75e13c` | No | Yes | CTaskComplex |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x75e15c` | No | Yes | rand |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f7f8` | — | — | DATA | No | Yes |
| `0x31ce9c` | CTaskComplexFacial::CTaskComplexFacial | CTaskComplexFacial | COMPUTED_CALL | Yes | Yes |
| `0x883ee0` | — | — | INDIRECTION | No | Yes |
| `0x8ffd68` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexFacial::CTaskComplexFacial | CTaskComplexFacial | WRITE | Yes | Yes |

## Class Context: `CTaskComplexFacial`

```mermaid
classDiagram
    class CTaskComplexFacial {
        CTaskComplex super_CTaskComplex
        bool8 m_chews
        bool8 m_talkingLastFrame
        bool8 m_stopAll
        int32 m_request
        CTaskComplexFacial()
        StopAll()
        SetRequest()
        CTaskComplexFacial()
        virtual ~CTaskComplexFacial()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b088`
