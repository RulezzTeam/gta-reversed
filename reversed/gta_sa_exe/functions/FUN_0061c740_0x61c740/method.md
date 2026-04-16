# Function: `FUN_0061c740`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61c740` |
| **Signature** | `undefined FUN_0061c740(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x61c740\n0x61c774"]
    BB1["Block 1\n0x61c7a0\n0x61c7b4"]
    BB2["Block 2\n0x61c7c5\n0x61c7c7"]
    BB3["Block 3\n0x61c7db\n0x61c7e1"]
    BB4["Block 4\n0x61c7c9\n0x61c7d8"]
    BB5["Block 5\n0x61c7b6\n0x61c7c2"]
    BB6["Block 6\n0x61c776\n0x61c780"]
    BB7["Block 7\n0x61c78d\n0x61c79d"]
    BB8["Block 8\n0x61c782\n0x61c78a"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61c740 | 0x61c774 | 0 | 2 |
| 1 | 0x61c7a0 | 0x61c7b4 | 1 | 2 |
| 2 | 0x61c7c5 | 0x61c7c7 | 1 | 2 |
| 3 | 0x61c7db | 0x61c7e1 | 1 | 0 |
| 4 | 0x61c7c9 | 0x61c7d8 | 1 | 0 |
| 5 | 0x61c7b6 | 0x61c7c2 | 1 | 0 |
| 6 | 0x61c776 | 0x61c780 | 1 | 2 |
| 7 | 0x61c78d | 0x61c79d | 1 | 0 |
| 8 | 0x61c782 | 0x61c78a | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `cVar3` | local | 1 |
| `fVar4` | local | 1 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| call_arg | callee: (ram, 0x559af0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_0061c740["FUN_0061c740"]
    FUN_0061d400_caller["FUN_0061d400"]
    FUN_0061d400_caller --> FUN_0061c740
    FUN_0061d0b0_caller["FUN_0061d0b0"]
    FUN_0061d0b0_caller --> FUN_0061c740
    FUN_0061cba0_caller["FUN_0061cba0"]
    FUN_0061cba0_caller --> FUN_0061c740
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_0061c740 -->|"call"| FUN_005df8f0_callee
    FUN_00559af0_callee["FUN_00559af0"]
    FUN_0061c740 -->|"call"| FUN_00559af0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0061d400` | `—` | `0x61d400` |
| `FUN_0061d0b0` | `—` | `0x61d0b0` |
| `FUN_0061cba0` | `—` | `0x61cba0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x61c76d` | No | No |  |
| `FUN_00559af0` | `—` | `0x559af0` | `0x61c78f` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x61d0eb` | FUN_0061d0b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61ccf1` | FUN_0061cba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61d428` | FUN_0061d400 | — | UNCONDITIONAL_CALL | Yes | Yes |
