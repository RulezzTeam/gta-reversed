# Function: `__cxx_global_array_dtor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x33755c` |
| **Signature** | `void __cxx_global_array_dtor(void * this)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x33755c` .. `0x3375bf` |

## Function Metadata

**Comment:**

TaskBasic.cpp:3761
DWARF DIE: ede5ac
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void __cxx_global_array_dtor(void * param_0)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x33755c
 * Signature: void __cxx_global_array_dtor(void * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Flush @ 0x331740 | CTaskComplexSequence
 * CALLEE: ~CTaskComplex @ 0x31e360 | CTaskComplex
 * TYPE: CTaskComplexSequence * | CTaskComplexSequence
 * TYPE: long | long
 * TYPE: void * | void
 */

/* TaskBasic.cpp:3761
   DWARF DIE: ede5ac
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void __cxx_global_array_dtor(void * param_0) */

void __thiscall __cxx_global_array_dtor(void *this)

{
  long lVar1;
  CTaskComplexSequence *this_00;
  
  lVar1 = -0x1c00;
                    /* Begin: inline void ~CTaskComplexSequence(CTaskComplexSequence * this) */
  this_00 = CTaskSequences::ms_taskSequence + 0x3f;
  do {
    (this_00->super_CTaskComplex).super_CTask._vptr_CTask =
         (_func_int **)&PTR__CTaskComplexSequence_00935118;
    CTaskComplexSequence::Flush(this_00);
    CTaskComplex::~CTaskComplex(&this_00->super_CTaskComplex);
    lVar1 = lVar1 + 0x70;
    this_00 = this_00 + -1;
  } while (lVar1 != 0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x337578` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0xffffffffffffe400, 8)` | Direct copy/assignment of a value |
| 1 | `0x33757c` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(const, 0x0, 8), (const, 0xd9cb90, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x33757c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000001a, 8), (const, 0x3f, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x33758c` | **COPY** | `(unique, 0x1000004a, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 4 | `0x337590` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x337590` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x1000004a, 8), (unique, 0x10000052, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x337594` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000042, 8), (unique, 0x1000005a, 8)` | Store value to memory address |
| 7 | `0x337594` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x935118, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x337594` | **PTRADD** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x337594` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x337594` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(unique, 0x10000032, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x337594` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(unique, 0x1000003a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x337594` | **CAST** | `(unique, 0x1000005a, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 13 | `0x337598` | **CALL** | `` | `(ram, 0x331740, 8), (register, 0x40b0, 8)` | Direct function call |
| 14 | `0x3375a0` | **CALL** | `` | `(ram, 0x31e360, 8), (unique, 0x10000062, 8)` | Direct function call |
| 15 | `0x3375a0` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x3375a4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x70, 8)` | Integer addition |
| 17 | `0x3375ac` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x3375ac` | **CBRANCH** | `` | `(ram, 0x337590, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 19 | `0x3375ac` | **COPY** | `(unique, 0x10000052, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 20 | `0x3375bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (unique, 0x1000004a, 8) | ? | — | 124 | 151 | 27 |
| this_00 | (unique, 0x10000052, 8) | ? | — | 124 | 152 | 28 |
| this_00 | (register, 0x40b0, 8) | ? | — | 54 | 154 | 100 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 61 | 123 | 62 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 61 | 123 | 62 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 29 | 123 | 94 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | void * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x40b0, 8) | 0x337590 | PTRADD@0x337594, PTRSUB@0x337594, CALL@0x337598, PTRSUB@0x3375a0 |
| lVar1 | (register, 0x40a0, 8) | 0x337590 | INT_ADD@0x3375a4 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 16

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x33755c | — |
| block_1 | BlockNode | B1 | 0x337590 | — |
| block_2 | BlockNode | B2 | 0x3375b0 | — |
| stmt_0 | StmtNode | assignment | 0x337578 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0xffffffffffffe400, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x33757c | 1 |
| expr_3 | ExprNode | (unique, 0x1000001a, 8) (const, 0x0, 8), (const, 0xd9cb90, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x33757c | 2 |
| expr_5 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000001a, 8), (const, 0x3f, 8), (const, 0x70, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x33758c | 3 |
| expr_7 | ExprNode | (unique, 0x1000004a, 8) (unique, 0x24100, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x337590 | 4 |
| expr_9 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x337590 | 5 |
| expr_11 | ExprNode | (register, 0x40b0, 8) (unique, 0x1000004a, 8), (unique, 0x10000052, 8) | — | — |
| stmt_12 | StmtNode | store | 0x337594 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000042, 8), (unique, 0x1000005a, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x337594 | 7 |
| expr_15 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x935118, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x337594 | 8 |
| expr_17 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), ... | — | — |
| stmt_18 | StmtNode | assignment | 0x337594 | 9 |
| expr_19 | ExprNode | (unique, 0x10000032, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x337594 | 10 |
| expr_21 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x10000032, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x337594 | 11 |
| expr_23 | ExprNode | (unique, 0x10000042, 8) (unique, 0x1000003a, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x337594 | 12 |
| expr_25 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x10000012, 8) | — | — |
| stmt_26 | StmtNode | call | 0x337598 | 13 |
| expr_27 | ExprNode | None (ram, 0x331740, 8), (register, 0x40b0, 8) | — | — |
| stmt_28 | StmtNode | call | 0x3375a0 | 14 |
| expr_29 | ExprNode | None (ram, 0x31e360, 8), (unique, 0x10000062, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3375a0 | 15 |
| expr_31 | ExprNode | (unique, 0x10000062, 8) (register, 0x40b0, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3375a4 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x70, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3375ac | 17 |
| expr_35 | ExprNode | (unique, 0x31400, 1) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x3375ac | 18 |
| expr_37 | ExprNode | None (ram, 0x337590, 1), (unique, 0x31400, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x3375ac | 19 |
| expr_39 | ExprNode | (unique, 0x10000052, 8) (register, 0x40b0, 8) | — | — |
| stmt_40 | StmtNode | return | 0x3375bc | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x337578 | (register, 0x40a0, 8) = copy((const, 0xffffffffffffe400, 8)) | (register, 0x40a0, 8) | (const, 0xffffffffffffe400, 8) | inferred |
| 1 | 0x33757c | (unique, 0x1000001a, 8) = ptrsub((const, 0x0, 8), (const, 0xd9cb90, 8)) | (unique, 0x1000001a, 8) | (const, 0x0, 8), (const, 0xd9cb90, 8) | inferred |
| 2 | 0x33757c | (unique, 0x24100, 8) = ptradd((unique, 0x1000001a, 8), (const, 0x3f, 8), (const, 0x70, 8)) | (unique, 0x24100, 8) | (unique, 0x1000001a, 8), (const, 0x3f, 8), (const, 0x70, 8) | inferred |
| 3 | 0x33758c | (unique, 0x1000004a, 8) = copy((unique, 0x24100, 8)) | (unique, 0x1000004a, 8) | (unique, 0x24100, 8) | inferred |
| 4 | 0x337590 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 5 | 0x337590 | (register, 0x40b0, 8) = phi((unique, 0x1000004a, 8), (unique, 0x10000052, 8)) | (register, 0x40b0, 8) | (unique, 0x1000004a, 8), (unique, 0x10000052, 8) | inferred |
| 6 | 0x337594 | *((unique, 0x10000042, 8)) = (unique, 0x1000005a, 8) |  | (const, 0x1b1, 4), (unique, 0x10000042, 8), (unique, 0x1000005a, 8) | exact |
| 7 | 0x337594 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x935118, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x935118, 8) | inferred |
| 8 | 0x337594 | (register, 0x40b0, 8) = ptradd((register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x70, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x70... | inferred |
| 9 | 0x337594 | (unique, 0x10000032, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 10 | 0x337594 | (unique, 0x1000003a, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (unique, 0x10000032, 8), (const, 0x0, 8) | inferred |
| 11 | 0x337594 | (unique, 0x10000042, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (unique, 0x1000003a, 8), (const, 0x0, 8) | inferred |
| 12 | 0x337594 | (unique, 0x1000005a, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x1000005a, 8) | (unique, 0x10000012, 8) | inferred |
| 13 | 0x337598 | (ram, 0x331740, 8)((register, 0x40b0, 8)) |  | (ram, 0x331740, 8), (register, 0x40b0, 8) | inferred |
| 14 | 0x3375a0 | (ram, 0x31e360, 8)((unique, 0x10000062, 8)) |  | (ram, 0x31e360, 8), (unique, 0x10000062, 8) | inferred |
| 15 | 0x3375a0 | (unique, 0x10000062, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 4)) | (unique, 0x10000062, 8) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 16 | 0x3375a4 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x70, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x70, 8) | exact |
| 17 | 0x3375ac | (unique, 0x31400, 1) = int_notequal((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 18 | 0x3375ac | if ((unique, 0x31400, 1)) goto (ram, 0x337590, 1) |  | (ram, 0x337590, 1), (unique, 0x31400, 1) | inferred |
| 19 | 0x3375ac | (unique, 0x10000052, 8) = copy((register, 0x40b0, 8)) | (unique, 0x10000052, 8) | (register, 0x40b0, 8) | inferred |
| 20 | 0x3375bc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x33755c\n0x33758c"]
    BB1["Block 1\n0x337590\n0x3375ac"]
    BB2["Block 2\n0x3375b0\n0x3375bc"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x33755c | 0x33758c | 0 | 1 |
| 1 | 0x337590 | 0x3375ac | 2 | 2 |
| 2 | 0x3375b0 | 0x3375bc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x33755c\n0x33758f"]
    BB1["Block 1\n0x337590\n0x3375af"]
    BB2["Block 2\n0x3375b0\n0x3375bf"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x33755c | 0x33758f | 13 |
| 1 | 0x337590 | 0x3375af | 8 |
| 2 | 0x3375b0 | 0x3375bf | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000042, 8) |
| call_arg | callee: (ram, 0x331740, 8) |
| call_arg | callee: (ram, 0x31e360, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    __cxx_global_array_dtor["__cxx_global_array_dtor"]
    Flush_callee["Flush"]
    __cxx_global_array_dtor -->|"call"| Flush_callee
    _CTaskComplex_callee["~CTaskComplex"]
    __cxx_global_array_dtor -->|"call"| _CTaskComplex_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Flush` | `CTaskComplexSequence` | `0x331740` | `0x337598` | No | Yes | Flush |
| `~CTaskComplex` | `CTaskComplex` | `0x31e360` | `0x3375a0` | No | Yes | ~CTaskComplex |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x866b68` | — | — | INDIRECTION | No | Yes |
| `0x8ee6f0` | — | — | DATA | No | Yes |
| `0x33762c` | _GLOBAL__sub_I_TaskBasic.cpp | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | __cxx_global_array_dtor | — | WRITE | Yes | Yes |
