# Function: `__cxx_global_array_dtor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x33445c` |
| **Signature** | `void __cxx_global_array_dtor(void * this)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x33445c` .. `0x3344a3` |

## Function Metadata

**Comment:**

AnimManager.cpp:34
DWARF DIE: 8438cb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void __cxx_global_array_dtor(void * param_0)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x33445c
 * Signature: void __cxx_global_array_dtor(void * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CAnimBlendHierarchy @ 0x3288c0 | CAnimBlendHierarchy
 * TYPE: CAnimBlendHierarchy * | CAnimBlendHierarchy
 * TYPE: long | long
 * TYPE: void * | void
 */

/* AnimManager.cpp:34
   DWARF DIE: 8438cb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void __cxx_global_array_dtor(void * param_0) */

void __thiscall __cxx_global_array_dtor(void *this)

{
  CAnimBlendHierarchy *this_00;
  long lVar1;
  
  this_00 = CAnimManager::ms_aAnimations + 0x9c3;
  lVar1 = -100000;
  do {
    CAnimBlendHierarchy::~CAnimBlendHierarchy(this_00);
    lVar1 = lVar1 + 0x28;
    this_00 = this_00 + -1;
  } while (lVar1 != 0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33447c` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(const, 0x0, 8), (const, 0xc8eb80, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x33447c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000011, 8), (const, 0x9c3, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x334480` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0xfffffffffffe7960, 8)` | Direct copy/assignment of a value |
| 3 | `0x334484` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x24100, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x334484` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x334488` | **CALL** | `` | `(ram, 0x3288c0, 8), (register, 0x4098, 8)` | Direct function call |
| 6 | `0x33448c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x28, 8)` | Integer addition |
| 7 | `0x334490` | **PTRADD** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x334494` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x334494` | **CBRANCH** | `` | `(ram, 0x334484, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3344a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (unique, 0x24100, 8) | ? | — | 86 | 99 | 13 |
| this_00 | (register, 0x4098, 8) | ? | — | 38 | 100 | 62 |
| this_00 | (register, 0x4098, 8) | ? | — | 86 | 100 | 14 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 42 | 87 | 45 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 42 | 87 | 45 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 35 | 87 | 52 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | void * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x4098, 8) | 0x334484 | CALL@0x334488, PTRADD@0x334490 |
| lVar1 | (register, 0x40a0, 8) | 0x334484 | INT_ADD@0x33448c |

### SSA Def-Use Graph

Nodes: 7 | Edges: 14

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x33445c | — |
| block_1 | BlockNode | B1 | 0x334484 | — |
| block_2 | BlockNode | B2 | 0x334498 | — |
| stmt_0 | StmtNode | assignment | 0x33447c | 0 |
| expr_1 | ExprNode | (unique, 0x10000011, 8) (const, 0x0, 8), (const, 0xc8eb80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x33447c | 1 |
| expr_3 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000011, 8), (const, 0x9c3, 8), (const, 0x28... | — | — |
| stmt_4 | StmtNode | assignment | 0x334480 | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (const, 0xfffffffffffe7960, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x334484 | 3 |
| expr_7 | ExprNode | (register, 0x4098, 8) (unique, 0x24100, 8), (register, 0x4098, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x334484 | 4 |
| expr_9 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_10 | StmtNode | call | 0x334488 | 5 |
| expr_11 | ExprNode | None (ram, 0x3288c0, 8), (register, 0x4098, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x33448c | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x28, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x334490 | 7 |
| expr_15 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (const, 0xffffffffffffffff, 8), ... | — | — |
| stmt_16 | StmtNode | assignment | 0x334494 | 8 |
| expr_17 | ExprNode | (unique, 0x31400, 1) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x334494 | 9 |
| expr_19 | ExprNode | None (ram, 0x334484, 1), (unique, 0x31400, 1) | — | — |
| stmt_20 | StmtNode | return | 0x3344a0 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33447c | (unique, 0x10000011, 8) = ptrsub((const, 0x0, 8), (const, 0xc8eb80, 8)) | (unique, 0x10000011, 8) | (const, 0x0, 8), (const, 0xc8eb80, 8) | inferred |
| 1 | 0x33447c | (unique, 0x24100, 8) = ptradd((unique, 0x10000011, 8), (const, 0x9c3, 8), (const, 0x28, 8)) | (unique, 0x24100, 8) | (unique, 0x10000011, 8), (const, 0x9c3, 8), (const, 0x28, 8) | inferred |
| 2 | 0x334480 | (register, 0x40a0, 8) = copy((const, 0xfffffffffffe7960, 8)) | (register, 0x40a0, 8) | (const, 0xfffffffffffe7960, 8) | inferred |
| 3 | 0x334484 | (register, 0x4098, 8) = phi((unique, 0x24100, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (unique, 0x24100, 8), (register, 0x4098, 8) | inferred |
| 4 | 0x334484 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 5 | 0x334488 | (ram, 0x3288c0, 8)((register, 0x4098, 8)) |  | (ram, 0x3288c0, 8), (register, 0x4098, 8) | inferred |
| 6 | 0x33448c | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x28, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x28, 8) | exact |
| 7 | 0x334490 | (register, 0x4098, 8) = ptradd((register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0x28, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0x28... | inferred |
| 8 | 0x334494 | (unique, 0x31400, 1) = int_notequal((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 9 | 0x334494 | if ((unique, 0x31400, 1)) goto (ram, 0x334484, 1) |  | (ram, 0x334484, 1), (unique, 0x31400, 1) | inferred |
| 10 | 0x3344a0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x33445c\n0x334480"]
    BB1["Block 1\n0x334484\n0x334494"]
    BB2["Block 2\n0x334498\n0x3344a0"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x33445c | 0x334480 | 0 | 1 |
| 1 | 0x334484 | 0x334494 | 2 | 2 |
| 2 | 0x334498 | 0x3344a0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x33445c\n0x334483"]
    BB1["Block 1\n0x334484\n0x334497"]
    BB2["Block 2\n0x334498\n0x3344a3"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x33445c | 0x334483 | 10 |
| 1 | 0x334484 | 0x334497 | 5 |
| 2 | 0x334498 | 0x3344a3 | 3 |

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
| call_arg | callee: (ram, 0x3288c0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    __cxx_global_array_dtor["__cxx_global_array_dtor"]
    _CAnimBlendHierarchy_callee["~CAnimBlendHierarchy"]
    __cxx_global_array_dtor -->|"call"| _CAnimBlendHierarchy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CAnimBlendHierarchy` | `CAnimBlendHierarchy` | `0x3288c0` | `0x334488` | No | Yes | ~CAnimBlendHierarchy |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x866928` | — | — | INDIRECTION | No | Yes |
| `0x8c58a0` | — | — | DATA | No | Yes |
| `0x3344dc` | _GLOBAL__sub_I_AnimManager.cpp | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | __cxx_global_array_dtor | — | WRITE | Yes | Yes |
