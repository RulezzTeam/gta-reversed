# Function: `FUN_0062f520`

| Property | Value |
| -------- | ----- |
| **Address** | `0x62f520` |
| **Signature** | `undefined FUN_0062f520(void)` |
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
    BB0["Block 0\n0x62f520\n0x62f533"]
    BB1["Block 1\n0x62f535\n0x62f542"]
    BB2["Block 2\n0x62f544\n0x62f54d"]
    BB3["Block 3\n0x62f57d\n0x62f580"]
    BB4["Block 4\n0x62f54f\n0x62f57a"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x62f520 | 0x62f533 | 0 | 2 |
| 1 | 0x62f535 | 0x62f542 | 1 | 2 |
| 2 | 0x62f544 | 0x62f54d | 1 | 2 |
| 3 | 0x62f57d | 0x62f580 | 2 | 0 |
| 4 | 0x62f54f | 0x62f57a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `extraout_ST0` | local | 1 |
| `fVar3` | local | 1 |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x62f370, 8) |
| call_arg | callee: (ram, 0x53cbe0, 8) |
| call_arg | callee: (ram, 0x53cb50, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0062f520["FUN_0062f520"]
    FUN_0062f370_callee["FUN_0062f370"]
    FUN_0062f520 -->|"call"| FUN_0062f370_callee
    FUN_0053cbe0_callee["FUN_0053cbe0"]
    FUN_0062f520 -->|"call"| FUN_0053cbe0_callee
    FUN_0053cb50_callee["FUN_0053cb50"]
    FUN_0062f520 -->|"call"| FUN_0053cb50_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0062f370` | `—` | `0x62f370` | `0x62f526` | No | No |  |
| `FUN_0053cbe0` | `—` | `0x53cbe0` | `0x62f55b` | No | No |  |
| `FUN_0053cb50` | `—` | `0x53cb50` | `0x62f569` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x85b8f8` | — | — | DATA | No | Yes |
