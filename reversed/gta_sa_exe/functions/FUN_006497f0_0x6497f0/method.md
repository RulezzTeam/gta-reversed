# Function: `FUN_006497f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6497f0` |
| **Signature** | `undefined FUN_006497f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6497f0\n0x649806"]
    BB1["Block 1\n0x64982c\n0x649836"]
    BB2["Block 2\n0x64988c\n0x6498af"]
    BB3["Block 3\n0x649838\n0x649858"]
    BB4["Block 4\n0x649873\n0x64988b"]
    BB5["Block 5\n0x64985a\n0x649872"]
    BB6["Block 6\n0x649808\n0x64982b"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6497f0 | 0x649806 | 0 | 2 |
| 1 | 0x64982c | 0x649836 | 1 | 2 |
| 2 | 0x64988c | 0x6498af | 1 | 0 |
| 3 | 0x649838 | 0x649858 | 1 | 2 |
| 4 | 0x649873 | 0x64988b | 1 | 0 |
| 5 | 0x64985a | 0x649872 | 1 | 0 |
| 6 | 0x649808 | 0x64982b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `param_2` | param | 1 |
| `param_4` | param | 1 |
| `sVar2` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_4 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4f4f00, 8) |
| call_arg | callee: (ram, 0x5effe0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (ram, 0x4f4f00, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x5effe0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (ram, 0x5effe0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (ram, 0x5effe0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006497f0["FUN_006497f0"]
    FUN_004f4f00_callee["FUN_004f4f00"]
    FUN_006497f0 -->|"call"| FUN_004f4f00_callee
    FUN_005effe0_callee["FUN_005effe0"]
    FUN_006497f0 -->|"call"| FUN_005effe0_callee
    FUN_004f4f00_callee["FUN_004f4f00"]
    FUN_006497f0 -->|"call"| FUN_004f4f00_callee
    None_callee[""]
    FUN_006497f0 --->|"indirect"| None_callee
    FUN_005effe0_callee["FUN_005effe0"]
    FUN_006497f0 -->|"call"| FUN_005effe0_callee
    FUN_005effe0_callee["FUN_005effe0"]
    FUN_006497f0 -->|"call"| FUN_005effe0_callee
    FUN_005effe0_callee["FUN_005effe0"]
    FUN_006497f0 -->|"call"| FUN_005effe0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004f4f00` | `—` | `0x4f4f00` | `0x6497fd` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x64981e` | No | No |  |
| `FUN_004f4f00` | `—` | `0x4f4f00` | `0x64982e` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x649848` | Yes | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x649865` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x64987e` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x6498a2` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x64cb56` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64cb64` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64e103` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64e139` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
