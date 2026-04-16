# Function: `_GLOBAL__sub_I_AESoundManager.cpp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x334694` |
| **Signature** | `void _GLOBAL__sub_I_AESoundManager.cpp(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x334694` .. `0x3346d3` |

## Function Metadata

**Comment:**

DWARF DIE: 8f6f0e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x334694
 * Signature: void _GLOBAL__sub_I_AESoundManager.cpp(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: __cxa_atexit @ 0x326810 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: CEntity * * | CEntity
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* DWARF DIE: 8f6f0e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void _GLOBAL__sub_I_AESoundManager_cpp(void)

{
  CEntity **ppCVar1;
  long lVar2;
  
  lVar2 = 300;
  ppCVar1 = &AESoundManager.m_VirtuallyPlayingSoundList[1].m_pPhysicalEntity;
  do {
                    /* Begin: inline void __cxx_global_var_init(void)
                       Begin: inline void CAESoundManager(CAESoundManager * this)
                       Begin: inline void CAESound(CAESound * this) */
    ppCVar1[-0x10] = (CEntity *)0x0;
    *ppCVar1 = (CEntity *)0x0;
    lVar2 = lVar2 + -2;
    ppCVar1 = ppCVar1 + 0x20;
  } while (lVar2 != 0);
  __cxa_atexit(CAESoundManager::~CAESoundManager,&AESoundManager,&__dso_handle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33469c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x12c, 8)` | Direct copy/assignment of a value |
| 1 | `0x3346a0` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3346a0` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(unique, 0x10000029, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3346a0` | **PTRADD** | `(unique, 0x10000051, 8)` | `(unique, 0x10000031, 8), (const, 0x1, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x3346a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000051, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3346a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 6 | `0x3346a4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x3346a4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x3346a4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x3346a8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 8)` | Store value to memory address |
| 10 | `0x3346ac` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 11 | `0x3346b0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x20, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x3346b4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x3346b4` | **CBRANCH** | `` | `(ram, 0x3346a4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 14 | `0x3346d0` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x10000011, 8), (unique, 0x10000021, 8),...` | Direct function call |
| 15 | `0x3346d0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 16 | `0x3346d0` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(const, 0x0, 8), (const, 0x584ef4, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3346d0` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3346d0` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar2 | (register, 0x4048, 8) | ? | — | 18 | 67 | 49 |
| lVar2 | (register, 0x4048, 8) | ? | — | 3 | 67 | 64 |
| lVar2 | (register, 0x4048, 8) | ? | — | 18 | 67 | 49 |
| ppCVar1 | (unique, 0x23700, 8) | ? | — | 65 | 78 | 13 |
| ppCVar1 | (unique, 0x23700, 8) | ? | — | 65 | 76 | 11 |
| ppCVar1 | (register, 0x4040, 8) | ? | — | 17 | 76 | 59 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x4048, 8) | 0x3346a4 | INT_ADD@0x3346ac |
| ppCVar1 | (register, 0x4040, 8) | 0x3346a4 | PTRADD@0x3346a4, STORE@0x3346a8, PTRADD@0x3346b0 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 15

## Decompiler AST

Nodes: 42 | Edges: 41

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x334694 | — |
| block_1 | BlockNode | B1 | 0x3346a4 | — |
| block_2 | BlockNode | B2 | 0x3346b8 | — |
| stmt_0 | StmtNode | assignment | 0x33469c | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0x12c, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3346a0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000029, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3346a0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000031, 8) (unique, 0x10000029, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3346a0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000051, 8) (unique, 0x10000031, 8), (const, 0x1, 8), (const, 0x8... | — | — |
| stmt_8 | StmtNode | assignment | 0x3346a0 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000051, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | store | 0x3346a4 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3346a4 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3346a4 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3346a4 | 8 |
| expr_17 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (const, 0xfffffffffffffff0, 8), (c... | — | — |
| stmt_18 | StmtNode | store | 0x3346a8 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3346ac | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3346b0 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x20, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3346b4 | 12 |
| expr_25 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x3346b4 | 13 |
| expr_27 | ExprNode | None (ram, 0x3346a4, 1), (unique, 0x31400, 1) | — | — |
| stmt_28 | StmtNode | call | 0x3346d0 | 14 |
| expr_29 | ExprNode | None (ram, 0x326810, 8), (unique, 0x10000011, 8), (unique, 0x10000021, 8), (u... | — | — |
| stmt_30 | StmtNode | return | 0x3346d0 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3346d0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000011, 8) (const, 0x0, 8), (const, 0x584ef4, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3346d0 | 17 |
| expr_35 | ExprNode | (unique, 0x10000019, 8) (const, 0x0, 8), (const, 0x952000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3346d0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000021, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33469c | (register, 0x4048, 8) = copy((const, 0x12c, 8)) | (register, 0x4048, 8) | (const, 0x12c, 8) | inferred |
| 1 | 0x3346a0 | (unique, 0x10000029, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x10000029, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 2 | 0x3346a0 | (unique, 0x10000031, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x8, 8)) | (unique, 0x10000031, 8) | (unique, 0x10000029, 8), (const, 0x8, 8) | inferred |
| 3 | 0x3346a0 | (unique, 0x10000051, 8) = ptradd((unique, 0x10000031, 8), (const, 0x1, 8), (const, 0x80, 8)) | (unique, 0x10000051, 8) | (unique, 0x10000031, 8), (const, 0x1, 8), (const, 0x80, 8) | inferred |
| 4 | 0x3346a0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000051, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000051, 8), (const, 0x10, 8) | inferred |
| 5 | 0x3346a4 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 6 | 0x3346a4 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x3346a4 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 8 | 0x3346a4 | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0xfffffffffffffff0, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffff0, 8), (const, 0x8, 8) | inferred |
| 9 | 0x3346a8 | *((register, 0x4040, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 8) | exact |
| 10 | 0x3346ac | (register, 0x4048, 8) = (register, 0x4048, 8) + (const, 0xfffffffffffffffe, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffe, 8) | exact |
| 11 | 0x3346b0 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x20, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x20, 8), (const, 0x8, 8) | inferred |
| 12 | 0x3346b4 | (unique, 0x31400, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 13 | 0x3346b4 | if ((unique, 0x31400, 1)) goto (ram, 0x3346a4, 1) |  | (ram, 0x3346a4, 1), (unique, 0x31400, 1) | inferred |
| 14 | 0x3346d0 | (ram, 0x326810, 8)((unique, 0x10000011, 8), (unique, 0x10000021, 8), (unique, 0x10000019, 8)) |  | (ram, 0x326810, 8), (unique, 0x10000011, 8), (unique, 0x10000021, 8... | inferred |
| 15 | 0x3346d0 | return  |  | (const, 0x0, 8) | inferred |
| 16 | 0x3346d0 | (unique, 0x10000011, 8) = ptrsub((const, 0x0, 8), (const, 0x584ef4, 8)) | (unique, 0x10000011, 8) | (const, 0x0, 8), (const, 0x584ef4, 8) | inferred |
| 17 | 0x3346d0 | (unique, 0x10000019, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x10000019, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |
| 18 | 0x3346d0 | (unique, 0x10000021, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x10000021, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x334694\n0x3346a0"]
    BB1["Block 1\n0x3346a4\n0x3346b4"]
    BB2["Block 2\n0x3346b8\n0x3346d0"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x334694 | 0x3346a0 | 0 | 1 |
| 1 | 0x3346a4 | 0x3346b4 | 2 | 2 |
| 2 | 0x3346b8 | 0x3346d0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x334694\n0x3346a3"]
    BB1["Block 1\n0x3346a4\n0x3346b7"]
    BB2["Block 2\n0x3346b8\n0x3346d3"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x334694 | 0x3346a3 | 4 |
| 1 | 0x3346a4 | 0x3346b7 | 5 |
| 2 | 0x3346b8 | 0x3346d3 | 7 |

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
| global_write | addr: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x326810, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _GLOBAL__sub_I_AESoundManager_cpp["_GLOBAL__sub_I_AESoundManager.cpp"]
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_AESoundManager_cpp -->|"call"| __cxa_atexit_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x3346d0` | No | Yes | __cxa_atexit |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x921b20` | — | — | DATA | No | Yes |
| `0x866958` | — | — | INDIRECTION | No | Yes |
| `0x8c93f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | _GLOBAL__sub_I_AESoundManager.cpp | — | DATA | Yes | Yes |
