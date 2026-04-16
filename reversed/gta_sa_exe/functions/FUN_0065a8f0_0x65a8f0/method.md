# Function: `FUN_0065a8f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65a8f0` |
| **Signature** | `undefined FUN_0065a8f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x65a8f0\n0x65a8fa"]
    BB1["Block 1\n0x65a8fc\n0x65a903"]
    BB2["Block 2\n0x65a970\n0x65a982"]
    BB3["Block 3\n0x65a905\n0x65a96d"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65a8f0 | 0x65a8fa | 0 | 2 |
| 1 | 0x65a8fc | 0x65a903 | 1 | 2 |
| 2 | 0x65a970 | 0x65a982 | 2 | 0 |
| 3 | 0x65a905 | 0x65a96d | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x5effe0, 8) |
| call_arg | callee: (ram, 0x618970, 8) |
| call_arg | callee: (ram, 0x659e90, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x659e90, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0065a8f0["FUN_0065a8f0"]
    FUN_005effe0_callee["FUN_005effe0"]
    FUN_0065a8f0 -->|"call"| FUN_005effe0_callee
    FUN_00618970_callee["FUN_00618970"]
    FUN_0065a8f0 -->|"call"| FUN_00618970_callee
    thunk_FUN_00403912_callee["thunk_FUN_00403912"]
    FUN_0065a8f0 -->|"call"| thunk_FUN_00403912_callee
    thunk_FUN_00403912_callee["thunk_FUN_00403912"]
    FUN_0065a8f0 -->|"call"| thunk_FUN_00403912_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x65a92a` | No | No |  |
| `FUN_00618970` | `—` | `0x618970` | `0x65a959` | No | No |  |
| `thunk_FUN_00403912` | `—` | `0x659e90` | `0x65a966` | No | Yes | FUN_00403912 |
| `thunk_FUN_00403912` | `—` | `0x659e90` | `0x65a97c` | No | Yes | FUN_00403912 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86f510` | — | — | DATA | No | Yes |
