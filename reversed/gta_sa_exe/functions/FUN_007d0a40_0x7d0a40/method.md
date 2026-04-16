# Function: `FUN_007d0a40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d0a40` |
| **Signature** | `undefined FUN_007d0a40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x7d0a40\n0x7d0a4c"]
    BB1["Block 1\n0x7d0a4e\n0x7d0a50"]
    BB2["Block 2\n0x7d0a56\n0x7d0a5e"]
    BB3["Block 3\n0x7d0a60\n0x7d0a65"]
    BB4["Block 4\n0x7d0a67\n0x7d0a80"]
    BB5["Block 5\n0x7d0a82\n0x7d0a9a"]
    BB6["Block 6\n0x7d0aa0\n0x7d0aac"]
    BB7["Block 7\n0x7d0ab3\n0x7d0ab7"]
    BB8["Block 8\n0x7d0ab9\n0x7d0acf"]
    BB9["Block 9\n0x7d0ad5\n0x7d0ad7"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d0a40 | 0x7d0a4c | 0 | 2 |
| 1 | 0x7d0a4e | 0x7d0a50 | 1 | 1 |
| 2 | 0x7d0a56 | 0x7d0a5e | 2 | 2 |
| 3 | 0x7d0a60 | 0x7d0a65 | 1 | 2 |
| 4 | 0x7d0a67 | 0x7d0a80 | 1 | 2 |
| 5 | 0x7d0a82 | 0x7d0a9a | 1 | 1 |
| 6 | 0x7d0aa0 | 0x7d0aac | 2 | 1 |
| 7 | 0x7d0ab3 | 0x7d0ab7 | 3 | 2 |
| 8 | 0x7d0ab9 | 0x7d0acf | 1 | 1 |
| 9 | 0x7d0ad5 | 0x7d0ad7 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar3` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |
| parameter | param_2 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7d3010, 8) |
| call_arg | callee: (ram, 0x7dec70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7deb80, 8) |
| global_write | addr: (stack, 0x8, 4) |
| call_arg | callee: (ram, 0x7d0ae0, 8) |
| call_arg | callee: (ram, 0x7deb80, 8) |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007d0a40["FUN_007d0a40"]
    FUN_007cf600_caller["FUN_007cf600"]
    FUN_007cf600_caller --> FUN_007d0a40
    FUN_007d3010_callee["FUN_007d3010"]
    FUN_007d0a40 -->|"call"| FUN_007d3010_callee
    FUN_007dec70_callee["FUN_007dec70"]
    FUN_007d0a40 -->|"call"| FUN_007dec70_callee
    FUN_007deb80_callee["FUN_007deb80"]
    FUN_007d0a40 -->|"call"| FUN_007deb80_callee
    FUN_007d0ae0_callee["FUN_007d0ae0"]
    FUN_007d0a40 -->|"call"| FUN_007d0ae0_callee
    FUN_007deb80_callee["FUN_007deb80"]
    FUN_007d0a40 -->|"call"| FUN_007deb80_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007cf600` | `—` | `0x7cf600` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007d3010` | `—` | `0x7d3010` | `0x7d0a70` | No | No |  |
| `FUN_007dec70` | `—` | `0x7dec70` | `0x7d0a8a` | No | No |  |
| `FUN_007deb80` | `—` | `0x7deb80` | `0x7d0aa4` | No | No |  |
| `FUN_007d0ae0` | `—` | `0x7d0ae0` | `0x7d0aba` | No | No |  |
| `FUN_007deb80` | `—` | `0x7deb80` | `0x7d0ac3` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7cf6ad` | FUN_007cf600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cf6dd` | FUN_007cf600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cf881` | FUN_007cf600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cf919` | FUN_007cf600 | — | UNCONDITIONAL_CALL | Yes | Yes |
