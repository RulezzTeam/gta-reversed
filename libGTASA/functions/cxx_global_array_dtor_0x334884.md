# Function: `__cxx_global_array_dtor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x334884` |
| **Signature** | `void __cxx_global_array_dtor(void * this)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x334884` .. `0x3348cf` |

## Function Metadata

**Comment:**

Camera.cpp:155
DWARF DIE: 970854
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void __cxx_global_array_dtor(void * param_0)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x334884
 * Signature: void __cxx_global_array_dtor(void * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * TYPE: void * | void
 */

/* Camera.cpp:155
   DWARF DIE: 970854
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void __cxx_global_array_dtor(void * param_0) */

void __thiscall __cxx_global_array_dtor(void *this)

{
                    /* Begin: inline void ~CHandShaker(CHandShaker * this) */
  CMatrix::~CMatrix(&gHandShaker[5].resultMat);
  CMatrix::~CMatrix(&gHandShaker[4].resultMat);
  CMatrix::~CMatrix(&gHandShaker[3].resultMat);
  CMatrix::~CMatrix(&gHandShaker[2].resultMat);
  CMatrix::~CMatrix(&gHandShaker[1].resultMat);
  CMatrix::~CMatrix(&gHandShaker[0].resultMat);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33489c` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x1000008e, 8)` | Direct function call |
| 1 | `0x33489c` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(const, 0x0, 8), (const, 0xcba4f8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x33489c` | **PTRADD** | `(unique, 0x10000096, 8)` | `(unique, 0x10000086, 8), (const, 0x5, 8), (const, 0xa0, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x33489c` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(unique, 0x10000096, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3348a4` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x1000007e, 8)` | Direct function call |
| 5 | `0x3348a4` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(const, 0x0, 8), (const, 0xcba4f8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3348a4` | **PTRADD** | `(unique, 0x100000a6, 8)` | `(unique, 0x10000076, 8), (const, 0x4, 8), (const, 0xa0, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x3348a4` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(unique, 0x100000a6, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3348ac` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x1000006e, 8)` | Direct function call |
| 9 | `0x3348ac` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(const, 0x0, 8), (const, 0xcba4f8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3348ac` | **PTRADD** | `(unique, 0x100000b6, 8)` | `(unique, 0x10000066, 8), (const, 0x3, 8), (const, 0xa0, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x3348ac` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(unique, 0x100000b6, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3348b4` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x1000005e, 8)` | Direct function call |
| 13 | `0x3348b4` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(const, 0x0, 8), (const, 0xcba4f8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3348b4` | **PTRADD** | `(unique, 0x100000c6, 8)` | `(unique, 0x10000056, 8), (const, 0x2, 8), (const, 0xa0, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x3348b4` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(unique, 0x100000c6, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3348bc` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x1000004e, 8)` | Direct function call |
| 17 | `0x3348bc` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(const, 0x0, 8), (const, 0xcba4f8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3348bc` | **PTRADD** | `(unique, 0x100000d6, 8)` | `(unique, 0x10000046, 8), (const, 0x1, 8), (const, 0xa0, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x3348bc` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(unique, 0x100000d6, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3348cc` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x1000003e, 8)` | Direct function call |
| 21 | `0x3348cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 22 | `0x3348cc` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(const, 0x0, 8), (const, 0xcba4f8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3348cc` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(unique, 0x10000036, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | void * | 1 |

## Decompiler AST

Nodes: 50 | Edges: 49

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x334884 | — |
| stmt_0 | StmtNode | call | 0x33489c | 0 |
| expr_1 | ExprNode | None (ram, 0x320820, 8), (unique, 0x1000008e, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x33489c | 1 |
| expr_3 | ExprNode | (unique, 0x10000086, 8) (const, 0x0, 8), (const, 0xcba4f8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x33489c | 2 |
| expr_5 | ExprNode | (unique, 0x10000096, 8) (unique, 0x10000086, 8), (const, 0x5, 8), (const, 0xa... | — | — |
| stmt_6 | StmtNode | assignment | 0x33489c | 3 |
| expr_7 | ExprNode | (unique, 0x1000008e, 8) (unique, 0x10000096, 8), (const, 0x40, 8) | — | — |
| stmt_8 | StmtNode | call | 0x3348a4 | 4 |
| expr_9 | ExprNode | None (ram, 0x320820, 8), (unique, 0x1000007e, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3348a4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000076, 8) (const, 0x0, 8), (const, 0xcba4f8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3348a4 | 6 |
| expr_13 | ExprNode | (unique, 0x100000a6, 8) (unique, 0x10000076, 8), (const, 0x4, 8), (const, 0xa... | — | — |
| stmt_14 | StmtNode | assignment | 0x3348a4 | 7 |
| expr_15 | ExprNode | (unique, 0x1000007e, 8) (unique, 0x100000a6, 8), (const, 0x40, 8) | — | — |
| stmt_16 | StmtNode | call | 0x3348ac | 8 |
| expr_17 | ExprNode | None (ram, 0x320820, 8), (unique, 0x1000006e, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3348ac | 9 |
| expr_19 | ExprNode | (unique, 0x10000066, 8) (const, 0x0, 8), (const, 0xcba4f8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3348ac | 10 |
| expr_21 | ExprNode | (unique, 0x100000b6, 8) (unique, 0x10000066, 8), (const, 0x3, 8), (const, 0xa... | — | — |
| stmt_22 | StmtNode | assignment | 0x3348ac | 11 |
| expr_23 | ExprNode | (unique, 0x1000006e, 8) (unique, 0x100000b6, 8), (const, 0x40, 8) | — | — |
| stmt_24 | StmtNode | call | 0x3348b4 | 12 |
| expr_25 | ExprNode | None (ram, 0x320820, 8), (unique, 0x1000005e, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3348b4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000056, 8) (const, 0x0, 8), (const, 0xcba4f8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3348b4 | 14 |
| expr_29 | ExprNode | (unique, 0x100000c6, 8) (unique, 0x10000056, 8), (const, 0x2, 8), (const, 0xa... | — | — |
| stmt_30 | StmtNode | assignment | 0x3348b4 | 15 |
| expr_31 | ExprNode | (unique, 0x1000005e, 8) (unique, 0x100000c6, 8), (const, 0x40, 8) | — | — |
| stmt_32 | StmtNode | call | 0x3348bc | 16 |
| expr_33 | ExprNode | None (ram, 0x320820, 8), (unique, 0x1000004e, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3348bc | 17 |
| expr_35 | ExprNode | (unique, 0x10000046, 8) (const, 0x0, 8), (const, 0xcba4f8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3348bc | 18 |
| expr_37 | ExprNode | (unique, 0x100000d6, 8) (unique, 0x10000046, 8), (const, 0x1, 8), (const, 0xa... | — | — |
| stmt_38 | StmtNode | assignment | 0x3348bc | 19 |
| expr_39 | ExprNode | (unique, 0x1000004e, 8) (unique, 0x100000d6, 8), (const, 0x40, 8) | — | — |
| stmt_40 | StmtNode | call | 0x3348cc | 20 |
| expr_41 | ExprNode | None (ram, 0x320820, 8), (unique, 0x1000003e, 8) | — | — |
| stmt_42 | StmtNode | return | 0x3348cc | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3348cc | 22 |
| expr_45 | ExprNode | (unique, 0x10000036, 8) (const, 0x0, 8), (const, 0xcba4f8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3348cc | 23 |
| expr_47 | ExprNode | (unique, 0x1000003e, 8) (unique, 0x10000036, 8), (const, 0x40, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33489c | (ram, 0x320820, 8)((unique, 0x1000008e, 8)) |  | (ram, 0x320820, 8), (unique, 0x1000008e, 8) | inferred |
| 1 | 0x33489c | (unique, 0x10000086, 8) = ptrsub((const, 0x0, 8), (const, 0xcba4f8, 8)) | (unique, 0x10000086, 8) | (const, 0x0, 8), (const, 0xcba4f8, 8) | inferred |
| 2 | 0x33489c | (unique, 0x10000096, 8) = ptradd((unique, 0x10000086, 8), (const, 0x5, 8), (const, 0xa0, 8)) | (unique, 0x10000096, 8) | (unique, 0x10000086, 8), (const, 0x5, 8), (const, 0xa0, 8) | inferred |
| 3 | 0x33489c | (unique, 0x1000008e, 8) = ptrsub((unique, 0x10000096, 8), (const, 0x40, 8)) | (unique, 0x1000008e, 8) | (unique, 0x10000096, 8), (const, 0x40, 8) | inferred |
| 4 | 0x3348a4 | (ram, 0x320820, 8)((unique, 0x1000007e, 8)) |  | (ram, 0x320820, 8), (unique, 0x1000007e, 8) | inferred |
| 5 | 0x3348a4 | (unique, 0x10000076, 8) = ptrsub((const, 0x0, 8), (const, 0xcba4f8, 8)) | (unique, 0x10000076, 8) | (const, 0x0, 8), (const, 0xcba4f8, 8) | inferred |
| 6 | 0x3348a4 | (unique, 0x100000a6, 8) = ptradd((unique, 0x10000076, 8), (const, 0x4, 8), (const, 0xa0, 8)) | (unique, 0x100000a6, 8) | (unique, 0x10000076, 8), (const, 0x4, 8), (const, 0xa0, 8) | inferred |
| 7 | 0x3348a4 | (unique, 0x1000007e, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0x40, 8)) | (unique, 0x1000007e, 8) | (unique, 0x100000a6, 8), (const, 0x40, 8) | inferred |
| 8 | 0x3348ac | (ram, 0x320820, 8)((unique, 0x1000006e, 8)) |  | (ram, 0x320820, 8), (unique, 0x1000006e, 8) | inferred |
| 9 | 0x3348ac | (unique, 0x10000066, 8) = ptrsub((const, 0x0, 8), (const, 0xcba4f8, 8)) | (unique, 0x10000066, 8) | (const, 0x0, 8), (const, 0xcba4f8, 8) | inferred |
| 10 | 0x3348ac | (unique, 0x100000b6, 8) = ptradd((unique, 0x10000066, 8), (const, 0x3, 8), (const, 0xa0, 8)) | (unique, 0x100000b6, 8) | (unique, 0x10000066, 8), (const, 0x3, 8), (const, 0xa0, 8) | inferred |
| 11 | 0x3348ac | (unique, 0x1000006e, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x40, 8)) | (unique, 0x1000006e, 8) | (unique, 0x100000b6, 8), (const, 0x40, 8) | inferred |
| 12 | 0x3348b4 | (ram, 0x320820, 8)((unique, 0x1000005e, 8)) |  | (ram, 0x320820, 8), (unique, 0x1000005e, 8) | inferred |
| 13 | 0x3348b4 | (unique, 0x10000056, 8) = ptrsub((const, 0x0, 8), (const, 0xcba4f8, 8)) | (unique, 0x10000056, 8) | (const, 0x0, 8), (const, 0xcba4f8, 8) | inferred |
| 14 | 0x3348b4 | (unique, 0x100000c6, 8) = ptradd((unique, 0x10000056, 8), (const, 0x2, 8), (const, 0xa0, 8)) | (unique, 0x100000c6, 8) | (unique, 0x10000056, 8), (const, 0x2, 8), (const, 0xa0, 8) | inferred |
| 15 | 0x3348b4 | (unique, 0x1000005e, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x40, 8)) | (unique, 0x1000005e, 8) | (unique, 0x100000c6, 8), (const, 0x40, 8) | inferred |
| 16 | 0x3348bc | (ram, 0x320820, 8)((unique, 0x1000004e, 8)) |  | (ram, 0x320820, 8), (unique, 0x1000004e, 8) | inferred |
| 17 | 0x3348bc | (unique, 0x10000046, 8) = ptrsub((const, 0x0, 8), (const, 0xcba4f8, 8)) | (unique, 0x10000046, 8) | (const, 0x0, 8), (const, 0xcba4f8, 8) | inferred |
| 18 | 0x3348bc | (unique, 0x100000d6, 8) = ptradd((unique, 0x10000046, 8), (const, 0x1, 8), (const, 0xa0, 8)) | (unique, 0x100000d6, 8) | (unique, 0x10000046, 8), (const, 0x1, 8), (const, 0xa0, 8) | inferred |
| 19 | 0x3348bc | (unique, 0x1000004e, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0x40, 8)) | (unique, 0x1000004e, 8) | (unique, 0x100000d6, 8), (const, 0x40, 8) | inferred |
| 20 | 0x3348cc | (ram, 0x320820, 8)((unique, 0x1000003e, 8)) |  | (ram, 0x320820, 8), (unique, 0x1000003e, 8) | inferred |
| 21 | 0x3348cc | return  |  | (const, 0x0, 8) | inferred |
| 22 | 0x3348cc | (unique, 0x10000036, 8) = ptrsub((const, 0x0, 8), (const, 0xcba4f8, 8)) | (unique, 0x10000036, 8) | (const, 0x0, 8), (const, 0xcba4f8, 8) | inferred |
| 23 | 0x3348cc | (unique, 0x1000003e, 8) = ptrsub((unique, 0x10000036, 8), (const, 0x40, 8)) | (unique, 0x1000003e, 8) | (unique, 0x10000036, 8), (const, 0x40, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x334884\n0x3348cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x334884 | 0x3348cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x334884\n0x3348cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x334884 | 0x3348cf | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    __cxx_global_array_dtor["__cxx_global_array_dtor"]
    _CMatrix_callee["~CMatrix"]
    __cxx_global_array_dtor -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    __cxx_global_array_dtor -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    __cxx_global_array_dtor -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    __cxx_global_array_dtor -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    __cxx_global_array_dtor -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    __cxx_global_array_dtor -->|"call"| _CMatrix_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x33489c` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x3348a4` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x3348ac` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x3348b4` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x3348bc` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x3348cc` | No | Yes | ~CMatrix |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x866978` | — | — | INDIRECTION | No | Yes |
| `0x8cc0f8` | — | — | DATA | No | Yes |
| `0x3349ec` | _GLOBAL__sub_I_Camera.cpp | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | __cxx_global_array_dtor | — | WRITE | Yes | Yes |
