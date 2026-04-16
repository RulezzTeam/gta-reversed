# Function: `FUN_0064ee70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x64ee70` |
| **Signature** | `undefined FUN_0064ee70(void)` |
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
    BB0["Block 0\n0x64ee70\n0x64ee87"]
    BB1["Block 1\n0x64ee89\n0x64ee96"]
    BB2["Block 2\n0x64ee98\n0x64eea5"]
    BB3["Block 3\n0x64eeaf\n0x64eeb3"]
    BB4["Block 4\n0x64eea7\n0x64eeae"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x64ee70 | 0x64ee87 | 0 | 2 |
| 1 | 0x64ee89 | 0x64ee96 | 1 | 2 |
| 2 | 0x64ee98 | 0x64eea5 | 1 | 2 |
| 3 | 0x64eeaf | 0x64eeb3 | 3 | 0 |
| 4 | 0x64eea7 | 0x64eeae | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0064ee70["FUN_0064ee70"]
    None_callee[""]
    FUN_0064ee70 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0064ee70 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0064ee70 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x64ee7f` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x64ee8e` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x64ee9d` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x63f23f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
