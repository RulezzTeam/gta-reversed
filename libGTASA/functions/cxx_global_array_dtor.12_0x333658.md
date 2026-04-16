# Function: `__cxx_global_array_dtor.12`

| Property | Value |
| -------- | ----- |
| **Address** | `0x333658` |
| **Signature** | `void __cxx_global_array_dtor.12(void * this)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x333658` .. `0x33368f` |

## Function Metadata

**Comment:**

script.cpp:205
DWARF DIE: 5fbe9e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void __cxx_global_array_dtor.12(void * param_0)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x333658
 * Signature: void __cxx_global_array_dtor.12(void * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CSprite2d @ 0x329fc0 | CSprite2d
 * TYPE: long | long
 * TYPE: void * | void
 */

/* script.cpp:205
   DWARF DIE: 5fbe9e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void __cxx_global_array_dtor.12(void * param_0) */

void __thiscall __cxx_global_array_dtor_12(void *this)

{
  long lVar1;
  
  lVar1 = 0x3f8;
  do {
    CSprite2d::~CSprite2d((CSprite2d *)((long)&CTheScripts::ScriptSprites[0].mpTexture + lVar1));
    lVar1 = lVar1 + -8;
  } while (lVar1 != -8);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33366c` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x3f8, 8)` | Direct copy/assignment of a value |
| 1 | `0x333670` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2 | `0x333670` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(const, 0x0, 8), (const, 0xafe848, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x333670` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(unique, 0x10000011, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x333670` | **INT_ADD** | `(unique, 0x10000031, 8)` | `(unique, 0x10000029, 8), (register, 0x4098, 8)` | Integer addition |
| 5 | `0x333670` | **CAST** | `(unique, 0x10000029, 8)` | `(unique, 0x10000019, 8)` | Type cast without changing bit representation |
| 6 | `0x333670` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000031, 8)` | Type cast without changing bit representation |
| 7 | `0x333674` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x24100, 8)` | Direct function call |
| 8 | `0x333678` | **INT_ADD** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 9 | `0x33367c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4098, 8), (const, 0xfffffffffffffff8, 8)` | Integer inequality comparison (!=) |
| 10 | `0x333680` | **CBRANCH** | `` | `(ram, 0x333670, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x33368c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (register, 0x4098, 8) | ? | — | 34 | 102 | 68 |
| lVar1 | (register, 0x4098, 8) | ? | — | 24 | 89 | 65 |
| lVar1 | (register, 0x4098, 8) | ? | — | 34 | 89 | 55 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | void * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x4098, 8) | 0x333670 | INT_ADD@0x333670, INT_ADD@0x333678 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 8

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x333658 | — |
| block_1 | BlockNode | B1 | 0x333670 | — |
| block_2 | BlockNode | B2 | 0x333684 | — |
| stmt_0 | StmtNode | assignment | 0x33366c | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x3f8, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x333670 | 1 |
| expr_3 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x333670 | 2 |
| expr_5 | ExprNode | (unique, 0x10000011, 8) (const, 0x0, 8), (const, 0xafe848, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x333670 | 3 |
| expr_7 | ExprNode | (unique, 0x10000019, 8) (unique, 0x10000011, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x333670 | 4 |
| expr_9 | ExprNode | (unique, 0x10000031, 8) (unique, 0x10000029, 8), (register, 0x4098, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x333670 | 5 |
| expr_11 | ExprNode | (unique, 0x10000029, 8) (unique, 0x10000019, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x333670 | 6 |
| expr_13 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000031, 8) | — | — |
| stmt_14 | StmtNode | call | 0x333674 | 7 |
| expr_15 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x24100, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x333678 | 8 |
| expr_17 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x33367c | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4098, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x333680 | 10 |
| expr_21 | ExprNode | None (ram, 0x333670, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | return | 0x33368c | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33366c | (register, 0x4098, 8) = copy((const, 0x3f8, 8)) | (register, 0x4098, 8) | (const, 0x3f8, 8) | inferred |
| 1 | 0x333670 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 2 | 0x333670 | (unique, 0x10000011, 8) = ptrsub((const, 0x0, 8), (const, 0xafe848, 8)) | (unique, 0x10000011, 8) | (const, 0x0, 8), (const, 0xafe848, 8) | inferred |
| 3 | 0x333670 | (unique, 0x10000019, 8) = ptrsub((unique, 0x10000011, 8), (const, 0x0, 8)) | (unique, 0x10000019, 8) | (unique, 0x10000011, 8), (const, 0x0, 8) | inferred |
| 4 | 0x333670 | (unique, 0x10000031, 8) = (unique, 0x10000029, 8) + (register, 0x4098, 8) | (unique, 0x10000031, 8) | (unique, 0x10000029, 8), (register, 0x4098, 8) | exact |
| 5 | 0x333670 | (unique, 0x10000029, 8) = cast((unique, 0x10000019, 8)) | (unique, 0x10000029, 8) | (unique, 0x10000019, 8) | inferred |
| 6 | 0x333670 | (unique, 0x24100, 8) = cast((unique, 0x10000031, 8)) | (unique, 0x24100, 8) | (unique, 0x10000031, 8) | inferred |
| 7 | 0x333674 | (ram, 0x329fc0, 8)((unique, 0x24100, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x24100, 8) | inferred |
| 8 | 0x333678 | (register, 0x4098, 8) = (register, 0x4098, 8) + (const, 0xfffffffffffffff8, 8) | (register, 0x4098, 8) | (register, 0x4098, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 9 | 0x33367c | (register, 0x108, 1) = int_notequal((register, 0x4098, 8), (const, 0xfffffffffffffff8, 8)) | (register, 0x108, 1) | (register, 0x4098, 8), (const, 0xfffffffffffffff8, 8) | inferred |
| 10 | 0x333680 | if ((register, 0x108, 1)) goto (ram, 0x333670, 1) |  | (ram, 0x333670, 1), (register, 0x108, 1) | inferred |
| 11 | 0x33368c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x333658\n0x33366c"]
    BB1["Block 1\n0x333670\n0x333680"]
    BB2["Block 2\n0x333684\n0x33368c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x333658 | 0x33366c | 0 | 1 |
| 1 | 0x333670 | 0x333680 | 2 | 2 |
| 2 | 0x333684 | 0x33368c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x333658\n0x33366f"]
    BB1["Block 1\n0x333670\n0x333683"]
    BB2["Block 2\n0x333684\n0x33368f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x333658 | 0x33366f | 6 |
| 1 | 0x333670 | 0x333683 | 5 |
| 2 | 0x333684 | 0x33368f | 3 |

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
| call_arg | callee: (ram, 0x329fc0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    __cxx_global_array_dtor_12["__cxx_global_array_dtor.12"]
    _CSprite2d_callee["~CSprite2d"]
    __cxx_global_array_dtor_12 -->|"call"| _CSprite2d_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x333674` | No | Yes | ~CSprite2d |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x866880` | — | — | INDIRECTION | No | Yes |
| `0x8b83e0` | — | — | DATA | No | Yes |
| `0x33379c` | _GLOBAL__sub_I_script.cpp | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | __cxx_global_array_dtor.12 | — | WRITE | Yes | Yes |
