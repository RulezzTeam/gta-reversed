# Function: `atexit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x339f80` |
| **Signature** | `int atexit(__func * __func)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x339f80` .. `0x339f97` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x339f80
 * Signature: int atexit(__func * __func)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: __cxa_atexit @ 0x326810 | <EXTERNAL>
 * TYPE: __func * | __func
 * TYPE: int | int
 */

int atexit(__func *__func)

{
  int iVar1;
  
  iVar1 = __cxa_atexit(__atexit_handler_wrapper,__func,&__dso_handle);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x339f94` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x326810, 8), (unique, 0x10000009, 8), (register, 0x4000, 8), (...` | Direct function call |
| 1 | `0x339f94` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x339f94` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 3 | `0x339f94` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x339f68, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x339f94` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __func | (register, 0x4000, 8) | ? | — | 17 | 17 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 17 | 25 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __func | __func * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x339f80 | — |
| stmt_0 | StmtNode | call | 0x339f94 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x326810, 8), (unique, 0x10000009, 8), (register,... | — | — |
| stmt_2 | StmtNode | return | 0x339f94 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x339f94 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x339f94 | 3 |
| expr_7 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x339f68, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x339f94 | 4 |
| expr_9 | ExprNode | (unique, 0x10000011, 8) (const, 0x0, 8), (const, 0x952000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x339f94 | (register, 0x4000, 4) = (ram, 0x326810, 8)((unique, 0x10000009, 8), (register, 0x4000, 8), (unique, 0x10000011, 8)) | (register, 0x4000, 4) | (ram, 0x326810, 8), (unique, 0x10000009, 8), (register, 0x4000, 8),... | inferred |
| 1 | 0x339f94 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x339f94 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 3 | 0x339f94 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x339f68, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x339f68, 8) | inferred |
| 4 | 0x339f94 | (unique, 0x10000011, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x10000011, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x339f80\n0x339f94"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x339f80 | 0x339f94 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x339f80\n0x339f97"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x339f80 | 0x339f97 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __func | __func * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326810, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    atexit["atexit"]
    __cxa_atexit_callee["__cxa_atexit"]
    atexit -->|"call"| __cxa_atexit_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x339f94` | No | Yes | __cxa_atexit |
