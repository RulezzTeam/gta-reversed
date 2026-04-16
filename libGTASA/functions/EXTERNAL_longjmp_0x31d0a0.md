# Function: `longjmp`

> **Qualified Name:** `<EXTERNAL>::longjmp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d0a0` |
| **Signature** | `void longjmp(__jmp_buf_tag * __env, int __val)` |
| **Return Type** | `void` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | Yes |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d0a0` .. `0x31d0af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d0a0
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: void longjmp(__jmp_buf_tag * __env, int __val)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: longjmp @ 0xe3e190 | <EXTERNAL>
 * TYPE: __jmp_buf_tag * | __jmp_buf_tag
 * TYPE: int | int
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void longjmp(__jmp_buf_tag *__env,int __val)

{
                    /* WARNING: Subroutine does not return */
  longjmp(__env,__val);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d0ac` | **CALL** | `` | `(ram, 0xe3e190, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x31d0ac` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __env | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| __val | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __env | __jmp_buf_tag * | 1 |
| __val | int | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31d0a0 | — |
| stmt_0 | StmtNode | call | 0x31d0ac | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e190, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x31d0ac | 1 |
| expr_3 | ExprNode | None (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d0ac | (ram, 0xe3e190, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0xe3e190, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x31d0ac | return  |  | (const, 0x1, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d0a0\n0x31d0ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d0a0 | 0x31d0ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d0a0\n0x31d0af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d0a0 | 0x31d0af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __env | __jmp_buf_tag * |
| parameter | __val | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e190, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    longjmp["longjmp"]
    png_safe_error_caller["png_safe_error"]
    png_safe_error_caller --> longjmp
    longjmp_callee["longjmp"]
    longjmp -->|"call"| longjmp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_safe_error` | `—` | `0x3913b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `longjmp` | `<EXTERNAL>` | `0xe3e190` | `0x31d0ac` | No | Yes | longjmp |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3914a0` | png_safe_error | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | <EXTERNAL>::longjmp | <EXTERNAL> | DATA | Yes | Yes |

## Class Context: `<EXTERNAL>`

```mermaid
classDiagram
    class _EXTERNAL_ {
        SetJNEEnvFunc()
        exp2()
        time()
        cloudStartDownload()
        modf()
    }
    note "No inheritance relations found"
```

