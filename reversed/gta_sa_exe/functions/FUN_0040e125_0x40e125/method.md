# Function: `FUN_0040e125`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40e125` |
| **Signature** | `undefined FUN_0040e125(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x40e125\n0x40e134"]
    BB1["Block 1\n0x40e136\n0x40e142"]
    BB2["Block 2\n0x40e157\n0x40e164"]
    BB3["Block 3\n0x40e144\n0x40e153"]
    BB4["Block 4\n0x40e155\n0x40e156"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40e125 | 0x40e134 | 0 | 2 |
| 1 | 0x40e136 | 0x40e142 | 2 | 2 |
| 2 | 0x40e157 | 0x40e164 | 1 | 0 |
| 3 | 0x40e144 | 0x40e153 | 1 | 2 |
| 4 | 0x40e155 | 0x40e156 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `in_EAX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40cfd0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x40d7c0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0040e125["FUN_0040e125"]
    FUN_004037eb_caller["FUN_004037eb"]
    FUN_004037eb_caller --> FUN_0040e125
    FUN_0040cfd0_callee["FUN_0040cfd0"]
    FUN_0040e125 -->|"call"| FUN_0040cfd0_callee
    FUN_0040d7c0_callee["FUN_0040d7c0"]
    FUN_0040e125 -->|"call"| FUN_0040d7c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004037eb` | `—` | `0x4037eb` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040cfd0` | `—` | `0x40cfd0` | `0x40e138` | No | No |  |
| `FUN_0040d7c0` | `—` | `0x40d7c0` | `0x40e164` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4037fe` | FUN_004037eb | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8e4cb4` | — | FUN_0040e125 | — | READ | Yes | Yes |
