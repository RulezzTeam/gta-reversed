# Function: `FUN_005d7211`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d7211` |
| **Signature** | `undefined FUN_005d7211(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x5d7211\n0x5d7214"]
    BB1["Block 1\n0x5d721a\n0x5d7242"]
    BB2["Block 2\n0x5d7244\n0x5d7246"]
    BB3["Block 3\n0x5d7248\n0x5d7265"]
    BB4["Block 4\n0x5d7267\n0x5d726e"]
    BB5["Block 5\n0x5d7270\n0x5d7272"]
    BB6["Block 6\n0x5d7274\n0x5d7283"]
    BB7["Block 7\n0x5d7285\n0x5d7294"]
    BB8["Block 8\n0x5d729a\n0x5d729a"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d7211 | 0x5d7214 | 0 | 2 |
| 1 | 0x5d721a | 0x5d7242 | 1 | 2 |
| 2 | 0x5d7244 | 0x5d7246 | 1 | 2 |
| 3 | 0x5d7248 | 0x5d7265 | 2 | 2 |
| 4 | 0x5d7267 | 0x5d726e | 1 | 2 |
| 5 | 0x5d7270 | 0x5d7272 | 1 | 2 |
| 6 | 0x5d7274 | 0x5d7283 | 1 | 2 |
| 7 | 0x5d7285 | 0x5d7294 | 4 | 0 |
| 8 | 0x5d729a | 0x5d729a | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d6850, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005d7211["FUN_005d7211"]
    FUN_00407ec6_caller["FUN_00407ec6"]
    FUN_00407ec6_caller --> FUN_005d7211
    FUN_005d6850_callee["FUN_005d6850"]
    FUN_005d7211 -->|"call"| FUN_005d6850_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00407ec6` | `—` | `0x407ec6` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005d6850` | `—` | `0x5d6850` | `0x5d7294` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x407ed5` | FUN_00407ec6 | — | UNCONDITIONAL_CALL | Yes | Yes |
