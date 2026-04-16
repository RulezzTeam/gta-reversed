# Function: `_GLOBAL__sub_I_fluff.cpp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x339030` |
| **Signature** | `void _GLOBAL__sub_I_fluff.cpp(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x339030` .. `0x339093` |

## Function Metadata

**Comment:**

DWARF DIE: 122a522
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x339030
 * Signature: void _GLOBAL__sub_I_fluff.cpp(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: __cxa_atexit @ 0x326810 | <EXTERNAL>
 * TYPE: CObject * * | CObject
 * TYPE: long | long
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* DWARF DIE: 122a522
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void _GLOBAL__sub_I_fluff_cpp(void)

{
  CObject **__s;
  long lVar1;
  
  lVar1 = 0x4100;
  __s = CEscalators::aArray[0].pSteps;
  do {
                    /* Begin: inline void __cxx_global_var_init(void)
                       Begin: inline void CEscalator(CEscalator * this)
                       Begin: lexical_block_0_0_0 - Disjoint
                       Unresolved local var: Int32 C@[???] */
                    /* Begin: inline void CMatrix(CMatrix * this) */
    __s[-9] = (CObject *)0x0;
    *(uint32 *)(__s + -8) = 0;
    *(bool *)((long)__s + -0x37) = false;
    memset(__s,0,0x150);
    lVar1 = lVar1 + -0x208;
    __s = __s + 0x41;
  } while (lVar1 != 0);
  __cxa_atexit(__cxx_global_array_dtor,0,&__dso_handle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x339044` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x4100, 8)` | Direct copy/assignment of a value |
| 1 | `0x339048` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(const, 0x0, 8), (const, 0xdc7f18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x339048` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000002a, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x33904c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x33904c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x339058` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 6 | `0x339058` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4098, 8), (const, 0xfffffffffffffff7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x33905c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000052, 8), (const, 0x0, 4)` | Store value to memory address |
| 8 | `0x33905c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4098, 8), (const, 0xfffffffffffffff8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x33905c` | **CAST** | `(unique, 0x10000052, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 10 | `0x339060` | **INT_ADD** | `(unique, 0x10000062, 8)` | `(unique, 0x1000005a, 8), (const, 0xffffffffffffffc9, 8)` | Integer addition |
| 11 | `0x339060` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 1)` | Store value to memory address |
| 12 | `0x339060` | **CAST** | `(unique, 0x1000005a, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 13 | `0x339060` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000062, 8)` | Type cast without changing bit representation |
| 14 | `0x339064` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4098, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 15 | `0x339068` | **INT_ADD** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (const, 0xfffffffffffffdf8, 8)` | Integer addition |
| 16 | `0x33906c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x41, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x339070` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x339070` | **CBRANCH** | `` | `(ram, 0x33904c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 19 | `0x339090` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x1000001a, 8), (const, 0x0, 8), (unique...` | Direct function call |
| 20 | `0x339090` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 21 | `0x339090` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(const, 0x0, 8), (const, 0x338eb4, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x339090` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __s | (unique, 0x23700, 8) | ? | — | 129 | 149 | 20 |
| __s | (unique, 0x23700, 8) | ? | — | 129 | 152 | 23 |
| __s | (register, 0x4098, 8) | ? | — | 47 | 154 | 107 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 48 | 130 | 82 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 22 | 130 | 108 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 48 | 130 | 82 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| __s | (register, 0x4098, 8) | 0x33904c | PTRADD@0x339058, PTRADD@0x33905c, CAST@0x339060, CALL@0x339064, PTRADD@0x33906c |
| lVar1 | (register, 0x40a0, 8) | 0x33904c | INT_ADD@0x339068 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 17

## Decompiler AST

Nodes: 50 | Edges: 49

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x339030 | — |
| block_1 | BlockNode | B1 | 0x33904c | — |
| block_2 | BlockNode | B2 | 0x339074 | — |
| stmt_0 | StmtNode | assignment | 0x339044 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x4100, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x339048 | 1 |
| expr_3 | ExprNode | (unique, 0x1000002a, 8) (const, 0x0, 8), (const, 0xdc7f18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x339048 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000002a, 8), (const, 0xb8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x33904c | 3 |
| expr_7 | ExprNode | (register, 0x4098, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x33904c | 4 |
| expr_9 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_10 | StmtNode | store | 0x339058 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x339058 | 6 |
| expr_13 | ExprNode | (unique, 0xcb00, 8) (register, 0x4098, 8), (const, 0xfffffffffffffff7, 8), (c... | — | — |
| stmt_14 | StmtNode | store | 0x33905c | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000052, 8), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x33905c | 8 |
| expr_17 | ExprNode | (unique, 0xcb00, 8) (register, 0x4098, 8), (const, 0xfffffffffffffff8, 8), (c... | — | — |
| stmt_18 | StmtNode | assignment | 0x33905c | 9 |
| expr_19 | ExprNode | (unique, 0x10000052, 8) (unique, 0xcb00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x339060 | 10 |
| expr_21 | ExprNode | (unique, 0x10000062, 8) (unique, 0x1000005a, 8), (const, 0xffffffffffffffc9, 8) | — | — |
| stmt_22 | StmtNode | store | 0x339060 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x339060 | 12 |
| expr_25 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4098, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x339060 | 13 |
| expr_27 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000062, 8) | — | — |
| stmt_28 | StmtNode | call | 0x339064 | 14 |
| expr_29 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x4098, 8), (const, 0x0, 4), (const, 0x15... | — | — |
| stmt_30 | StmtNode | assignment | 0x339068 | 15 |
| expr_31 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (const, 0xfffffffffffffdf8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x33906c | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x41, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x339070 | 17 |
| expr_35 | ExprNode | (unique, 0x31400, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x339070 | 18 |
| expr_37 | ExprNode | None (ram, 0x33904c, 1), (unique, 0x31400, 1) | — | — |
| stmt_38 | StmtNode | call | 0x339090 | 19 |
| expr_39 | ExprNode | None (ram, 0x326810, 8), (unique, 0x1000001a, 8), (const, 0x0, 8), (unique, 0... | — | — |
| stmt_40 | StmtNode | return | 0x339090 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x339090 | 21 |
| expr_43 | ExprNode | (unique, 0x1000001a, 8) (const, 0x0, 8), (const, 0x338eb4, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x339090 | 22 |
| expr_45 | ExprNode | (unique, 0x10000022, 8) (const, 0x0, 8), (const, 0x952000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x339044 | (register, 0x40a0, 8) = copy((const, 0x4100, 8)) | (register, 0x40a0, 8) | (const, 0x4100, 8) | inferred |
| 1 | 0x339048 | (unique, 0x1000002a, 8) = ptrsub((const, 0x0, 8), (const, 0xdc7f18, 8)) | (unique, 0x1000002a, 8) | (const, 0x0, 8), (const, 0xdc7f18, 8) | inferred |
| 2 | 0x339048 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0xb8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000002a, 8), (const, 0xb8, 8) | inferred |
| 3 | 0x33904c | (register, 0x4098, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 4 | 0x33904c | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 5 | 0x339058 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 6 | 0x339058 | (unique, 0xcb00, 8) = ptradd((register, 0x4098, 8), (const, 0xfffffffffffffff7, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (register, 0x4098, 8), (const, 0xfffffffffffffff7, 8), (const, 0x8, 8) | inferred |
| 7 | 0x33905c | *((unique, 0x10000052, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000052, 8), (const, 0x0, 4) | exact |
| 8 | 0x33905c | (unique, 0xcb00, 8) = ptradd((register, 0x4098, 8), (const, 0xfffffffffffffff8, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (register, 0x4098, 8), (const, 0xfffffffffffffff8, 8), (const, 0x8, 8) | inferred |
| 9 | 0x33905c | (unique, 0x10000052, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000052, 8) | (unique, 0xcb00, 8) | inferred |
| 10 | 0x339060 | (unique, 0x10000062, 8) = (unique, 0x1000005a, 8) + (const, 0xffffffffffffffc9, 8) | (unique, 0x10000062, 8) | (unique, 0x1000005a, 8), (const, 0xffffffffffffffc9, 8) | exact |
| 11 | 0x339060 | *((unique, 0xcb00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 1) | exact |
| 12 | 0x339060 | (unique, 0x1000005a, 8) = cast((register, 0x4098, 8)) | (unique, 0x1000005a, 8) | (register, 0x4098, 8) | inferred |
| 13 | 0x339060 | (unique, 0xcb00, 8) = cast((unique, 0x10000062, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000062, 8) | inferred |
| 14 | 0x339064 | (ram, 0x31fff0, 8)((register, 0x4098, 8), (const, 0x0, 4), (const, 0x150, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4098, 8), (const, 0x0, 4), (const,... | inferred |
| 15 | 0x339068 | (register, 0x40a0, 8) = (register, 0x40a0, 8) + (const, 0xfffffffffffffdf8, 8) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (const, 0xfffffffffffffdf8, 8) | exact |
| 16 | 0x33906c | (unique, 0x23700, 8) = ptradd((register, 0x4098, 8), (const, 0x41, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x41, 8), (const, 0x8, 8) | inferred |
| 17 | 0x339070 | (unique, 0x31400, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 18 | 0x339070 | if ((unique, 0x31400, 1)) goto (ram, 0x33904c, 1) |  | (ram, 0x33904c, 1), (unique, 0x31400, 1) | inferred |
| 19 | 0x339090 | (ram, 0x326810, 8)((unique, 0x1000001a, 8), (const, 0x0, 8), (unique, 0x10000022, 8)) |  | (ram, 0x326810, 8), (unique, 0x1000001a, 8), (const, 0x0, 8), (uniq... | inferred |
| 20 | 0x339090 | return  |  | (const, 0x0, 8) | inferred |
| 21 | 0x339090 | (unique, 0x1000001a, 8) = ptrsub((const, 0x0, 8), (const, 0x338eb4, 8)) | (unique, 0x1000001a, 8) | (const, 0x0, 8), (const, 0x338eb4, 8) | inferred |
| 22 | 0x339090 | (unique, 0x10000022, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x10000022, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x339030\n0x339048"]
    BB1["Block 1\n0x33904c\n0x339070"]
    BB2["Block 2\n0x339074\n0x339090"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x339030 | 0x339048 | 0 | 1 |
| 1 | 0x33904c | 0x339070 | 2 | 2 |
| 2 | 0x339074 | 0x339090 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x339030\n0x33904b"]
    BB1["Block 1\n0x33904c\n0x339073"]
    BB2["Block 2\n0x339074\n0x339093"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x339030 | 0x33904b | 7 |
| 1 | 0x33904c | 0x339073 | 10 |
| 2 | 0x339074 | 0x339093 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000052, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x326810, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _GLOBAL__sub_I_fluff_cpp["_GLOBAL__sub_I_fluff.cpp"]
    memset_callee["memset"]
    _GLOBAL__sub_I_fluff_cpp -->|"call"| memset_callee
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_fluff_cpp -->|"call"| __cxa_atexit_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x339064` | No | Yes | memset |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x339090` | No | Yes | __cxa_atexit |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x921d70` | — | — | DATA | No | Yes |
| `0x866c60` | — | — | INDIRECTION | No | Yes |
| `0x909c10` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _GLOBAL__sub_I_fluff.cpp | — | WRITE | Yes | Yes |
