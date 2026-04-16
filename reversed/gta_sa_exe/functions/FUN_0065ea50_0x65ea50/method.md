# Function: `FUN_0065ea50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65ea50` |
| **Signature** | `undefined FUN_0065ea50(void)` |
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
    BB0["Block 0\n0x65ea50\n0x65ea6a"]
    BB1["Block 1\n0x65ea6c\n0x65ea7b"]
    BB2["Block 2\n0x65ea7d\n0x65ea86"]
    BB3["Block 3\n0x65ea8e\n0x65ea93"]
    BB4["Block 4\n0x65ea88\n0x65ea8d"]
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
| 0 | 0x65ea50 | 0x65ea6a | 0 | 2 |
| 1 | 0x65ea6c | 0x65ea7b | 1 | 2 |
| 2 | 0x65ea7d | 0x65ea86 | 1 | 2 |
| 3 | 0x65ea8e | 0x65ea93 | 3 | 0 |
| 4 | 0x65ea88 | 0x65ea8d | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `fStack_4` | local | 1 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5facd0, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0065ea50["FUN_0065ea50"]
    FUN_005facd0_callee["FUN_005facd0"]
    FUN_0065ea50 -->|"call"| FUN_005facd0_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_0065ea50 -->|"call"| FUN_005df8f0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005facd0` | `—` | `0x5facd0` | `0x65ea61` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x65ea7f` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6627c1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66315b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
