# Function: `FUN_004b1db0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b1db0` |
| **Signature** | `undefined FUN_004b1db0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x4b1db0\n0x4b1dbe"]
    BB1["Block 1\n0x4b1dc0\n0x4b1dca"]
    BB2["Block 2\n0x4b1dcc\n0x4b1dd5"]
    BB3["Block 3\n0x4b1dd7\n0x4b1dde"]
    BB4["Block 4\n0x4b1de0\n0x4b1de8"]
    BB5["Block 5\n0x4b1dea\n0x4b1df1"]
    BB6["Block 6\n0x4b1df3\n0x4b1e02"]
    BB7["Block 7\n0x4b1e04\n0x4b1e07"]
    BB8["Block 8\n0x4b1e19\n0x4b1e1c"]
    BB9["Block 9\n0x4b1e09\n0x4b1e16"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b1db0 | 0x4b1dbe | 0 | 2 |
| 1 | 0x4b1dc0 | 0x4b1dca | 1 | 2 |
| 2 | 0x4b1dcc | 0x4b1dd5 | 1 | 2 |
| 3 | 0x4b1dd7 | 0x4b1dde | 1 | 2 |
| 4 | 0x4b1de0 | 0x4b1de8 | 1 | 2 |
| 5 | 0x4b1dea | 0x4b1df1 | 1 | 2 |
| 6 | 0x4b1df3 | 0x4b1e02 | 2 | 2 |
| 7 | 0x4b1e04 | 0x4b1e07 | 1 | 2 |
| 8 | 0x4b1e19 | 0x4b1e1c | 7 | 0 |
| 9 | 0x4b1e09 | 0x4b1e16 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 2 |
| `iVar1` | local | 1 |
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
| call_arg | callee: (ram, 0x5e0170, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004b1db0["FUN_004b1db0"]
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_004b1db0 -->|"call"| FUN_005df8f0_callee
    FUN_005e0170_callee["FUN_005e0170"]
    FUN_004b1db0 -->|"call"| FUN_005e0170_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x4b1db7` | No | No |  |
| `FUN_005e0170` | `—` | `0x5e0170` | `0x4b1e0b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x85b674` | — | — | DATA | No | Yes |
