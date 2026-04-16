# Function: `_GLOBAL__sub_I_BreakObject.cpp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3366b4` |
| **Signature** | `void _GLOBAL__sub_I_BreakObject.cpp(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x3366b4` .. `0x3366f3` |

## Function Metadata

**Comment:**

DWARF DIE: b91bfd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3366b4
 * Signature: void _GLOBAL__sub_I_BreakObject.cpp(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: __cxa_atexit @ 0x326810 | <EXTERNAL>
 * TYPE: BreakManager_c * | BreakManager_c
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* DWARF DIE: b91bfd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void _GLOBAL__sub_I_BreakObject_cpp(void)

{
  BreakManager_c *pBVar1;
  
  pBVar1 = &g_breakMan;
                    /* Begin: inline void __cxx_global_var_init(void)
                       Begin: inline void BreakManager_c(BreakManager_c * this) */
  do {
                    /* Begin: inline void BreakObject_c(BreakObject_c * this) */
    pBVar1->m_breakObjects[0].m_smashed = '\0';
    pBVar1->m_breakObjects[0].m_active = '\0';
    pBVar1->m_breakObjects[0].m_groups = (BreakGroup_t *)0x0;
    pBVar1 = (BreakManager_c *)((long)pBVar1 + 0x28);
  } while (pBVar1 != (BreakManager_c *)&g_BreakablePlugin);
  __cxa_atexit(BreakManager_c::~BreakManager_c,&g_breakMan,&__dso_handle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3366b8` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xd31cf0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3366c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000051, 8), (const, 0x0, 1)` | Store value to memory address |
| 2 | `0x3366c0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x3366c0` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(unique, 0x10000061, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3366c0` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(unique, 0x10000069, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3366c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000059, 8), (const, 0x0, 1)` | Store value to memory address |
| 6 | `0x3366c0` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x3366c0` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x3366c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 9 | `0x3366c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000071, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3366c4` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x3366c8` | **INT_ADD** | `(unique, 0x10000081, 8)` | `(unique, 0x10000079, 8), (const, 0x28, 8)` | Integer addition |
| 12 | `0x3366c8` | **CAST** | `(unique, 0x10000079, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 13 | `0x3366c8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000081, 8)` | Type cast without changing bit representation |
| 14 | `0x3366d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (unique, 0x10000089, 8)` | Integer inequality comparison (!=) |
| 15 | `0x3366d0` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(const, 0x0, 8), (const, 0xd326f0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3366d0` | **CAST** | `(unique, 0x10000089, 8)` | `(unique, 0x10000029, 8)` | Type cast without changing bit representation |
| 17 | `0x3366d4` | **CBRANCH** | `` | `(ram, 0x3366c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x3366f0` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x10000011, 8), (unique, 0x10000021, 8),...` | Direct function call |
| 19 | `0x3366f0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 20 | `0x3366f0` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(const, 0x0, 8), (const, 0x63afcc, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3366f0` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3366f0` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(const, 0x0, 8), (const, 0xd31cf0, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pBVar1 | (unique, 0x23700, 8) | ? | — | 29 | 104 | 75 |
| pBVar1 | (register, 0x4040, 8) | ? | — | 2 | 85 | 83 |
| pBVar1 | (register, 0x4048, 8) | ? | — | 85 | 103 | 18 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pBVar1 | (register, 0x4048, 8) | 0x3366c0 | PTRSUB@0x3366c0, PTRSUB@0x3366c0, PTRSUB@0x3366c4, CAST@0x3366c8 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 10

## Decompiler AST

Nodes: 50 | Edges: 49

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3366b4 | — |
| block_1 | BlockNode | B1 | 0x3366c0 | — |
| block_2 | BlockNode | B2 | 0x3366d8 | — |
| stmt_0 | StmtNode | assignment | 0x3366b8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xd31cf0, 8) | — | — |
| stmt_2 | StmtNode | store | 0x3366c0 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000051, 8), (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3366c0 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3366c0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000051, 8) (unique, 0x10000061, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3366c0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000059, 8) (unique, 0x10000069, 8), (const, 0x1, 8) | — | — |
| stmt_10 | StmtNode | store | 0x3366c0 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000059, 8), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x3366c0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000061, 8) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3366c0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000069, 8) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | store | 0x3366c4 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3366c4 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000071, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3366c4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000071, 8) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3366c8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000081, 8) (unique, 0x10000079, 8), (const, 0x28, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3366c8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000079, 8) (register, 0x4048, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3366c8 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000081, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3366d0 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (unique, 0x10000089, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3366d0 | 15 |
| expr_31 | ExprNode | (unique, 0x10000029, 8) (const, 0x0, 8), (const, 0xd326f0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3366d0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000089, 8) (unique, 0x10000029, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x3366d4 | 17 |
| expr_35 | ExprNode | None (ram, 0x3366c0, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | call | 0x3366f0 | 18 |
| expr_37 | ExprNode | None (ram, 0x326810, 8), (unique, 0x10000011, 8), (unique, 0x10000021, 8), (u... | — | — |
| stmt_38 | StmtNode | return | 0x3366f0 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3366f0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000011, 8) (const, 0x0, 8), (const, 0x63afcc, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3366f0 | 21 |
| expr_43 | ExprNode | (unique, 0x10000019, 8) (const, 0x0, 8), (const, 0x952000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3366f0 | 22 |
| expr_45 | ExprNode | (unique, 0x10000021, 8) (const, 0x0, 8), (const, 0xd31cf0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3366b8 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xd31cf0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xd31cf0, 8) | inferred |
| 1 | 0x3366c0 | *((unique, 0x10000051, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000051, 8), (const, 0x0, 1) | exact |
| 2 | 0x3366c0 | (register, 0x4048, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 3 | 0x3366c0 | (unique, 0x10000051, 8) = ptrsub((unique, 0x10000061, 8), (const, 0x0, 8)) | (unique, 0x10000051, 8) | (unique, 0x10000061, 8), (const, 0x0, 8) | inferred |
| 4 | 0x3366c0 | (unique, 0x10000059, 8) = ptrsub((unique, 0x10000069, 8), (const, 0x1, 8)) | (unique, 0x10000059, 8) | (unique, 0x10000069, 8), (const, 0x1, 8) | inferred |
| 5 | 0x3366c0 | *((unique, 0x10000059, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000059, 8), (const, 0x0, 1) | exact |
| 6 | 0x3366c0 | (unique, 0x10000061, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 4)) | (unique, 0x10000061, 8) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 7 | 0x3366c0 | (unique, 0x10000069, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 4)) | (unique, 0x10000069, 8) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 8 | 0x3366c4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 9 | 0x3366c4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000071, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000071, 8), (const, 0x8, 8) | inferred |
| 10 | 0x3366c4 | (unique, 0x10000071, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 4)) | (unique, 0x10000071, 8) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 11 | 0x3366c8 | (unique, 0x10000081, 8) = (unique, 0x10000079, 8) + (const, 0x28, 8) | (unique, 0x10000081, 8) | (unique, 0x10000079, 8), (const, 0x28, 8) | exact |
| 12 | 0x3366c8 | (unique, 0x10000079, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000079, 8) | (register, 0x4048, 8) | inferred |
| 13 | 0x3366c8 | (unique, 0x23700, 8) = cast((unique, 0x10000081, 8)) | (unique, 0x23700, 8) | (unique, 0x10000081, 8) | inferred |
| 14 | 0x3366d0 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (unique, 0x10000089, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (unique, 0x10000089, 8) | inferred |
| 15 | 0x3366d0 | (unique, 0x10000029, 8) = ptrsub((const, 0x0, 8), (const, 0xd326f0, 8)) | (unique, 0x10000029, 8) | (const, 0x0, 8), (const, 0xd326f0, 8) | inferred |
| 16 | 0x3366d0 | (unique, 0x10000089, 8) = cast((unique, 0x10000029, 8)) | (unique, 0x10000089, 8) | (unique, 0x10000029, 8) | inferred |
| 17 | 0x3366d4 | if ((register, 0x108, 1)) goto (ram, 0x3366c0, 1) |  | (ram, 0x3366c0, 1), (register, 0x108, 1) | inferred |
| 18 | 0x3366f0 | (ram, 0x326810, 8)((unique, 0x10000011, 8), (unique, 0x10000021, 8), (unique, 0x10000019, 8)) |  | (ram, 0x326810, 8), (unique, 0x10000011, 8), (unique, 0x10000021, 8... | inferred |
| 19 | 0x3366f0 | return  |  | (const, 0x0, 8) | inferred |
| 20 | 0x3366f0 | (unique, 0x10000011, 8) = ptrsub((const, 0x0, 8), (const, 0x63afcc, 8)) | (unique, 0x10000011, 8) | (const, 0x0, 8), (const, 0x63afcc, 8) | inferred |
| 21 | 0x3366f0 | (unique, 0x10000019, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x10000019, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |
| 22 | 0x3366f0 | (unique, 0x10000021, 8) = ptrsub((const, 0x0, 8), (const, 0xd31cf0, 8)) | (unique, 0x10000021, 8) | (const, 0x0, 8), (const, 0xd31cf0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3366b4\n0x3366bc"]
    BB1["Block 1\n0x3366c0\n0x3366d4"]
    BB2["Block 2\n0x3366d8\n0x3366f0"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3366b4 | 0x3366bc | 0 | 1 |
| 1 | 0x3366c0 | 0x3366d4 | 2 | 2 |
| 2 | 0x3366d8 | 0x3366f0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3366b4\n0x3366bf"]
    BB1["Block 1\n0x3366c0\n0x3366d7"]
    BB2["Block 2\n0x3366d8\n0x3366f3"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3366b4 | 0x3366bf | 3 |
| 1 | 0x3366c0 | 0x3366d7 | 6 |
| 2 | 0x3366d8 | 0x3366f3 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000051, 8) |
| global_write | addr: (unique, 0x10000059, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x326810, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _GLOBAL__sub_I_BreakObject_cpp["_GLOBAL__sub_I_BreakObject.cpp"]
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_BreakObject_cpp -->|"call"| __cxa_atexit_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x3366f0` | No | Yes | __cxa_atexit |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x921bf8` | — | — | DATA | No | Yes |
| `0x866a98` | — | — | INDIRECTION | No | Yes |
| `0x8d9cf8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | _GLOBAL__sub_I_BreakObject.cpp | — | DATA | Yes | Yes |
