# Function: `FUN_007deb80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7deb80` |
| **Signature** | `undefined FUN_007deb80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7deb80\n0x7deb8c"]
    BB1["Block 1\n0x7debc1\n0x7debc7"]
    BB2["Block 2\n0x7deb8e\n0x7deb98"]
    BB3["Block 3\n0x7debb9\n0x7debb9"]
    BB4["Block 4\n0x7deb9a\n0x7debb8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7deb80 | 0x7deb8c | 0 | 2 |
| 1 | 0x7debc1 | 0x7debc7 | 1 | 0 |
| 2 | 0x7deb8e | 0x7deb98 | 1 | 2 |
| 3 | 0x7debb9 | 0x7debb9 | 1 | 0 |
| 4 | 0x7deb9a | 0x7debb8 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uStack_c` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined * |
| parameter | param_1 | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x82413f, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007deb80["FUN_007deb80"]
    FUN_007d4660_caller["FUN_007d4660"]
    FUN_007d4660_caller --> FUN_007deb80
    FUN_007d0a40_caller["FUN_007d0a40"]
    FUN_007d0a40_caller --> FUN_007deb80
    None_callee[""]
    FUN_007deb80 --->|"indirect"| None_callee
    _free_callee["_free"]
    FUN_007deb80 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007d4660` | `—` | `0x7d4660` |
| `FUN_007d0a40` | `—` | `0x7d0a40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(stack, 0x8, 4)` | `—` | `(stack, 0x8, 4)` | `0x7debad` | Yes | No |  |
| `_free` | `—` | `0x82413f` | `0x7debb9` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7d0aa4` | FUN_007d0a40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d0ac3` | FUN_007d0a40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d46bf` | FUN_007d4660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d46ea` | FUN_007d4660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d46ff` | FUN_007d4660 | — | UNCONDITIONAL_CALL | Yes | Yes |
