# Function: `setjmp`

> **Qualified Name:** `<EXTERNAL>::setjmp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3192e0` |
| **Signature** | `int setjmp(__jmp_buf_tag * __env)` |
| **Return Type** | `int` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3192e0` .. `0x3192ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3192e0
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: int setjmp(__jmp_buf_tag * __env)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: setjmp @ 0xe3e030 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: __jmp_buf_tag * | __jmp_buf_tag
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setjmp(__jmp_buf_tag *__env)

{
  int iVar1;
  
  iVar1 = setjmp(__env);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3192ec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0xe3e030, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3192ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x3192ec` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |
| __env | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __env | __jmp_buf_tag * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3192e0 | — |
| stmt_0 | StmtNode | call | 0x3192ec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0xe3e030, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3192ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3192ec | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3192ec | (register, 0x4000, 4) = (ram, 0xe3e030, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0xe3e030, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3192ec | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x3192ec | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3192e0\n0x3192ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3192e0 | 0x3192ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3192e0\n0x3192ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3192e0 | 0x3192ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __env | __jmp_buf_tag * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e030, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    setjmp["setjmp"]
    RtPNGImageWrite_caller["RtPNGImageWrite"]
    RtPNGImageWrite_caller --> setjmp
    png_safe_execute_caller["png_safe_execute"]
    png_safe_execute_caller --> setjmp
    RtPNGImageRead_caller["RtPNGImageRead"]
    RtPNGImageRead_caller --> setjmp
    png_create_png_struct_caller["png_create_png_struct"]
    png_create_png_struct_caller --> setjmp
    png_free_jmpbuf_caller["png_free_jmpbuf"]
    png_free_jmpbuf_caller --> setjmp
    setjmp_callee["setjmp"]
    setjmp -->|"call"| setjmp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RtPNGImageWrite` | `—` | `0x3ad4d0` |
| `png_safe_execute` | `—` | `0x391508` |
| `RtPNGImageRead` | `—` | `0x3ad8c8` |
| `png_create_png_struct` | `—` | `0x38b9c8` |
| `png_free_jmpbuf` | `—` | `0x3912f4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `setjmp` | `<EXTERNAL>` | `0xe3e030` | `0x3192ec` | No | Yes | setjmp |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3ad594` | RtPNGImageWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38ba7c` | png_create_png_struct | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x391330` | png_free_jmpbuf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x391540` | png_safe_execute | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ad978` | RtPNGImageRead | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | <EXTERNAL>::setjmp | <EXTERNAL> | DATA | Yes | Yes |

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

