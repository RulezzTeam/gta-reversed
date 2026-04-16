# Function: `FUN_00535e97`

| Property | Value |
| -------- | ----- |
| **Address** | `0x535e97` |
| **Signature** | `undefined FUN_00535e97(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x535e97\n0x535ec0"]
    BB1["Block 1\n0x535ec2\n0x535ec2"]
    BB2["Block 2\n0x535ec5\n0x535ef1"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x535e97 | 0x535ec0 | 0 | 2 |
| 1 | 0x535ec2 | 0x535ec2 | 1 | 1 |
| 2 | 0x535ec5 | 0x535ef1 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `pcVar1` | local | 1 |
| `pvStack_4` | local | 4 |
| `uStack00000004` | local | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x534030, 8) |
| call_arg | callee: (ram, 0x571a40, 8) |
| call_arg | callee: (ram, 0x54f490, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00535e97["FUN_00535e97"]
    FUN_00406f55_caller["FUN_00406f55"]
    FUN_00406f55_caller --> FUN_00535e97
    FUN_00534030_callee["FUN_00534030"]
    FUN_00535e97 -->|"call"| FUN_00534030_callee
    FUN_00571a40_callee["FUN_00571a40"]
    FUN_00535e97 -->|"call"| FUN_00571a40_callee
    FUN_0054f490_callee["FUN_0054f490"]
    FUN_00535e97 -->|"call"| FUN_0054f490_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00406f55` | `—` | `0x406f55` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00534030` | `—` | `0x534030` | `0x535ec7` | No | No |  |
| `FUN_00571a40` | `—` | `0x571a40` | `0x535ece` | No | No |  |
| `FUN_0054f490` | `—` | `0x54f490` | `0x535edd` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x406f67` | FUN_00406f55 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_00535e97 | — | READ | Yes | Yes |
