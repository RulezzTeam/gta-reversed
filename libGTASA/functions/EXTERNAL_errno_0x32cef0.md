# Function: `__errno`

> **Qualified Name:** `<EXTERNAL>::__errno`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32cef0` |
| **Signature** | `undefined __errno(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32cef0` .. `0x32ceff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32cef0
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: undefined __errno(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: __errno @ 0xe3e6e0 | <EXTERNAL>
 */

void __errno(void)

{
  __errno();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32cefc` | **CALL** | `` | `(ram, 0xe3e6e0, 8)` | Direct function call |
| 1 | `0x32cefc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32cef0 | — |
| stmt_0 | StmtNode | call | 0x32cefc | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e6e0, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32cefc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32cefc | (ram, 0xe3e6e0, 8)() |  | (ram, 0xe3e6e0, 8) | inferred |
| 1 | 0x32cefc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32cef0\n0x32cefc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32cef0 | 0x32cefc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32cef0\n0x32ceff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32cef0 | 0x32ceff | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e6e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    __errno["__errno"]
    Sleep_caller["Sleep"]
    Sleep_caller --> __errno
    NullProc_caller["NullProc"]
    NullProc_caller --> __errno
    png_image_begin_read_from_file_caller["png_image_begin_read_from_file"]
    png_image_begin_read_from_file_caller --> __errno
    INT123_open_stream_caller["INT123_open_stream"]
    INT123_open_stream_caller --> __errno
    gzread_caller["gzread"]
    gzread_caller --> __errno
    OS_SemaphoreTryWait_caller["OS_SemaphoreTryWait"]
    OS_SemaphoreTryWait_caller --> __errno
    check_header_caller["check_header"]
    check_header_caller --> __errno
    gz_open_caller["gz_open"]
    gz_open_caller --> __errno
    destroy_caller["destroy"]
    destroy_caller --> __errno
    png_image_write_to_file_caller["png_image_write_to_file"]
    png_image_write_to_file_caller --> __errno
    __errno_callee["__errno"]
    __errno -->|"call"| __errno_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Sleep` | `—` | `0x415678` |
| `NullProc` | `—` | `0x419e9c` |
| `png_image_begin_read_from_file` | `—` | `0x395b78` |
| `INT123_open_stream` | `—` | `0x3dc2b0` |
| `gzread` | `—` | `0x3b066c` |
| `OS_SemaphoreTryWait` | `—` | `0x421f04` |
| `check_header` | `—` | `0x3b0c44` |
| `gz_open` | `—` | `0x3b02a0` |
| `destroy` | `—` | `0x3b1a00` |
| `png_image_write_to_file` | `—` | `0x3a791c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__errno` | `<EXTERNAL>` | `0xe3e6e0` | `0x32cefc` | No | Yes | __errno |

## Reference Graph

**Incoming:** 29 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3b0480` | gz_open | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b0c94` | check_header | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b0d9c` | check_header | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b0e20` | check_header | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b0ee4` | check_header | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b0f64` | check_header | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b0fcc` | check_header | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b1024` | check_header | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b107c` | check_header | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b113c` | check_header | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b1180` | check_header | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b1a64` | destroy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x395c14` | png_image_begin_read_from_file | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a79b4` | png_image_write_to_file | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a79ec` | png_image_write_to_file | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a7a50` | png_image_write_to_file | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b071c` | gzread | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b07b4` | gzread | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b0830` | gzread | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b08b0` | gzread | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b09cc` | gzread | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b0a0c` | gzread | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b0a4c` | gzread | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b0a8c` | gzread | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b0b04` | gzread | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3dc3a8` | INT123_open_stream | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4156dc` | Sleep | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x419fa8` | NullProc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x421f18` | OS_SemaphoreTryWait | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | <EXTERNAL>::__errno | <EXTERNAL> | DATA | Yes | Yes |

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

